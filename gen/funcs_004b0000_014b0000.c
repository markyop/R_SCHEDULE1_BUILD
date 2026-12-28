#define LIFTED 1
#include "rt.h"
void F_148bcd0(CPU* __restrict);
void F_148bd90(CPU* __restrict);
void F_148c310(CPU* __restrict);
void F_14904f0(CPU* __restrict);
void F_1494c80(CPU* __restrict);
void F_1494e50(CPU* __restrict);
void F_14953b0(CPU* __restrict);
void F_1495630(CPU* __restrict);
void F_14957d0(CPU* __restrict);
void F_14958e0(CPU* __restrict);
void F_1495a30(CPU* __restrict);
void F_1495b70(CPU* __restrict);
void F_1495cd0(CPU* __restrict);
void F_1495d30(CPU* __restrict);
void F_1495e10(CPU* __restrict);
void F_1496220(CPU* __restrict);
void F_1497260(CPU* __restrict);
void F_1497340(CPU* __restrict);
void F_14973d0(CPU* __restrict);
void F_14974c0(CPU* __restrict);
void F_14975d0(CPU* __restrict);
void F_1497f90(CPU* __restrict);
void F_1499480(CPU* __restrict);
void F_14995e0(CPU* __restrict);
void F_149a160(CPU* __restrict);
void F_149a290(CPU* __restrict);
void F_149a470(CPU* __restrict);
void F_149aca0(CPU* __restrict);
void F_149af10(CPU* __restrict);
void F_149ce40(CPU* __restrict);
void F_14a3900(CPU* __restrict);
void F_14a5070(CPU* __restrict);
void F_14ab2f0(CPU* __restrict);
void F_14aeed0(CPU* __restrict);
void F_14af460(CPU* __restrict);
void F_14b18f0(CPU* __restrict);
void F_14b1dc0(CPU* __restrict);
void F_14b2300(CPU* __restrict);
void F_14b3ba0(CPU* __restrict);
void F_14b3ee0(CPU* __restrict);
void F_14b4610(CPU* __restrict);
void F_14b4be0(CPU* __restrict);
void F_14b5010(CPU* __restrict);
void F_14b51d0(CPU* __restrict);
void F_14b5310(CPU* __restrict);
void F_14b54b0(CPU* __restrict);
void F_14b5620(CPU* __restrict);
void F_14b59c0(CPU* __restrict);
void F_14b5c30(CPU* __restrict);
void F_14b5e10(CPU* __restrict);
void F_14b5fa0(CPU* __restrict);
void F_14b6660(CPU* __restrict);
void F_14b6c30(CPU* __restrict);
void F_14b7700(CPU* __restrict);
void F_14b7750(CPU* __restrict);
void F_14b7d00(CPU* __restrict);
void F_14b7fd0(CPU* __restrict);
void F_14db150(CPU* __restrict);
void F_1531e80(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1cc63f0(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1ce9448(CPU* __restrict);
void F_1cfcac0(CPU* __restrict);
void F_806e10(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_a2a560(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_14b18f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_14b18f0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(5));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    R(6) = (uint32_t)(0x1ull);
    x8_ = XLDS((R(4)+0x130ull), 8);
    R(3) = R(8);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(12) = R(2);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    STS64((R(4)+0x50ull), R(0));
    R(7) = R(1);
    STS64((R(4)+0x58ull), R(0));
    x_XORPS(&x6_, x6_);
    STS64((R(4)+0x48ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b1a0d; }
    goto L_14b1959;
L_14b1959:
    R(0) = LD64((R(8)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = x8_;
    x_MULSD(&x7_, XLD((R(1)+0x6b0ull), 8));
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(0)+0x8ull), 8);
    XSTS((R(4)+0x70ull), x11_, 16);
    x11_ = XLD((R(0)), 8);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLD((R(0)+0x10ull), 8);
    goto L_14b1991;
L_14b1991:
    R(0) = LD64((R(3)+R(5)*8));
    x0_ = XLD((R(0)+0x10ull), 8);
    x1_ = XLD((R(0)+0x8ull), 8);
    x_SUBSD(&x0_, x12_);
    x2_ = XLD((R(0)), 8);
    x_SUBSD(&x1_, x10_);
    x_SUBSD(&x2_, x11_);
    x_MULSD(&x0_, x0_);
    x_MULSD(&x2_, x2_);
    x_MULSD(&x1_, x1_);
    x_ADDSD(&x2_, x1_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b19d5; }
    goto L_14b19cf;
L_14b19cf:
    x_SQRTPD(&x6_, x2_);
    goto L_14b19e0;
L_14b19d5:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14b19ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = x0_;
    goto L_14b19e0;
L_14b19e0:
    rt_ucomi(&F, x6_.g[0], (x7_).g[0]);
    if (CC_A(&F)) { goto L_14b19f0; }
    goto L_14b19e6;
L_14b19e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b19eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b1991; }
    goto L_14b19f0;
L_14b19f0:
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    goto L_14b1a0d;
L_14b1a0d:
    STS64((R(4)+0x100ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1d7f; }
    goto L_14b1a1e;
L_14b1a1e:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(15) = LD64((R(3)+R(1)*8));
    ST64((R(3)+R(1)*8), R(0));
    ST64((R(3)+0x8ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b1a72; }
    goto L_14b1a38;
L_14b1a38:
    R(12) = LD64((R(3)));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    goto L_14b1a40;
L_14b1a40:
    R(9) = LD64((R(3)+R(5)*8));
    R(8) = R(15);
    R(2) = R(12);
    XSTS((R(4)+0x20ull), x8_, 8);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b1a59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1499480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1a67; }
    goto L_14b1a5d;
L_14b1a5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b1a65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b1a40; }
    goto L_14b1a67;
L_14b1a67:
    R(12) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_14b1a72;
L_14b1a72:
    if (CC_E(&F)) { goto L_14b1d7f; }
    goto L_14b1a78;
L_14b1a78:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+R(2)*8));
    ST64((R(3)+R(2)*8), R(0));
    ST64((R(3)+0x10ull), R(1));
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b1af4; }
    goto L_14b1a95;
L_14b1a95:
    goto L_14b1aa0;
L_14b1aa0:
    R(9) = LD64((R(3)+R(5)*8));
    R(8) = LD64((R(3)+0x10ull));
    R(2) = LD64((R(3)+0x8ull));
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x14b1ab4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x0_.g[0], (x9_).g[0]);
    x6_ = x0_;
    if (CC_P(&F)) { goto L_14b1ac0; }
    goto L_14b1abe;
L_14b1abe:
    if (CC_E(&F)) { goto L_14b1aea; }
    goto L_14b1ac0;
L_14b1ac0:
    R(0) = LD64((R(3)+R(5)*8));
    R(9) = LD64((R(3)+0x10ull));
    R(8) = LD64((R(3)+0x8ull));
    R(2) = LD64((R(3)));
    XSTS((R(4)+0x30ull), x8_, 8);
    XSTS((R(4)+0x28ull), x0_, 8);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14b1ae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14995e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1af4; }
    goto L_14b1aea;
L_14b1aea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b1af2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b1aa0; }
    goto L_14b1af4;
L_14b1af4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1d7f; }
    goto L_14b1afd;
L_14b1afd:
    rt_ucomi(&F, x6_.g[0], (x9_).g[0]);
    R(0) = LD64((R(3)+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(3)+R(1)*8));
    ST64((R(3)+R(1)*8), R(0));
    ST64((R(3)+0x18ull), R(6));
    if (CC_BE(&F)) { goto L_14b1b25; }
    goto L_14b1b17;
L_14b1b17:
    R(1) = LD64((R(3)));
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(3)), R(0));
    ST64((R(3)+0x8ull), R(1));
    goto L_14b1b25;
L_14b1b25:
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b1b32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14973d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(3)));
    R(8) = 0x4b0000ull;
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x58ull)));
    R(9) = LDS64((R(4)+0x50ull));
    R(11) = R(5);
    R(15) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x5cull)));
    R(1) = (R(5)*2);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(15)+R(1)*2);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)*4+0x1a5bf10ull)));
    ST64((R(9)+R(1)*8+0x20ull), R(0));
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)*4+0x1a5beb0ull)));
    ST64((R(9)+R(1)*8+0x20ull), R(0));
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)*4+0x1a5bf80ull)));
    ST64((R(9)+R(1)*8+0x20ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(5)*4+0x1a5bf70ull)));
    ST64((R(9)+R(0)*8+0x20ull), R(6));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1bed; }
    goto L_14b1b9e;
L_14b1b9e:
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(0)+0x68ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b1bd0; }
    goto L_14b1baa;
L_14b1baa:
    R(10) = LD64((R(12)));
    goto L_14b1bb0;
L_14b1bb0:
    R(1) = (uint32_t)(LD32((R(7)+0x6e8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(10)+R(2)*8));
    ST64((R(9)+R(2)*8), R(0));
    R(0) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b1bceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b1bb0; }
    goto L_14b1bd0;
L_14b1bd0:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1bed; }
    goto L_14b1bda;
L_14b1bda:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6ecull)));
    R(0) = LD64((R(12)));
    R(1) = LD64((R(0)+R(2)*8));
    ST64((R(9)+R(2)*8), R(1));
    goto L_14b1bed;
L_14b1bed:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6dcull)));
    R(2) = LD64((R(3)));
    { uint64_t a_ = LD32((R(2)+R(1)*4+0x4ull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b1c0f; }
    goto L_14b1c01;
L_14b1c01:
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b1c0f;
L_14b1c0f:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6dcull)));
    R(2) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(2)+R(1)*4+0x4ull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b1c32; }
    goto L_14b1c24;
L_14b1c24:
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b1c32;
L_14b1c32:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6dcull)));
    R(2) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(2)+R(1)*4+0x4ull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b1c55; }
    goto L_14b1c47;
L_14b1c47:
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b1c55;
L_14b1c55:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6dcull)));
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b1c71; }
    goto L_14b1c67;
L_14b1c67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b1c71;
L_14b1c71:
    R(0) = LD64((R(7)+0x60ull));
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(0)), R(11));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6d8ull)));
    ST64((R(7)+0x670ull), R(9));
    ST32((R(7)+0x678ull), (uint64_t)(uint32_t)R(5));
    ST32((R(7)+0x67cull), (uint64_t)(uint32_t)R(15));
    R(0) = LD64((R(3)));
    ST64((R(0)+R(1)*8), R(11));
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6d8ull)));
    ST64((R(0)+R(1)*8), R(11));
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6d8ull)));
    ST64((R(0)+R(1)*8), R(11));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6d8ull)));
    ST64((R(6)+R(0)*8), R(11));
    R(6) = (uint32_t)(0x4ull);
    ST32((R(7)+0x6c0ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b1d7b; }
    goto L_14b1cda;
L_14b1cda:
    { uint64_t a_ = LDS8((R(4)+0x120ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1d29; }
    goto L_14b1ce4;
L_14b1ce4:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    goto L_14b1cf0;
L_14b1cf0:
    R(2) = LD64((R(3)));
    R(8) = (R(4)+0x40ull);
    STS8((R(4)+0x30ull), 0x0ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(4)+0x28ull), 0x0ull);
    R(1) = R(7);
    STS8((R(4)+0x20ull), 0x0ull);
    STS64((R(4)+0x40ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x14b1d1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14af460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b1d23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b1cf0; }
    goto L_14b1d25;
L_14b1d25:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14b1d81;
L_14b1d29:
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b1d7b; }
    goto L_14b1d2e;
L_14b1d2e:
    goto L_14b1d30;
L_14b1d30:
    R(0) = LD64((R(7)+0x670ull));
    R(8) = (R(4)+0x40ull);
    R(2) = LD64((R(3)+R(6)*8));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(7);
    R(0) = (uint32_t)(LD32((R(7)+0x678ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x67cull)));
    STS8((R(4)+0x30ull), 0x0ull);
    STS8((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x14b1d73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14af460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b1d79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b1d30; }
    goto L_14b1d7b;
L_14b1d7b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14b1d81;
L_14b1d7f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14b1d81;
L_14b1d81:
    R(15) = LDS64((R(4)+0x100ull));
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x40ull));
    R(5) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_14b1dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_14b1dc0:
    R(11) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    ST64((R(11)+0x8ull), R(3));
    R(3) = 0x1e293e8ull;
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0xfffffffffffffff0ull), R(12));
    ST64((R(11)+0xffffffffffffffe8ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffffe0ull), R(14));
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1e56; }
    goto L_14b1dfa;
L_14b1dfa:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((R(13)+0x20ull));
    ST32((R(11)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(13));
    R(9) = (uint32_t)((R(13)+0xcull));
    ST64((R(11)+0xffffffffffffffa0ull), R(3));
    R(8) = (uint32_t)((R(13)+0x10ull));
    ST32((R(11)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x14b1e1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1e45; }
    goto L_14b1e23;
L_14b1e23:
    ST32((R(0)), 0x8ull);
    ST32((R(0)+0x8ull), 0xaull);
    ST32((R(0)+0x4ull), 0x400ull);
    ST64((R(0)+0x18ull), R(13));
    ST64((R(0)+0x10ull), R(13));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(13));
    goto L_14b1e48;
L_14b1e45:
    R(0) = R(13);
    goto L_14b1e48;
L_14b1e48:
    ST64((R(7)+0x80ull), R(0));
    ST64((R(7)+0x88ull), R(13));
    goto L_14b1e56;
L_14b1e56:
    { uint64_t a_ = LD64((R(7)+0x90ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b1f6e; }
    goto L_14b1e63;
L_14b1e63:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x28ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b1e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1eb2; }
    goto L_14b1e90;
L_14b1e90:
    ST32((R(0)), 0x10ull);
    ST32((R(0)+0x8ull), 0xaull);
    ST32((R(0)+0x4ull), 0x400ull);
    ST64((R(0)+0x18ull), R(13));
    ST64((R(0)+0x10ull), R(13));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(13));
    goto L_14b1eb5;
L_14b1eb2:
    R(0) = R(13);
    goto L_14b1eb5;
L_14b1eb5:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x28ull), R(3));
    ST64((R(7)+0x90ull), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b1ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1f0b; }
    goto L_14b1ee9;
L_14b1ee9:
    ST32((R(0)), 0x10ull);
    ST32((R(0)+0x8ull), 0xaull);
    ST32((R(0)+0x4ull), 0x400ull);
    ST64((R(0)+0x18ull), R(13));
    ST64((R(0)+0x10ull), R(13));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(13));
    goto L_14b1f0e;
L_14b1f0b:
    R(0) = R(13);
    goto L_14b1f0e;
L_14b1f0e:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x28ull), R(3));
    ST64((R(7)+0x98ull), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b1f3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b1f64; }
    goto L_14b1f42;
L_14b1f42:
    ST32((R(0)), 0x10ull);
    ST32((R(0)+0x8ull), 0xaull);
    ST32((R(0)+0x4ull), 0x400ull);
    ST64((R(0)+0x18ull), R(13));
    ST64((R(0)+0x10ull), R(13));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(13));
    goto L_14b1f67;
L_14b1f64:
    R(0) = R(13);
    goto L_14b1f67;
L_14b1f67:
    ST64((R(7)+0xa0ull), R(0));
    goto L_14b1f6e;
L_14b1f6e:
    R(1) = LD64((R(7)+0x30ull));
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(0x8ull);
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x44ull)));
    R(8) = (uint32_t)((R(9)+0x4ull));
    { uint64_t hi_, lo_ = MULU64(R(0), R(12), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(0) = R(1);
    }
    R(1) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    R(1) = 0x1e293d0ull;
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x14b1fc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LD64((R(7)+0x30ull));
    R(14) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b1fdfull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b21b7; }
    goto L_14b2002;
L_14b2002:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b2024; }
    goto L_14b2007;
L_14b2007:
    R(11) = R(13);
    goto L_14b2010;
L_14b2010:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b2018ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1497340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(14)+R(11)*8), R(0));
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b2022ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b2010; }
    goto L_14b2024;
L_14b2024:
    x0_ = XLD((R(7)+0x6a0ull), 8);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(7)+0x6a8ull), 8);
    R(2) = R(14);
    R(0) = LD64((R(7)));
    R(1) = R(7);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0x48ull), x0_, 8);
    x0_ = XLD((R(7)+0x690ull), 8);
    R(8) = (uint32_t)(LD32((R(0)+0x30ull)));
    XSTS((R(4)+0x40ull), x1_, 8);
    x1_ = XLD((R(7)+0x698ull), 8);
    XSTS((R(4)+0x38ull), x0_, 8);
    x0_ = XLD((R(7)+0x680ull), 8);
    XSTS((R(4)+0x30ull), x1_, 8);
    x1_ = XLD((R(7)+0x688ull), 8);
    XSTS((R(4)+0x28ull), x0_, 8);
    XSTS((R(4)+0x20ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x14b2092ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_14aeed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(7)+0x80ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b20fa; }
    goto L_14b20a2;
L_14b20a2:
    R(11) = R(14);
    goto L_14b20b0;
L_14b20b0:
    R(8) = LD64((R(7)+0x80ull));
    R(11) = (R(11)+0x8ull);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = LD64((R(8)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+R(9)*8));
    R(1) = LD64((R(0)+R(1)));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(11)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64((R(7)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b20f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b20b0; }
    goto L_14b20fa;
L_14b20fa:
    R(0) = LD64((R(7)+0x80ull));
    R(5) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_S(&F)) { goto L_14b21ef; }
    goto L_14b210d;
L_14b210d:
    STS64((R(4)+0x60ull), R(15));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    goto L_14b2115;
L_14b2115:
    R(2) = (uint32_t)((R(5)+0x1ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b2120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_149af10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(7)+0x80ull));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    R(9) = (uint32_t)(LD32((R(8))));
    R(10) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(3) = LD64((R(8)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(9), b_ = LD64((R(3)+R(0)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(15), b_ = LD64((R(3)+R(8)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(10) = LD64((R(9)));
    R(8) = LD64((R(10)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_14b2198; }
    goto L_14b2176;
L_14b2176:
    R(1) = (R(10)+0x10ull);
    goto L_14b2180;
L_14b2180:
    R(0) = LD64((R(1)));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(14)+R(6)*8), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b2196ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b2180; }
    goto L_14b2198;
L_14b2198:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    ST64((R(10)), R(13));
    R(0) = LD64((R(9)));
    R(1) = LD64((R(15)));
    ST64((R(15)), R(0));
    ST64((R(9)), R(1));
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b21aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b2115; }
    goto L_14b21b0;
L_14b21b0:
    R(15) = LDS64((R(4)+0x60ull));
    goto L_14b21ef;
L_14b21b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b21ef; }
    goto L_14b21bc;
L_14b21bc:
    R(3) = R(13);
    R(6) = (uint32_t)(0x1ull);
    goto L_14b21c4;
L_14b21c4:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b21ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_149af10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(0) = LD64((R(14)+R(11)*8));
    ST64((R(14)+R(3)*8), R(0));
    R(4) -= 8; STS64(R(4), 0x14b21e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1497340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST64((R(14)+R(11)*8), R(0));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b21edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b21c4; }
    goto L_14b21ef;
L_14b21ef:
    x_XORPS(&x0_, x0_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x30ull), x0_, 8);
    R(8) = R(14);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x20ull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b220dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_14b18f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x8ull));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(12) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = LD32((R(1)+0x30ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b22a4; }
    goto L_14b2227;
L_14b2227:
    R(1) = LD64((R(7)+0x80ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b228c; }
    goto L_14b2237;
L_14b2237:
    goto L_14b2240;
L_14b2240:
    R(8) = LD64((R(7)+0x80ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = LD64((R(8)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0xcull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(1) = LD64(0x21cbb60ull);
    R(2) = LD64((R(2)+R(9)*8));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = LD64((R(2)+R(0)));
    R(4) -= 8; STS64(R(4), 0x14b227eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(7)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b228aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b2240; }
    goto L_14b228c;
L_14b228c:
    R(1) = LD64((R(7)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b229d; }
    goto L_14b2298;
L_14b2298:
    R(4) -= 8; STS64(R(4), 0x14b229dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_148c310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_14b229d;
L_14b229d:
    ST64((R(7)+0x80ull), R(13));
    goto L_14b22a4;
L_14b22a4:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b22b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0xa0ull));
    R(13) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0x90ull));
    if (CC_NE(&F)) { goto L_14b22e3; }
    goto L_14b22d8;
L_14b22d8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_14b22e3:
    R(0) = (uint32_t)(LD32((R(7)+0x6c0ull)));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_14b2300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_14b2300:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    STS64((R(4)+0x48ull), R(3));
    R(7) = R(8);
    STS64((R(4)+0x68ull), R(3));
    R(12) = R(2);
    ST32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(3));
    R(6) = R(1);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(5)+0xffffffffffffff8full), R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x7_, x7_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b24ca; }
    goto L_14b2366;
L_14b2366:
    R(0) = LD64((R(9)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(5)+0x77ull), 0x2ull);
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(8)), R(2));
    R(0) = LD64((R(9)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(8)));
    R(2) = LD64((R(6)+0x70ull));
    R(14) = LD64((R(0)+0x18ull));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    goto L_14b23a1;
L_14b23a1:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(1)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b23c0; }
    goto L_14b23bb;
L_14b23bb:
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b23beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b23a1; }
    goto L_14b23c0;
L_14b23c0:
    R(1) = 0xffffffffffffffffull;
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(0x10ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(15));
    { uint64_t hi_, lo_ = MULU64(R(0), R(3), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    if (CC_O(&F)) {
    R(0) = R(1);
    }
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b23e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_806e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    STS64((R(4)+0x48ull), R(0));
    R(13) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2412; }
    goto L_14b23f0;
L_14b23f0:
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b241a; }
    goto L_14b23f8;
L_14b23f8:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14b2400;
L_14b2400:
    ST64((R(0)), R(2));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b240eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2400; }
    goto L_14b2410;
L_14b2410:
    goto L_14b241a;
L_14b2412:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(13));
    goto L_14b241a;
L_14b241a:
    R(1) = LD64((R(7)));
    R(10) = 0x4b0000ull;
    ST64((R(13)), R(1));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(1)+R(0)*8+0x18ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2453; }
    goto L_14b243f;
L_14b243f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_14b2453;
L_14b2453:
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b2621; }
    goto L_14b245d;
L_14b245d:
    R(8) = (R(13)+0x18ull);
    R(9) = (R(3)+0xffffffffffffffffull);
    goto L_14b2470;
L_14b2470:
    R(0) = LD64((R(8)+0xffffffffffffffe8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0xfffffffffffffff0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(8)+0xfffffffffffffff8ull), R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b24b3; }
    goto L_14b24a0;
L_14b24a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_14b24b3;
L_14b24b3:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b24bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2470; }
    goto L_14b24bd;
L_14b24bd:
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x50ull), R(14));
    goto L_14b264b;
L_14b24ca:
    R(9) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x20ull), x7_, 8);
    R(4) -= 8; STS64(R(4), 0x14b24dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_149ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST32((R(5)+0x77ull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b24eb; }
    goto L_14b24e6;
L_14b24e6:
    goto L_14b3b76;
L_14b24eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b24fe; }
    goto L_14b24f0;
L_14b24f0:
    { uint64_t a_ = LD8((R(5)+0x7full)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b2627; }
    goto L_14b24f9;
L_14b24f9:
    goto L_14b3b76;
L_14b24fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b2627; }
    goto L_14b2507;
L_14b2507:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(8) = LD64((R(7)));
    R(0) = R(2);
    R(9) = LD64((R(6)+0x70ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(8)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2530; }
    goto L_14b2526;
L_14b2526:
    R(0) = (uint32_t)(0x2ull);
    goto L_14b3b76;
L_14b2530:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(8)+R(0)*8));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b2627; }
    goto L_14b2547;
L_14b2547:
    ST32((R(5)+0x77ull), 0x4ull);
    STS64((R(4)+0x50ull), R(3));
    goto L_14b2553;
L_14b2553:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(15) = 0x4b0000ull;
    R(1) = LD64((R(7)));
    R(9) = LD64((R(6)+0x100ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(10)*4+0x1a5c190ull)));
    R(8) = LD64((R(1)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(10)*4+0x1a5c1a8ull)));
    R(2) = LD64((R(1)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(10)*4+0x1a5bff8ull)));
    R(1) = LD64((R(1)+R(0)*8+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14b2594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x0_.g[0], (x7_).g[0]);
    if (CC_BE(&F)) { goto L_14b25ac; }
    goto L_14b259a;
L_14b259a:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_14b25ac;
L_14b25ac:
    R(3) = LD64((R(7)));
    R(14) = (uint32_t)(LD32((R(7)+0x8ull)));
    goto L_14b25b3;
L_14b25b3:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(0)*4+0x1a5bfe0ull)));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(1)*4+0x1a5bfe0ull)));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(14)*4+0x1a5c1a8ull)));
    R(9) = LD64((R(3)+R(0)*8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = LD64((R(6)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b27eb; }
    goto L_14b25ed;
L_14b25ed:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(14)*4+0x1a5bff8ull)));
    R(9) = R(12);
    R(8) = LD64((R(6)+0x100ull));
    R(2) = LD64((R(3)+R(10)*8+0x18ull));
    R(1) = LD64((R(3)+R(0)*8+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14b260eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x7_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_14b2819; }
    goto L_14b2618;
L_14b2618:
    ST64((R(7)), R(3));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(14));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b261full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b25b3;
L_14b2621:
    R(10) = (uint32_t)(0x2ull);
    goto L_14b2627;
L_14b2627:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b2769; }
    goto L_14b2643;
L_14b2643:
    R(13) = LDS64((R(4)+0x48ull));
    R(14) = R(0);
    goto L_14b264b;
L_14b264b:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(3) = LD64((R(6)+0xa8ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b266bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD64((R(5)+0x6full)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_14b2705; }
    goto L_14b2697;
L_14b2697:
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b2a58; }
    goto L_14b26a1;
L_14b26a1:
    R(7) = (R(13)+0x10ull);
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    goto L_14b26b0;
L_14b26b0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(3) = LD64((R(6)+0xa8ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b26d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(7) = (R(7)+0x10ull);
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(7)+0xfffffffffffffff0ull));
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b26feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b26b0; }
    goto L_14b2700;
L_14b2700:
    goto L_14b2a58;
L_14b2705:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(0) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(7) = LD64((R(0)+R(1)*8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = LD64((R(6)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2a58; }
    goto L_14b2728;
L_14b2728:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD32((R(7)+R(0)*4)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+R(0)*4), r_);
    }
    R(3) = LD64((R(6)+0xa8ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b2745ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(1)+R(0)), R(7));
    ST32((R(1)+R(0)+0x8ull), (uint64_t)(uint32_t)R(14));
    goto L_14b2a58;
L_14b2769:
    STS64((R(4)+0x48ull), R(13));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x77ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x50ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2780ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2553; }
    goto L_14b2786;
L_14b2786:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(3) = LD64((R(6)+0xa8ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b27a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(13));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x77ull), (uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(7)));
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x50ull), R(0));
    goto L_14b2a5c;
L_14b27eb:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(8)*4+0x1a5bff8ull)));
    R(1) = LD64((R(3)+R(10)*8+0x18ull));
    { uint64_t a_ = LD64((R(9)+R(2)*8+0x18ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b280e; }
    goto L_14b27ff;
L_14b27ff:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(8)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14b280e;
L_14b280e:
    R(3) = R(9);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2814ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b25b3;
L_14b2819:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(1) = LD64((R(7)));
    R(13) = LD64((R(6)+0x70ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(2)*4+0x1a5bff8ull)));
    R(3) = LD64((R(1)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(2)*4+0x1a5c1a8ull)));
    R(15) = LD64((R(1)+R(0)*8+0x18ull));
    goto L_14b2840;
L_14b2840:
    R(2) = LD64((R(6)+0x20ull));
    R(8) = (R(4)+0x68ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b2851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14974c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(14) = LDS64((R(4)+0x68ull));
    R(0) = 0x4b0000ull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff87ull)));
    R(9) = (R(8)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)+0x1a5bff8ull)));
    ST64((R(14)+R(0)*8+0x18ull), R(15));
    R(15) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(15)+0x1a5c1a8ull)));
    ST64((R(14)+R(0)*8+0x18ull), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(15)+0x1a5c190ull)));
    ST64((R(14)+R(0)*8+0x18ull), R(12));
    R(0) = LD64((R(7)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    R(0) = (uint32_t)(LD32((R(14)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(0)+R(1)*4));
    ST32((R(14)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b28da; }
    goto L_14b28bf;
L_14b28bf:
    { uint64_t a_ = LD32((R(6)+0x708ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b28da; }
    goto L_14b28c8;
L_14b28c8:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f8ull)));
    R(0) = LD64((R(7)));
    R(1) = LD64((R(0)+R(2)*8));
    ST64((R(14)+R(2)*8), R(1));
    goto L_14b28da;
L_14b28da:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(0) = R(8);
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(14)+R(0)*8), R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(0) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(0)+R(1)*8), R(8));
    { uint64_t a_ = R(13), b_ = LD64((R(6)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b292a; }
    goto L_14b2902;
L_14b2902:
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x44ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(15)+0x1a5bfe0ull)));
    R(1) = R(8);
    R(0) = R(2);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST64((R(14)+R(0)*8), R(1));
    ST64((R(13)+R(8)*8), R(2));
    goto L_14b292a;
L_14b292a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(15)+0x1a5bfe0ull)));
    R(13) = R(14);
    R(0) = (uint32_t)(LD32((R(15)+R(0)*4+0x1a5bfe0ull)));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD32((R(14)+R(0)*4)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+R(0)*4), r_);
    }
    R(3) = LD64((R(6)+0xa8ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b295full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff87ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)), R(14));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(10) = LD64((R(7)));
    R(11) = LD64((R(6)+0x70ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(0)*4+0x1a5bfe0ull)));
    R(0) = R(2);
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = LD64((R(10)+R(0)*8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2a16; }
    goto L_14b29b1;
L_14b29b1:
    goto L_14b29c0;
L_14b29c0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(1)*4+0x1a5c1a8ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(8)*4+0x1a5bff8ull)));
    R(1) = LD64((R(10)+R(0)*8+0x18ull));
    { uint64_t a_ = LD64((R(9)+R(2)*8+0x18ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b29eb; }
    goto L_14b29dc;
L_14b29dc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(8)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14b29eb;
L_14b29eb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(10) = R(9);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(0)*4+0x1a5bfe0ull)));
    R(0) = R(2);
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = LD64((R(9)+R(0)*8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2a14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b29c0; }
    goto L_14b2a16;
L_14b2a16:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(9) = R(12);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(2));
    ST64((R(7)), R(10));
    R(8) = LD64((R(6)+0x100ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(1)*4+0x1a5bff8ull)));
    R(3) = LD64((R(10)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(1)*4+0x1a5c1a8ull)));
    R(1) = R(3);
    R(15) = LD64((R(10)+R(0)*8+0x18ull));
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x14b2a4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x0_.g[0], (x7_).g[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2a52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2840; }
    goto L_14b2a58;
L_14b2a58:
    R(10) = (uint32_t)(LD32((R(5)+0x77ull)));
    goto L_14b2a5c;
L_14b2a5c:
    R(8) = LD64((R(6)+0xa8ull));
    R(11) = 0x4b0000ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b2d56; }
    goto L_14b2a7c;
L_14b2a7c:
    XSTS((R(4)+0xf0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x8_, 16);
    x8_ = XLDS(0x1f6fff0ull, 8);
    goto L_14b2aa0;
L_14b2aa0:
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    R(7) = (uint32_t)(0x3ull);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(8)+0x10ull));
    STS64((R(4)+0x58ull), R(7));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = LD64((R(1)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_14b2ad0;
L_14b2ad0:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    R(2) = LD64((R(14)));
    R(0) = R(8);
    R(9) = LD64((R(6)+0x70ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(2)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b2f3c; }
    goto L_14b2af3;
L_14b2af3:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = LD64((R(2)+R(0)*8));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2f01; }
    goto L_14b2b11;
L_14b2b11:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD8((R(7)+R(0)*4)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b2f83; }
    goto L_14b2b22;
L_14b2b22:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(15)*4+0x1a5bff8ull)));
    R(10) = LD64((R(7)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(15)*4+0x1a5c1a8ull)));
    R(13) = LD64((R(7)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(15)*4+0x1a5c190ull)));
    R(8) = R(13);
    R(2) = R(10);
    R(3) = LD64((R(7)+R(0)*8+0x18ull));
    R(0) = (R(5)+0xffffffffffffffb7ull);
    R(9) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14b2b67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_149a290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(5)+0xffffffffffffffbfull), 8);
    R(0) = (R(5)+0xffffffffffffffcfull);
    x1_ = XLD((R(5)+0xffffffffffffffc7ull), 8);
    R(9) = R(12);
    x6_ = XLD((R(5)+0xffffffffffffffb7ull), 8);
    R(8) = R(10);
    x_MULSD(&x0_, x0_);
    R(2) = R(13);
    STS64((R(4)+0x20ull), R(0));
    x_MULSD(&x6_, x6_);
    x_MULSD(&x1_, x1_);
    x_ADDSD(&x6_, x0_);
    x_ADDSD(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x14b2ba1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_149a290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD((R(5)+0xffffffffffffffcfull), 8);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 8);
    x1_ = XLD((R(5)+0xffffffffffffffdfull), 8);
    x_MULSD(&x2_, x2_);
    x_MULSD(&x0_, x0_);
    x_MULSD(&x1_, x1_);
    x_ADDSD(&x2_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x6_.g[0], (x2_).g[0]);
    if (CC_BE(&F)) { goto L_14b2c0a; }
    goto L_14b2bca;
L_14b2bca:
    R(0) = (R(4)+0x60ull);
    R(9) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(13);
    R(0) = (R(5)+0xffffffffffffff9full);
    R(2) = R(10);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x14b2bf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_149aca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLD((R(12)+0x8ull), 8);
    x2_ = XLD((R(12)), 8);
    x0_ = XLD((R(12)+0x10ull), 8);
    goto L_14b2c46;
L_14b2c0a:
    rt_ucomi(&F, x2_.g[0], (x7_).g[0]);
    if (CC_BE(&F)) { goto L_14b2f37; }
    goto L_14b2c14;
L_14b2c14:
    R(0) = (R(4)+0x60ull);
    R(2) = R(13);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff9full);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x14b2c38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_149aca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLD((R(3)+0x8ull), 8);
    x2_ = XLD((R(3)), 8);
    x0_ = XLD((R(3)+0x10ull), 8);
    goto L_14b2c46;
L_14b2c46:
    x_SUBSD(&x2_, XLD((R(5)+0xffffffffffffff9full), 8));
    x_SUBSD(&x0_, XLD((R(5)+0xffffffffffffffafull), 8));
    x_SUBSD(&x1_, XLD((R(5)+0xffffffffffffffa7ull), 8));
    x_MULSD(&x2_, x2_);
    x_MULSD(&x0_, x0_);
    x_MULSD(&x1_, x1_);
    x_ADDSD(&x2_, x1_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b2c78; }
    goto L_14b2c72;
L_14b2c72:
    x_SQRTPD(&x6_, x2_);
    goto L_14b2c83;
L_14b2c78:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14b2c80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = x0_;
    goto L_14b2c83;
L_14b2c83:
    x_SUBSD(&x6_, XLDS((R(4)+0x60ull), 8));
    R(0) = LD64((R(6)+0x8ull));
    x1_ = XLD((R(0)+0xf0ull), 8);
    x2_ = x6_;
    x_ANDPS(&x2_, x8_);
    x_DIVSD(&x2_, XLDS((R(4)+0x60ull), 8));
    rt_ucomi(&F, x1_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b2f37; }
    goto L_14b2cac;
L_14b2cac:
    rt_ucomi(&F, x7_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_14b2cee; }
    goto L_14b2cb2;
L_14b2cb2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD32((R(7)+R(0)*4)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+R(0)*4), r_);
    }
    R(3) = LD64((R(6)+0xa8ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b2ccfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(1)+R(0)), R(7));
    ST32((R(1)+R(0)+0x8ull), (uint64_t)(uint32_t)R(15));
    goto L_14b2cee;
L_14b2cee:
    rt_ucomi(&F, x6_.g[0], (x7_).g[0]);
    R(7) = LDS64((R(4)+0x58ull));
    if (CC_AE(&F)) { goto L_14b2f3c; }
    goto L_14b2cfd;
L_14b2cfd:
    R(11) = 0x4b0000ull;
    goto L_14b2d04;
L_14b2d04:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(10) = (uint32_t)(LD32((R(5)+0x77ull)));
    STS64((R(4)+0x58ull), R(7));
    R(0) = (uint32_t)(LD32((R(11)+R(0)*4+0x1a5bfe0ull)));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2d21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2ad0; }
    goto L_14b2d27;
L_14b2d27:
    R(9) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(8) = LD64((R(6)+0xa8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2d3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2aa0; }
    goto L_14b2d45;
L_14b2d45:
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    goto L_14b2d56;
L_14b2d56:
    R(8) = LD64((R(6)+0xb0ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b2fee; }
    goto L_14b2d6f;
L_14b2d6f:
    goto L_14b2d70;
L_14b2d70:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(8)+0x10ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = LD64((R(1)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    R(0) = LD64((R(14)));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(15) = LD64((R(0)+R(1)*8+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(13) = R(15);
    { uint64_t a_ = R(13), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14b2dc3; }
    goto L_14b2db3;
L_14b2db3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_14b2dc3;
L_14b2dc3:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    R(8) = (R(4)+0x68ull);
    R(1) = LD64((R(14)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(2)*4+0x1a5bff8ull)));
    R(3) = LD64((R(1)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(2)*4+0x1a5c1a8ull)));
    R(2) = LD64((R(6)+0x20ull));
    R(7) = LD64((R(1)+R(0)*8+0x18ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b2df5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14974c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = LDS64((R(4)+0x68ull));
    R(1) = 0x4b0000ull;
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff87ull)));
    R(9) = R(11);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(11)*4+0x1a5bff8ull)));
    ST64((R(8)+R(0)*8+0x18ull), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(11)*4+0x1a5c1a8ull)));
    ST64((R(8)+R(0)*8+0x18ull), R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(11)*4+0x1a5c190ull)));
    ST64((R(8)+R(0)*8+0x18ull), R(12));
    R(0) = LD64((R(14)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(0)+R(1)*4));
    ST32((R(8)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2e72; }
    goto L_14b2e57;
L_14b2e57:
    { uint64_t a_ = LD32((R(6)+0x708ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2e72; }
    goto L_14b2e60;
L_14b2e60:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f8ull)));
    R(0) = LD64((R(14)));
    R(1) = LD64((R(0)+R(2)*8));
    ST64((R(8)+R(2)*8), R(1));
    goto L_14b2e72;
L_14b2e72:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    R(10) = LD64((R(14)));
    R(1) = LD64((R(6)+0x70ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(10)+R(0)*8));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2f8d; }
    goto L_14b2e96;
L_14b2e96:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2f96; }
    goto L_14b2e9f;
L_14b2e9f:
    R(11) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2eda; }
    goto L_14b2ea9;
L_14b2ea9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(2)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2eda; }
    goto L_14b2ec0;
L_14b2ec0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(1)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2ed8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2ec0; }
    goto L_14b2eda;
L_14b2eda:
    R(0) = R(9);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(8)+R(0)*8), R(1));
    R(1) = R(9);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(11)+R(0)*8), R(1));
    R(11) = (uint32_t)(LD32((R(5)+0xffffffffffffff87ull)));
    goto L_14b2f96;
L_14b2f01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b2f37; }
    goto L_14b2f07;
L_14b2f07:
    R(7) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(8)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2f79; }
    goto L_14b2f1d;
L_14b2f1d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(8)*4+0x1a5c1a8ull)));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2f2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2cfd; }
    goto L_14b2f35;
L_14b2f35:
    goto L_14b2f3c;
L_14b2f37:
    R(7) = LDS64((R(4)+0x58ull));
    goto L_14b2f3c;
L_14b2f3c:
    R(3) = LD64((R(6)+0xb0ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b2f4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(14)));
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2f74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2cfd;
L_14b2f79:
    R(7) = LDS64((R(4)+0x58ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2f7eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2cfd;
L_14b2f83:
    R(7) = LDS64((R(4)+0x58ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2f88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2d04;
L_14b2f8d:
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)), R(0));
    goto L_14b2f96;
L_14b2f96:
    { uint64_t a_ = R(13), b_ = LD64((R(6)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b2fb8; }
    goto L_14b2f9c;
L_14b2f9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(8)+R(0)*8+0x40ull), R(15));
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(13)), R(0));
    goto L_14b2fb8;
L_14b2fb8:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    R(11) = 0x4b0000ull;
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(0)+R(1)*8), R(9));
    R(9) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(8) = LD64((R(6)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b2fe8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b2d70; }
    goto L_14b2fee;
L_14b2fee:
    R(8) = LD64((R(6)+0xb0ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b321a; }
    goto L_14b3002;
L_14b3002:
    R(12) = (uint32_t)(LD32((R(5)+0x77ull)));
    goto L_14b3010;
L_14b3010:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(13) = 0x4b0000ull;
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(8)+0x10ull));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = LD64((R(1)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = LD64((R(6)+0x70ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(8) = LD64((R(7)));
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = LD64((R(8)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(0)*4+0x1a5bfe0ull)));
    R(14) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(0) = LD64((R(10)+R(14)*8));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b30fd; }
    goto L_14b307a;
L_14b307a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(1)*4+0x1a5c1a8ull)));
    R(11) = LD64((R(8)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(1)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = LD64((R(8)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b30f7; }
    goto L_14b30a5;
L_14b30a5:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    goto L_14b30b0;
L_14b30b0:
    { uint64_t a_ = LD8((R(8)+R(3)*4)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b35ce; }
    goto L_14b30bb;
L_14b30bb:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(1)*4+0x1a5c1a8ull)));
    { uint64_t a_ = LD64((R(8)+R(0)*8+0x18ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b30d6; }
    goto L_14b30ca;
L_14b30ca:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b30d6;
L_14b30d6:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(0)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = LD64((R(8)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b30f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b30b0; }
    goto L_14b30f7;
L_14b30f7:
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)), R(9));
    goto L_14b30fd;
L_14b30fd:
    R(13) = LDS64((R(4)+0x48ull));
    R(14) = LDS64((R(4)+0x50ull));
    goto L_14b3107;
L_14b3107:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    R(8) = 0x4b0000ull;
    R(3) = LD64((R(7)));
    R(0) = R(2);
    R(9) = LD64((R(6)+0x70ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = LD64((R(3)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(0)*4+0x1a5bfe0ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(1)*4+0x1a5bfe0ull)));
    R(7) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = LD64((R(10)+R(7)*8));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b3202; }
    goto L_14b3156;
L_14b3156:
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)*4+0x1a5bff8ull)));
    R(11) = LD64((R(3)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)*4+0x1a5bfe0ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(3)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b31fc; }
    goto L_14b318f;
L_14b318f:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    goto L_14b3196;
L_14b3196:
    { uint64_t a_ = LD8((R(2)+R(3)*4)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3635; }
    goto L_14b31a0;
L_14b31a0:
    R(12) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(1)*4+0x1a5bff8ull)));
    R(12) = (uint32_t)(LD32((R(5)+0x77ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b31c6; }
    goto L_14b31ba;
L_14b31ba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b31c6;
L_14b31c6:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = 0x4b0000ull;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x1a5bfe0ull)));
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(2)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b31faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b3196; }
    goto L_14b31fc;
L_14b31fc:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)), R(8));
    goto L_14b3202;
L_14b3202:
    R(8) = LD64((R(6)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b3210ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b3010; }
    goto L_14b3216;
L_14b3216:
    R(12) = LD64((R(5)+0x5full));
    goto L_14b321a;
L_14b321a:
    R(0) = LD64((R(5)+0x6full));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b390f; }
    goto L_14b3227;
L_14b3227:
    R(15) = LD64((R(0)));
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    R(8) = (R(5)+0xffffffffffffff8full);
    R(2) = LD64((R(6)+0x28ull));
    R(14) = R(0);
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x60ull), R(15));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x1a5bff8ull)));
    R(7) = LD64((R(15)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(14)*4+0x1a5c1a8ull)));
    R(1) = R(6);
    R(3) = LD64((R(15)+R(0)*8+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14b326aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14974c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(13) = LD64((R(5)+0xffffffffffffff8full));
    R(8) = 0x4b0000ull;
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff97ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(10)*4+0x1a5bff8ull)));
    ST64((R(13)+R(0)*8+0x18ull), R(12));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(10)*4+0x1a5c1a8ull)));
    ST64((R(13)+R(0)*8+0x18ull), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(10)*4+0x1a5c190ull)));
    ST64((R(13)+R(0)*8+0x18ull), 0x0ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(14)*4+0x1a5c1a8ull)));
    ST64((R(15)+R(0)*8+0x18ull), R(12));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    R(0) = (uint32_t)(LD32((R(13)+R(2)*4)));
    R(1) = (uint32_t)(LD32((R(15)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(0)+R(1)*4));
    ST32((R(13)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b32f2; }
    goto L_14b32d9;
L_14b32d9:
    { uint64_t a_ = LD32((R(6)+0x708ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b32f2; }
    goto L_14b32e2;
L_14b32e2:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f8ull)));
    R(0) = LD64((R(15)+R(1)*8));
    ST64((R(13)+R(1)*8), R(0));
    goto L_14b32f2;
L_14b32f2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6d8ull)));
    R(11) = R(13);
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(3)+R(0)*8+0x10ull), R(11));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6d8ull)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(14)*4+0x1a5bfe0ull)));
    ST64((R(12)+R(0)*8+0x10ull), R(11));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = LD64((R(15)+R(0)*8));
    R(9) = R(8);
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(6)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3360; }
    goto L_14b332f;
L_14b332f:
    R(0) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(10)*4+0x1a5bfe0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(13)+R(0)*8), R(1));
    R(0) = R(13);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST64((R(9)+R(8)*8), R(0));
    goto L_14b3360;
L_14b3360:
    R(12) = LDS64((R(4)+0x50ull));
    R(9) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(10)*4+0x1a5bfe0ull)));
    R(1) = R(13);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4+0x1a5bfe0ull)));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST64((R(15)+R(0)*8), R(1));
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(13)+R(8)*8), R(0));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b3466; }
    goto L_14b33a3;
L_14b33a3:
    R(10) = LDS64((R(4)+0x48ull));
    R(6) = 0x4b0000ull;
    R(3) = R(15);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = R(12);
    goto L_14b33c0;
L_14b33c0:
    R(0) = LD64((R(10)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(9) = LD64((R(0)+R(1)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(9)+R(0)*8+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b33f6; }
    goto L_14b33ea;
L_14b33ea:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b33f6;
L_14b33f6:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(8)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(9)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(2)+R(0)*8+0x40ull), R(3));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(15)), R(1));
    R(2) = LD64((R(9)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(2)+R(0)*8+0x40ull), R(11));
    ST64((R(13)), R(1));
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b3455ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b33c0; }
    goto L_14b345b;
L_14b345b:
    R(6) = LD64((R(5)+0x57ull));
    R(9) = 0x4b0000ull;
    goto L_14b3466;
L_14b3466:
    { uint64_t a_ = LDS32((R(4)+0x40ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b3691; }
    goto L_14b3471;
L_14b3471:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b376e; }
    goto L_14b347a;
L_14b347a:
    R(13) = LDS64((R(4)+0x48ull));
    R(15) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(14) = R(13);
    goto L_14b3490;
L_14b3490:
    R(0) = LD64((R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(11) = LD64((R(0)+R(1)*8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(11), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(11)+R(0)*8+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b34ca; }
    goto L_14b34bb;
L_14b34bb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(8)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14b34ca;
L_14b34ca:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x14b34ceull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_idiv32(c, (uint64_t)(uint32_t)R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; 
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(0)*8+0x8ull)));
    R(0) = LD64((R(13)+R(0)*8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(3) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(3)+R(0)*8+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b350d; }
    goto L_14b3501;
L_14b3501:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b350d;
L_14b350d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(10)*4+0x1a5bfe0ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(9)*4+0x1a5bfe0ull)));
    R(8) = LD64((R(11)+R(2)*8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+R(1)*8));
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(10);
    ST64((R(2)+R(8)*8), R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = LD64((R(11)+R(0)*8));
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = 0x4b0000ull;
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+R(0)*8));
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(2)+R(8)*8), R(1));
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b35acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b3490; }
    goto L_14b35b2;
L_14b35b2:
    R(6) = LD64((R(5)+0x57ull));
    R(15) = LDS64((R(4)+0x60ull));
    R(13) = LD64((R(5)+0xffffffffffffff8full));
    R(12) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x48ull));
    goto L_14b3726;
L_14b35ce:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(1)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(8)+R(0)*8+0x18ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b35e9; }
    goto L_14b35dd;
L_14b35dd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b35e9;
L_14b35e9:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(5)+0x77ull), (uint64_t)(uint32_t)R(12));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(0)*4+0x1a5bfe0ull)));
    R(0) = R(8);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(1)*4+0x1a5bfe0ull)));
    R(13) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(10)+R(14)*8), R(0));
    R(14) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(4)+0x48ull), R(13));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), R(14));
    ST64((R(8)+R(2)*8), R(9));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b3630ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b3107;
L_14b3635:
    R(9) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x1a5c1a8ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3657; }
    goto L_14b364b;
L_14b364b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b3657;
L_14b3657:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x48ull), R(13));
    ST32((R(5)+0x77ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x50ull), R(14));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4+0x1a5bfe0ull)));
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(10)+R(7)*8), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+R(1)*8), R(8));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b368cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b3202;
L_14b3691:
    R(14) = LDS64((R(4)+0x48ull));
    R(2) = 0x4b0000ull;
    R(0) = LD64((R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(9) = LD64((R(0)+R(1)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(9)+R(0)*8+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b36d3; }
    goto L_14b36c7;
L_14b36c7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b36d3;
L_14b36d3:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(9)+R(0)*8));
    R(0) = LD64((R(6)+0x70ull));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(1)+R(2)*8), R(0));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(9)+R(0)*8));
    R(0) = LD64((R(6)+0x70ull));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(1)+R(2)*8), R(0));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b3773; }
    goto L_14b3726;
L_14b3726:
    R(8) = R(14);
    goto L_14b3730;
L_14b3730:
    R(0) = LD64((R(8)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x8ull)));
    R(8) = (R(8)+0x10ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(2)+0x18ull), R(0));
    ST64((R(2)+0x20ull), R(0));
    ST64((R(2)+0x28ull), R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(2)), R(0));
    { uint64_t a_ = LD32((R(1)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x44ull), r_);
    }
    ST64((R(1)+0x18ull), R(2));
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b376aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b3730; }
    goto L_14b376c;
L_14b376c:
    goto L_14b3773;
L_14b376e:
    R(14) = LDS64((R(4)+0x48ull));
    goto L_14b3773;
L_14b3773:
    { uint64_t a_ = LD32((R(6)+0x700ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b38fa; }
    goto L_14b3780;
L_14b3780:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD8((R(15)+R(0)*4)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b3844; }
    goto L_14b3792;
L_14b3792:
    R(0) = LD64((R(6)+0xb8ull));
    R(1) = R(6);
    R(2) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x14b37a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_149af10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = LD64((R(6)+0xb8ull));
    R(1) = R(3);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b37bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(8) = R(7);
    R(11) = R(7);
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(9) = LD64((R(6)+0xb8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(9)+0x10ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(9)+0x8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(2)+R(8)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    ST64((R(10)), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD32((R(15)+R(0)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+R(0)*4), r_);
    }
    R(2) = LD64((R(6)+0xb8ull));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(2)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(11)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    ST64((R(0)), R(15));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_14b3844;
L_14b3844:
    R(0) = LD64((R(6)+0xb8ull));
    R(1) = R(6);
    R(2) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x14b3858ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_149af10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = LD64((R(6)+0xb8ull));
    R(1) = R(3);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b386dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(8) = R(7);
    R(11) = R(7);
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(9) = LD64((R(6)+0xb8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(9)+0x10ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(9)+0x8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(2)+R(8)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    ST64((R(10)), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD32((R(13)+R(0)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+R(0)*4), r_);
    }
    R(8) = LD64((R(6)+0xb8ull));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(8)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(11)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff97ull)));
    ST64((R(0)), R(13));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_14b38fa;
L_14b38fa:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b390full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b390f;
L_14b390f:
    { uint64_t a_ = LD32((R(6)+0x6fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b39b9; }
    goto L_14b391c;
L_14b391c:
    R(8) = LD64((R(6)+0xb0ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b39b9; }
    goto L_14b3930;
L_14b3930:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(8)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    R(0) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(7) = LD64((R(0)+R(1)*8));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_E(&F)) { goto L_14b39a5; }
    goto L_14b396d;
L_14b396d:
    { uint64_t a_ = LD64((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b39a5; }
    goto L_14b3974;
L_14b3974:
    R(3) = LD64((R(6)+0xc0ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x14b3986ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1495630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(1)+R(0)), R(7));
    ST32((R(1)+R(0)+0x8ull), (uint64_t)(uint32_t)R(15));
    goto L_14b39a5;
L_14b39a5:
    R(8) = LD64((R(6)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b39b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b3930; }
    goto L_14b39b9;
L_14b39b9:
    R(8) = LD64((R(6)+0xb0ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b3a5c; }
    goto L_14b39d0;
L_14b39d0:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(8)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    R(0) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_14b3a48; }
    goto L_14b3a0c;
L_14b3a0c:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3a48; }
    goto L_14b3a12;
L_14b3a12:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6d8ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6d8ull)));
    R(0) = LD64((R(8)+0x20ull));
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6d8ull)));
    R(0) = LD64((R(8)+0x28ull));
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    goto L_14b3a48;
L_14b3a48:
    R(8) = LD64((R(6)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b3a56ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b39d0; }
    goto L_14b3a5c;
L_14b3a5c:
    R(8) = LD64((R(6)+0xa8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b3b5d; }
    goto L_14b3a70;
L_14b3a70:
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(8)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(1)+R(2)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD32((R(6)+0x6fcull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3b28; }
    goto L_14b3aa0;
L_14b3aa0:
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(0) = LD64((R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(0)+R(1)*8+0x30ull));
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3ad0; }
    goto L_14b3abc;
L_14b3abc:
    R(1) = LD64((R(0)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3ad0; }
    goto L_14b3ac5;
L_14b3ac5:
    R(0) = LD64((R(6)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(1)+R(2)*8), R(0));
    goto L_14b3ad0;
L_14b3ad0:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x8ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(0) = LD64((R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(0)+R(1)*8+0x30ull));
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3b14; }
    goto L_14b3b00;
L_14b3b00:
    R(1) = LD64((R(0)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3b14; }
    goto L_14b3b09;
L_14b3b09:
    R(0) = LD64((R(6)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(1)+R(2)*8), R(0));
    goto L_14b3b14;
L_14b3b14:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x8ull), r_);
    }
    goto L_14b3b28;
L_14b3b28:
    R(1) = LD64((R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = LD64((R(6)+0x20ull));
    ST64((R(1)+0x18ull), R(14));
    ST64((R(1)+0x20ull), R(14));
    ST64((R(1)+0x28ull), R(14));
    R(0) = LD64((R(2)+0x18ull));
    ST64((R(1)), R(0));
    { uint64_t a_ = LD32((R(2)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x44ull), r_);
    }
    ST64((R(2)+0x18ull), R(1));
    R(8) = LD64((R(6)+0xa8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b3b57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b3a70; }
    goto L_14b3b5d;
L_14b3b5d:
    R(0) = LD64((R(6)+0xa8ull));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(6)+0xb0ull));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(5)+0x77ull)));
    goto L_14b3b76;
L_14b3b76:
    R(3) = LDS64((R(4)+0x150ull));
    x7_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_14b3ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14b3ba0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(8)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(9);
    STS64((R(4)+0x20ull), R(10));
    R(15) = R(1);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(10));
    R(5) = R(2);
    R(1) = 0x4b0000ull;
    R(3) = LD64((R(11)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_14b3be0;
L_14b3be0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(1)+0x1a5c190ull)));
    { uint64_t a_ = LD64((R(3)+R(0)*8+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3c0b; }
    goto L_14b3bfa;
L_14b3bfa:
    R(10) = (uint32_t)(LD32((R(2)+R(1)+0x1a5bfe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b3c09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b3be0; }
    goto L_14b3c0b;
L_14b3c0b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(11)), R(3));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(10));
    R(14) = (R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)+0x1a5bff8ull)));
    R(13) = LD64((R(3)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)+0x1a5c1a8ull)));
    STS64((R(4)+0x80ull), R(13));
    R(12) = LD64((R(3)+R(0)*8+0x18ull));
    STS64((R(4)+0x98ull), R(12));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3c83; }
    goto L_14b3c4c;
L_14b3c4c:
    R(2) = (R(4)+0x80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b3c5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (R(4)+0x98ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b3c6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(13) = LDS64((R(4)+0x80ull));
    R(1) = 0x4b0000ull;
    R(12) = LDS64((R(4)+0x98ull));
    goto L_14b3c83;
L_14b3c83:
    R(8) = LD64((R(15)+0x70ull));
    R(10) = (R(1)+0x1a5bfe0ull);
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(6) = R(3);
    R(14) = 0x4b0000ull;
    STS64((R(4)+0x98ull), R(10));
    R(9) = R(13);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x1a5bfe0ull)));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(3)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b3dce; }
    goto L_14b3cc9;
L_14b3cc9:
    goto L_14b3cd0;
L_14b3cd0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(6)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x30ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3dc6; }
    goto L_14b3cf1;
L_14b3cf1:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x1a5c1a8ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3d0f; }
    goto L_14b3d03;
L_14b3d03:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b3d0f;
L_14b3d0f:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x30ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint32_t)(LD32((R(14)+R(1)*4+0x1a5bfe0ull)));
    R(1) = LDS64((R(4)+0x90ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14b3d38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x38ull)));
    R(6) = LDS64((R(4)+0x30ull));
    R(14) = (R(0)*4);
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)+0x1a5bff8ull)));
    R(9) = LD64((R(6)+R(0)*8+0x18ull));
    STS64((R(4)+0x80ull), R(9));
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3ec5; }
    goto L_14b3d6f;
L_14b3d6f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3d8c; }
    goto L_14b3d74;
L_14b3d74:
    R(2) = (R(4)+0x80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b3d84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LDS64((R(4)+0x80ull));
    goto L_14b3d8c;
L_14b3d8c:
    R(8) = LD64((R(15)+0x70ull));
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)+0x1a5bfe0ull)));
    R(14) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x1a5bfe0ull)));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(6)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b3dc0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b3cd0; }
    goto L_14b3dc6;
L_14b3dc6:
    R(10) = LDS64((R(4)+0x98ull));
    goto L_14b3dce;
L_14b3dce:
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3ec5; }
    goto L_14b3dd7;
L_14b3dd7:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(8) = LD64((R(15)+0x70ull));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(3)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b3ec5; }
    goto L_14b3df6;
L_14b3df6:
    goto L_14b3e00;
L_14b3e00:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(3)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3ec5; }
    goto L_14b3e21;
L_14b3e21:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3e3f; }
    goto L_14b3e33;
L_14b3e33:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b3e3f;
L_14b3e3f:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x20ull);
    R(1) = LDS64((R(4)+0x90ull));
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4+0x1a5bfe0ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14b3e60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    R(3) = LDS64((R(4)+0x20ull));
    R(6) = (R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(14)+0x1a5c1a8ull)));
    R(1) = LD64((R(3)+R(0)*8+0x18ull));
    STS64((R(4)+0x80ull), R(1));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3ec5; }
    goto L_14b3e8c;
L_14b3e8c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3ea1; }
    goto L_14b3e91;
L_14b3e91:
    R(2) = (R(4)+0x80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b3ea1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_14b3ea1;
L_14b3ea1:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(14)+0x1a5bfe0ull)));
    R(8) = LD64((R(15)+0x70ull));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(3)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b3ebfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b3e00; }
    goto L_14b3ec5;
L_14b3ec5:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14b3ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14b3ee0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x7c8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x7c8ull), r_);
    }
    ST64((R(0)+0xffffffffffffffe8ull), R(3));
    ST64((R(0)+0xffffffffffffffe0ull), R(5));
    R(5) = R(1);
    R(1) = LD64(0x21cbb60ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    R(6) = R(2);
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffc8ull), R(12));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = 0x1e293e8ull;
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    R(2) = (uint32_t)((R(7)+0x20ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    R(9) = (uint32_t)((R(7)+0xcull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    R(8) = (uint32_t)((R(7)+0x10ull));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x70ull), x14_, 16);
    STS64((R(4)+0x28ull), R(15));
    XSTS((R(4)+0x60ull), x15_, 16);
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x58ull), R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x14b3f85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3fa0; }
    goto L_14b3f8a;
L_14b3f8a:
    R(2) = (uint32_t)((R(7)+0x8ull));
    R(9) = (uint32_t)(0x100ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b3f9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148bcd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    goto L_14b3fa3;
L_14b3fa0:
    R(14) = R(7);
    goto L_14b3fa3;
L_14b3fa3:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b3fc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b3fe6; }
    goto L_14b3fce;
L_14b3fce:
    R(2) = (uint32_t)(0x10ull);
    R(9) = (uint32_t)(0x100ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b3fe1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148bcd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    goto L_14b3fe9;
L_14b3fe6:
    R(3) = R(7);
    goto L_14b3fe9;
L_14b3fe9:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x48ull), R(3));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b4014ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4031; }
    goto L_14b4019;
L_14b4019:
    R(2) = (uint32_t)(0x10ull);
    R(9) = (uint32_t)(0x100ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b402cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148bcd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = R(0);
    goto L_14b4034;
L_14b4031:
    R(13) = R(7);
    goto L_14b4034;
L_14b4034:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x6dcull)));
    R(11) = 0x4b0000ull;
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(9) = LD64((R(6)));
    STS64((R(4)+0x168ull), R(13));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(10)*4+0x1a5bff8ull)));
    R(1) = LD64((R(9)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(10)*4+0x1a5c1a8ull)));
    R(8) = LD64((R(9)+R(0)*8+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = LD32((R(8)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(10)*4+0x1a5c190ull)));
    if (CC_GE(&F)) {
    R(8) = R(1);
    }
    R(1) = R(3);
    R(12) = LD64((R(9)+R(0)*8+0x18ull));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4)));
    { uint64_t a_ = LD32((R(12)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = R(6);
    if (CC_GE(&F)) {
    R(12) = R(8);
    }
    R(4) -= 8; STS64(R(4), 0x14b409aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(14);
    R(8) = R(3);
    R(2) = R(12);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14b40abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14b3ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(12)+0x8ull), 8);
    x4_ = XLD((R(12)+0x10ull), 8);
    R(8) = LD64((R(14)));
    x15_ = XLD((R(12)), 8);
    XSTS((R(4)+0x150ull), x3_, 8);
    XSTS((R(4)+0x160ull), x4_, 8);
    R(0) = LD64((R(8)));
    STS64((R(4)+0x40ull), R(0));
    x12_ = XLD((R(0)), 8);
    x13_ = XLD((R(0)+0x8ull), 8);
    x_SUBSD(&x12_, x15_);
    x14_ = XLD((R(0)+0x10ull), 8);
    x_SUBSD(&x13_, x3_);
    x_SUBSD(&x14_, x4_);
    x2_ = x12_;
    x0_ = x13_;
    x_MULSD(&x2_, x12_);
    x_MULSD(&x0_, x13_);
    x1_ = x14_;
    x_MULSD(&x1_, x14_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b412e; }
    goto L_14b4128;
L_14b4128:
    x_SQRTPD(&x0_, x2_);
    goto L_14b414b;
L_14b412e:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14b4136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x150ull), 8);
    x4_ = XLDS((R(4)+0x160ull), 8);
    R(8) = LD64((R(14)));
    goto L_14b414b;
L_14b414b:
    R(2) = (uint32_t)(LD32((R(14)+0xcull)));
    R(15) = (uint32_t)(0x1ull);
    x9_ = XLDS(0x1f6dc78ull, 8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x10_ = XLDS(0x1f6fff0ull, 8);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0xf0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x8_, 16);
    x_DIVSD(&x12_, x0_);
    x_DIVSD(&x13_, x0_);
    x_DIVSD(&x14_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b4252; }
    goto L_14b4197;
L_14b4197:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    R(6) = (R(1)+R(8));
    goto L_14b41a0;
L_14b41a0:
    R(0) = LD64((R(6)));
    x6_ = XLD((R(0)), 8);
    x7_ = XLD((R(0)+0x8ull), 8);
    x_SUBSD(&x6_, x15_);
    x8_ = XLD((R(0)+0x10ull), 8);
    x_SUBSD(&x7_, x3_);
    x_SUBSD(&x8_, x4_);
    x2_ = x6_;
    x0_ = x7_;
    x_MULSD(&x2_, x6_);
    x_MULSD(&x0_, x7_);
    x1_ = x8_;
    x_MULSD(&x1_, x8_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b41ee; }
    goto L_14b41e8;
L_14b41e8:
    x_SQRTPD(&x0_, x2_);
    goto L_14b4210;
L_14b41ee:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14b41f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x150ull), 8);
    x4_ = XLDS((R(4)+0x160ull), 8);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    R(2) = (uint32_t)(LD32((R(14)+0xcull)));
    goto L_14b4210;
L_14b4210:
    rt_ucomi(&F, x0_.g[0], (x11_).g[0]);
    if (CC_BE(&F)) { goto L_14b4245; }
    goto L_14b4217;
L_14b4217:
    x_MULSD(&x6_, x12_);
    x_MULSD(&x7_, x13_);
    x_MULSD(&x8_, x14_);
    x_ADDSD(&x6_, x7_);
    x_ADDSD(&x6_, x8_);
    x_ANDPS(&x6_, x10_);
    x_DIVSD(&x6_, x0_);
    rt_ucomi(&F, x9_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_14b4245; }
    goto L_14b423e;
L_14b423e:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x9_ = x6_;
    goto L_14b4245;
L_14b4245:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14b424cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14b41a0; }
    goto L_14b4252;
L_14b4252:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)LD32((R(14)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    x15_ = XLDS((R(4)+0x60ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(15) = LD64((R(14)));
    R(15) = LD64((R(0)+R(15)));
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(5)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x44ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b42ca; }
    goto L_14b428c;
L_14b428c:
    R(8) = (R(4)+0x50ull);
    R(2) = R(12);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14b429cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1494c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x60ull));
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b42ca; }
    goto L_14b42a7;
L_14b42a7:
    R(2) = (R(4)+0x50ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x14b42b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(14);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(7));
    R(8) = R(13);
    R(2) = R(12);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14b42caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ab2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14b42ca;
L_14b42ca:
    x7_ = x11_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(14)+0xcull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b438d; }
    goto L_14b42da;
L_14b42da:
    x8_ = XLDS(0x1f6dde8ull, 8);
    R(13) = LDS64((R(4)+0x40ull));
    goto L_14b42f0;
L_14b42f0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = R(15);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(14)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = R(13);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)));
    R(3) = LD64((R(1)+R(0)));
    R(1) = R(12);
    R(9) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b4312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x8ull));
    R(9) = R(15);
    R(8) = R(13);
    R(2) = R(12);
    x6_ = x0_;
    x1_ = XLD((R(0)+0xf0ull), 8);
    x_MULSD(&x1_, x8_);
    XSTS((R(4)+0x30ull), x1_, 8);
    XSTS((R(4)+0x28ull), x0_, 8);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x14b4345ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14995e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b4358; }
    goto L_14b4349;
L_14b4349:
    x_ANDPS(&x6_, x10_);
    rt_ucomi(&F, x6_.g[0], (x7_).g[0]);
    if (CC_BE(&F)) { goto L_14b4358; }
    goto L_14b4353;
L_14b4353:
    x7_ = x6_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_14b4358;
L_14b4358:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14b435eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14b42f0; }
    goto L_14b4360;
L_14b4360:
    rt_ucomi(&F, x7_.g[0], (x11_).g[0]);
    R(13) = LDS64((R(4)+0x168ull));
    if (CC_BE(&F)) { goto L_14b438d; }
    goto L_14b436f;
L_14b436f:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(14)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(5)+0x100ull);
    R(0) = LD64((R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(1)+R(0)));
    ST64((R(3)), R(1));
    goto L_14b451b;
L_14b438d:
    R(0) = LDS64((R(4)+0x40ull));
    x8_ = XLD((R(15)+0x8ull), 8);
    x_SUBSD(&x8_, XLD((R(12)+0x8ull), 8));
    x7_ = XLD((R(15)+0x10ull), 8);
    x_SUBSD(&x7_, XLD((R(12)+0x10ull), 8));
    x4_ = XLD((R(15)), 8);
    x_SUBSD(&x4_, XLD((R(12)), 8));
    x5_ = XLD((R(0)+0x8ull), 8);
    x0_ = x8_;
    x_SUBSD(&x5_, XLD((R(12)+0x8ull), 8));
    x3_ = XLD((R(0)+0x10ull), 8);
    x9_ = x7_;
    x_SUBSD(&x3_, XLD((R(12)+0x10ull), 8));
    x6_ = XLD((R(0)), 8);
    x_SUBSD(&x6_, XLD((R(12)), 8));
    x_MULSD(&x9_, x5_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x7_, x6_);
    x_MULSD(&x8_, x6_);
    x_SUBSD(&x9_, x0_);
    x0_ = x4_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x4_, x5_);
    x_SUBSD(&x7_, x0_);
    x0_ = x9_;
    x_MULSD(&x0_, x9_);
    x_SUBSD(&x8_, x4_);
    x_XORPS(&x7_, XLDS(0x1f70000ull, 16));
    x2_ = x7_;
    x_MULSD(&x2_, x7_);
    x1_ = x8_;
    x_MULSD(&x1_, x8_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b4446; }
    goto L_14b443d;
L_14b443d:
    x_XORPS(&x0_, x0_);
    x_SQRTSD(&x0_, x2_);
    goto L_14b444e;
L_14b4446:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14b444eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14b444e;
L_14b444e:
    rt_ucomi(&F, x0_.g[0], (x11_).g[0]);
    if (CC_P(&F)) { goto L_14b4457; }
    goto L_14b4455;
L_14b4455:
    if (CC_E(&F)) { goto L_14b4465; }
    goto L_14b4457;
L_14b4457:
    x_DIVSD(&x9_, x0_);
    x_DIVSD(&x7_, x0_);
    x_DIVSD(&x8_, x0_);
    goto L_14b4465;
L_14b4465:
    x2_ = XLDS(0x1f6dc48ull, 8);
    R(3) = (R(5)+0x100ull);
    x6_ = XLD((R(5)+0x690ull), 8);
    R(2) = R(3);
    x_SUBSD(&x6_, XLD((R(5)+0x698ull), 8));
    x0_ = XLD((R(5)+0x680ull), 8);
    R(1) = R(5);
    x_SUBSD(&x0_, XLD((R(5)+0x688ull), 8));
    x1_ = XLD((R(5)+0x6a0ull), 8);
    x_SUBSD(&x1_, XLD((R(5)+0x6a8ull), 8));
    x_MULSD(&x6_, x2_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x6_, x0_);
    x_ADDSD(&x6_, x1_);
    x_DIVSD(&x6_, XLDS(0x1f6dcc8ull, 8));
    R(4) -= 8; STS64(R(4), 0x14b44cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14975d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x6dcull)));
    R(1) = LD64((R(3)));
    { uint64_t a_ = LD32((R(1)+R(0)*4+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(0)*4+0x4ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0x714ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x714ull), r_);
    }
    R(0) = LD64((R(3)));
    x_MULSD(&x9_, x6_);
    x_MULSD(&x7_, x6_);
    x_MULSD(&x8_, x6_);
    x_ADDSD(&x9_, XLD((R(12)), 8));
    XST((R(0)), x9_, 8);
    R(0) = LD64((R(3)));
    x_ADDSD(&x7_, XLD((R(12)+0x8ull), 8));
    XST((R(0)+0x8ull), x7_, 8);
    x_ADDSD(&x8_, XLD((R(12)+0x10ull), 8));
    R(0) = LD64((R(3)));
    XST((R(0)+0x10ull), x8_, 8);
    goto L_14b451b;
L_14b451b:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x6f4ull)));
    R(0) = LDS64((R(4)+0x158ull));
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    R(0) = LD64((R(0)));
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    R(1) = LD64((R(5)+0xf8ull));
    R(0) = LD64((R(3)));
    R(3) = LDS64((R(4)+0x48ull));
    R(15) = LDS64((R(4)+0x108ull));
    R(12) = LDS64((R(4)+0x110ull));
    R(7) = LDS64((R(4)+0x118ull));
    R(6) = LDS64((R(4)+0x120ull));
    R(5) = LDS64((R(4)+0x128ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(1)+R(2)*8), R(0));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b45be; }
    goto L_14b45a9;
L_14b45a9:
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x14b45b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b45beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14b45be;
L_14b45be:
    R(3) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b45e1; }
    goto L_14b45cb;
L_14b45cb:
    R(1) = LD64((R(13)));
    R(4) -= 8; STS64(R(4), 0x14b45d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x14b45e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14b45e1;
L_14b45e1:
    R(1) = LD64((R(14)));
    R(4) -= 8; STS64(R(4), 0x14b45e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(14);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_1c97110(c); return;
}

void F_14b4610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_14b4610:
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0xcull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(9)));
    R(14) = R(1);
    XSTS((R(4)+0xb0ull), x7_, 16);
    x7_ = x2_;
    STS64((R(4)+0x38ull), R(13));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x50ull), R(13));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b4660; }
    goto L_14b4659;
L_14b4659:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14b4bc5;
L_14b4660:
    STS64((R(4)+0x110ull), R(3));
    STS64((R(4)+0xe0ull), R(5));
    R(5) = R(12);
    STS64((R(4)+0xd8ull), R(7));
    STS64((R(4)+0xd0ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0xc0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x8_, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    XSTS((R(4)+0x80ull), x10_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    x11_ = XLDS(0x1f6dba8ull, 8);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    STS32((R(4)+0x140ull), (uint64_t)(uint32_t)R(13));
    goto L_14b46d0;
L_14b46d0:
    R(7) = (uint32_t)(0x1ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b476e; }
    goto L_14b46e0;
L_14b46e0:
    R(0) = LD64((R(6)));
    x6_ = x7_;
    x_MULSD(&x6_, XLD((R(14)+0x6b0ull), 8));
    x8_ = XLD((R(0)+0x8ull), 8);
    x9_ = XLD((R(0)), 8);
    x10_ = XLD((R(0)+0x10ull), 8);
    goto L_14b4700;
L_14b4700:
    R(0) = LD64((R(6)+R(3)*8));
    x0_ = XLD((R(0)+0x10ull), 8);
    x1_ = XLD((R(0)+0x8ull), 8);
    x_SUBSD(&x0_, x10_);
    x2_ = XLD((R(0)), 8);
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x2_, x9_);
    x_MULSD(&x0_, x0_);
    x_MULSD(&x2_, x2_);
    x_MULSD(&x1_, x1_);
    x_ADDSD(&x2_, x1_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b4744; }
    goto L_14b473e;
L_14b473e:
    x_SQRTPD(&x0_, x2_);
    goto L_14b474c;
L_14b4744:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14b474cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b474c;
L_14b474c:
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_A(&F)) { goto L_14b475e; }
    goto L_14b4752;
L_14b4752:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b475aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b4700; }
    goto L_14b475c;
L_14b475c:
    goto L_14b476e;
L_14b475e:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = LD64((R(6)+R(3)*8));
    ST64((R(6)+R(3)*8), R(0));
    ST64((R(6)+0x8ull), R(1));
    goto L_14b476e;
L_14b476e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b47b1; }
    goto L_14b4778;
L_14b4778:
    R(15) = LD64((R(6)+0x8ull));
    R(12) = LD64((R(6)));
    goto L_14b4780;
L_14b4780:
    R(9) = LD64((R(6)+R(3)*8));
    R(8) = R(15);
    R(2) = R(12);
    XSTS((R(4)+0x20ull), x7_, 8);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b4798ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1499480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b47a6; }
    goto L_14b479c;
L_14b479c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b47a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b4780; }
    goto L_14b47a6;
L_14b47a6:
    R(15) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_14b47b1;
L_14b47b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14b484c; }
    goto L_14b47ba;
L_14b47ba:
    rt_ucomi(&F, x7_.g[0], (x12_).g[0]);
    if (CC_P(&F)) { goto L_14b47c3; }
    goto L_14b47c1;
L_14b47c1:
    if (CC_E(&F)) { goto L_14b47de; }
    goto L_14b47c3;
L_14b47c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14b47de; }
    goto L_14b47c9;
L_14b47c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x_MULSD(&x7_, x11_);
    STS32((R(4)+0x140ull), (uint64_t)(uint32_t)R(15));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b47d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b46d0;
L_14b47de:
    R(1) = 0x1f0b570ull;
    R(4) -= 8; STS64(R(4), 0x14b47eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6dcull)));
    R(1) = LD64((R(6)+0x8ull));
    R(2) = LD64((R(6)));
    R(0) = LD64((R(6)+0x10ull));
    R(9) = (uint32_t)(LD32((R(1)+R(8)*4)));
    R(1) = 0x1f0b598ull;
    R(0) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(8) = (uint32_t)(LD32((R(2)+R(8)*4)));
    R(2) = (uint32_t)(LDS32((R(4)+0x118ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14b481full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x128ull));
    { uint64_t a_ = LD32((R(0)+0xcull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b4839; }
    goto L_14b482d;
L_14b482d:
    R(1) = 0x1f0b7dcull;
    R(4) -= 8; STS64(R(4), 0x14b4839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b4839;
L_14b4839:
    R(1) = 0x1f0b7e8ull;
    R(4) -= 8; STS64(R(4), 0x14b4845ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14b4b76;
L_14b484c:
    R(0) = LD64((R(6)+0x10ull));
    R(8) = (R(4)+0x38ull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(6)+R(2)*8));
    ST64((R(6)+R(2)*8), R(0));
    ST64((R(6)+0x10ull), R(1));
    R(1) = R(14);
    R(2) = LD64((R(14)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x14b4870ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14974c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = LDS64((R(4)+0x38ull));
    R(9) = 0x4b0000ull;
    R(0) = LD64((R(6)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x118ull)));
    R(2) = R(10);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(10)*4+0x1a5bff8ull)));
    ST64((R(8)+R(1)*8+0x18ull), R(0));
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(10)*4+0x1a5c1a8ull)));
    ST64((R(8)+R(1)*8+0x18ull), R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(10)*4+0x1a5c190ull)));
    R(0) = LD64((R(6)+0x10ull));
    ST64((R(8)+R(1)*8+0x18ull), R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6f4ull)));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(11)*4));
    ST32((R(8)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6dcull)));
    R(9) = LD64((R(6)));
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b48fb; }
    goto L_14b48eb;
L_14b48eb:
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b48fb;
L_14b48fb:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6dcull)));
    R(9) = LD64((R(6)+0x8ull));
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b4923; }
    goto L_14b4913;
L_14b4913:
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b4923;
L_14b4923:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6dcull)));
    R(9) = LD64((R(6)+0x10ull));
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b494b; }
    goto L_14b493b;
L_14b493b:
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b494b;
L_14b494b:
    R(0) = LD64((R(14)+0x70ull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(0)), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6d8ull)));
    R(0) = LD64((R(6)));
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6d8ull)));
    R(0) = LD64((R(6)+0x8ull));
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    R(0) = LD64((R(6)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6d8ull)));
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    R(0) = LD64((R(14)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b49f3; }
    goto L_14b498e;
L_14b498e:
    R(2) = LD64((R(14)));
    R(3) = LD64((R(2)+0xa8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b49f3; }
    goto L_14b499d;
L_14b499d:
    R(0) = LD64((R(2)+0x78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(9) = (uint32_t)(LD32((R(2)+0xb0ull)));
    R(11) = (uint32_t)(LD32((R(0)+R(11)*4+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b49eb; }
    goto L_14b49b5;
L_14b49b5:
    R(2) = R(3);
    goto L_14b49c0;
L_14b49c0:
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(2)), 8)).g[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b49d6; }
    goto L_14b49c9;
L_14b49c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b49d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b49c0; }
    goto L_14b49d4;
L_14b49d4:
    goto L_14b49eb;
L_14b49d6:
    R(0) = (uint32_t)((R(1)+R(1)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6f8ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = LD64((R(3)+R(0)*8+0x8ull));
    ST64((R(8)+R(1)*8), R(0));
    goto L_14b49eb;
L_14b49eb:
    R(11) = (uint32_t)(LDS32((R(4)+0x118ull)));
    goto L_14b49f3;
L_14b49f3:
    { uint64_t a_ = LD32((R(14)+0x704ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4a76; }
    goto L_14b49fc;
L_14b49fc:
    R(2) = LD64((R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(0) = LD64((R(2)+0x78ull));
    R(9) = (uint32_t)(LD32((R(0)+R(1)*4+0xfffffffffffffffcull)));
    { uint64_t a_ = LD32((R(2)+0xd0ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b4a76; }
    goto L_14b4a14;
L_14b4a14:
    R(1) = R(13);
    goto L_14b4a20;
L_14b4a20:
    R(2) = LD64((R(14)+0x118ull));
    { uint64_t a_ = LD32((R(1)+R(2))), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b4a43; }
    goto L_14b4a2d;
L_14b4a2d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6f4ull)));
    ST32((R(8)+R(0)*4+0x8ull), (uint64_t)(uint32_t)R(13));
    ST64((R(1)+R(2)+0x10ull), R(8));
    ST32((R(1)+R(2)+0x18ull), (uint64_t)(uint32_t)R(10));
    goto L_14b4a43;
L_14b4a43:
    { uint64_t a_ = LD32((R(1)+R(2)+0x4ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b4a60; }
    goto L_14b4a4a;
L_14b4a4a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6f4ull)));
    ST32((R(8)+R(0)*4+0x8ull), (uint64_t)(uint32_t)R(13));
    ST64((R(1)+R(2)+0x20ull), R(8));
    ST32((R(1)+R(2)+0x28ull), (uint64_t)(uint32_t)R(10));
    goto L_14b4a60;
L_14b4a60:
    R(0) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(0)+0xd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b4a74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b4a20; }
    goto L_14b4a76;
L_14b4a76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b4aa3; }
    goto L_14b4a7c;
L_14b4a7c:
    R(0) = LD64((R(14)+0xf8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(2) = LD64((R(0)+R(1)*8));
    ST64((R(14)+0x100ull), R(2));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b4aa3; }
    goto L_14b4a96;
L_14b4a96:
    R(2) = (R(4)+0x38ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b4aa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14b3ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b4aa3;
L_14b4aa3:
    R(0) = (uint32_t)(LDS32((R(4)+0x130ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b4b0f; }
    goto L_14b4aae;
L_14b4aae:
    R(7) = LDS64((R(4)+0x138ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = LD64((R(6)+0x10ull));
    R(13) = LD64((R(6)+0x8ull));
    R(3) = (R(7)+0x10ull);
    goto L_14b4ad0;
L_14b4ad0:
    R(8) = LD64((R(6)));
    R(0) = (R(4)+0x38ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(13);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x14b4aedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_149a160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS((R(4)+0x38ull), 16);
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(3)+0x18ull);
    XST((R(3)+0xffffffffffffffd8ull), x0_, 16);
    x0_ = XLDS((R(4)+0x48ull), 8);
    XST((R(3)+0xffffffffffffffe8ull), x0_, 8);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b4b0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b4ad0; }
    goto L_14b4b0f;
L_14b4b0f:
    R(3) = (uint32_t)(0x3ull);
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b4b74; }
    goto L_14b4b19;
L_14b4b19:
    goto L_14b4b20;
L_14b4b20:
    R(0) = LD64((R(14)+0x70ull));
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(6)+R(3)*8));
    R(1) = R(14);
    STS8((R(4)+0x28ull), 0x1ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x14b4b47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14b2300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LD64((R(6)+R(3)*8));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6dcull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b4b6c; }
    goto L_14b4b5e;
L_14b4b5e:
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b4b6c;
L_14b4b6c:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b4b72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b4b20; }
    goto L_14b4b74;
L_14b4b74:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14b4b76;
L_14b4b76:
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0xd0ull));
    R(7) = LDS64((R(4)+0xd8ull));
    R(5) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0x110ull));
    x12_ = XLDS((R(4)+0x60ull), 16);
    goto L_14b4bc5;
L_14b4bc5:
    x7_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_14b4be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_14b4be0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(2)));
    R(15) = R(1);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(2) = 0x4b0000ull;
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(1)*4+0x1a5bff8ull)));
    R(14) = LD64((R(3)+R(0)*8+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14b4c4f; }
    goto L_14b4c40;
L_14b4c40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_14b4c4f;
L_14b4c4f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(3)+R(0)*8+0x18ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4c70; }
    goto L_14b4c62;
L_14b4c62:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4+0x1a5bfe0ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_14b4c70;
L_14b4c70:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(1) = R(14);
    R(9) = LD64((R(15)+0x100ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x1a5c1a8ull)));
    R(7) = LD64((R(3)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x1a5c190ull)));
    R(2) = R(7);
    R(3) = LD64((R(3)+R(0)*8+0x18ull));
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b4ca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = LD64((R(15)+0x100ull));
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(0xffffffffull);
    x_XORPS(&x8_, x8_);
    rt_ucomi(&F, x0_.g[0], (x8_).g[0]);
    R(9) = R(3);
    R(2) = R(14);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = R(12);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x9_ = t_; }
    x_CVTDQ2PD(&x9_, x9_);
    R(4) -= 8; STS64(R(4), 0x14b4cdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = LD64((R(15)+0x100ull));
    R(9) = R(7);
    R(2) = R(12);
    R(1) = R(14);
    x6_ = x0_;
    x_MULSD(&x6_, x9_);
    R(4) -= 8; STS64(R(4), 0x14b4cf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = 0x1dab61aull;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x7_ = x0_;
    x_MULSD(&x7_, x9_);
    rt_ucomi(&F, x7_.g[0], (x8_).g[0]);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x6_.g[0], (x8_).g[0]);
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(3));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4e8f; }
    goto L_14b4d29;
L_14b4d29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4d63; }
    goto L_14b4d2d;
L_14b4d2d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(3) = 0x4b0000ull;
    R(2) = LD64((R(6)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(1)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(2)+R(0)*8));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4ea0; }
    goto L_14b4d60;
L_14b4d60:
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(7));
    goto L_14b4d63;
L_14b4d63:
    R(3) = 0x4b0000ull;
    goto L_14b4d70;
L_14b4d70:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(1)*4+0x1a5bfe0ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(0);
    R(0) = LD64((R(6)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(6)), R(2));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b4e24; }
    goto L_14b4da9;
L_14b4da9:
    R(1) = 0x1f0b778ull;
    R(4) -= 8; STS64(R(4), 0x14b4db5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x6dcull)));
    R(1) = 0x1f0b7b8ull;
    R(8) = (uint32_t)(LD32((R(12)+R(0)*4)));
    R(2) = (uint32_t)(LD32((R(14)+R(0)*4)));
    R(4) -= 8; STS64(R(4), 0x14b4dd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = 0x1f0bb70ull;
    ST64((R(5)+0xffffffffffffff8full), R(13));
    R(1) = (R(5)+0xffffffffffffff87ull);
    ST64((R(5)+0xffffffffffffff87ull), R(0));
    ST64((R(5)+0xffffffffffffff97ull), R(13));
    ST64((R(5)+0xffffffffffffff9full), R(13));
    ST8((R(5)+0xffffffffffffffcfull), 0x1ull);
    ST64((R(5)+0xffffffffffffffd7ull), R(7));
    ST32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffffe7ull), R(13));
    ST64((R(5)+0xffffffffffffffefull), R(13));
    ST64((R(5)+0xffffffffffffffa7ull), R(13));
    ST32((R(5)+0xffffffffffffffafull), 0x7ba4ull);
    ST32((R(5)+0xffffffffffffffb3ull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffffb7ull), 0x1ull);
    ST32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffffc7ull), R(7));
    R(4) -= 8; STS64(R(4), 0x14b4e24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b4e24;
L_14b4e24:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(9) = LD64((R(6)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(9)+R(0)*8+0x18ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4e4c; }
    goto L_14b4e3a;
L_14b4e3a:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_14b4e4c;
L_14b4e4c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(2) = R(14);
    R(8) = LD64((R(15)+0x100ull));
    R(1) = R(12);
    x7_ = x6_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x1a5c190ull)));
    R(9) = LD64((R(9)+R(0)*8+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14b4e72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x6_ = x0_;
    x_MULSD(&x6_, x9_);
    rt_ucomi(&F, x6_.g[0], (x8_).g[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x14b4e86ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_14b4d70; }
    goto L_14b4e8c;
L_14b4e8c:
    R(3) = (uint32_t)(LD32((R(5)+0x67ull)));
    goto L_14b4e8f;
L_14b4e8f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4fb1; }
    goto L_14b4e97;
L_14b4e97:
    R(3) = 0x4b0000ull;
    goto L_14b4ea0;
L_14b4ea0:
    R(0) = LD64((R(6)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(6)), R(2));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b4f3e; }
    goto L_14b4ec3;
L_14b4ec3:
    R(1) = 0x1f0b778ull;
    R(4) -= 8; STS64(R(4), 0x14b4ecfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x6dcull)));
    R(1) = 0x1f0b7b8ull;
    R(8) = (uint32_t)(LD32((R(12)+R(0)*4)));
    R(2) = (uint32_t)(LD32((R(14)+R(0)*4)));
    R(4) -= 8; STS64(R(4), 0x14b4eeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = 0x1f0bb70ull;
    ST64((R(5)+0xffffffffffffff8full), R(13));
    R(1) = (R(5)+0xffffffffffffff87ull);
    ST64((R(5)+0xffffffffffffff87ull), R(0));
    ST64((R(5)+0xffffffffffffff97ull), R(13));
    ST64((R(5)+0xffffffffffffff9full), R(13));
    ST8((R(5)+0xffffffffffffffcfull), 0x1ull);
    ST64((R(5)+0xffffffffffffffd7ull), R(7));
    ST32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffffe7ull), R(13));
    ST64((R(5)+0xffffffffffffffefull), R(13));
    ST64((R(5)+0xffffffffffffffa7ull), R(13));
    ST32((R(5)+0xffffffffffffffafull), 0x7ba4ull);
    ST32((R(5)+0xffffffffffffffb3ull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffffb7ull), 0x1ull);
    ST32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffffc7ull), R(7));
    R(4) -= 8; STS64(R(4), 0x14b4f3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b4f3e;
L_14b4f3e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(9) = LD64((R(6)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x1a5c1a8ull)));
    { uint64_t a_ = LD64((R(9)+R(0)*8+0x18ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b4f66; }
    goto L_14b4f54;
L_14b4f54:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_14b4f66;
L_14b4f66:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(2) = R(12);
    R(1) = R(14);
    x6_ = x7_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x1a5bfe0ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(15)+0x100ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x1a5c1a8ull)));
    R(9) = LD64((R(9)+R(0)*8+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14b4f97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x7_ = x0_;
    x_MULSD(&x7_, x9_);
    rt_ucomi(&F, x7_.g[0], (x8_).g[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x14b4fabull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_14b4ea0; }
    goto L_14b4fb1;
L_14b4fb1:
    rt_ucomi(&F, x6_.g[0], (x8_).g[0]);
    if (CC_P(&F)) { goto L_14b4fc1; }
    goto L_14b4fb8;
L_14b4fb8:
    if (CC_NE(&F)) { goto L_14b4fc1; }
    goto L_14b4fba;
L_14b4fba:
    R(0) = (uint32_t)(0x2ull);
    goto L_14b4fd3;
L_14b4fc1:
    rt_ucomi(&F, x7_.g[0], (x8_).g[0]);
    if (CC_P(&F)) { goto L_14b4fd1; }
    goto L_14b4fc8;
L_14b4fc8:
    if (CC_NE(&F)) { goto L_14b4fd1; }
    goto L_14b4fca;
L_14b4fca:
    R(0) = (uint32_t)(0x3ull);
    goto L_14b4fd3;
L_14b4fd1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14b4fd3;
L_14b4fd3:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_14b5010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14b5010:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(6) = R(2);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(14) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(9) = LD64((R(0)+R(8)*8+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b51c5; }
    goto L_14b504a;
L_14b504a:
    R(2) = LD64((R(1)+0x28ull));
    R(8) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(13));
    R(4) -= 8; STS64(R(4), 0x14b5067ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14974c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(9) = 0x4b0000ull;
    R(1) = LD64((R(6)));
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    R(12) = LDS64((R(4)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(2)*4+0x1a5bff8ull)));
    R(8) = LD64((R(1)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(2)*4+0x1a5c1a8ull)));
    R(7) = LD64((R(1)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(13)*4+0x1a5bff8ull)));
    ST64((R(12)+R(0)*8+0x18ull), R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(13)*4+0x1a5c1a8ull)));
    ST64((R(12)+R(0)*8+0x18ull), R(7));
    R(0) = LD64((R(14)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5169; }
    goto L_14b50c1;
L_14b50c1:
    R(0) = LD64((R(14)));
    STS64((R(4)+0x30ull), R(15));
    R(15) = LD64((R(0)+0xb8ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5164; }
    goto L_14b50d9;
L_14b50d9:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xc0ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b5164; }
    goto L_14b50e7;
L_14b50e7:
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6dcull)));
    R(2) = R(15);
    STS64((R(4)+0x60ull), R(3));
    STS64((R(4)+0x68ull), R(5));
    R(5) = R(1);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)(LD32((R(8)+R(11)*4)));
    R(8) = (R(15)+0x8ull);
    goto L_14b5110;
L_14b5110:
    R(9) = (uint32_t)(CVTT32((double)(XLD((R(2)), 8)).g[0]));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(8)), 8)).g[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5125; }
    goto L_14b511f;
L_14b511f:
    { uint64_t a_ = LD32((R(7)+R(11)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5144; }
    goto L_14b5125;
L_14b5125:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b512f; }
    goto L_14b5129;
L_14b5129:
    { uint64_t a_ = LD32((R(7)+R(11)*4)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5144; }
    goto L_14b512f;
L_14b512f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b5140ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b5110; }
    goto L_14b5142;
L_14b5142:
    goto L_14b515a;
L_14b5144:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x6f8ull)));
    R(0) = (uint32_t)((R(10)+R(10)*2));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = LD64((R(15)+R(0)*8+0x10ull));
    ST64((R(12)+R(1)*8), R(0));
    goto L_14b515a;
L_14b515a:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    goto L_14b5164;
L_14b5164:
    R(15) = LDS64((R(4)+0x30ull));
    goto L_14b5169;
L_14b5169:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = R(13), b_ = R(12), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = LD64((R(6)));
    R(7) = LDS64((R(4)+0x70ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(0)+R(1)*8+0x40ull), R(13));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(6))), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(12)), R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(0) = LD64((R(6)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(0)+R(1)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(14)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b51bb; }
    goto L_14b51a8;
L_14b51a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(2)+R(0)*8+0x40ull), R(13));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(12)), R(0));
    goto L_14b51bb;
L_14b51bb:
    R(12) = LDS64((R(4)+0x40ull));
    R(13) = LDS64((R(4)+0x38ull));
    goto L_14b51c5;
L_14b51c5:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14b51d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_14b51d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x14b51f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_14b4be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(14) = 0x4b0000ull;
    R(10) = LD64((R(3)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(2)*4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(14)+0x1a5c1a8ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(14)+0x1a5c190ull)));
    R(8) = LD64((R(10)+R(2)*8+0x18ull));
    { uint64_t a_ = LD64((R(10)+R(1)*8+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b52bf; }
    goto L_14b522c;
L_14b522c:
    goto L_14b5230;
L_14b5230:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b52c4; }
    goto L_14b5239;
L_14b5239:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b525b; }
    goto L_14b523f;
L_14b523f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(2) = R(3);
    R(1) = R(7);
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4+0x1a5bfe0ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14b5259ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_14b5010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_14b527f;
L_14b525b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b52fe; }
    goto L_14b5265;
L_14b5265:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5270ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_14b5010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4+0x1a5bfe0ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_14b527f;
L_14b527f:
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b528dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_14b4be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LD64((R(3)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(14)+0x1a5c190ull)));
    R(8) = LD64((R(2)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(14)+0x1a5c1a8ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x14b52b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_14b5230; }
    goto L_14b52bf;
L_14b52bf:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b52db; }
    goto L_14b52c4;
L_14b52c4:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint32_t)(LD32((R(14)+R(1)*4+0x1a5bfe0ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_14b52db;
L_14b52db:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b52e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_14b5010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14b52e8;
L_14b52e8:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
L_14b52fe:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x14b5300ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_14b52e8;
}

void F_14b5310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_14b5310:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(13) = 0x4b0000ull;
    R(9) = LD64((R(2)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(7) = R(8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(6) = R(2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(10)*4+0x1a5bff8ull)));
    R(3) = R(1);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLDS(0x1f6fff0ull, 8);
    R(12) = LD64((R(9)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(10)*4+0x1a5c1a8ull)));
    XSTS((R(4)+0x30ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    R(5) = LD64((R(9)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(10)*4+0x1a5c190ull)));
    R(15) = LD64((R(9)+R(0)*8+0x18ull));
    goto L_14b5391;
L_14b5391:
    R(0) = LD64((R(6)));
    R(9) = R(12);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(8) = LD64((R(3)+0x100ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(0)+R(1)*8));
    R(1) = R(15);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(2));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(0)*4+0x1a5c190ull)));
    R(14) = LD64((R(2)+R(0)*8+0x18ull));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b53d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(3)+0x100ull));
    R(9) = R(5);
    R(2) = R(14);
    R(1) = R(15);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x14b53edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = x0_;
    x_MULSD(&x1_, x6_);
    rt_ucomi(&F, x8_.g[0], (x1_).g[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5467; }
    goto L_14b5400;
L_14b5400:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    R(0) = LDS64((R(4)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(2)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(0)+R(1)*8+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5425; }
    goto L_14b5419;
L_14b5419:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(2)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_14b5425;
L_14b5425:
    x_ANDPS(&x6_, x7_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_14b543e; }
    goto L_14b5434;
L_14b5434:
    R(0) = (uint32_t)(LD32((R(13)+R(0)*4+0x1a5bfe0ull)));
    goto L_14b544e;
L_14b543e:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint32_t)(LD32((R(13)+R(1)*4+0x1a5bfe0ull)));
    goto L_14b544e;
L_14b544e:
    R(8) = R(7);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b5462ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14b5310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x14b5462ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_14b5391;
L_14b5467:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b5475ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14a3900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(14);
    R(8) = R(15);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b5483ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_14953b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_14b54b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7];
L_14b54b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(12) = 0x4b0000ull;
    XSTS((R(4)+0x20ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    R(15) = R(9);
    R(6) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    goto L_14b54f0;
L_14b54f0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(0)*4+0x1a5bff8ull)));
    R(0) = LD64((R(3)));
    R(14) = LD64((R(0)+R(2)*8+0x18ull));
    goto L_14b5504;
L_14b5504:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(9) = R(6);
    R(1) = LD64((R(3)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(8)*4+0x1a5c1a8ull)));
    R(2) = LD64((R(1)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(8)*4+0x1a5c190ull)));
    R(8) = LD64((R(7)+0x100ull));
    R(5) = LD64((R(1)+R(0)*8+0x18ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b5537ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    x7_ = x0_;
    if (CC_P(&F)) { goto L_14b5546; }
    goto L_14b5540;
L_14b5540:
    if (CC_E(&F)) { goto L_14b55f9; }
    goto L_14b5546;
L_14b5546:
    R(8) = LD64((R(7)+0x100ull));
    R(9) = R(6);
    R(2) = R(5);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b555bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_14b5563; }
    goto L_14b5561;
L_14b5561:
    if (CC_E(&F)) { goto L_14b55e2; }
    goto L_14b5563;
L_14b5563:
    x_MULSD(&x0_, x7_);
    R(2) = R(3);
    R(1) = R(7);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    if (CC_A(&F)) { goto L_14b557d; }
    goto L_14b5573;
L_14b5573:
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b557bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_14b4be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14b557bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14b5504;
L_14b557d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(8) = R(15);
    R(0) = (uint32_t)(LD32((R(12)+R(0)*4+0x1a5bfe0ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14b5594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_14b5310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(0)*4+0x1a5c1a8ull)));
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD64((R(0)+R(1)*8+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14b55a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14b5504; }
    goto L_14b55ae;
L_14b55ae:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b55b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_14b5010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_14b55b9;
L_14b55b9:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; return;
L_14b55e2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint32_t)(LD32((R(12)+R(1)*4+0x1a5bfe0ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_14b55f9;
L_14b55f9:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_14b5010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_14b51d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14b5614ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14b54f0; }
    goto L_14b561a;
L_14b561a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14b561aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14b55b9;
}

void F_14b5620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14b5620:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(3) = R(2);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x34ull)));
    R(6) = R(1);
    ST64((R(2)+0x20ull), R(0));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(9) = (R(0)+0x8ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = R(9);
    rt_div_ip = 0x14b564full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x28ull), R(8));
    R(4) -= 8; STS64(R(4), 0x14b5667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1495cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(13) = 0x1f0bfe0ull;
    R(11) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b57f2; }
    goto L_14b567a;
L_14b567a:
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x60ull), R(15));
    goto L_14b5690;
L_14b5690:
    R(15) = LD64((R(11)));
    R(5) = (uint32_t)(0x3ull);
    goto L_14b56a0;
L_14b56a0:
    R(2) = LD64((R(6)+0x70ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = LD64((R(15)+R(0)*8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(9) = LD64((R(15)+R(0)*8+0x40ull));
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5746; }
    goto L_14b56d3;
L_14b56d3:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD8((R(7)+R(1)*4)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5746; }
    goto L_14b56e0;
L_14b56e0:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b56f9; }
    goto L_14b56e5;
L_14b56e5:
    { uint64_t a_ = LD32((R(7)+R(1)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+R(1)*4), r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b56f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST64((R(0)), R(7));
    goto L_14b577d;
L_14b56f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+R(1)*8+0x40ull), R(9));
    ST64((R(0)), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6d8ull)));
    R(0) = LD64((R(7)+0x18ull));
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6d8ull)));
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6d8ull)));
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(0)+R(1)*8+0x8ull), R(2));
    goto L_14b577d;
L_14b5746:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b577d; }
    goto L_14b574b;
L_14b574b:
    R(2) = LD64((R(6)+0x28ull));
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0x20ull), R(12));
    ST64((R(0)+0x28ull), R(12));
    R(1) = LD64((R(2)+0x18ull));
    ST64((R(0)), R(1));
    { uint64_t a_ = LD32((R(2)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x44ull), r_);
    }
    ST64((R(2)+0x18ull), R(0));
    R(1) = LD64((R(6)+0x70ull));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b577d; }
    goto L_14b5772;
L_14b5772:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(7)+R(0)*8+0x40ull), R(1));
    goto L_14b577d;
L_14b577d:
    R(10) = (uint32_t)(LD32((R(13)+R(14)*4)));
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b5786ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b56a0; }
    goto L_14b578c;
L_14b578c:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b57e3; }
    goto L_14b5796;
L_14b5796:
    { uint64_t a_ = LD32((R(3)+0x50ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b57c7; }
    goto L_14b579c;
L_14b579c:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(3)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b57b4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x28ull), R(8));
    goto L_14b57c7;
L_14b57c7:
    R(11) = LD64((R(3)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x3cull)));
    { uint64_t a_ = LD32((R(3)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x50ull), r_);
    }
    R(1) = (R(11)+R(0)*8);
    ST64((R(3)+0x28ull), R(1));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b57ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b5690; }
    goto L_14b57e3;
L_14b57e3:
    R(14) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_14b57f2;
L_14b57f2:
    R(7) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x34ull)));
    R(9) = LD64((R(6)+0x70ull));
    R(11) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(1) = (R(7)+0x8ull);
    ST64((R(3)+0x20ull), R(7));
    R(0) = R(1);
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(11));
    rt_div_ip = 0x14b5812ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x28ull), R(1));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5977; }
    goto L_14b582c;
L_14b582c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b584e; }
    goto L_14b5831;
L_14b5831:
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x14b5841ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x28ull), R(8));
    goto L_14b584e;
L_14b584e:
    R(2) = LD64((R(3)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x3cull)));
    R(1) = (R(2)+R(0)*8);
    ST64((R(3)+0x28ull), R(1));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5977; }
    goto L_14b586e;
L_14b586e:
    goto L_14b5870;
L_14b5870:
    R(2) = LD64((R(2)));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(2)+R(0)*8));
    R(8) = R(1);
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b589f; }
    goto L_14b588d;
L_14b588d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(8)+R(0)*8), R(9));
    ST64((R(9)), R(1));
    goto L_14b589f;
L_14b589f:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(11)*4)));
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = LD64((R(2)+R(0)*8));
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b58cf; }
    goto L_14b58bb;
L_14b58bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(1)+R(0)*8), R(9));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(9)), R(1));
    goto L_14b58cf;
L_14b58cf:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(10)*4)));
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(2)+R(0)*8));
    R(8) = R(1);
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b58fd; }
    goto L_14b58eb;
L_14b58eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(8)+R(0)*8), R(9));
    ST64((R(9)), R(1));
    goto L_14b58fd;
L_14b58fd:
    R(1) = LD64((R(6)+0x20ull));
    R(10) = (uint32_t)(LD32((R(13)+R(10)*4)));
    ST64((R(2)+0x18ull), R(12));
    ST64((R(2)+0x20ull), R(12));
    ST64((R(2)+0x28ull), R(12));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(2)), R(0));
    { uint64_t a_ = LD32((R(1)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x44ull), r_);
    }
    ST64((R(1)+0x18ull), R(2));
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5977; }
    goto L_14b592a;
L_14b592a:
    { uint64_t a_ = LD32((R(3)+0x50ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b595b; }
    goto L_14b5930;
L_14b5930:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(3)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b5948ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x28ull), R(8));
    goto L_14b595b;
L_14b595b:
    R(2) = LD64((R(3)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x3cull)));
    { uint64_t a_ = LD32((R(3)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x50ull), r_);
    }
    R(1) = (R(2)+R(0)*8);
    ST64((R(3)+0x28ull), R(1));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b5971ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b5870; }
    goto L_14b5977;
L_14b5977:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x34ull)));
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)+0x44ull), R(12));
    R(1) = (R(0)+0x8ull);
    ST64((R(3)+0x18ull), R(12));
    R(0) = R(1);
    rt_div_ip = 0x14b5993ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x10ull), R(8));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14b59c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_14b59c0:
    R(11) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x70ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0x8ull), R(3));
    R(7) = R(1);
    ST64((R(11)+0x10ull), R(5));
    R(15) = R(9);
    ST64((R(11)+0xffffffffffffffb8ull), R(0));
    R(3) = LD64((R(10)));
    ST64((R(11)+0x18ull), R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST64((R(11)+0xffffffffffffffe8ull), R(12));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(11)+0xffffffffffffffe0ull), R(13));
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(11)+0xffffffffffffffd8ull), R(14));
    R(14) = R(8);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14b5a17; }
    goto L_14b5a0f;
L_14b5a0f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14b5a17;
L_14b5a17:
    R(5) = R(3);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(11) = 0x4b0000ull;
    goto L_14b5a30;
L_14b5a30:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f4ull)));
    { uint64_t a_ = LD8((R(3)+R(2)*4)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5a67; }
    goto L_14b5a3d;
L_14b5a3d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(3)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5a67; }
    goto L_14b5a51;
L_14b5a51:
    { uint64_t a_ = LD32((R(3)+R(2)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+R(2)*4), r_);
    }
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x14b5a5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = 0x4b0000ull;
    ST64((R(0)), R(3));
    goto L_14b5a67;
L_14b5a67:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(6)*4+0x1a5bfe0ull)));
    R(10) = LD64((R(7)+0x70ull));
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(1);
    R(9) = LD64((R(3)+R(0)*8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5ae6; }
    goto L_14b5a90;
L_14b5a90:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(6)*4+0x1a5c1a8ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(8)*4+0x1a5bff8ull)));
    R(1) = LD64((R(3)+R(0)*8+0x18ull));
    { uint64_t a_ = LD64((R(9)+R(2)*8+0x18ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5abb; }
    goto L_14b5aac;
L_14b5aac:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(8)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_14b5abb;
L_14b5abb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(9);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(0)*4+0x1a5bfe0ull)));
    R(0) = R(1);
    R(6) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = LD64((R(9)+R(0)*8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b5ae4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b5a90; }
    goto L_14b5ae6;
L_14b5ae6:
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b5ae9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b5a30; }
    goto L_14b5aef;
L_14b5aef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b5af2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b5a30; }
    goto L_14b5af8;
L_14b5af8:
    R(12) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b5bf0; }
    goto L_14b5b06;
L_14b5b06:
    R(1) = (uint32_t)((R(13)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b5bf0; }
    goto L_14b5b19;
L_14b5b19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    R(0) = (uint32_t)(0xaaaaaaabull);
    R(3) = (R(14)+0x10ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x_XORPS(&x6_, x6_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(5) = (uint32_t)((R(2)+0x1ull));
    goto L_14b5b33;
L_14b5b33:
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 8);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)+0x688ull), 8)).g[0]);
    if (CC_B(&F)) { goto L_14b5bd9; }
    goto L_14b5b46;
L_14b5b46:
    x0_ = XLD((R(7)+0x680ull), 8);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_B(&F)) { goto L_14b5bd9; }
    goto L_14b5b58;
L_14b5b58:
    x1_ = XLD((R(3)+0xfffffffffffffff8ull), 8);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)+0x698ull), 8)).g[0]);
    if (CC_B(&F)) { goto L_14b5bd9; }
    goto L_14b5b67;
L_14b5b67:
    x0_ = XLD((R(7)+0x690ull), 8);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_B(&F)) { goto L_14b5bd9; }
    goto L_14b5b75;
L_14b5b75:
    x1_ = XLD((R(3)), 8);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)+0x6a8ull), 8)).g[0]);
    if (CC_B(&F)) { goto L_14b5bd9; }
    goto L_14b5b83;
L_14b5b83:
    x0_ = XLD((R(7)+0x6a0ull), 8);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_B(&F)) { goto L_14b5bd9; }
    goto L_14b5b91;
L_14b5b91:
    R(0) = LD64((R(7)+0x70ull));
    R(8) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(14);
    XSTS((R(4)+0x20ull), x6_, 8);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5bb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_149ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5bd9; }
    goto L_14b5bb8;
L_14b5bb8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f4ull)));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = LD8((R(6)+R(0)*4)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5bd9; }
    goto L_14b5bca;
L_14b5bca:
    { uint64_t a_ = LD32((R(6)+R(0)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+R(0)*4), r_);
    }
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x14b5bd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(0)), R(6));
    goto L_14b5bd9;
L_14b5bd9:
    { uint64_t a_ = R(14), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b5be5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b5b33; }
    goto L_14b5beb;
L_14b5beb:
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_14b5bf0;
L_14b5bf0:
    { uint64_t a_ = LD32((R(15)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x50ull));
    R(13) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x90ull));
    R(5) = LDS64((R(4)+0x88ull));
    R(3) = LDS64((R(4)+0x80ull));
    if (CC_LE(&F)) { goto L_14b5c24; }
    goto L_14b5c19;
L_14b5c19:
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5c24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_14b5620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_14b5c24;
L_14b5c24:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_14b5c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14b5c30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(4)+0xb0ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(3) = R(9);
    STS64((R(4)+0x28ull), R(15));
    R(7) = R(1);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x40ull), R(13));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x14b5c6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14b4610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5df7; }
    goto L_14b5c77;
L_14b5c77:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    STS64((R(4)+0x88ull), R(6));
    STS64((R(4)+0x90ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b5d46; }
    goto L_14b5c93;
L_14b5c93:
    R(6) = LDS64((R(4)+0xa0ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(6)+0xcull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b5d2b; }
    goto L_14b5ca7;
L_14b5ca7:
    STS64((R(4)+0x80ull), R(5));
    R(5) = LDS64((R(4)+0xc0ull));
    goto L_14b5cc0;
L_14b5cc0:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(8) = (R(4)+0x40ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(7);
    STS64((R(4)+0x40ull), R(13));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(13));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = LD64((R(2)+0x8ull));
    R(2) = LD64((R(2)));
    R(4) -= 8; STS64(R(4), 0x14b5ceaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1494e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(14);
    R(2) = (R(4)+0x40ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5cfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14b51d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5d1c; }
    goto L_14b5cfe;
L_14b5cfe:
    R(9) = R(5);
    R(2) = (R(4)+0x40ull);
    R(8) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5d11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14b54b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5d1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14a5070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_14b5d1c;
L_14b5d1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b5d21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b5cc0; }
    goto L_14b5d23;
L_14b5d23:
    R(5) = LDS64((R(4)+0x80ull));
    goto L_14b5d2b;
L_14b5d2b:
    R(9) = LDS64((R(4)+0xb8ull));
    R(8) = R(15);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5d41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14b59c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_14b5de7;
L_14b5d46:
    if (CC_NE(&F)) { goto L_14b5d94; }
    goto L_14b5d48;
L_14b5d48:
    R(0) = LD64((R(7)+0x70ull));
    R(14) = 0x4b0000ull;
    R(6) = (uint32_t)(0x3ull);
    R(1) = LD64((R(0)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x40ull), R(1));
    goto L_14b5d70;
L_14b5d70:
    R(2) = (R(4)+0x40ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b5d7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14b5010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)(LD32((R(14)+R(0)*4+0x1a5bfe0ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b5d90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b5d70; }
    goto L_14b5d92;
L_14b5d92:
    goto L_14b5de7;
L_14b5d94:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5de7; }
    goto L_14b5d99;
L_14b5d99:
    R(0) = LDS64((R(4)+0xa0ull));
    R(8) = (R(4)+0x40ull);
    R(2) = LD64((R(7)+0x28ull));
    R(1) = R(7);
    R(3) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x14b5db5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14974c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    R(14) = 0x4b0000ull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x48ull)));
    R(2) = LDS64((R(4)+0x40ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(8)*4+0x1a5bff8ull)));
    ST64((R(2)+R(1)*8+0x18ull), R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(8)*4+0x1a5c1a8ull)));
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(2)+R(1)*8+0x18ull), R(0));
    goto L_14b5de7;
L_14b5de7:
    R(6) = LDS64((R(4)+0x88ull));
    R(14) = LDS64((R(4)+0x90ull));
    goto L_14b5df7;
L_14b5df7:
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14b5e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14b5e10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x70ull));
    R(3) = R(2);
    R(6) = R(1);
    STS64((R(4)+0x78ull), R(12));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(7));
    R(8) = LD64((R(0)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x30ull), R(8));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x6f4ull)));
    R(1) = R(3);
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+R(0)*4), r_);
    }
    R(4) -= 8; STS64(R(4), 0x14b5e5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b5f65; }
    goto L_14b5e69;
L_14b5e69:
    STS64((R(4)+0x70ull), R(5));
    STS64((R(4)+0x80ull), R(13));
    R(13) = 0x1f0bfe0ull;
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x40ull), R(15));
    goto L_14b5e90;
L_14b5e90:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(5) = (uint32_t)(0x3ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(15) = LD64((R(1)));
    R(2) = (uint32_t)(LD32((R(1)+0x8ull)));
    goto L_14b5eb0;
L_14b5eb0:
    R(8) = LD64((R(6)+0x70ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = LD64((R(15)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(1));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5ef8; }
    goto L_14b5ed8;
L_14b5ed8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD8((R(1)+R(0)*4)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b5f32; }
    goto L_14b5ee5;
L_14b5ee5:
    { uint64_t a_ = LD32((R(1)+R(0)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(0)*4), r_);
    }
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b5ef6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_14b5f32;
L_14b5ef8:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(15)+R(0)*8);
    R(0) = LD64((R(15)+R(0)*8+0x40ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b5f32; }
    goto L_14b5f10;
L_14b5f10:
    ST64((R(1)+0x40ull), R(8));
    R(2) = LD64((R(6)+0x28ull));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(7));
    ST64((R(0)+0x28ull), R(7));
    R(1) = LD64((R(2)+0x18ull));
    ST64((R(0)), R(1));
    { uint64_t a_ = LD32((R(2)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x44ull), r_);
    }
    ST64((R(2)+0x18ull), R(0));
    goto L_14b5f32;
L_14b5f32:
    R(2) = (uint32_t)(LD32((R(13)+R(14)*4)));
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b5f3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b5eb0; }
    goto L_14b5f41;
L_14b5f41:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(3)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b5f48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b5e90; }
    goto L_14b5f4e;
L_14b5f4e:
    R(15) = LDS64((R(4)+0x40ull));
    R(14) = LDS64((R(4)+0x48ull));
    R(13) = LDS64((R(4)+0x80ull));
    R(5) = LDS64((R(4)+0x70ull));
    goto L_14b5f65;
L_14b5f65:
    R(12) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b5f92; }
    goto L_14b5f6f;
L_14b5f6f:
    goto L_14b5f70;
L_14b5f70:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    R(2) = LD64((R(1)+R(0)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    { uint64_t a_ = LD32((R(2)+R(0)*4)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+R(0)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14b5f90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14b5f70; }
    goto L_14b5f92;
L_14b5f92:
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14b5fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6];
L_14b5fa0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    R(8) = (R(4)+0x48ull);
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    R(2) = (R(4)+0x40ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    R(7) = R(1);
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(13));
    ST64((R(0)+0xffffffffffffff98ull), R(13));
    ST32((R(0)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x40ull), R(13));
    R(4) -= 8; STS64(R(4), 0x14b5febull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_1496220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    R(2) = (uint32_t)((R(13)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((R(13)+0xcull));
    R(8) = (uint32_t)((R(13)+0x10ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x14b6019ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6035; }
    goto L_14b601e;
L_14b601e:
    R(2) = (uint32_t)((R(13)+0x10ull));
    R(9) = (uint32_t)(0x100ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b6030ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_148bcd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(14) = R(0);
    goto L_14b6038;
L_14b6035:
    R(14) = R(13);
    goto L_14b6038;
L_14b6038:
    R(9) = LD64((R(7)+0x28ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xc8ull), R(3));
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x14b6058ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    R(2) = LD64((R(7)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x14b6076ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_1497260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(5) = LDS64((R(4)+0x40ull));
    R(12) = R(0);
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6448; }
    goto L_14b608c;
L_14b608c:
    STS64((R(4)+0x98ull), R(15));
    R(15) = (uint32_t)(0x4ull);
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x80ull), x6_, 16);
    goto L_14b60b0;
L_14b60b0:
    R(2) = LD64((R(12)+0x18ull));
    R(0) = LD64((R(7)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6dcull)));
    R(8) = LD64((R(12)+0x20ull));
    STS64((R(4)+0x60ull), R(2));
    STS64((R(4)+0xf8ull), R(8));
    R(2) = (uint32_t)(LD32((R(2)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x68ull), R(6));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(6)*4)));
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+R(0)*4+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b62b6; }
    goto L_14b60f7;
L_14b60f7:
    R(1) = LDS64((R(4)+0x48ull));
    R(12) = LDS64((R(4)+0x60ull));
    R(7) = (R(1)+R(3)*8);
    STS64((R(4)+0x50ull), R(7));
    goto L_14b6110;
L_14b6110:
    R(0) = LD64((R(7)));
    STS64((R(4)+0x70ull), R(0));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6285; }
    goto L_14b6126;
L_14b6126:
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6285; }
    goto L_14b6133;
L_14b6133:
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6148; }
    goto L_14b6138;
L_14b6138:
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6148; }
    goto L_14b613e;
L_14b613e:
    { uint64_t a_ = LD64((R(0)+0x28ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b6285; }
    goto L_14b6148;
L_14b6148:
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b615d; }
    goto L_14b614d;
L_14b614d:
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b615d; }
    goto L_14b6153;
L_14b6153:
    { uint64_t a_ = LD64((R(0)+0x28ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b6285; }
    goto L_14b615d;
L_14b615d:
    R(9) = R(8);
    R(2) = (R(4)+0x70ull);
    R(8) = R(12);
    R(4) -= 8; STS64(R(4), 0x14b616dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_14953b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b6188; }
    goto L_14b6176;
L_14b6176:
    R(2) = (R(4)+0x70ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b6183ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b627d;
L_14b6188:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b626c; }
    goto L_14b6195;
L_14b6195:
    R(10) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x78ull)));
    goto L_14b61a0;
L_14b61a0:
    R(9) = LD64((R(14)));
    R(2) = 0x1f0c190ull;
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(13) = (uint32_t)((R(15)+0x1ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(14)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(9)+0x8ull)));
    R(5) = LD64((R(1)+R(9)));
    R(7) = R(8);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*4)));
    R(6) = LD64((R(1)+R(9)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(9)+0x8ull)));
    R(1) = LDS64((R(4)+0x70ull));
    R(1) = LD64((R(1)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4)));
    R(2) = R(12);
    R(8) = LDS64((R(4)+0xf8ull));
    STS64((R(4)+0x20ull), R(1));
    R(9) = LD64((R(5)+R(0)*8+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14b6205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_149a470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = LDS64((R(4)+0xf8ull));
    R(2) = 0x1f0c190ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(3)*4)));
    x6_ = x0_;
    R(1) = LD64((R(6)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(7)*4)));
    R(2) = R(12);
    STS64((R(4)+0x20ull), R(1));
    R(9) = LD64((R(5)+R(0)*8+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14b6236ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_149a470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_A(&F)) { goto L_14b6253; }
    goto L_14b623c;
L_14b623c:
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(10) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x14b624dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_14b61a0; }
    goto L_14b6253;
L_14b6253:
    R(3) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_14b626c;
L_14b626c:
    R(2) = (uint32_t)((R(15)+0x1ull));
    R(1) = R(14);
    R(8) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x14b627dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_14958e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b627d;
L_14b627d:
    R(8) = LDS64((R(4)+0xf8ull));
    goto L_14b6285;
L_14b6285:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x50ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+R(6)*4+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x14b629bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_14b6110; }
    goto L_14b62a1;
L_14b62a1:
    R(12) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0xe0ull));
    R(15) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    goto L_14b62b6;
L_14b62b6:
    { uint64_t a_ = LD32((R(14)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_LE(&F)) { goto L_14b632b; }
    goto L_14b62c0;
L_14b62c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(14)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    R(10) = LD64((R(1)));
    R(8) = R(11);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(10)+R(8)*8+0x40ull));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6313; }
    goto L_14b62e9;
L_14b62e9:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6313; }
    goto L_14b62ee;
L_14b62ee:
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6313; }
    goto L_14b62f5;
L_14b62f5:
    R(1) = LD64((R(7)+0x28ull));
    ST64((R(2)+0x18ull), R(13));
    ST64((R(2)+0x20ull), R(13));
    ST64((R(2)+0x28ull), R(13));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(2)), R(0));
    { uint64_t a_ = LD32((R(1)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x44ull), r_);
    }
    ST64((R(1)+0x18ull), R(2));
    goto L_14b6313;
L_14b6313:
    ST64((R(10)+R(8)*8+0x40ull), R(12));
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(12)), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6329ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_14b62c0; }
    goto L_14b632b;
L_14b632b:
    { uint64_t a_ = LD32((R(14)+0xcull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(14)));
    R(10) = LD64((R(0)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    STS64((R(4)+0x70ull), R(10));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(11));
    if (CC_LE(&F)) { goto L_14b6398; }
    goto L_14b6346;
L_14b6346:
    R(8) = (uint32_t)(0x1ull);
    goto L_14b6350;
L_14b6350:
    R(2) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b6366; }
    goto L_14b6359;
L_14b6359:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14b6366;
L_14b6366:
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = LD64((R(2)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x70ull), R(2));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(9));
    ST64((R(10)+R(0)*8), R(1));
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6394ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_14b6350; }
    goto L_14b6396;
L_14b6396:
    goto L_14b63a6;
L_14b6398:
    R(0) = LD64((R(7)+0x70ull));
    R(1) = R(11);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(10)+R(1)*8), R(0));
    goto L_14b63a6;
L_14b63a6:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f4ull)));
    R(0) = (uint32_t)(LD32((R(12)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(12)+R(1)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(13));
    R(9) = LD64((R(7)+0x28ull));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(15));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b63d3;
L_14b63d3:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6438; }
    goto L_14b63d9;
L_14b63d9:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b640d; }
    goto L_14b63e0;
L_14b63e0:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b63f8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b640d;
L_14b640d:
    R(12) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    STS64((R(4)+0x58ull), R(12));
    R(1) = (R(12)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6438; }
    goto L_14b642b;
L_14b642b:
    { uint64_t a_ = LD64((R(12)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6431ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_14b63d3; }
    goto L_14b6433;
L_14b6433:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6433ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6];  } goto L_14b60b0;
L_14b6438:
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(15) = LDS64((R(4)+0x98ull));
    goto L_14b6448;
L_14b6448:
    R(7) = LD64(0x21cbb60ull);
    R(12) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6535; }
    goto L_14b6460;
L_14b6460:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_E(&F)) { goto L_14b6501; }
    goto L_14b6470;
L_14b6470:
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x14b647aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(5);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x14b648aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b652e; }
    goto L_14b6492;
L_14b6492:
    R(8) = (uint32_t)(0xcull);
    R(2) = (R(4)+0xe0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b64a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b64fe; }
    goto L_14b64b0;
L_14b64b0:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0xe8ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x14b64c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0xe8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b64ea; }
    goto L_14b64d6;
L_14b64d6:
    R(8) = (uint32_t)(LD32((R(7)+0x3364ull)));
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b64e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b652e;
L_14b64ea:
    R(8) = (uint32_t)(LD32((R(7)+0x3368ull)));
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b64fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b652e;
L_14b64fe:
    R(1) = R(7);
    goto L_14b6501;
L_14b6501:
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x14b6509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b651d; }
    goto L_14b650e;
L_14b650e:
    R(8) = LD64((R(0)));
    R(2) = R(5);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x14b651bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14b652e;
L_14b651d:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b652e; }
    goto L_14b6526;
L_14b6526:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14b652eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b652e;
L_14b652e:
    R(7) = LD64(0x21cbb60ull);
    goto L_14b6535;
L_14b6535:
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6619; }
    goto L_14b654b;
L_14b654b:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_E(&F)) { goto L_14b65ec; }
    goto L_14b655b;
L_14b655b:
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x14b6565ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x14b6575ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b6619; }
    goto L_14b657d;
L_14b657d:
    R(8) = (uint32_t)(0xcull);
    R(2) = (R(4)+0xe8ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b6593ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b65e9; }
    goto L_14b659b;
L_14b659b:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0xe8ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x14b65b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0xe8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b65d5; }
    goto L_14b65c1;
L_14b65c1:
    R(8) = (uint32_t)(LD32((R(7)+0x3364ull)));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b65d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b6619;
L_14b65d5:
    R(8) = (uint32_t)(LD32((R(7)+0x3368ull)));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b65e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b6619;
L_14b65e9:
    R(1) = R(7);
    goto L_14b65ec;
L_14b65ec:
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b65f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6608; }
    goto L_14b65f9;
L_14b65f9:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x14b6606ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14b6619;
L_14b6608:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6619; }
    goto L_14b6611;
L_14b6611:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b6619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b6619;
L_14b6619:
    R(13) = LDS64((R(4)+0xa0ull));
    R(7) = LDS64((R(4)+0xb0ull));
    R(6) = LDS64((R(4)+0xb8ull));
    R(3) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6653; }
    goto L_14b663e;
L_14b663e:
    R(1) = LD64((R(14)));
    R(4) -= 8; STS64(R(4), 0x14b6646ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b6653ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b6653;
L_14b6653:
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; return;
}

void F_14b6660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_14b6660:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(9) = (uint32_t)(0x4ull);
    R(6) = R(1);
    STS64((R(4)+0x80ull), R(5));
    R(13) = R(2);
    R(1) = 0xffffffffffffffffull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x44ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    if (CC_O(&F)) {
    R(0) = R(1);
    }
    R(1) = 0x1e293d0ull;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(9);
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    R(2) = R(0);
    STS64((R(4)+0x28ull), R(1));
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(5)+0xcull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((R(5)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x14b66d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(6)+0x30ull));
    R(14) = R(0);
    STS64((R(4)+0xc8ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b6717; }
    goto L_14b66f0;
L_14b66f0:
    R(2) = R(0);
    goto L_14b6700;
L_14b6700:
    ST32((R(2)), (uint64_t)(uint32_t)R(5));
    R(2) = (R(2)+0x4ull);
    R(0) = LD64((R(6)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6715ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b6700; }
    goto L_14b6717;
L_14b6717:
    R(9) = LD64((R(6)+0x28ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x14b672full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    R(9) = LD64((R(6)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b6750;
L_14b6750:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b683d; }
    goto L_14b675a;
L_14b675a:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b678d; }
    goto L_14b6760;
L_14b6760:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b6778ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b678d;
L_14b678d:
    R(8) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(1) = (R(8)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b683d; }
    goto L_14b67aa;
L_14b67aa:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b67aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b6750; }
    goto L_14b67b0;
L_14b67b0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(0) = LD64((R(8)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = LD32((R(14)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+R(2)*4), r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(0) = LD64((R(8)+0x20ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = LD32((R(14)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+R(2)*4), r_);
    }
    R(9) = LD64((R(6)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b67e0;
L_14b67e0:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b683d; }
    goto L_14b67e6;
L_14b67e6:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b6819; }
    goto L_14b67ec;
L_14b67ec:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b6804ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b6819;
L_14b6819:
    R(8) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(1) = (R(8)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b683d; }
    goto L_14b6832;
L_14b6832:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6836ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b67e0; }
    goto L_14b6838;
L_14b6838:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6838ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b67b0;
L_14b683d:
    R(9) = LD64((R(6)+0x28ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x88ull), R(3));
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x14b685dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    R(9) = LD64((R(6)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b6880;
L_14b6880:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6be6; }
    goto L_14b688a;
L_14b688a:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b68bd; }
    goto L_14b6890;
L_14b6890:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b68a8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b68bd;
L_14b68bd:
    R(3) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(1) = (R(3)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6be6; }
    goto L_14b68da;
L_14b68da:
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b68deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b6880; }
    goto L_14b68e0;
L_14b68e0:
    STS64((R(4)+0x78ull), R(7));
    R(11) = 0x4b0000ull;
    STS64((R(4)+0x70ull), R(12));
    STS64((R(4)+0x68ull), R(15));
    XSTS((R(4)+0x50ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    goto L_14b6900;
L_14b6900:
    R(7) = LD64((R(3)));
    R(1) = LD64((R(6)+0x70ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(12) = LD64((R(3)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(5) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6b6b; }
    goto L_14b6923;
L_14b6923:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(14) = LD64((R(7)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6b63; }
    goto L_14b6947;
L_14b6947:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6b63; }
    goto L_14b6950;
L_14b6950:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x40ull), R(9));
    R(1) = LD64((R(14)+R(0)*8));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b6b63; }
    goto L_14b696c;
L_14b696c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6f4ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(13) = (uint32_t)(LD32((R(7)+R(0)*4)));
    R(2) = (uint32_t)(LD32((R(14)+R(0)*4)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = LD32((R(6)+0x704ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) { goto L_14b69a5; }
    goto L_14b6994;
L_14b6994:
    { uint64_t a_ = LD32((R(7)+R(0)*4+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b69a3; }
    goto L_14b699b;
L_14b699b:
    { uint64_t a_ = LD32((R(14)+R(0)*4+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14b69a5; }
    goto L_14b69a3;
L_14b69a3:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14b69a5;
L_14b69a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6b5b; }
    goto L_14b69ae;
L_14b69ae:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b6b5b; }
    goto L_14b69b6;
L_14b69b6:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(9)*4+0x1a5c190ull)));
    R(2) = R(5);
    R(1) = R(12);
    R(9) = LD64((R(14)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(15)*4+0x1a5c190ull)));
    R(8) = LD64((R(7)+R(0)*8+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14b69dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_14b69e3; }
    goto L_14b69e1;
L_14b69e1:
    if (CC_E(&F)) { goto L_14b6a39; }
    goto L_14b69e3;
L_14b69e3:
    R(0) = LD64((R(6)+0x8ull));
    R(8) = 0x4b0000ull;
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(15)*4+0x1a5c190ull)));
    R(2) = R(12);
    R(1) = LDS64((R(4)+0x40ull));
    x1_ = XLD((R(0)+0xf0ull), 8);
    R(9) = LD64((R(7)+R(9)*8+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(1)*4+0x1a5c190ull)));
    R(8) = R(5);
    XSTS((R(4)+0x30ull), x1_, 8);
    XSTS((R(4)+0x28ull), x0_, 8);
    R(0) = LD64((R(14)+R(1)*8+0x18ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14b6a31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; F_14995e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6b54; }
    goto L_14b6a39;
L_14b6a39:
    R(0) = LD64((R(6)));
    R(2) = LD64((R(0)+0x78ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6a5e; }
    goto L_14b6a45;
L_14b6a45:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xb0ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4+0xfffffffffffffffcull)));
    { uint64_t a_ = LD32((R(2)+R(1)*4+0xfffffffffffffffcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b6b54; }
    goto L_14b6a5e;
L_14b6a5e:
    R(0) = LD64((R(6)+0x70ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(7)+R(1)*8+0x40ull), R(0));
    R(0) = LD64((R(6)+0x70ull));
    R(1) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(14)+R(1)*8+0x40ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(6)+0x28ull));
    R(14) = LDS64((R(4)+0xc8ull));
    ST64((R(3)+0x18ull), R(0));
    ST64((R(3)+0x20ull), R(0));
    ST64((R(3)+0x28ull), R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(3)), R(0));
    { uint64_t a_ = LD32((R(1)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x44ull), r_);
    }
    ST64((R(1)+0x18ull), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(0)*4)));
    { uint64_t a_ = LD32((R(14)+R(1)*4)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(14)+R(1)*4), r_);
    }
    if (CC_NE(&F)) { goto L_14b6ad1; }
    goto L_14b6aba;
L_14b6aba:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(0) = (uint32_t)(LD32((R(12)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(12)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b6ad1;
L_14b6ad1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(0)*4)));
    { uint64_t a_ = LD32((R(14)+R(1)*4)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(14)+R(1)*4), r_);
    }
    if (CC_NE(&F)) { goto L_14b6af9; }
    goto L_14b6ae4;
L_14b6ae4:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(0) = (uint32_t)(LD32((R(5)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b6af9;
L_14b6af9:
    R(13) = LDS64((R(4)+0xb8ull));
    R(1) = R(13);
    R(3) = LD64((R(13)+0x60ull));
    R(4) -= 8; STS64(R(4), 0x14b6b0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(13)+0x60ull), R(0));
    R(11) = 0x4b0000ull;
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(5));
    R(0) = LD64((R(13)+0x60ull));
    ST64((R(3)), R(0));
    { uint64_t a_ = LD32((R(13)+0x6cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x6cull), r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(15)*4+0x1a5bff8ull)));
    ST64((R(3)+0x18ull), R(7));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(7)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(15)*4+0x1a5c1a8ull)));
    ST64((R(3)+0x48ull), R(1));
    R(1) = LD64((R(7)+R(0)*8+0x18ull));
    ST64((R(3)+0x50ull), R(1));
    goto L_14b6b6b;
L_14b6b54:
    R(11) = 0x4b0000ull;
    goto L_14b6b5b;
L_14b6b5b:
    R(13) = LDS64((R(4)+0xb8ull));
    goto L_14b6b63;
L_14b6b63:
    R(14) = LDS64((R(4)+0xc8ull));
    goto L_14b6b6b;
L_14b6b6b:
    R(9) = LD64((R(6)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b6b73;
L_14b6b73:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6bd2; }
    goto L_14b6b79;
L_14b6b79:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b6bad; }
    goto L_14b6b80;
L_14b6b80:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b6b98ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b6bad;
L_14b6bad:
    R(3) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(1) = (R(3)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6bd2; }
    goto L_14b6bc6;
L_14b6bc6:
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6bcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b6b73; }
    goto L_14b6bcd;
L_14b6bcd:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6bcdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_14b6900;
L_14b6bd2:
    R(15) = LDS64((R(4)+0x68ull));
    R(12) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_14b6be6;
L_14b6be6:
    { uint64_t a_ = LD32((R(13)+0x6cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x88ull));
    if (CC_E(&F)) { goto L_14b6c08; }
    goto L_14b6bfd;
L_14b6bfd:
    R(2) = R(13);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b6c08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; F_14a5070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_14b6c08;
L_14b6c08:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b6c1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_14b6c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x2_ = c->x[2], x6_ = c->x[6];
L_14b6c30:
    R(0) = R(4);
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffe8ull), R(3));
    R(2) = (R(0)+0x18ull);
    ST64((R(0)+0xffffffffffffffe0ull), R(5));
    R(15) = R(1);
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    ST64((R(0)+0xffffffffffffffc8ull), R(12));
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    ST64((R(0)+0x18ull), R(5));
    R(4) -= 8; STS64(R(4), 0x14b6c68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1495d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(0) = LD64((R(15)));
    R(6) = 0x1e293d0ull;
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(5)+0xcull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    R(7) = 0xffffffffffffffffull;
    R(12) = (uint32_t)(0x4ull);
    STS64((R(4)+0x28ull), R(6));
    R(2) = (uint32_t)(LD32((R(0)+0x80ull)));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = (uint32_t)((R(5)+0x10ull));
    if (CC_O(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b6cc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(15)+0xf8ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b6d03; }
    goto L_14b6cda;
L_14b6cda:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_14b6ce0;
L_14b6ce0:
    R(0) = LD64((R(15)+0xf8ull));
    R(2) = (R(2)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST64((R(2)+R(0)+0xfffffffffffffff8ull), R(5));
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6d01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b6ce0; }
    goto L_14b6d03;
L_14b6d03:
    R(1) = LD64(0x21cbb60ull);
    R(3) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x58ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    R(4) -= 8; STS64(R(4), 0x14b6d30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0x80ull), R(0));
    R(13) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6d5b; }
    goto L_14b6d40;
L_14b6d40:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)(0x400ull);
    R(1) = R(0);
    R(2) = (uint32_t)((R(9)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x14b6d59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1495a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b6d66;
L_14b6d5b:
    R(13) = R(5);
    STS64((R(4)+0x80ull), R(5));
    goto L_14b6d66;
L_14b6d66:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x70ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((R(2)+0xffffffffffffff9cull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffa0ull));
    R(4) -= 8; STS64(R(4), 0x14b6d8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6da3; }
    goto L_14b6d91;
L_14b6d91:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b6d99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_148bd90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0x118ull), R(0));
    goto L_14b6dab;
L_14b6da3:
    STS64((R(4)+0x118ull), R(5));
    goto L_14b6dab;
L_14b6dab:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b6dd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6dee; }
    goto L_14b6dd6;
L_14b6dd6:
    R(2) = (uint32_t)(0x8ull);
    R(9) = (uint32_t)(0x100ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b6de9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_148bcd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(14) = R(0);
    goto L_14b6df1;
L_14b6dee:
    R(14) = R(5);
    goto L_14b6df1;
L_14b6df1:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x58ull), R(14));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b6e1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6e3b; }
    goto L_14b6e21;
L_14b6e21:
    R(2) = (uint32_t)(0x10ull);
    R(9) = (uint32_t)(0x100ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b6e34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_148bcd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0x60ull), R(0));
    goto L_14b6e40;
L_14b6e3b:
    STS64((R(4)+0x60ull), R(5));
    goto L_14b6e40;
L_14b6e40:
    R(0) = LD64((R(15)+0x30ull));
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x44ull)));
    R(8) = (uint32_t)((R(9)+0x4ull));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(0) = R(12);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64(0x21cbb60ull);
    if (CC_O(&F)) {
    R(0) = R(7);
    }
    R(7) = R(12);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b6e85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(1) = LD64((R(15)+0x30ull));
    R(6) = R(0);
    STS64((R(4)+0x50ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b6eb7; }
    goto L_14b6e9d;
L_14b6e9d:
    R(2) = R(0);
    goto L_14b6ea0;
L_14b6ea0:
    ST32((R(2)), (uint64_t)(uint32_t)R(5));
    R(2) = (R(2)+0x4ull);
    R(0) = LD64((R(15)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b6eb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b6ea0; }
    goto L_14b6eb7;
L_14b6eb7:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b6eddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6f03; }
    goto L_14b6ee2;
L_14b6ee2:
    ST32((R(0)), 0x10ull);
    ST32((R(0)+0x8ull), 0xaull);
    ST32((R(0)+0x4ull), 0x400ull);
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x10ull), R(5));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(5));
    goto L_14b6f06;
L_14b6f03:
    R(0) = R(5);
    goto L_14b6f06;
L_14b6f06:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(3));
    ST64((R(15)+0xa8ull), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x14b6f33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6f5d; }
    goto L_14b6f3b;
L_14b6f3b:
    ST32((R(0)), 0x10ull);
    ST32((R(0)+0x8ull), 0xaull);
    ST32((R(0)+0x4ull), 0x400ull);
    ST64((R(0)+0x18ull), R(10));
    ST64((R(0)+0x10ull), R(10));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(10));
    goto L_14b6f60;
L_14b6f5d:
    R(0) = R(10);
    goto L_14b6f60;
L_14b6f60:
    R(12) = LDS64((R(4)+0x110ull));
    ST64((R(15)+0xb0ull), R(0));
    R(0) = LD64((R(15)));
    STS32((R(4)+0x108ull), 0x1ull);
    { uint64_t a_ = LD32((R(0)+0x80ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14b732a; }
    goto L_14b6f8a;
L_14b6f8a:
    R(5) = (uint32_t)(0x20ull);
    XSTS((R(4)+0xa0ull), x6_, 16);
    x6_ = XLDS(0x1f6dde8ull, 8);
    STS64((R(4)+0x88ull), R(5));
    goto L_14b6fb0;
L_14b6fb0:
    R(0) = LD64((R(15)));
    R(13) = LD64((R(0)+0x70ull));
    R(0) = LD64((R(15)+0x8ull));
    STS64((R(4)+0x90ull), R(13));
    { uint64_t a_ = LD32((R(0)+0x100ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b6fda; }
    goto L_14b6fcc;
L_14b6fcc:
    { uint64_t a_ = LD32((R(15)+0x710ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7074; }
    goto L_14b6fda;
L_14b6fda:
    { uint64_t a_ = LD32((R(5)+R(13)+0xffffffffffffffe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_LE(&F)) { goto L_14b706f; }
    goto L_14b6fe9;
L_14b6fe9:
    R(9) = R(10);
    goto L_14b6ff0;
L_14b6ff0:
    R(3) = LD64((R(5)+R(13)+0xffffffffffffffe0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(9)+R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b7062; }
    goto L_14b7000;
L_14b7000:
    R(2) = R(10);
    goto L_14b7010;
L_14b7010:
    R(0) = LD64((R(15)));
    R(10) = LD64((R(9)+R(3)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x6dcull)));
    R(1) = (uint32_t)(LD32((R(10)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(12)+R(0)*8));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b7051; }
    goto L_14b7038;
L_14b7038:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x6d8ull)));
    R(1) = LD64((R(1)+R(0)*8+0x18ull));
    STS64((R(4)+0x68ull), R(1));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*4)));
    ST32((R(10)+R(2)), (uint64_t)(uint32_t)R(0));
    goto L_14b7051;
L_14b7051:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b705dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b7010; }
    goto L_14b705f;
L_14b705f:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14b7062;
L_14b7062:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+R(13)+0xffffffffffffffe8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b706dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b6ff0; }
    goto L_14b706f;
L_14b706f:
    R(7) = (uint32_t)(0x4ull);
    goto L_14b7074;
L_14b7074:
    { uint64_t a_ = LD32((R(5)+R(13)+0xffffffffffffffe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(10));
    if (CC_LE(&F)) { goto L_14b7222; }
    goto L_14b708b;
L_14b708b:
    R(12) = R(10);
    goto L_14b7090;
L_14b7090:
    R(13) = LD64((R(5)+R(13)+0xffffffffffffffe0ull));
    R(0) = LD64((R(12)+R(13)));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    R(0) = LD64((R(15)));
    R(2) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14b71e6; }
    goto L_14b70a9;
L_14b70a9:
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b71e6; }
    goto L_14b70b6;
L_14b70b6:
    R(10) = LDS64((R(4)+0x110ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = LD32((R(9)+R(6)*4)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(10)+R(0)*8));
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x78ull), R(0));
    if (CC_NE(&F)) { goto L_14b7112; }
    goto L_14b70de;
L_14b70de:
    R(2) = (R(4)+0x78ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b70ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(9) = LDS64((R(4)+0x50ull));
    R(0) = LDS64((R(4)+0x78ull));
    R(8) = (uint32_t)(LDS32((R(4)+0x100ull)));
    R(10) = LDS64((R(4)+0x110ull));
    ST32((R(9)+R(6)*4), 0x1ull);
    STS64((R(4)+0x70ull), R(0));
    goto L_14b7112;
L_14b7112:
    R(2) = (uint32_t)(LD32((R(12)+R(13)+0x8ull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14b71de; }
    goto L_14b7124;
L_14b7124:
    R(14) = R(7);
    goto L_14b7135;
L_14b7130:
    R(9) = LDS64((R(4)+0x50ull));
    goto L_14b7135;
L_14b7135:
    R(1) = LD64((R(12)+R(13)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(1)+R(14));
    if (CC_GE(&F)) {
    R(0) = R(1);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    R(0) = LD64((R(15)));
    R(2) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14b71b6; }
    goto L_14b714f;
L_14b714f:
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b71b6; }
    goto L_14b7158;
L_14b7158:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b71b6; }
    goto L_14b715c;
L_14b715c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+R(3)*4)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(7) = LD64((R(10)+R(0)*8));
    STS64((R(4)+0x68ull), R(7));
    if (CC_NE(&F)) { goto L_14b7192; }
    goto L_14b7172;
L_14b7172:
    R(1) = LDS64((R(4)+0x58ull));
    R(2) = (R(4)+0x68ull);
    R(4) -= 8; STS64(R(4), 0x14b7181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x68ull));
    ST32((R(0)+R(3)*4), 0x1ull);
    goto L_14b7192;
L_14b7192:
    R(1) = LDS64((R(4)+0x60ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x14b719eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(1) = LDS64((R(4)+0x70ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x78ull), R(7));
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(7));
    goto L_14b71b6;
L_14b71b6:
    R(2) = (uint32_t)(LD32((R(12)+R(13)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b71d6; }
    goto L_14b71c0;
L_14b71c0:
    R(10) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b71d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b7130; }
    goto L_14b71d6;
L_14b71d6:
    R(8) = (uint32_t)(LDS32((R(4)+0x100ull)));
    goto L_14b71de;
L_14b71de:
    R(5) = LDS64((R(4)+0x88ull));
    goto L_14b71e6;
L_14b71e6:
    R(13) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(14) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(8));
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(5)+R(13)+0xffffffffffffffe8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b720cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b7090; }
    goto L_14b7212;
L_14b7212:
    R(6) = LDS64((R(4)+0x50ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LDS64((R(4)+0x110ull));
    goto L_14b7222;
L_14b7222:
    { uint64_t a_ = LD32((R(14)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_LE(&F)) { goto L_14b725a; }
    goto L_14b722c;
L_14b722c:
    goto L_14b7230;
L_14b7230:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)));
    R(2) = LD64((R(1)+R(0)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x6dcull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4)));
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b7258ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b7230; }
    goto L_14b725a;
L_14b725a:
    R(0) = LD64((R(15)+0x8ull));
    R(9) = R(14);
    R(3) = LDS64((R(4)+0x60ull));
    R(1) = R(15);
    R(7) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x2_ = XLD((R(0)+0xf0ull), 8);
    R(0) = LDS64((R(4)+0x118ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x80ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+R(13)+0xfffffffffffffff0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(13)+0xfffffffffffffff8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x_MULSD(&x2_, x6_);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x14b72b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_14b5c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(13) = LDS64((R(4)+0x80ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(13)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x34ull)));
    ST64((R(13)+0x8ull), R(0));
    ST64((R(13)+0x44ull), R(10));
    R(8) = (R(0)+0x8ull);
    ST64((R(13)+0x18ull), R(10));
    R(0) = R(8);
    STS64((R(4)+0x88ull), R(5));
    rt_div_ip = 0x14b72faull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(13)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(13)+0x10ull), R(8));
    R(0) = LD64((R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((R(10)+0x4ull));
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b731cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b6fb0; }
    goto L_14b7322;
L_14b7322:
    x6_ = XLDS((R(4)+0xa0ull), 16);
    goto L_14b732a;
L_14b732a:
    R(1) = LD64((R(15)+0xa8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b733b; }
    goto L_14b7336;
L_14b7336:
    R(4) -= 8; STS64(R(4), 0x14b733bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_148c310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b733b;
L_14b733b:
    R(1) = LD64((R(15)+0xb0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b734c; }
    goto L_14b7347;
L_14b7347:
    R(4) -= 8; STS64(R(4), 0x14b734cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_148c310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b734c;
L_14b734c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(15);
    ST64((R(15)+0xa8ull), R(0));
    ST64((R(15)+0xb0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14b7364ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_14b5fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(0) = LD64((R(15)+0x28ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    R(0) = LD64((R(15)+0x8ull));
    ST32((R(15)+0x6c4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(0)+0x100ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b7387; }
    goto L_14b737f;
L_14b737f:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x14b7387ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_14db150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b7387;
L_14b7387:
    R(0) = LD64((R(15)+0x8ull));
    R(5) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b73b4; }
    goto L_14b7399;
L_14b7399:
    { uint64_t a_ = LD32((R(0)+0x7cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b73b4; }
    goto L_14b739f;
L_14b739f:
    { uint64_t a_ = LD32((R(15)+0x704ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b73b4; }
    goto L_14b73a9;
L_14b73a9:
    R(2) = R(5);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x14b73b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_14b6660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b73b4;
L_14b73b4:
    R(9) = LD64((R(15)+0x28ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x14b73ccull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    R(9) = LD64((R(15)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b73f0;
L_14b73f0:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b74e7; }
    goto L_14b73fa;
L_14b73fa:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b742e; }
    goto L_14b7401;
L_14b7401:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    R(8) = (R(1)+0x8ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(0) = R(8);
    rt_div_ip = 0x14b7419ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b742e;
L_14b742e:
    R(2) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(1) = (R(2)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b74e7; }
    goto L_14b744b;
L_14b744b:
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b7450ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b73f0; }
    goto L_14b7452;
L_14b7452:
    goto L_14b7460;
L_14b7460:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x6d8ull)));
    R(0) = LD64((R(2)+0x18ull));
    ST64((R(0)+R(1)*8+0x10ull), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x6d8ull)));
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(0)+R(1)*8+0x10ull), R(2));
    R(9) = LD64((R(15)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b7488;
L_14b7488:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b74e7; }
    goto L_14b748e;
L_14b748e:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b74c2; }
    goto L_14b7495;
L_14b7495:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    R(8) = (R(1)+0x8ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(0) = R(8);
    rt_div_ip = 0x14b74adull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b74c2;
L_14b74c2:
    R(2) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(1) = (R(2)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b74e7; }
    goto L_14b74db;
L_14b74db:
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b74e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b7488; }
    goto L_14b74e2;
L_14b74e2:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b74e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b7460;
L_14b74e7:
    R(7) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b75f6; }
    goto L_14b74f7;
L_14b74f7:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b75bf; }
    goto L_14b7504;
L_14b7504:
    { uint64_t a_ = LD8((R(7)+0x1837ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7516; }
    goto L_14b750d;
L_14b750d:
    R(1) = LD64((R(7)+0x1868ull));
    goto L_14b751d;
L_14b7516:
    R(1) = LD64((R(7)+0x3358ull));
    goto L_14b751d;
L_14b751d:
    R(0) = LD64((R(1)));
    R(2) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x14b7526ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b75ef; }
    goto L_14b752e;
L_14b752e:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x100ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x14b7547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2];  }
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0x100ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b7560; }
    goto L_14b7558;
L_14b7558:
    R(0) = (uint32_t)(LD32((R(7)+0x3364ull)));
    goto L_14b7566;
L_14b7560:
    R(0) = (uint32_t)(LD32((R(7)+0x3368ull)));
    goto L_14b7566;
L_14b7566:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b75bf; }
    goto L_14b756d;
L_14b756d:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x100ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x14b7586ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2];  }
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0x100ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b75ab; }
    goto L_14b7597;
L_14b7597:
    R(8) = (uint32_t)(LD32((R(7)+0x3364ull)));
    R(2) = R(12);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b75a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b75ef;
L_14b75ab:
    R(8) = (uint32_t)(LD32((R(7)+0x3368ull)));
    R(2) = R(12);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b75bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b75ef;
L_14b75bf:
    R(2) = R(12);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b75caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b75de; }
    goto L_14b75cf;
L_14b75cf:
    R(8) = LD64((R(0)));
    R(2) = R(12);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x14b75dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2];  }
    goto L_14b75ef;
L_14b75de:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b75ef; }
    goto L_14b75e7;
L_14b75e7:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x14b75efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b75ef;
L_14b75ef:
    R(7) = LD64(0x21cbb60ull);
    goto L_14b75f6;
L_14b75f6:
    R(8) = (uint32_t)(0xcull);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b7607ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(12) = LDS64((R(4)+0xc0ull));
    R(7) = LDS64((R(4)+0xc8ull));
    R(6) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7639; }
    goto L_14b7624;
L_14b7624:
    R(1) = LD64((R(14)));
    R(4) -= 8; STS64(R(4), 0x14b762cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b7639ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b7639;
L_14b7639:
    R(3) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7660; }
    goto L_14b764b;
L_14b764b:
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x14b7653ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b7660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b7660;
L_14b7660:
    R(3) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b76aa; }
    goto L_14b766d;
L_14b766d:
    { uint64_t a_ = LD64((R(5))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b769d; }
    goto L_14b7674;
L_14b7674:
    goto L_14b7680;
L_14b7680:
    R(1) = LD64((R(5)));
    R(0) = LD64((R(1)));
    ST64((R(5)+0x8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14b7690ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(0) = LD64((R(5)+0x8ull));
    ST64((R(5)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b769bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b7680; }
    goto L_14b769d;
L_14b769d:
    R(2) = (uint32_t)(0x70ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14b76aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b76aa;
L_14b76aa:
    R(5) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b76ea; }
    goto L_14b76b7;
L_14b76b7:
    { uint64_t a_ = LD64((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b76dd; }
    goto L_14b76be;
L_14b76be:
    goto L_14b76c0;
L_14b76c0:
    R(1) = LD64((R(13)));
    R(0) = LD64((R(1)));
    ST64((R(13)+0x8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14b76d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(0) = LD64((R(13)+0x8ull));
    ST64((R(13)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14b76dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14b76c0; }
    goto L_14b76dd;
L_14b76dd:
    R(2) = (uint32_t)(0x58ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x14b76eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_14b76ea;
L_14b76ea:
    R(0) = LD64((R(15)+0x28ull));
    R(0) = (uint32_t)(LD32((R(0)+0x44ull)));
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_14b7700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_14b7700:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_14b772e; }
    goto L_14b770f;
L_14b770f:
    goto L_14b7710;
L_14b7710:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    ST64((R(3)+0x8ull), R(1));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b7722ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(3)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x14b772cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_14b7710; }
    goto L_14b772e;
L_14b772e:
    R(2) = (uint32_t)(0x70ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14b773bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_14b7750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_14b7750:
    R(0) = R(4);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x1f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(5)+0x190ull));
    R(3) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(7) = R(1);
    x7_ = XLD((R(5)+0x180ull), 8);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLD((R(5)+0x170ull), 8);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLD((R(5)+0x160ull), 8);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLD((R(5)+0x188ull), 8);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLD((R(5)+0x178ull), 8);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLD((R(5)+0x168ull), 8);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x13_ = XLDS(0x1f6dc48ull, 8);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(5)+0xffffffffffffff80ull), R(3));
    goto L_14b780c;
L_14b780c:
    R(1) = LD64(0x21cbb60ull);
    R(10) = 0x1e293d0ull;
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(14), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = (R(12)+0xffffffffffffffffull);
    STS64((R(4)+0x28ull), R(10));
    R(9) = (uint32_t)((R(12)+0x4ull));
    STS64((R(4)+0x70ull), R(14));
    if (CC_O(&F)) {
    R(0) = R(8);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = (uint32_t)((R(12)+0x10ull));
    if (CC_E(&F)) {
    R(0) = R(9);
    }
    R(9) = (uint32_t)((R(12)+0xcull));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x14b7863ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(4)+0x60ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b78cd; }
    goto L_14b786d;
L_14b786d:
    R(0) = 0x1dab61aull;
    ST8((R(5)+0xffffffffffffffd8ull), 0x1ull);
    R(1) = 0x1f0bbd0ull;
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = 0xffffffffffffffffull;
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    R(1) = (R(5)+0xffffffffffffff90ull);
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffe0ull), R(12));
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(12));
    ST32((R(5)+0xffffffffffffffb8ull), 0x7ba1ull);
    ST64((R(5)+0xffffffffffffffc0ull), 0x1ull);
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(12));
    ST64((R(5)+0xffffffffffffffd0ull), R(12));
    R(4) -= 8; STS64(R(4), 0x14b78cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14b78cd;
L_14b78cd:
    R(1) = 0xffffffffffffffffull;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)(0xcull);
    R(0) = (uint32_t)(0x8ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(14), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = (uint32_t)((R(9)+0x4ull));
    if (CC_O(&F)) {
    R(0) = R(1);
    }
    R(1) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    R(1) = 0x1e293d0ull;
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x14b791bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(4)+0x68ull), R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b798d; }
    goto L_14b7928;
L_14b7928:
    R(0) = 0x1dab61aull;
    ST8((R(5)+0x48ull), 0x1ull);
    R(1) = 0x1f0bbd0ull;
    ST64((R(5)+0x8ull), R(0));
    ST64((R(5)+0x10ull), R(0));
    ST64((R(5)+0x18ull), R(0));
    ST64((R(5)+0x60ull), R(0));
    ST64((R(5)+0x68ull), R(0));
    ST64((R(5)+0x20ull), R(0));
    R(0) = 0xffffffffffffffffull;
    ST64((R(5)), R(1));
    R(1) = (R(5));
    ST32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x50ull), R(12));
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x28ull), 0x7ba1ull);
    ST64((R(5)+0x30ull), 0x1ull);
    ST32((R(5)+0x38ull), (uint64_t)(uint32_t)R(12));
    ST64((R(5)+0x40ull), R(12));
    R(4) -= 8; STS64(R(4), 0x14b7988ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(4)+0x68ull));
    goto L_14b798d;
L_14b798d:
    R(0) = (uint32_t)(LD32((R(5)+0x158ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b79a4; }
    goto L_14b7999;
L_14b7999:
    x6_ = x9_;
    x_ADDSD(&x6_, x12_);
    goto L_14b79bc;
L_14b79a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b79b4; }
    goto L_14b79a9;
L_14b79a9:
    x6_ = x8_;
    x_ADDSD(&x6_, x11_);
    goto L_14b79bc;
L_14b79b4:
    x6_ = x7_;
    x_ADDSD(&x6_, x10_);
    goto L_14b79bc;
L_14b79bc:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSD(&x6_, x13_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b7a41; }
    goto L_14b79c9;
L_14b79c9:
    R(11) = R(1);
    R(1) = LDS64((R(4)+0x60ull));
    goto L_14b79d1;
L_14b79d1:
    R(2) = LD64((R(13)+R(10)*8));
    R(0) = LD64((R(2)+0x18ull));
    R(8) = LD64((R(2)+0x20ull));
    R(9) = LD64((R(2)+0x28ull));
    x0_ = XLD((R(0)+R(6)*8), 8);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_14b7a10; }
    goto L_14b79ed;
L_14b79ed:
    x0_ = XLD((R(8)+R(6)*8), 8);
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_AE(&F)) { goto L_14b7a26; }
    goto L_14b79f9;
L_14b79f9:
    x0_ = XLD((R(9)+R(6)*8), 8);
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_AE(&F)) { goto L_14b7a26; }
    goto L_14b7a05;
L_14b7a05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST64((R(1)), R(2));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_14b7a39;
L_14b7a10:
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_14b7a26; }
    goto L_14b7a16;
L_14b7a16:
    rt_ucomi(&F, x6_.g[0], (XLD((R(8)+R(6)*8), 8)).g[0]);
    if (CC_AE(&F)) { goto L_14b7a26; }
    goto L_14b7a1e;
L_14b7a1e:
    rt_ucomi(&F, x6_.g[0], (XLD((R(9)+R(6)*8), 8)).g[0]);
    if (CC_B(&F)) { goto L_14b7a2f; }
    goto L_14b7a26;
L_14b7a26:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST64((R(1)), R(2));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_14b7a2f;
L_14b7a2f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST64((R(11)), R(2));
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_14b7a39;
L_14b7a39:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14b7a3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14b79d1; }
    goto L_14b7a41;
L_14b7a41:
    R(0) = (uint32_t)(LD32((R(5)+0x150ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b7b8a; }
    goto L_14b7a4f;
L_14b7a4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b7b8a; }
    goto L_14b7a58;
L_14b7a58:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x14b7a6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(5)+0x158ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LDS64((R(4)+0x60ull));
    R(1) = R(7);
    STS64((R(4)+0x50ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b7adc; }
    goto L_14b7a87;
L_14b7a87:
    XSTS((R(4)+0x48ull), x10_, 8);
    R(9) = (uint32_t)((R(0)+0x1ull));
    XSTS((R(4)+0x40ull), x7_, 8);
    XSTS((R(4)+0x38ull), x11_, 8);
    XSTS((R(4)+0x30ull), x8_, 8);
    XSTS((R(4)+0x28ull), x6_, 8);
    XSTS((R(4)+0x20ull), x9_, 8);
    R(4) -= 8; STS64(R(4), 0x14b7ab8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_14b7750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(13) = LDS64((R(4)+0x68ull));
    R(3) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x158ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(0));
    x9_ = x6_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14b7ad7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14b780c;
L_14b7adc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b7b38; }
    goto L_14b7ae1;
L_14b7ae1:
    XSTS((R(4)+0x48ull), x10_, 8);
    R(9) = (uint32_t)((R(0)+0x1ull));
    XSTS((R(4)+0x40ull), x7_, 8);
    XSTS((R(4)+0x38ull), x6_, 8);
    XSTS((R(4)+0x30ull), x8_, 8);
    XSTS((R(4)+0x28ull), x12_, 8);
    XSTS((R(4)+0x20ull), x9_, 8);
    R(4) -= 8; STS64(R(4), 0x14b7b12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_14b7750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(13) = LDS64((R(4)+0x68ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(0));
    x8_ = x6_;
    ST32((R(5)+0x158ull), 0x2ull);
    R(6) = (uint32_t)(0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14b7b33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14b780c;
L_14b7b38:
    XSTS((R(4)+0x48ull), x6_, 8);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x7_, 8);
    XSTS((R(4)+0x38ull), x11_, 8);
    XSTS((R(4)+0x30ull), x8_, 8);
    XSTS((R(4)+0x28ull), x12_, 8);
    XSTS((R(4)+0x20ull), x9_, 8);
    R(4) -= 8; STS64(R(4), 0x14b7b68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_14b7750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(13) = LDS64((R(4)+0x68ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(0));
    x7_ = x6_;
    ST32((R(5)+0x158ull), 0x0ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14b7b85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14b780c;
L_14b7b8a:
    ST64((R(5)+0x148ull), R(13));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b7c74; }
    goto L_14b7b9a;
L_14b7b9a:
    R(0) = R(14);
    STS64((R(4)+0x78ull), R(13));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(1) = R(14);
    R(2) = (uint32_t)(0x1ull);
    goto L_14b7bb0;
L_14b7bb0:
    R(6) = LD64((R(13)));
    R(7) = R(2);
    R(14) = LD64((R(6)+0x18ull));
    R(15) = LD64((R(6)+0x20ull));
    R(12) = LD64((R(6)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b7c4f; }
    goto L_14b7bcc;
L_14b7bcc:
    R(13) = LD64((R(5)+0x140ull));
    goto L_14b7bd3;
L_14b7bd3:
    R(0) = LD64((R(5)+0x148ull));
    R(9) = R(12);
    R(8) = R(15);
    R(3) = LD64((R(0)+R(7)*8));
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(3)+0x18ull));
    R(0) = LD64((R(3)+0x28ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(13);
    STS64((R(4)+0x20ull), R(2));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x14b7c0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1497f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7c14; }
    goto L_14b7c0f;
L_14b7c0f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b7c33; }
    goto L_14b7c14;
L_14b7c14:
    R(0) = LD64((R(5)+0x190ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x6f4ull)));
    { uint64_t a_ = LD32((R(6)+R(0)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+R(0)*4), r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x6f4ull)));
    { uint64_t a_ = LD32((R(3)+R(0)*4)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+R(0)*4), r_);
    }
    goto L_14b7c33;
L_14b7c33:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14b7c3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14b7bd3; }
    goto L_14b7c3d;
L_14b7c3d:
    R(13) = LDS64((R(4)+0x78ull));
    R(0) = LD64((R(5)+0xffffffffffffff88ull));
    R(1) = LDS64((R(4)+0x70ull));
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    goto L_14b7c4f;
L_14b7c4f:
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x78ull), R(13));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    ST64((R(5)+0xffffffffffffff80ull), R(2));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14b7c67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14b7bb0; }
    goto L_14b7c6d;
L_14b7c6d:
    R(13) = LD64((R(5)+0x148ull));
    goto L_14b7c74;
L_14b7c74:
    R(2) = LDS64((R(4)+0x60ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x14b7c8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(4)+0x68ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x14b7ca2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(2) = R(13);
    R(11) = (R(4)+0x1f8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; TAIL F_809ee0(c); return;
}

void F_14b7d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_14b7d00:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x20ull));
    R(3) = R(1);
    R(1) = 0xffffffffffffffffull;
    STS64((R(4)+0x78ull), R(6));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x44ull)));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    if (CC_O(&F)) {
    R(0) = R(1);
    }
    R(1) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x1e293d0ull;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(5)+0xcull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((R(5)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x14b7d66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LD64((R(3)+0x20ull));
    R(6) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b7d81ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    R(2) = LD64((R(3)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x14b7d9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1497260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7e36; }
    goto L_14b7dab;
L_14b7dab:
    STS64((R(4)+0x80ull), R(7));
    R(7) = R(6);
    goto L_14b7dc0;
L_14b7dc0:
    ST64((R(7)), R(11));
    R(9) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b7dd0;
L_14b7dd0:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7e2e; }
    goto L_14b7dd6;
L_14b7dd6:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b7e09; }
    goto L_14b7ddc;
L_14b7ddc:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b7df4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b7e09;
L_14b7e09:
    R(11) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(1) = (R(11)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7e2e; }
    goto L_14b7e22;
L_14b7e22:
    { uint64_t a_ = LD64((R(11)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b7e26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b7dd0; }
    goto L_14b7e28;
L_14b7e28:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b7e2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b7dc0;
L_14b7e2e:
    R(7) = LDS64((R(4)+0x80ull));
    goto L_14b7e36;
L_14b7e36:
    x0_ = XLD((R(3)+0x6a0ull), 8);
    R(1) = (R(4)+0x70ull);
    x1_ = XLD((R(3)+0x6a8ull), 8);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x20ull));
    R(2) = R(6);
    STS64((R(4)+0x50ull), R(1));
    R(1) = R(3);
    XSTS((R(4)+0x48ull), x0_, 8);
    x0_ = XLD((R(3)+0x690ull), 8);
    R(8) = (uint32_t)(LD32((R(0)+0x44ull)));
    XSTS((R(4)+0x40ull), x1_, 8);
    x1_ = XLD((R(3)+0x698ull), 8);
    XSTS((R(4)+0x38ull), x0_, 8);
    x0_ = XLD((R(3)+0x680ull), 8);
    XSTS((R(4)+0x30ull), x1_, 8);
    x1_ = XLD((R(3)+0x688ull), 8);
    XSTS((R(4)+0x28ull), x0_, 8);
    XSTS((R(4)+0x20ull), x1_, 8);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x14b7eaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_14b7750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x78ull));
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(1) = (R(0)+0x8ull);
    { uint64_t a_ = LDS32((R(4)+0x70ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b7f9d; }
    goto L_14b7ece;
L_14b7ece:
    ST64((R(9)+0x20ull), R(0));
    R(0) = R(1);
    rt_div_ip = 0x14b7ed5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    R(2) = LD64((R(3)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x14b7ef3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1497260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7fc1; }
    goto L_14b7eff;
L_14b7eff:
    goto L_14b7f00;
L_14b7f00:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6f4ull)));
    { uint64_t a_ = LD8((R(11)+R(0)*4)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7f15; }
    goto L_14b7f0e;
L_14b7f0e:
    { uint64_t a_ = LD32((R(11)+R(0)*4)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(11)+R(0)*4), r_);
    }
    goto L_14b7f33;
L_14b7f15:
    R(1) = LD64((R(3)+0x20ull));
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0x20ull), R(5));
    ST64((R(11)+0x28ull), R(5));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(11)), R(0));
    { uint64_t a_ = LD32((R(1)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x44ull), r_);
    }
    ST64((R(1)+0x18ull), R(11));
    goto L_14b7f33;
L_14b7f33:
    R(9) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14b7f40;
L_14b7f40:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7fc1; }
    goto L_14b7f46;
L_14b7f46:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b7f79; }
    goto L_14b7f4c;
L_14b7f4c:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(9)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14b7f64ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x28ull), R(8));
    goto L_14b7f79;
L_14b7f79:
    R(11) = LD64((R(9)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(1) = (R(11)+R(0)*8);
    ST64((R(9)+0x28ull), R(1));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b7fc1; }
    goto L_14b7f92;
L_14b7f92:
    { uint64_t a_ = LD64((R(11)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b7f96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b7f40; }
    goto L_14b7f98;
L_14b7f98:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14b7f98ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14b7f00;
L_14b7f9d:
    ST64((R(9)+0x8ull), R(0));
    R(0) = R(1);
    rt_div_ip = 0x14b7fa4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(9)+0x44ull), R(5));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x4cull), (uint64_t)(uint32_t)R(0));
    ST64((R(9)+0x10ull), R(8));
    ST64((R(9)+0x18ull), R(5));
    goto L_14b7fc1;
L_14b7fc1:
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_14b7fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_14b7fd0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_MULSD(&x1_, XLDS(0x1f6dcd8ull, 8));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    R(7) = R(1);
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    XSTS((R(4)+0x50ull), x12_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x20ull), R(5));
    x_DIVSD(&x1_, XLDS(0x1f6de08ull, 8));
    STS32((R(4)+0x118ull), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x18ull), R(5));
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x14b8022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfcac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (R(4)+0x128ull);
    R(1) = R(7);
    R(2) = (R(4)+0x120ull);
    x12_ = x0_;
    R(4) -= 8; STS64(R(4), 0x14b803eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1495e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = LD64((R(7)+0x30ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x14b8056ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; 
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(7);
    ST64((R(9)+0x28ull), R(8));
    R(4) -= 8; STS64(R(4), 0x14b8073ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = LDS64((R(4)+0x128ull));
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b8392; }
    goto L_14b8087;
L_14b8087:
    STS64((R(4)+0xd8ull), R(12));
    R(12) = 0x4b0000ull;
    STS64((R(4)+0xd0ull), R(13));
    XSTS((R(4)+0xb0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x7_, 16);
    XSTS((R(4)+0x90ull), x8_, 16);
    XSTS((R(4)+0x80ull), x9_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    goto L_14b80d0;
L_14b80d0:
    R(9) = LDS64((R(4)+0x120ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6dcull)));
    R(1) = LD64((R(7)));
    R(2) = (uint32_t)(LD32((R(6)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x40ull), R(11));
    R(0) = (uint32_t)(LD32((R(9)+R(11)*4)));
    { uint64_t a_ = LD32((R(9)+R(11)*4+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14b8337; }
    goto L_14b80ff;
L_14b80ff:
    R(0) = (uint32_t)(LD32((R(6)+R(8)*4+0x4ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+R(8)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(11)*4)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(11)*4+0x4ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b8337; }
    goto L_14b8123;
L_14b8123:
    R(13) = (R(15)+R(0)*8);
    STS64((R(4)+0x128ull), R(13));
    R(5) = (R(0)+0x1ull);
    goto L_14b8133;
L_14b8133:
    R(10) = R(5);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b8310; }
    goto L_14b813e;
L_14b813e:
    R(2) = LD64((R(13)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b816b; }
    goto L_14b8154;
L_14b8154:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((R(14)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x118ull), (uint64_t)(uint32_t)R(14));
    goto L_14b816b;
L_14b816b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(7) = R(5);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(0)*4+0x1a5c1a8ull)));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(11)*4+0x4ull)));
    R(8) = LD64((R(2)+R(0)*8+0x18ull));
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14b82e8; }
    goto L_14b818c;
L_14b818c:
    R(14) = R(8);
    R(13) = 0x4b0000ull;
    goto L_14b8196;
L_14b8196:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b82c8; }
    goto L_14b819e;
L_14b819e:
    R(1) = LD64((R(15)+R(7)*8));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(0)*4+0x1a5bff8ull)));
    { uint64_t a_ = LD64((R(1)+R(0)*8+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b81c0; }
    goto L_14b81b4;
L_14b81b4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((R(3)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_14b81c0;
L_14b81c0:
    x9_ = XLD((R(14)), 8);
    x10_ = XLD((R(14)+0x8ull), 8);
    x_SUBSD(&x9_, XLD((R(6)), 8));
    x_SUBSD(&x10_, XLD((R(6)+0x8ull), 8));
    x11_ = XLD((R(14)+0x10ull), 8);
    x_SUBSD(&x11_, XLD((R(6)+0x10ull), 8));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    x2_ = x9_;
    x0_ = x10_;
    x_MULSD(&x2_, x9_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(0)*4+0x1a5c1a8ull)));
    x1_ = x11_;
    x_MULSD(&x0_, x10_);
    x_MULSD(&x1_, x11_);
    R(1) = LD64((R(1)+R(0)*8+0x18ull));
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x6_ = XLD((R(1)), 8);
    x7_ = XLD((R(1)+0x8ull), 8);
    x8_ = XLD((R(1)+0x10ull), 8);
    x_SUBSD(&x6_, XLD((R(6)), 8));
    x_SUBSD(&x7_, XLD((R(6)+0x8ull), 8));
    x_SUBSD(&x8_, XLD((R(6)+0x10ull), 8));
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b8242; }
    goto L_14b823c;
L_14b823c:
    x_SQRTPD(&x0_, x2_);
    goto L_14b824a;
L_14b8242:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14b824aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b824a;
L_14b824a:
    x_DIVSD(&x9_, x0_);
    x_DIVSD(&x10_, x0_);
    x_DIVSD(&x11_, x0_);
    x0_ = x7_;
    x2_ = x6_;
    x_MULSD(&x0_, x7_);
    x1_ = x8_;
    x_MULSD(&x2_, x6_);
    x_MULSD(&x1_, x8_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14b8287; }
    goto L_14b8281;
L_14b8281:
    x_SQRTPD(&x0_, x2_);
    goto L_14b828f;
L_14b8287:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14b828full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b828f;
L_14b828f:
    x_DIVSD(&x6_, x0_);
    x_DIVSD(&x7_, x0_);
    x_DIVSD(&x8_, x0_);
    x_MULSD(&x6_, x9_);
    x_MULSD(&x7_, x10_);
    x_MULSD(&x8_, x11_);
    x_ADDSD(&x6_, x7_);
    x_ADDSD(&x6_, x8_);
    rt_ucomi(&F, x6_.g[0], (x12_).g[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b82c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b8196; }
    goto L_14b82c8;
L_14b82c8:
    R(14) = (uint32_t)(LDS32((R(4)+0x118ull)));
    R(10) = R(5);
    R(13) = LDS64((R(4)+0x128ull));
    R(9) = LDS64((R(4)+0x120ull));
    R(11) = LDS64((R(4)+0x40ull));
    goto L_14b82e8;
L_14b82e8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(11)*4+0x4ull)));
    R(12) = 0x4b0000ull;
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x128ull), R(13));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b8306ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b8133; }
    goto L_14b830c;
L_14b830c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b832f; }
    goto L_14b8310;
L_14b8310:
    R(7) = LDS64((R(4)+0x110ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6dcull)));
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14b8337;
L_14b832f:
    R(7) = LDS64((R(4)+0x110ull));
    goto L_14b8337;
L_14b8337:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b833full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(12) = 0x4b0000ull;
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14b834cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14b80d0; }
    goto L_14b8352;
L_14b8352:
    x11_ = XLDS((R(4)+0x60ull), 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(13) = LDS64((R(4)+0xd0ull));
    R(12) = LDS64((R(4)+0xd8ull));
    goto L_14b8392;
L_14b8392:
    R(6) = LDS64((R(4)+0x120ull));
    R(7) = LD64(0x21cbb60ull);
    x12_ = XLDS((R(4)+0x50ull), 16);
    R(14) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b848d; }
    goto L_14b83b8;
L_14b83b8:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_E(&F)) { goto L_14b8459; }
    goto L_14b83c8;
L_14b83c8:
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x14b83d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x14b83e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b8486; }
    goto L_14b83ea;
L_14b83ea:
    R(8) = (uint32_t)(0xcull);
    R(2) = (R(4)+0x110ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b8400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b8456; }
    goto L_14b8408;
L_14b8408:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x118ull), R(5));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x14b841dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    STS32((R(4)+0x118ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0x118ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b8442; }
    goto L_14b842e;
L_14b842e:
    R(8) = (uint32_t)(LD32((R(7)+0x3364ull)));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b8440ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b8486;
L_14b8442:
    R(8) = (uint32_t)(LD32((R(7)+0x3368ull)));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b8454ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b8486;
L_14b8456:
    R(1) = R(7);
    goto L_14b8459;
L_14b8459:
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b8461ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b8475; }
    goto L_14b8466;
L_14b8466:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x14b8473ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_14b8486;
L_14b8475:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b8486; }
    goto L_14b847e;
L_14b847e:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14b8486ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b8486;
L_14b8486:
    R(7) = LD64(0x21cbb60ull);
    goto L_14b848d;
L_14b848d:
    R(6) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b858c; }
    goto L_14b849e;
L_14b849e:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_E(&F)) { goto L_14b8555; }
    goto L_14b84ae;
L_14b84ae:
    R(2) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x14b84b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(15);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x14b84c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b858c; }
    goto L_14b84d0;
L_14b84d0:
    R(8) = (uint32_t)(0xcull);
    R(2) = (R(4)+0x118ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b84e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b8552; }
    goto L_14b84ee;
L_14b84ee:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x118ull), R(5));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x14b8503ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    STS32((R(4)+0x118ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0x118ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14b8533; }
    goto L_14b8514;
L_14b8514:
    R(8) = (uint32_t)(LD32((R(7)+0x3364ull)));
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b8526ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_14b8533:
    R(8) = (uint32_t)(LD32((R(7)+0x3368ull)));
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14b8545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_14b8552:
    R(1) = R(7);
    goto L_14b8555;
L_14b8555:
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x14b855dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b857b; }
    goto L_14b8562;
L_14b8562:
    R(8) = LD64((R(0)));
    R(2) = R(15);
    R(1) = R(0);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_14b857b:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14b858c; }
    goto L_14b8584;
L_14b8584:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x14b858cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14b858c;
L_14b858c:
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}
