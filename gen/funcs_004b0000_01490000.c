#define LIFTED 1
#include "rt.h"
void F_148c4d0(CPU* __restrict);
void F_148cb30(CPU* __restrict);
void F_148ce40(CPU* __restrict);
void F_148d310(CPU* __restrict);
void F_14904f0(CPU* __restrict);
void F_14906a0(CPU* __restrict);
void F_1492920(CPU* __restrict);
void F_1494390(CPU* __restrict);
void F_1494900(CPU* __restrict);
void F_1494c80(CPU* __restrict);
void F_1494e50(CPU* __restrict);
void F_1494fd0(CPU* __restrict);
void F_1495140(CPU* __restrict);
void F_1495250(CPU* __restrict);
void F_14953b0(CPU* __restrict);
void F_14954e0(CPU* __restrict);
void F_1495590(CPU* __restrict);
void F_1495630(CPU* __restrict);
void F_14957d0(CPU* __restrict);
void F_14958e0(CPU* __restrict);
void F_1495a30(CPU* __restrict);
void F_1495b70(CPU* __restrict);
void F_1495cd0(CPU* __restrict);
void F_1495d30(CPU* __restrict);
void F_1495e10(CPU* __restrict);
void F_1496220(CPU* __restrict);
void F_1496670(CPU* __restrict);
void F_1496aa0(CPU* __restrict);
void F_1496c50(CPU* __restrict);
void F_1497170(CPU* __restrict);
void F_14971e0(CPU* __restrict);
void F_1497260(CPU* __restrict);
void F_14972d0(CPU* __restrict);
void F_1497340(CPU* __restrict);
void F_14973d0(CPU* __restrict);
void F_14974c0(CPU* __restrict);
void F_14975d0(CPU* __restrict);
void F_1497710(CPU* __restrict);
void F_14977a0(CPU* __restrict);
void F_1497980(CPU* __restrict);
void F_1497ac0(CPU* __restrict);
void F_1497f90(CPU* __restrict);
void F_1531e80(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc63e0(CPU* __restrict);
void F_1cc63e8(CPU* __restrict);
void F_1cc63f0(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_a2a560(CPU* __restrict);

void F_14904f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_14904f0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(9)+0x8ull), 8);
    x0_ = XLD((R(9)), 8);
    x2_ = XLD((R(8)), 8);
    x5_ = XLD((R(2)), 8);
    x_SUBSD(&x2_, x0_);
    x4_ = XLD((R(1)), 8);
    x_SUBSD(&x5_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SUBSD(&x4_, x0_);
    x0_ = XLD((R(9)+0x10ull), 8);
    x6_ = XLD((R(2)+0x10ull), 8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_SUBSD(&x6_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)+0x10ull), 8);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_SUBSD(&x9_, x0_);
    x10_ = XLD((R(8)+0x10ull), 8);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SUBSD(&x10_, x0_);
    x11_ = XLD((R(2)+0x8ull), 8);
    x_SUBSD(&x11_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = XLD((R(8)+0x8ull), 8);
    x12_ = XLD((R(1)+0x8ull), 8);
    x_SUBSD(&x13_, x1_);
    x_SUBSD(&x12_, x1_);
    x8_ = x11_;
    x_MULSD(&x11_, x4_);
    x_MULSD(&x8_, x2_);
    x7_ = x13_;
    x3_ = x12_;
    x_MULSD(&x13_, x4_);
    x1_ = x11_;
    x_MULSD(&x3_, x2_);
    x_MULSD(&x12_, x5_);
    x_MULSD(&x7_, x5_);
    x2_ = x3_;
    x_SUBSD(&x2_, x13_);
    x_SUBSD(&x1_, x12_);
    x0_ = x7_;
    x_SUBSD(&x0_, x8_);
    x_MULSD(&x2_, x6_);
    x_MULSD(&x1_, x10_);
    x_MULSD(&x0_, x9_);
    x_ADDSD(&x2_, x0_);
    x0_ = XLDS(0x1f6fff0ull, 8);
    x_ANDPS(&x13_, x0_);
    x_ANDPS(&x8_, x0_);
    x_ANDPS(&x12_, x0_);
    x_ANDPS(&x3_, x0_);
    x_ADDSD(&x13_, x3_);
    x_ANDPS(&x7_, x0_);
    x_ADDSD(&x8_, x7_);
    x_ANDPS(&x6_, x0_);
    x_ADDSD(&x2_, x1_);
    x_ANDPS(&x9_, x0_);
    x1_ = XLD(0x21c8d70ull, 8);
    x_ANDPS(&x11_, x0_);
    x_ADDSD(&x12_, x11_);
    x_ANDPS(&x10_, x0_);
    x_MULSD(&x13_, x6_);
    x_MULSD(&x8_, x9_);
    x_MULSD(&x12_, x10_);
    x_ADDSD(&x13_, x8_);
    x_ADDSD(&x13_, x12_);
    x_MULSD(&x1_, x13_);
    rt_ucomi(&F, x2_.g[0], (x1_).g[0]);
    if (CC_A(&F)) { goto L_1490664; }
    goto L_1490646;
L_1490646:
    x0_ = x2_;
    x_XORPS(&x0_, XLDS(0x1f70000ull, 16));
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_A(&F)) { goto L_1490664; }
    goto L_1490656;
L_1490656:
    XSTS((R(4)+0x20ull), x13_, 8);
    R(4) -= 8; STS64(R(4), 0x1490662ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_148d310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1490667;
L_1490664:
    x0_ = x2_;
    goto L_1490667;
L_1490667:
    x13_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_14906a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14906a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffde888ull);
    R(0) = (uint32_t)(0x21878ull);
    R(4) -= 8; STS64(R(4), 0x14906bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)), 8);
    R(12) = R(9);
    x1_ = x2_;
    XSTS((R(4)+0x21860ull), x6_, 16);
    XSTS((R(4)+0x21850ull), x7_, 16);
    x4_ = x2_;
    XSTS((R(4)+0x21840ull), x8_, 16);
    R(15) = R(8);
    XSTS((R(4)+0x21830ull), x9_, 16);
    R(7) = R(2);
    x9_ = x2_;
    XSTS((R(4)+0x21820ull), x10_, 16);
    x10_ = XLD(0x21c8d58ull, 8);
    x_MULSD(&x1_, x10_);
    XSTS((R(4)+0x21810ull), x11_, 16);
    XSTS((R(4)+0x21800ull), x12_, 16);
    XSTS((R(4)+0x217f0ull), x13_, 16);
    x13_ = XLD((R(2)), 8);
    x0_ = x1_;
    x_SUBSD(&x0_, x2_);
    XSTS((R(5)+0x217c8ull), x1_, 8);
    x5_ = x1_;
    XSTS((R(4)+0x217e0ull), x14_, 16);
    x14_ = XLD((R(2)+0x8ull), 8);
    XSTS((R(4)+0x217d0ull), x15_, 16);
    x11_ = x13_;
    x12_ = x14_;
    x_MULSD(&x9_, x14_);
    x_SUBSD(&x5_, x0_);
    x_MULSD(&x12_, x10_);
    x3_ = x14_;
    x_MULSD(&x11_, x10_);
    x1_ = x9_;
    x8_ = x13_;
    x_SUBSD(&x4_, x5_);
    XSTS((R(5)+0x217d0ull), x12_, 8);
    x2_ = x12_;
    x0_ = x12_;
    x_SUBSD(&x0_, x14_);
    XSTS((R(5)+0x217d8ull), x11_, 8);
    x6_ = x11_;
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x0_ = x11_;
    x4_ = x13_;
    x_SUBSD(&x0_, x13_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x1_, x3_);
    x3_ = XLD((R(1)+0x8ull), 8);
    x_MULSD(&x8_, x3_);
    x_SUBSD(&x4_, x6_);
    x_SUBSD(&x7_, x1_);
    x1_ = x3_;
    x_MULSD(&x1_, x10_);
    x2_ = x1_;
    XSTS((R(5)+0x217c0ull), x1_, 8);
    x0_ = x1_;
    x1_ = x8_;
    x_SUBSD(&x0_, x3_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x6_);
    x5_ = x3_;
    x_MULSD(&x3_, x6_);
    x_MULSD(&x5_, x4_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x_SUBSD(&x2_, x5_);
    x15_ = XLD((R(8)), 8);
    x4_ = x2_;
    x_ADDSD(&x4_, x9_);
    x1_ = x7_;
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x5_);
    x_ADDSD(&x0_, x2_);
    x5_ = x11_;
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x150ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_ADDSD(&x2_, x3_);
    x_SUBSD(&x1_, x3_);
    XSTS((R(5)+0x168ull), x2_, 8);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    x8_ = x15_;
    x_MULSD(&x8_, x14_);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x9_, x1_);
    x1_ = XLD((R(8)+0x8ull), 8);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x0_);
    x0_ = x11_;
    x_SUBSD(&x0_, x13_);
    x11_ = x1_;
    x_MULSD(&x11_, x10_);
    x_SUBSD(&x4_, x2_);
    XSTS((R(5)+0x158ull), x9_, 8);
    x9_ = x1_;
    x_SUBSD(&x5_, x0_);
    x_MULSD(&x9_, x13_);
    x2_ = x11_;
    XSTS((R(5)+0xffffffffffffff88ull), x11_, 8);
    x_ADDSD(&x4_, x3_);
    x0_ = x11_;
    x_SUBSD(&x0_, x1_);
    x3_ = x1_;
    x1_ = x9_;
    XSTS((R(5)+0x160ull), x4_, 8);
    x4_ = x13_;
    x_SUBSD(&x2_, x0_);
    x13_ = x15_;
    x_SUBSD(&x4_, x5_);
    x_MULSD(&x13_, x10_);
    x0_ = x2_;
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x0_ = x13_;
    x5_ = x13_;
    x_SUBSD(&x0_, x15_);
    x4_ = x15_;
    x_SUBSD(&x1_, x2_);
    x2_ = x12_;
    x_SUBSD(&x5_, x0_);
    x0_ = x12_;
    x_SUBSD(&x0_, x14_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x7_, x1_);
    x0_ = x2_;
    x3_ = x14_;
    x14_ = XLD((R(9)), 8);
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x0_, x5_);
    x1_ = x8_;
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x4_ = x9_;
    x5_ = x13_;
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x170ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0x188ull), x2_, 8);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x9_, x1_);
    x1_ = XLD((R(9)+0x8ull), 8);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x0_);
    x0_ = x13_;
    x_SUBSD(&x0_, x15_);
    XSTS((R(5)+0x178ull), x9_, 8);
    x9_ = x1_;
    x_SUBSD(&x4_, x2_);
    x_MULSD(&x9_, x15_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x4_, x3_);
    x3_ = x1_;
    XSTS((R(5)+0x180ull), x4_, 8);
    x4_ = x15_;
    x15_ = x1_;
    x_SUBSD(&x4_, x5_);
    x_MULSD(&x15_, x10_);
    x0_ = x15_;
    x2_ = x15_;
    x_SUBSD(&x0_, x1_);
    x1_ = x9_;
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x7_, x1_);
    x1_ = XLD((R(8)+0x8ull), 8);
    x12_ = x14_;
    R(14) = LDS64((R(5)+0x217e0ull));
    x3_ = x1_;
    x_MULSD(&x12_, x10_);
    x8_ = x14_;
    x_MULSD(&x8_, x1_);
    x4_ = x14_;
    x2_ = x11_;
    x0_ = x12_;
    x5_ = x12_;
    x_SUBSD(&x0_, x14_);
    x_SUBSD(&x5_, x0_);
    x0_ = x11_;
    x_SUBSD(&x0_, x1_);
    x1_ = x8_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x4_ = x9_;
    x5_ = x12_;
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x1b0ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0x1c8ull), x2_, 8);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x9_, x1_);
    x1_ = XLD((R(14)+0x8ull), 8);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x0_);
    x0_ = x12_;
    x_SUBSD(&x0_, x14_);
    XSTS((R(5)+0x1b8ull), x9_, 8);
    x9_ = x1_;
    x_SUBSD(&x4_, x2_);
    x_MULSD(&x9_, x14_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x4_, x3_);
    XSTS((R(5)+0x1c0ull), x4_, 8);
    x4_ = x14_;
    x14_ = x1_;
    x_SUBSD(&x4_, x5_);
    x_MULSD(&x14_, x10_);
    x0_ = x14_;
    x_SUBSD(&x0_, x1_);
    x3_ = x1_;
    x2_ = x14_;
    x_SUBSD(&x2_, x0_);
    x1_ = x9_;
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x2_);
    x2_ = XLD((R(14)), 8);
    x11_ = x2_;
    x8_ = x2_;
    x4_ = x2_;
    x_MULSD(&x11_, x10_);
    x_SUBSD(&x1_, x3_);
    x0_ = x11_;
    x5_ = x11_;
    x_SUBSD(&x0_, x2_);
    x2_ = x15_;
    x_SUBSD(&x7_, x1_);
    x1_ = XLD((R(9)+0x8ull), 8);
    x3_ = x1_;
    x_MULSD(&x8_, x1_);
    x_SUBSD(&x5_, x0_);
    x0_ = x15_;
    x_SUBSD(&x0_, x1_);
    x1_ = x8_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x5_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_MULSD(&x6_, x4_);
    x4_ = x9_;
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x210ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_ADDSD(&x2_, x3_);
    x_SUBSD(&x1_, x3_);
    XSTS((R(5)+0x228ull), x2_, 8);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x9_, x1_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(5)+0x218ull), x9_, 8);
    x_SUBSD(&x4_, x2_);
    x6_ = XLD((R(14)), 8);
    x_ADDSD(&x4_, x3_);
    x2_ = XLDS((R(5)+0x217c0ull), 8);
    x9_ = x6_;
    x1_ = XLD((R(1)+0x8ull), 8);
    x0_ = x11_;
    x10_ = XLDS((R(5)+0x217c8ull), 8);
    x_SUBSD(&x0_, x6_);
    x_MULSD(&x9_, x1_);
    x3_ = x1_;
    XSTS((R(5)+0x220ull), x4_, 8);
    x5_ = x11_;
    x4_ = x6_;
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x1_);
    x1_ = x9_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x4_ = XLD((R(1)), 8);
    x0_ = x10_;
    x_SUBSD(&x0_, x4_);
    x5_ = x10_;
    x_SUBSD(&x1_, x2_);
    x2_ = x14_;
    x_SUBSD(&x5_, x0_);
    x0_ = x14_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x7_, x1_);
    x1_ = XLD((R(14)+0x8ull), 8);
    x_SUBSD(&x0_, x1_);
    x3_ = x1_;
    x8_ = x1_;
    x_MULSD(&x8_, x4_);
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x1_ = x8_;
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x4_ = x9_;
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x270ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x0_ = x1_;
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x9_, x0_);
    x2_ = x4_;
    x_ADDSD(&x2_, x3_);
    x5_ = x10_;
    x_SUBSD(&x1_, x8_);
    x0_ = x2_;
    XSTS((R(5)+0x288ull), x2_, 8);
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x9_, x1_);
    x1_ = XLD((R(1)), 8);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(5)+0x278ull), x9_, 8);
    x0_ = x10_;
    x10_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x2_);
    x2_ = x10_;
    x_SUBSD(&x5_, x0_);
    x0_ = x10_;
    x_ADDSD(&x4_, x3_);
    x3_ = XLD((R(8)+0x8ull), 8);
    x_SUBSD(&x0_, x3_);
    x9_ = x3_;
    x_MULSD(&x9_, x1_);
    XSTS((R(5)+0x280ull), x4_, 8);
    x4_ = x1_;
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x4_, x5_);
    x1_ = x9_;
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x0_ = x13_;
    x5_ = x13_;
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0x217c0ull), 8);
    x_SUBSD(&x1_, x3_);
    x3_ = XLD((R(1)+0x8ull), 8);
    x_SUBSD(&x7_, x1_);
    x1_ = XLD((R(8)), 8);
    x_SUBSD(&x0_, x1_);
    x4_ = x1_;
    x8_ = x1_;
    x_MULSD(&x8_, x3_);
    x_SUBSD(&x5_, x0_);
    x0_ = XLDS((R(5)+0x217c0ull), 8);
    x_SUBSD(&x0_, x3_);
    x1_ = x8_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x5_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_MULSD(&x6_, x4_);
    x4_ = x9_;
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x230ull), x7_, 8);
    x5_ = XLDS((R(5)+0x217d8ull), 8);
    x_SUBSD(&x2_, x1_);
    x0_ = x4_;
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0x248ull), x2_, 8);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x9_, x1_);
    x1_ = XLD((R(9)+0x8ull), 8);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x0_);
    x0_ = x5_;
    XSTS((R(5)+0x238ull), x9_, 8);
    x9_ = x1_;
    x_SUBSD(&x4_, x2_);
    x2_ = x15_;
    x_ADDSD(&x4_, x3_);
    x3_ = x1_;
    XSTS((R(5)+0x240ull), x4_, 8);
    x4_ = XLD((R(2)), 8);
    x_SUBSD(&x0_, x4_);
    x_MULSD(&x9_, x4_);
    x_SUBSD(&x5_, x0_);
    x0_ = x15_;
    x_SUBSD(&x0_, x1_);
    x1_ = x9_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x0_ = x12_;
    x5_ = x12_;
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0x217d0ull), 8);
    x_SUBSD(&x1_, x3_);
    x3_ = XLD((R(2)+0x8ull), 8);
    x_SUBSD(&x7_, x1_);
    x1_ = XLD((R(9)), 8);
    x_SUBSD(&x0_, x1_);
    x8_ = x1_;
    x4_ = x1_;
    x_MULSD(&x8_, x3_);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x1_ = x8_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x5_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_MULSD(&x6_, x4_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x4_ = x9_;
    x_ADDSD(&x0_, x2_);
    x_ADDSD(&x4_, x2_);
    x_SUBSD(&x1_, x6_);
    x6_ = XLD((R(14)+0x8ull), 8);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x1f0ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0x208ull), x2_, 8);
    x8_ = x6_;
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x9_, x1_);
    x1_ = XLD((R(8)), 8);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x8_, x1_);
    x_SUBSD(&x3_, x0_);
    x0_ = x13_;
    x_SUBSD(&x0_, x1_);
    XSTS((R(5)+0x1f8ull), x9_, 8);
    x_SUBSD(&x4_, x2_);
    x2_ = x14_;
    x_SUBSD(&x13_, x0_);
    x0_ = x14_;
    x_SUBSD(&x0_, x6_);
    x_ADDSD(&x4_, x3_);
    x3_ = x6_;
    x_SUBSD(&x2_, x0_);
    XSTS((R(5)+0x200ull), x4_, 8);
    x4_ = x1_;
    x_SUBSD(&x4_, x13_);
    x1_ = x8_;
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x13_);
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x13_);
    x13_ = XLD((R(8)+0x8ull), 8);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x0_ = x11_;
    x4_ = x11_;
    x_SUBSD(&x1_, x2_);
    x2_ = x13_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = XLD((R(14)), 8);
    x_SUBSD(&x0_, x1_);
    x7_ = x1_;
    x3_ = x1_;
    x_MULSD(&x7_, x13_);
    x_SUBSD(&x4_, x0_);
    x0_ = x10_;
    x_SUBSD(&x0_, x13_);
    x1_ = x7_;
    x_SUBSD(&x3_, x4_);
    x_SUBSD(&x10_, x0_);
    x_SUBSD(&x2_, x10_);
    x0_ = x10_;
    x_MULSD(&x0_, x4_);
    x5_ = x2_;
    x_MULSD(&x5_, x3_);
    x_SUBSD(&x1_, x0_);
    x9_ = XLD((R(1)), 8);
    x_MULSD(&x2_, x4_);
    x4_ = x8_;
    x_MULSD(&x10_, x3_);
    x_SUBSD(&x1_, x10_);
    x10_ = XLD((R(1)+0x8ull), 8);
    x_SUBSD(&x1_, x2_);
    x2_ = x6_;
    x_SUBSD(&x5_, x1_);
    x1_ = x6_;
    x_SUBSD(&x2_, x5_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x5_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x6_, x0_);
    x0_ = x4_;
    x_ADDSD(&x6_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x8_);
    XSTS((R(5)+0x250ull), x6_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x8_, x0_);
    x_ADDSD(&x8_, x2_);
    x2_ = x4_;
    x1_ = x8_;
    x3_ = x8_;
    x_SUBSD(&x3_, x7_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x7_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0x268ull), x2_, 8);
    x_SUBSD(&x8_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x8_, x1_);
    x1_ = XLD((R(9)), 8);
    x_SUBSD(&x3_, x0_);
    x7_ = x1_;
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x7_, x10_);
    x0_ = x12_;
    x_SUBSD(&x0_, x1_);
    XSTS((R(5)+0x258ull), x8_, 8);
    x8_ = XLDS((R(5)+0x217c8ull), 8);
    x_SUBSD(&x4_, x2_);
    x2_ = x10_;
    x_SUBSD(&x12_, x0_);
    x_ADDSD(&x4_, x3_);
    x3_ = x1_;
    x1_ = x7_;
    x_SUBSD(&x3_, x12_);
    XSTS((R(5)+0x260ull), x4_, 8);
    x4_ = XLDS((R(5)+0x217c0ull), 8);
    x0_ = x4_;
    x_SUBSD(&x0_, x10_);
    x_SUBSD(&x4_, x0_);
    x0_ = x4_;
    x_SUBSD(&x2_, x4_);
    x_MULSD(&x0_, x12_);
    x_MULSD(&x4_, x3_);
    x5_ = x2_;
    x_MULSD(&x2_, x12_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x5_, x3_);
    x0_ = x8_;
    x3_ = x9_;
    x_SUBSD(&x0_, x9_);
    x_SUBSD(&x1_, x4_);
    x_SUBSD(&x8_, x0_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x5_, x1_);
    x1_ = XLD((R(9)+0x8ull), 8);
    x6_ = x1_;
    x_MULSD(&x6_, x9_);
    x12_ = XLD((R(2)+0x8ull), 8);
    x2_ = x1_;
    x0_ = x15_;
    x_SUBSD(&x0_, x1_);
    x1_ = x6_;
    x_SUBSD(&x15_, x0_);
    x_SUBSD(&x2_, x15_);
    x0_ = x15_;
    x_MULSD(&x0_, x8_);
    x_MULSD(&x15_, x3_);
    x4_ = x2_;
    x_MULSD(&x2_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x3_);
    x_SUBSD(&x1_, x15_);
    x_SUBSD(&x1_, x2_);
    x2_ = x5_;
    x_SUBSD(&x4_, x1_);
    x1_ = x5_;
    x_SUBSD(&x2_, x4_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, x2_);
    x4_ = x7_;
    x_ADDSD(&x4_, x2_);
    x_SUBSD(&x5_, x0_);
    x0_ = x4_;
    x_ADDSD(&x5_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x7_);
    XSTS((R(5)+0x190ull), x5_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x7_, x0_);
    x_ADDSD(&x7_, x2_);
    x2_ = x4_;
    x1_ = x7_;
    x3_ = x7_;
    x_SUBSD(&x3_, x6_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0x1a8ull), x2_, 8);
    x_SUBSD(&x7_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x7_, x1_);
    x1_ = XLD((R(14)), 8);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x0_);
    x0_ = x11_;
    x_SUBSD(&x0_, x1_);
    XSTS((R(5)+0x198ull), x7_, 8);
    x7_ = x1_;
    x_SUBSD(&x4_, x2_);
    x_MULSD(&x7_, x12_);
    x_SUBSD(&x11_, x0_);
    x2_ = x12_;
    x_ADDSD(&x4_, x3_);
    x3_ = x1_;
    x1_ = x7_;
    x_SUBSD(&x3_, x11_);
    XSTS((R(5)+0x1a0ull), x4_, 8);
    x4_ = XLDS((R(5)+0x217d0ull), 8);
    x0_ = x4_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x4_, x0_);
    x_SUBSD(&x2_, x4_);
    x0_ = x4_;
    x_MULSD(&x0_, x11_);
    x_MULSD(&x4_, x3_);
    x5_ = x2_;
    x_MULSD(&x2_, x11_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x5_, x3_);
    x_SUBSD(&x1_, x4_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x5_, x1_);
    x11_ = XLD((R(2)), 8);
    R(9) = (R(4)+0x40ull);
    x1_ = XLD((R(14)+0x8ull), 8);
    R(2) = (R(5)+0x170ull);
    x8_ = XLDS((R(5)+0x217d8ull), 8);
    x2_ = x1_;
    x6_ = x1_;
    x0_ = x8_;
    x_SUBSD(&x0_, x11_);
    x_MULSD(&x6_, x11_);
    x3_ = x11_;
    x_SUBSD(&x8_, x0_);
    x0_ = x14_;
    x_SUBSD(&x0_, x1_);
    x1_ = x6_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x14_, x0_);
    x_SUBSD(&x2_, x14_);
    x0_ = x14_;
    x_MULSD(&x0_, x8_);
    x_MULSD(&x14_, x3_);
    x4_ = x2_;
    x_MULSD(&x2_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x3_);
    x_SUBSD(&x1_, x14_);
    x_SUBSD(&x1_, x2_);
    x2_ = x5_;
    x_SUBSD(&x4_, x1_);
    x1_ = x5_;
    x_SUBSD(&x2_, x4_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, x2_);
    x4_ = x7_;
    x_ADDSD(&x4_, x2_);
    x_SUBSD(&x5_, x0_);
    x0_ = x4_;
    x_ADDSD(&x5_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x7_);
    XSTS((R(5)+0x1d0ull), x5_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x7_, x0_);
    x_ADDSD(&x7_, x2_);
    x2_ = x4_;
    x1_ = x7_;
    x3_ = x7_;
    x_SUBSD(&x3_, x6_);
    x_ADDSD(&x2_, x3_);
    x_SUBSD(&x1_, x3_);
    XSTS((R(5)+0x1e8ull), x2_, 8);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x7_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x7_, x1_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(5)+0x1d8ull), x7_, 8);
    x7_ = XLD((R(1)+0x10ull), 8);
    x_SUBSD(&x4_, x2_);
    x2_ = x7_;
    R(1) = (uint32_t)(0x4ull);
    x_ADDSD(&x4_, x3_);
    XSTS((R(5)+0x1e0ull), x4_, 8);
    R(4) -= 8; STS64(R(4), 0x14916f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(7)+0x10ull), 8);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x6_ = XLDS(0x1f70000ull, 16);
    R(2) = (R(5)+0x230ull);
    x2_ = x8_;
    R(1) = (uint32_t)(0x4ull);
    x_XORPS(&x2_, x6_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491724ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491743ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD((R(15)+0x10ull), 8);
    R(9) = (R(4)+0x40ull);
    x2_ = x14_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x1150ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491787ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    x2_ = x8_;
    R(2) = (R(5)+0x1b0ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x14917a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x14_;
    R(9) = (R(5)+0xffffffffffffff90ull);
    x_XORPS(&x2_, x6_);
    R(2) = (R(5)+0x1f0ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14917c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x14917e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLD((R(12)+0x10ull), 8);
    R(9) = (R(4)+0x40ull);
    x2_ = x15_;
    R(2) = (R(5)+0x170ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491805ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x1090ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491827ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    STS32((R(5)+0x217d8ull), (uint64_t)(uint32_t)R(0));
    x2_ = x14_;
    R(2) = (R(5)+0x210ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1491847ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x15_;
    R(9) = (R(5)+0xffffffffffffff90ull);
    x_XORPS(&x2_, x6_);
    R(2) = (R(5)+0x250ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491865ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491884ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 8);
    R(9) = (R(4)+0x40ull);
    R(2) = (R(5)+0x1b0ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14918a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x8ad0ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x14918c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    x2_ = x15_;
    R(2) = (R(5)+0x270ull);
    R(1) = (uint32_t)(0x4ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14918e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 8);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x_XORPS(&x2_, x6_);
    R(2) = (R(5)+0x190ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491904ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    x2_ = x7_;
    R(2) = (R(5)+0x210ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149193eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x42d0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491960ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 8);
    R(9) = (R(4)+0x40ull);
    R(2) = (R(5)+0x150ull);
    STS32((R(5)+0x217e0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1491982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x7_;
    R(9) = (R(5)+0xffffffffffffff90ull);
    x_XORPS(&x2_, x6_);
    R(2) = (R(5)+0x1d0ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149199full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x14919beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    x2_ = x8_;
    R(2) = (R(5)+0x270ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14919daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x14919fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    STS32((R(5)+0x217c8ull), (uint64_t)(uint32_t)R(0));
    x2_ = x7_;
    R(2) = (R(5)+0x1f0ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1491a1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xffffffffffffff90ull);
    x2_ = x8_;
    R(2) = (R(5)+0x190ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1491a36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491a55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    x2_ = x15_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491a71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xfd0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491a93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    STS32((R(5)+0x217d0ull), (uint64_t)(uint32_t)R(0));
    x2_ = x8_;
    R(2) = (R(5)+0x250ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1491ab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x14_;
    R(2) = (R(5)+0x1d0ull);
    R(1) = (uint32_t)(0x4ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491aceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491aedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 8);
    R(9) = (R(4)+0x40ull);
    R(2) = (R(5)+0x170ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491b0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x66d0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491b2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    x2_ = x14_;
    R(2) = (R(5)+0x190ull);
    R(1) = (uint32_t)(0x4ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491b4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x15_;
    R(2) = (R(5)+0x230ull);
    R(1) = (uint32_t)(0x4ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491b68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491b87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x40ull);
    x2_ = x7_;
    R(2) = (R(5)+0x1b0ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1491ba2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x1210ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491bc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x2_ = x15_;
    R(2) = (R(5)+0x1d0ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1491be2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 8);
    R(2) = (R(5)+0x1f0ull);
    R(1) = (uint32_t)(0x4ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491bffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491c1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    x2_ = x8_;
    R(2) = (R(5)+0x210ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491c3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xd90ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491c5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 8);
    R(9) = (R(4)+0x40ull);
    R(2) = (R(5)+0x230ull);
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0x4ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491c7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x7_;
    R(2) = (R(5)+0x250ull);
    R(1) = (uint32_t)(0x4ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x290ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(2));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(4)+0x40ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1491cb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    x2_ = x14_;
    R(2) = (R(5)+0x270ull);
    R(1) = (uint32_t)(0x4ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491cd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe50ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1491cf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(5)+0x217c0ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x66d0ull);
    R(0) = (R(5)+0x310ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (R(5)+0x8ad0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1491d1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x217d8ull)));
    R(9) = (R(5)+0x1090ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xd90ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1491d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1491dc0; }
    goto L_1491d52;
L_1491d52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1491dc0; }
    goto L_1491d58;
L_1491d58:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_1491d6a; }
    goto L_1491d63;
L_1491d63:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1491d6a;
L_1491d6a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(13);
    goto L_1491d80;
L_1491d80:
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8), x0_, 16);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1491dbeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1491d80; }
    goto L_1491dc0;
L_1491dc0:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(10);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1491e27; }
    goto L_1491dcb;
L_1491dcb:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1491e10; }
    goto L_1491dd7;
L_1491dd7:
    R(8) = (R(10)+0xfffffffffffffffdull);
    goto L_1491de0;
L_1491de0:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1491e01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1491de0; }
    goto L_1491e03;
L_1491e03:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1491e27; }
    goto L_1491e08;
L_1491e08:
    goto L_1491e10;
L_1491e10:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 8);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1491e25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1491e10; }
    goto L_1491e27;
L_1491e27:
    R(0) = (R(5)+0x490ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x310ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1491e48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0x790ull);
    x2_ = x9_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491e63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x9_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x1ed0ull);
    R(4) -= 8; STS64(R(4), 0x1491e7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x10_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491e97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x10_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(4) -= 8; STS64(R(4), 0x1491eb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x7_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1491ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x7_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xaed0ull);
    R(4) -= 8; STS64(R(4), 0x1491ee2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(0) = (R(5)+0x11ad0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x1ed0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1491f08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x162d0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xaed0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x11ad0ull);
    R(4) -= 8; STS64(R(4), 0x1491f2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = (R(5)+0x1210ull);
    R(1) = (uint32_t)(LDS32((R(5)+0x217e0ull)));
    R(2) = (R(5)+0x42d0ull);
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x310ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1491f59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(9) = (R(5)+0x8ad0ull);
    R(1) = (uint32_t)(LDS32((R(5)+0x217c0ull)));
    R(2) = (R(5)+0xe50ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1491f82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1491ff0; }
    goto L_1491f8c;
L_1491f8c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1491ff0; }
    goto L_1491f92;
L_1491f92:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_1491fa4; }
    goto L_1491f9d;
L_1491f9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1491fa4;
L_1491fa4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(13);
    goto L_1491fb0;
L_1491fb0:
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8), x0_, 16);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1491feeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1491fb0; }
    goto L_1491ff0;
L_1491ff0:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1492057; }
    goto L_1491ffb;
L_1491ffb:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1492040; }
    goto L_1492007;
L_1492007:
    R(9) = (R(8)+0xfffffffffffffffdull);
    goto L_1492010;
L_1492010:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1492031ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1492010; }
    goto L_1492033;
L_1492033:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1492057; }
    goto L_1492038;
L_1492038:
    goto L_1492040;
L_1492040:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 8);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1492055ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1492040; }
    goto L_1492057;
L_1492057:
    R(0) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x310ull);
    R(4) -= 8; STS64(R(4), 0x1492075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0x790ull);
    x2_ = x11_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1492090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x11_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x1ed0ull);
    R(4) -= 8; STS64(R(4), 0x14920a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x12_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14920c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x12_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(4) -= 8; STS64(R(4), 0x14920ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x8_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14920f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x8_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xaed0ull);
    R(4) -= 8; STS64(R(4), 0x1492111ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(0) = (R(5)+0x11ad0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x1ed0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1492137ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x8ad0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xaed0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x11ad0ull);
    R(4) -= 8; STS64(R(4), 0x149215bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    R(9) = (R(5)+0xd90ull);
    R(1) = (uint32_t)(LDS32((R(5)+0x217c8ull)));
    R(2) = (R(5)+0xf10ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x310ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1492188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x217e0ull)));
    R(9) = (R(5)+0x42d0ull);
    R(1) = (uint32_t)(LDS32((R(5)+0x217d0ull)));
    R(2) = (R(5)+0xfd0ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14921b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1492220; }
    goto L_14921bd;
L_14921bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1492220; }
    goto L_14921c3;
L_14921c3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_14921d5; }
    goto L_14921ce;
L_14921ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_14921d5;
L_14921d5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(13);
    goto L_14921e0;
L_14921e0:
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8), x0_, 16);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x149221eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14921e0; }
    goto L_1492220;
L_1492220:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1492287; }
    goto L_149222b;
L_149222b:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1492270; }
    goto L_1492237;
L_1492237:
    R(9) = (R(8)+0xfffffffffffffffdull);
    goto L_1492240;
L_1492240:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1492261ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1492240; }
    goto L_1492263;
L_1492263:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1492287; }
    goto L_1492268;
L_1492268:
    goto L_1492270;
L_1492270:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 8);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1492285ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1492270; }
    goto L_1492287;
L_1492287:
    R(0) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x310ull);
    R(4) -= 8; STS64(R(4), 0x14922a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(15)), 8);
    R(9) = (R(5)+0x790ull);
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14922c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(15)), 8);
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x1ed0ull);
    R(4) -= 8; STS64(R(4), 0x14922dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x13_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14922f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x13_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(4) -= 8; STS64(R(4), 0x149230full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x14_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149232aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x14_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xaed0ull);
    R(4) -= 8; STS64(R(4), 0x1492343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(0) = (R(5)+0x11ad0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x1ed0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1492369ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x42d0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xaed0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x11ad0ull);
    R(4) -= 8; STS64(R(4), 0x149238dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x217c0ull)));
    R(9) = (R(5)+0xe50ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(2) = (R(5)+0x1150ull);
    STS32((R(5)+0x217e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x310ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14923bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x217c8ull)));
    R(9) = (R(5)+0xf10ull);
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(2) = (R(5)+0x66d0ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14923e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1492460; }
    goto L_14923ef;
L_14923ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1492460; }
    goto L_14923f5;
L_14923f5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_1492407; }
    goto L_1492400;
L_1492400:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1492407;
L_1492407:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(13);
    goto L_1492420;
L_1492420:
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(0)*8), x0_, 16);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x149245eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1492420; }
    goto L_1492460;
L_1492460:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14924c7; }
    goto L_149246b;
L_149246b:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14924b0; }
    goto L_1492477;
L_1492477:
    R(9) = (R(8)+0xfffffffffffffffdull);
    goto L_1492480;
L_1492480:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14924a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1492480; }
    goto L_14924a3;
L_14924a3:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14924c7; }
    goto L_14924a8;
L_14924a8:
    goto L_14924b0;
L_14924b0:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 8);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14924c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14924b0; }
    goto L_14924c7;
L_14924c7:
    R(0) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x310ull);
    R(4) -= 8; STS64(R(4), 0x14924e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(12)), 8);
    R(9) = (R(5)+0x790ull);
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1492502ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(12)), 8);
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x1ed0ull);
    R(4) -= 8; STS64(R(4), 0x149251dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(12)+0x8ull), 8);
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149253bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(12)+0x8ull), 8);
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(4) -= 8; STS64(R(4), 0x1492557ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x15_;
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1492572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x15_;
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xaed0ull);
    R(4) -= 8; STS64(R(4), 0x149258bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(0) = (R(5)+0x11ad0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x1ed0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x14925b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x66d0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xaed0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x11ad0ull);
    R(4) -= 8; STS64(R(4), 0x14925d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x217d0ull)));
    R(9) = (R(5)+0xfd0ull);
    R(1) = (uint32_t)(LDS32((R(5)+0x217d8ull)));
    R(2) = (R(5)+0x1090ull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x310ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1492604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(9) = (R(5)+0x1150ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(2) = (R(5)+0x1210ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x149262bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14926a8; }
    goto L_1492635;
L_1492635:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_14926a8; }
    goto L_149263b;
L_149263b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_149264d; }
    goto L_1492646;
L_1492646:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_149264d;
L_149264d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    goto L_1492660;
L_1492660:
    x0_ = XLD((R(5)+R(13)*8+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(13)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(13)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(13)*8+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+R(13)*8+0xfffffffffffffff0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(13)*8+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+R(13)*8), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(13)*8), x0_, 16);
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14926a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1492660; }
    goto L_14926a8;
L_14926a8:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1492707; }
    goto L_14926b3;
L_14926b3:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14926f0; }
    goto L_14926bf;
L_14926bf:
    R(9) = (R(8)+0xfffffffffffffffdull);
    goto L_14926c3;
L_14926c3:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffe0ull), 16);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14926e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14926c3; }
    goto L_14926e6;
L_14926e6:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1492707; }
    goto L_14926eb;
L_14926eb:
    goto L_14926f0;
L_14926f0:
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffd0ull), 8);
    x_XORPS(&x0_, x6_);
    XST((R(5)+R(1)*8+0xffffffffffffffd0ull), x0_, 8);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1492705ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14926f0; }
    goto L_1492707;
L_1492707:
    R(0) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x310ull);
    R(4) -= 8; STS64(R(4), 0x1492725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)), 8);
    R(9) = (R(5)+0x790ull);
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1492741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)), 8);
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x1ed0ull);
    R(4) -= 8; STS64(R(4), 0x149275bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 8);
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1492778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 8);
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(4) -= 8; STS64(R(4), 0x1492793ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 8);
    R(2) = (R(5)+0x490ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x790ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14927b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 8);
    R(2) = (R(5)+0x790ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xaed0ull);
    R(4) -= 8; STS64(R(4), 0x14927cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x12d0ull);
    R(0) = (R(5)+0x11ad0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x1ed0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x14927f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x1ed0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xaed0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x11ad0ull);
    R(4) -= 8; STS64(R(4), 0x1492815ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(9) = (R(5)+0x8ad0ull);
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    R(2) = (R(5)+0x162d0ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x11ad0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x149283eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x217e0ull)));
    R(9) = (R(5)+0x66d0ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x42d0ull);
    R(0) = (R(5)+0x162d0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1492868ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xaed0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x1ed0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x162d0ull);
    R(4) -= 8; STS64(R(4), 0x149288cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x162d0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xaed0ull);
    R(2) = (R(5)+0x11ad0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x14928b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x21878ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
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
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(1)*8+0x162d0ull), 8);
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

void F_1492920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1492920:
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
    R(5) = (R(4)+0xffffffffffff9b48ull);
    R(0) = (uint32_t)(0x65b8ull);
    R(4) -= 8; STS64(R(4), 0x149294dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)), 8);
    R(0) = R(8);
    R(8) = LDS64((R(5)+0x6520ull));
    R(13) = R(9);
    x0_ = XLD((R(9)), 8);
    XSTS((R(4)+0x65a0ull), x6_, 16);
    x1_ = XLD((R(0)), 8);
    x3_ = XLD((R(8)), 8);
    x_SUBSD(&x0_, x3_);
    XSTS((R(4)+0x6590ull), x7_, 16);
    x_SUBSD(&x2_, x3_);
    XSTS((R(4)+0x6580ull), x8_, 16);
    x_SUBSD(&x1_, x3_);
    XSTS((R(4)+0x6570ull), x9_, 16);
    XSTS((R(4)+0x6560ull), x10_, 16);
    XSTS((R(4)+0x6550ull), x11_, 16);
    x11_ = XLD((R(1)+0x8ull), 8);
    XSTS((R(5)+0x6518ull), x0_, 8);
    x4_ = x2_;
    x0_ = XLD((R(0)+0x8ull), 8);
    XSTS((R(4)+0x30ull), x1_, 8);
    XSTS((R(4)+0x6540ull), x12_, 16);
    XSTS((R(4)+0x6530ull), x13_, 16);
    XSTS((R(4)+0x6520ull), x14_, 16);
    XSTS((R(4)+0x6510ull), x15_, 16);
    x1_ = XLD((R(2)+0x8ull), 8);
    x13_ = XLD((R(2)), 8);
    x12_ = XLD(0x21c8d58ull, 8);
    x_SUBSD(&x13_, x3_);
    x3_ = XLD((R(8)+0x8ull), 8);
    x14_ = x12_;
    x_SUBSD(&x0_, x3_);
    x_MULSD(&x14_, x2_);
    x_SUBSD(&x1_, x3_);
    XSTS((R(4)+0x50ull), x2_, 8);
    x_SUBSD(&x11_, x3_);
    XSTS((R(4)+0x40ull), x13_, 8);
    x10_ = x12_;
    XSTS((R(4)+0x60ull), x0_, 8);
    x5_ = x14_;
    x0_ = XLD((R(9)+0x8ull), 8);
    x_SUBSD(&x0_, x3_);
    x_MULSD(&x10_, x1_);
    x3_ = XLD((R(8)+0x10ull), 8);
    x9_ = x1_;
    x_MULSD(&x9_, x2_);
    XSTS((R(4)+0x58ull), x0_, 8);
    x0_ = XLD((R(1)+0x10ull), 8);
    x_SUBSD(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 8);
    XSTS((R(4)+0x78ull), x11_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x10_, 8);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    x0_ = XLD((R(2)+0x10ull), 8);
    x_SUBSD(&x0_, x3_);
    XSTS((R(4)+0x68ull), x0_, 8);
    x0_ = XLD((R(0)+0x10ull), 8);
    x_SUBSD(&x0_, x3_);
    XSTS((R(4)+0x48ull), x0_, 8);
    x0_ = XLD((R(9)+0x10ull), 8);
    x_SUBSD(&x0_, x3_);
    x3_ = x1_;
    XSTS((R(4)+0x38ull), x0_, 8);
    x0_ = x14_;
    x_SUBSD(&x0_, x2_);
    x2_ = x10_;
    x_SUBSD(&x5_, x0_);
    x0_ = x10_;
    x_SUBSD(&x0_, x1_);
    x1_ = x9_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x3_);
    x15_ = x12_;
    x_MULSD(&x15_, x13_);
    x4_ = x13_;
    x3_ = x11_;
    x8_ = x11_;
    x_MULSD(&x8_, x13_);
    x_SUBSD(&x7_, x1_);
    x0_ = x15_;
    x_SUBSD(&x0_, x13_);
    x6_ = x15_;
    x13_ = x12_;
    x_MULSD(&x13_, x11_);
    x1_ = x8_;
    x_SUBSD(&x6_, x0_);
    x2_ = x13_;
    x0_ = x13_;
    x_SUBSD(&x0_, x11_);
    x_SUBSD(&x4_, x6_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x6_);
    x5_ = x3_;
    x_MULSD(&x3_, x6_);
    x_MULSD(&x5_, x4_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x5_);
    x_SUBSD(&x1_, x2_);
    x4_ = x2_;
    x_ADDSD(&x4_, x9_);
    x0_ = x1_;
    x_SUBSD(&x1_, x5_);
    x_ADDSD(&x0_, x2_);
    x5_ = x15_;
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x70ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffc0ull), x2_, 8);
    XSTS((R(5)+0x88ull), x2_, 8);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_ADDSD(&x9_, x1_);
    x1_ = x2_;
    x2_ = XLDS((R(4)+0x40ull), 8);
    x_SUBSD(&x1_, x4_);
    XSTS((R(5)+0x78ull), x9_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 8);
    x9_ = x1_;
    x_MULSD(&x9_, x2_);
    x_SUBSD(&x4_, x0_);
    x0_ = x15_;
    x_SUBSD(&x0_, x2_);
    x_ADDSD(&x4_, x3_);
    x_SUBSD(&x5_, x0_);
    XSTS((R(5)+0x80ull), x4_, 8);
    x4_ = x2_;
    x3_ = x1_;
    x_SUBSD(&x4_, x5_);
    x11_ = x12_;
    x_MULSD(&x11_, x1_);
    x2_ = x11_;
    x0_ = x11_;
    x_SUBSD(&x0_, x1_);
    x1_ = x9_;
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x2_);
    x2_ = x10_;
    x_SUBSD(&x1_, x3_);
    x3_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x8_ = x3_;
    x_SUBSD(&x7_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 8);
    x_MULSD(&x12_, x1_);
    x4_ = x1_;
    x_MULSD(&x8_, x1_);
    x0_ = x12_;
    x5_ = x12_;
    x_SUBSD(&x0_, x1_);
    x1_ = x8_;
    x_SUBSD(&x5_, x0_);
    x0_ = x10_;
    x_SUBSD(&x0_, x3_);
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x5_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_MULSD(&x6_, x4_);
    x4_ = x9_;
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x30ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffa8ull), x2_, 8);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x1_);
    x1_ = x2_;
    x_SUBSD(&x1_, x4_);
    XSTS((R(5)+0x38ull), x9_, 8);
    x6_ = XLD(0x21c8d58ull, 8);
    x_SUBSD(&x3_, x1_);
    x0_ = x2_;
    XSTS((R(5)+0x48ull), x2_, 8);
    x2_ = XLDS((R(4)+0x30ull), 8);
    x_SUBSD(&x0_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 8);
    x10_ = x6_;
    x_MULSD(&x10_, x1_);
    x9_ = x1_;
    x_MULSD(&x9_, x2_);
    x5_ = x12_;
    x_SUBSD(&x4_, x0_);
    x0_ = x12_;
    x_SUBSD(&x0_, x2_);
    x_ADDSD(&x4_, x3_);
    x3_ = x1_;
    x_SUBSD(&x5_, x0_);
    x0_ = x10_;
    x_SUBSD(&x0_, x1_);
    x1_ = x9_;
    XSTS((R(5)+0x40ull), x4_, 8);
    x4_ = x2_;
    x_SUBSD(&x4_, x5_);
    x2_ = x10_;
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0x6518ull), 8);
    x_MULSD(&x6_, x2_);
    x4_ = x2_;
    x_SUBSD(&x1_, x3_);
    x0_ = x6_;
    XSTS((R(4)+0x70ull), x6_, 8);
    x_SUBSD(&x0_, x2_);
    x5_ = x6_;
    x_SUBSD(&x7_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 8);
    x3_ = x1_;
    x8_ = x1_;
    x_SUBSD(&x5_, x0_);
    x_MULSD(&x8_, x2_);
    x2_ = x11_;
    x0_ = x11_;
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x5_);
    x1_ = x8_;
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x5_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_MULSD(&x6_, x4_);
    x4_ = x9_;
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 8);
    x5_ = XLDS((R(4)+0x70ull), 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x2_, 8);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_ADDSD(&x9_, x1_);
    x1_ = x2_;
    x_SUBSD(&x1_, x4_);
    x2_ = x13_;
    XSTS((R(5)+0xffffffffffffffd8ull), x9_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(5)+0x6518ull), 8);
    x_SUBSD(&x4_, x0_);
    x0_ = x5_;
    x_SUBSD(&x0_, x1_);
    x_ADDSD(&x4_, x3_);
    x3_ = XLDS((R(4)+0x78ull), 8);
    x_SUBSD(&x5_, x0_);
    x9_ = x3_;
    x_MULSD(&x9_, x1_);
    x0_ = x13_;
    x_SUBSD(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffe0ull), x4_, 8);
    x4_ = x1_;
    x_SUBSD(&x4_, x5_);
    x1_ = x9_;
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x0_ = x14_;
    x5_ = x14_;
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 8);
    x_SUBSD(&x0_, x2_);
    x4_ = x2_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x0_);
    x0_ = x10_;
    x_SUBSD(&x7_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 8);
    x_SUBSD(&x0_, x1_);
    x3_ = x1_;
    x8_ = x1_;
    x_SUBSD(&x4_, x5_);
    x_MULSD(&x8_, x2_);
    x2_ = x10_;
    x_SUBSD(&x2_, x0_);
    x1_ = x8_;
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x5_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_MULSD(&x6_, x4_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x_SUBSD(&x2_, x6_);
    x4_ = x9_;
    x1_ = x7_;
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x9_);
    XSTS((R(5)+0x10ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x9_, x0_);
    x_ADDSD(&x9_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x3_ = x9_;
    x_SUBSD(&x3_, x8_);
    x_ADDSD(&x2_, x3_);
    x_SUBSD(&x1_, x3_);
    XSTS((R(5)+0xffffffffffffff98ull), x2_, 8);
    x0_ = x1_;
    XSTS((R(5)+0x28ull), x2_, 8);
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_ADDSD(&x9_, x1_);
    x1_ = x2_;
    x2_ = XLDS((R(4)+0x50ull), 8);
    x_SUBSD(&x1_, x4_);
    XSTS((R(5)+0x18ull), x9_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 8);
    x7_ = x1_;
    x_MULSD(&x7_, x2_);
    x_SUBSD(&x4_, x0_);
    x0_ = x14_;
    x_SUBSD(&x0_, x2_);
    x_ADDSD(&x4_, x3_);
    x3_ = x2_;
    x_SUBSD(&x14_, x0_);
    x2_ = x1_;
    x0_ = x11_;
    x_SUBSD(&x0_, x1_);
    x1_ = x7_;
    XSTS((R(5)+0x20ull), x4_, 8);
    x_SUBSD(&x3_, x14_);
    x_SUBSD(&x11_, x0_);
    x_SUBSD(&x2_, x11_);
    x0_ = x11_;
    x_MULSD(&x0_, x14_);
    x_MULSD(&x11_, x3_);
    x5_ = x2_;
    x_MULSD(&x2_, x14_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x5_, x3_);
    x0_ = x12_;
    x_SUBSD(&x1_, x11_);
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 8);
    x_SUBSD(&x0_, x2_);
    x3_ = x2_;
    x_SUBSD(&x5_, x1_);
    x1_ = XLDS((R(4)+0x78ull), 8);
    x_SUBSD(&x12_, x0_);
    x6_ = x1_;
    x0_ = x13_;
    x_MULSD(&x6_, x2_);
    x_SUBSD(&x0_, x1_);
    x2_ = x1_;
    x_SUBSD(&x3_, x12_);
    x_SUBSD(&x13_, x0_);
    x_SUBSD(&x2_, x13_);
    x0_ = x13_;
    x4_ = x2_;
    x_MULSD(&x4_, x3_);
    x11_ = XLDS((R(4)+0x58ull), 8);
    x1_ = x6_;
    x9_ = XLDS((R(4)+0x70ull), 8);
    x_MULSD(&x0_, x12_);
    x_MULSD(&x2_, x12_);
    x_MULSD(&x13_, x3_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x13_);
    x13_ = XLDS((R(4)+0x40ull), 8);
    x_SUBSD(&x1_, x2_);
    x2_ = x5_;
    x_SUBSD(&x4_, x1_);
    x1_ = x5_;
    x_SUBSD(&x2_, x4_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, x2_);
    x4_ = x7_;
    x_ADDSD(&x4_, x2_);
    x_SUBSD(&x5_, x0_);
    x0_ = x4_;
    x_ADDSD(&x5_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x7_);
    XSTS((R(5)+0x50ull), x5_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x7_, x0_);
    x_ADDSD(&x7_, x2_);
    x2_ = x4_;
    x1_ = x7_;
    x3_ = x7_;
    x_SUBSD(&x3_, x6_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x2_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 8);
    XSTS((R(5)+0x68ull), x2_, 8);
    x_SUBSD(&x7_, x0_);
    x0_ = x2_;
    x_ADDSD(&x7_, x1_);
    x1_ = x2_;
    x_SUBSD(&x1_, x4_);
    x2_ = x11_;
    XSTS((R(5)+0x58ull), x7_, 8);
    x7_ = x11_;
    x_SUBSD(&x0_, x1_);
    x_MULSD(&x7_, x13_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x4_, x0_);
    x1_ = x7_;
    x0_ = x15_;
    x_SUBSD(&x0_, x13_);
    x_ADDSD(&x4_, x3_);
    x3_ = x13_;
    x_SUBSD(&x15_, x0_);
    x0_ = x10_;
    x_SUBSD(&x0_, x11_);
    XSTS((R(5)+0x60ull), x4_, 8);
    x_SUBSD(&x3_, x15_);
    x_SUBSD(&x10_, x0_);
    x0_ = x10_;
    x_SUBSD(&x2_, x10_);
    x_MULSD(&x0_, x15_);
    x_MULSD(&x10_, x3_);
    x5_ = x2_;
    x_MULSD(&x2_, x15_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x5_, x3_);
    x0_ = x9_;
    x_SUBSD(&x1_, x10_);
    x10_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x6_ = x10_;
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x5_, x1_);
    x1_ = XLDS((R(5)+0x6518ull), 8);
    x_MULSD(&x6_, x1_);
    x_SUBSD(&x0_, x1_);
    x8_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    x_SUBSD(&x9_, x0_);
    x3_ = x1_;
    R(9) = (R(5)+0xd0ull);
    x0_ = x8_;
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x_SUBSD(&x0_, x10_);
    x2_ = x10_;
    x1_ = x6_;
    R(1) = (uint32_t)(0x4ull);
    x_SUBSD(&x3_, x9_);
    x_SUBSD(&x8_, x0_);
    x_SUBSD(&x2_, x8_);
    x0_ = x8_;
    x_MULSD(&x0_, x9_);
    x_MULSD(&x8_, x3_);
    x4_ = x2_;
    x_MULSD(&x2_, x9_);
    x9_ = XLDS((R(4)+0x68ull), 8);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x3_);
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x1_, x2_);
    x2_ = x5_;
    x_SUBSD(&x4_, x1_);
    x1_ = x5_;
    x_SUBSD(&x2_, x4_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, x2_);
    x4_ = x7_;
    x_ADDSD(&x4_, x2_);
    x_SUBSD(&x5_, x0_);
    x0_ = x4_;
    x_ADDSD(&x5_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x7_);
    XSTS((R(5)+0xfffffffffffffff0ull), x5_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x7_, x0_);
    x_ADDSD(&x7_, x2_);
    x2_ = x4_;
    x1_ = x7_;
    x3_ = x7_;
    x_SUBSD(&x3_, x6_);
    x_ADDSD(&x2_, x3_);
    x_SUBSD(&x1_, x3_);
    XSTS((R(4)+0x70ull), x2_, 8);
    x0_ = x1_;
    XSTS((R(5)+0x8ull), x2_, 8);
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x7_, x0_);
    x0_ = x2_;
    x_ADDSD(&x7_, x1_);
    x1_ = x2_;
    x_SUBSD(&x1_, x4_);
    x2_ = x9_;
    XSTS((R(5)+0xfffffffffffffff8ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x4_, x0_);
    x_ADDSD(&x4_, x3_);
    XSTS((R(5)), x4_, 8);
    R(4) -= 8; STS64(R(4), 0x14933f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x48ull), 8);
    R(9) = (R(5)+0x90ull);
    x8_ = XLDS(0x1f70000ull, 8);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x6_ = x14_;
    R(1) = (uint32_t)(0x4ull);
    x_XORPS(&x6_, x8_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1493424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x38ull), 8);
    R(9) = (R(5)+0x110ull);
    x2_ = x12_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x30ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1493446ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x90ull);
    R(0) = (R(5)+0x210ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x149346cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x150ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x210ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x1493490ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x50ull), 8);
    R(9) = (R(5)+0x290ull);
    x2_ = x15_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14934b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x15_;
    R(9) = (R(5)+0xa10ull);
    x_XORPS(&x2_, x8_);
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14934cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x78ull), 8);
    R(9) = (R(5)+0x290ull);
    x2_ = x7_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14934efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x7_;
    R(9) = (R(5)+0x410ull);
    x_XORPS(&x2_, x8_);
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149350bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    R(9) = (R(5)+0x290ull);
    x2_ = x8_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149352cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x8_;
    R(9) = (R(5)+0x710ull);
    x_XORPS(&x2_, XLDS(0x1f70000ull, 16));
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149354cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x410ull);
    R(0) = (R(5)+0x1310ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xa10ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1493572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x2e10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x710ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x1310ull);
    R(4) -= 8; STS64(R(4), 0x1493596ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xd0ull);
    x2_ = x14_;
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0x4ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14935b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x90ull);
    x2_ = x12_;
    R(2) = (R(5)+0x50ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x14935cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x8_;
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0x4ull);
    R(9) = (R(5)+0x110ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14935e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x90ull);
    R(0) = (R(5)+0x210ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x149360eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x150ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x210ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x1493632ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0x290ull);
    x2_ = x13_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149364dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x13_;
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xa10ull);
    R(4) -= 8; STS64(R(4), 0x1493666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x10_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x290ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1493681ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x10_;
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x410ull);
    R(4) -= 8; STS64(R(4), 0x149369aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x9_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x290ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14936b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x9_;
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x710ull);
    R(4) -= 8; STS64(R(4), 0x14936ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x410ull);
    R(0) = (R(5)+0x1310ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xa10ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x14936f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x2510ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x710ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x1310ull);
    R(4) -= 8; STS64(R(4), 0x1493718ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xd0ull);
    x2_ = x12_;
    R(2) = (R(5)+0x70ull);
    R(1) = (uint32_t)(0x4ull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1493734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x90ull);
    x2_ = x8_;
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x149374full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x9_;
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0x4ull);
    R(9) = (R(5)+0x110ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149376aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x90ull);
    R(0) = (R(5)+0x210ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1493790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x150ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x210ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x14937b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x30ull), 8);
    R(9) = (R(5)+0x290ull);
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14937d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x30ull), 8);
    R(9) = (R(5)+0xa10ull);
    x_XORPS(&x2_, XLDS(0x1f70000ull, 16));
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14937f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x60ull), 8);
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x290ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1493810ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x60ull), 8);
    R(9) = (R(5)+0x410ull);
    x13_ = XLDS(0x1f70000ull, 8);
    R(2) = (R(5)+0x290ull);
    x_XORPS(&x2_, x13_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1493838ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x14_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x290ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1493853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x6_;
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x710ull);
    R(4) -= 8; STS64(R(4), 0x149386bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x410ull);
    R(0) = (R(5)+0x1310ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xa10ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1493891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x4010ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x710ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x1310ull);
    R(4) -= 8; STS64(R(4), 0x14938b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xd0ull);
    x2_ = x8_;
    R(2) = (R(5)+0x30ull);
    R(1) = (uint32_t)(0x4ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14938d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x9_;
    R(9) = (R(5)+0x90ull);
    x_XORPS(&x2_, x13_);
    R(2) = (R(5)+0x50ull);
    R(1) = (uint32_t)(0x4ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14938f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x14_;
    R(2) = (R(5)+0x70ull);
    R(1) = (uint32_t)(0x4ull);
    R(9) = (R(5)+0x110ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149390bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x90ull);
    R(0) = (R(5)+0x210ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1493931ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x150ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x210ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x1493955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0x6518ull), 8);
    R(9) = (R(5)+0x290ull);
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1493974ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0x6518ull), 8);
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xa10ull);
    R(4) -= 8; STS64(R(4), 0x1493991ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x11_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x290ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14939acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x11_;
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x410ull);
    R(4) -= 8; STS64(R(4), 0x14939c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x12_;
    R(2) = (R(5)+0x150ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(5)+0x290ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14939e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x12_;
    R(2) = (R(5)+0x290ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x710ull);
    R(4) -= 8; STS64(R(4), 0x14939f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x410ull);
    R(0) = (R(5)+0x1310ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xa10ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1493a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xa10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x710ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x1310ull);
    R(4) -= 8; STS64(R(4), 0x1493a43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x2510ull);
    R(0) = (R(5)+0x1310ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x2e10ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1493a6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xa10ull);
    R(0) = (R(5)+0x2e10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x4010ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1493a91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x4010ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x2e10ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x1310ull);
    R(4) -= 8; STS64(R(4), 0x1493ab5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(5)+0x4010ull), 8);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1493b22; }
    goto L_1493ac7;
L_1493ac7:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1493b10; }
    goto L_1493ad2;
L_1493ad2:
    R(2) = (R(1)+0xfffffffffffffffdull);
    goto L_1493ad6;
L_1493ad6:
    x_ADDSD(&x11_, XLD((R(5)+R(0)*8+0x4010ull), 8));
    x_ADDSD(&x11_, XLD((R(5)+R(0)*8+0x4018ull), 8));
    x_ADDSD(&x11_, XLD((R(5)+R(0)*8+0x4020ull), 8));
    x_ADDSD(&x11_, XLD((R(5)+R(0)*8+0x4028ull), 8));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1493b05ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1493ad6; }
    goto L_1493b07;
L_1493b07:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1493b22; }
    goto L_1493b0c;
L_1493b0c:
    goto L_1493b10;
L_1493b10:
    x_ADDSD(&x11_, XLD((R(5)+R(0)*8+0x4010ull), 8));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1493b20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1493b10; }
    goto L_1493b22;
L_1493b22:
    x1_ = XLD(0x21c8d90ull, 8);
    x_MULSD(&x1_, XLDS((R(5)+0x6528ull), 8));
    rt_ucomi(&F, x11_.g[0], (x1_).g[0]);
    if (CC_AE(&F)) { goto L_1493e21; }
    goto L_1493b3d;
L_1493b3d:
    x0_ = x11_;
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_AE(&F)) { goto L_1493e21; }
    goto L_1493b4f;
L_1493b4f:
    R(0) = LDS64((R(5)+0x6520ull));
    R(1) = LDS64((R(5)+0x6500ull));
    R(2) = LDS64((R(5)+0x6508ull));
    R(8) = LDS64((R(5)+0x6510ull));
    x4_ = XLD((R(0)), 8);
    x2_ = XLD((R(1)), 8);
    x3_ = XLD((R(0)+0x8ull), 8);
    x1_ = x2_;
    x12_ = XLD((R(1)+0x8ull), 8);
    x_SUBSD(&x1_, x15_);
    x5_ = XLD((R(1)+0x10ull), 8);
    x13_ = XLD((R(2)+0x8ull), 8);
    x14_ = XLD((R(2)+0x10ull), 8);
    x6_ = XLDS((R(4)+0x60ull), 8);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, x15_);
    x15_ = XLD((R(8)+0x8ull), 8);
    x_SUBSD(&x2_, x0_);
    x_ADDSD(&x2_, x1_);
    x1_ = x5_;
    x_SUBSD(&x1_, x8_);
    XSTS((R(5)+0x6520ull), x2_, 8);
    x2_ = x12_;
    x_SUBSD(&x2_, x7_);
    x0_ = x2_;
    x_SUBSD(&x2_, x3_);
    x_ADDSD(&x0_, x7_);
    x_SUBSD(&x12_, x0_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLD((R(0)+0x10ull), 8));
    x_ADDSD(&x0_, x8_);
    x8_ = XLD((R(2)), 8);
    x_ADDSD(&x12_, x2_);
    x2_ = x8_;
    x_SUBSD(&x2_, XLDS((R(4)+0x40ull), 8));
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_SUBSD(&x2_, x4_);
    x_ADDSD(&x0_, XLDS((R(4)+0x40ull), 8));
    x_ADDSD(&x5_, x1_);
    x1_ = x13_;
    x_SUBSD(&x1_, x10_);
    x_SUBSD(&x8_, x0_);
    XSTS((R(5)+0xffffffffffffffb8ull), x5_, 8);
    x0_ = x1_;
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x0_, x10_);
    x10_ = XLD((R(8)+0x10ull), 8);
    x_ADDSD(&x8_, x2_);
    x2_ = x14_;
    x_SUBSD(&x2_, x9_);
    x_SUBSD(&x13_, x0_);
    XSTS((R(5)+0xffffffffffffffc8ull), x8_, 8);
    x0_ = x2_;
    x_SUBSD(&x2_, XLD((R(0)+0x10ull), 8));
    x_ADDSD(&x0_, x9_);
    x9_ = XLD((R(8)), 8);
    x_ADDSD(&x13_, x1_);
    x1_ = x9_;
    x_SUBSD(&x1_, XLDS((R(4)+0x30ull), 8));
    x_SUBSD(&x14_, x0_);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, XLDS((R(4)+0x30ull), 8));
    x_ADDSD(&x14_, x2_);
    x2_ = x15_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x9_, x0_);
    x0_ = x2_;
    x_SUBSD(&x2_, x3_);
    x_ADDSD(&x0_, x6_);
    x_ADDSD(&x9_, x1_);
    x1_ = x10_;
    x_SUBSD(&x1_, XLDS((R(4)+0x48ull), 8));
    x_SUBSD(&x15_, x0_);
    XSTS((R(5)+0xffffffffffffffb0ull), x9_, 8);
    x0_ = x1_;
    x_ADDSD(&x0_, XLDS((R(4)+0x48ull), 8));
    x_ADDSD(&x15_, x2_);
    x_SUBSD(&x10_, x0_);
    x_SUBSD(&x1_, XLD((R(0)+0x10ull), 8));
    x3_ = XLD((R(13)+0x8ull), 8);
    x_ADDSD(&x10_, x1_);
    x1_ = XLD((R(13)), 8);
    x2_ = x1_;
    x_SUBSD(&x2_, XLDS((R(5)+0x6518ull), 8));
    XSTS((R(5)+0x6508ull), x10_, 8);
    x0_ = x2_;
    x_SUBSD(&x2_, x4_);
    x_ADDSD(&x0_, XLDS((R(5)+0x6518ull), 8));
    x4_ = XLDS((R(4)+0x58ull), 8);
    x_SUBSD(&x1_, x0_);
    x_ADDSD(&x1_, x2_);
    XSTS((R(5)+0x6500ull), x1_, 8);
    x1_ = x3_;
    x_SUBSD(&x1_, x4_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLD((R(0)+0x8ull), 8));
    x_ADDSD(&x0_, x4_);
    x_SUBSD(&x3_, x0_);
    x_ADDSD(&x3_, x1_);
    x1_ = XLD((R(13)+0x10ull), 8);
    x2_ = x1_;
    x_SUBSD(&x2_, XLDS((R(4)+0x38ull), 8));
    x0_ = x2_;
    x_ADDSD(&x0_, XLDS((R(4)+0x38ull), 8));
    x_SUBSD(&x2_, XLD((R(0)+0x10ull), 8));
    x_SUBSD(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0x6520ull), 8);
    rt_ucomi(&F, x2_.g[0], (x0_).g[0]);
    XSTS((R(5)+0x6510ull), x1_, 8);
    if (CC_P(&F)) { goto L_1493e78; }
    goto L_1493d7c;
L_1493d7c:
    if (CC_NE(&F)) { goto L_1493e78; }
    goto L_1493d82;
L_1493d82:
    rt_ucomi(&F, x12_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e78; }
    goto L_1493d8d;
L_1493d8d:
    if (CC_NE(&F)) { goto L_1493e78; }
    goto L_1493d93;
L_1493d93:
    rt_ucomi(&F, x5_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e78; }
    goto L_1493d9d;
L_1493d9d:
    if (CC_NE(&F)) { goto L_1493e78; }
    goto L_1493da3;
L_1493da3:
    rt_ucomi(&F, x8_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e78; }
    goto L_1493dae;
L_1493dae:
    if (CC_NE(&F)) { goto L_1493e78; }
    goto L_1493db4;
L_1493db4:
    rt_ucomi(&F, x13_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e78; }
    goto L_1493dbf;
L_1493dbf:
    if (CC_NE(&F)) { goto L_1493e78; }
    goto L_1493dc5;
L_1493dc5:
    rt_ucomi(&F, x14_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e78; }
    goto L_1493dd0;
L_1493dd0:
    if (CC_NE(&F)) { goto L_1493e78; }
    goto L_1493dd6;
L_1493dd6:
    rt_ucomi(&F, x9_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e78; }
    goto L_1493de1;
L_1493de1:
    if (CC_NE(&F)) { goto L_1493e78; }
    goto L_1493de7;
L_1493de7:
    rt_ucomi(&F, x15_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e78; }
    goto L_1493df2;
L_1493df2:
    x5_ = XLDS((R(5)+0x6500ull), 8);
    if (CC_NE(&F)) { goto L_1493e80; }
    goto L_1493e00;
L_1493e00:
    rt_ucomi(&F, x10_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e80; }
    goto L_1493e07;
L_1493e07:
    if (CC_NE(&F)) { goto L_1493e80; }
    goto L_1493e09;
L_1493e09:
    rt_ucomi(&F, x5_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e80; }
    goto L_1493e0f;
L_1493e0f:
    if (CC_NE(&F)) { goto L_1493e80; }
    goto L_1493e11;
L_1493e11:
    rt_ucomi(&F, x3_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e80; }
    goto L_1493e17;
L_1493e17:
    if (CC_NE(&F)) { goto L_1493e80; }
    goto L_1493e19;
L_1493e19:
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_1493e80; }
    goto L_1493e1f;
L_1493e1f:
    if (CC_NE(&F)) { goto L_1493e80; }
    goto L_1493e21;
L_1493e21:
    x0_ = x11_;
    goto L_1493e25;
L_1493e25:
    R(11) = (R(4)+0x65b8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1493e78:
    x5_ = XLDS((R(5)+0x6500ull), 8);
    goto L_1493e80;
L_1493e80:
    x0_ = XLD(0x21c8d98ull, 8);
    x1_ = x11_;
    x_MULSD(&x0_, XLDS((R(5)+0x6528ull), 8));
    x10_ = x2_;
    x_ANDPS(&x1_, XLDS(0x1f6fff0ull, 16));
    x_MULSD(&x1_, XLD(0x21c8d68ull, 8));
    x2_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x_MULSD(&x10_, x2_);
    x_ADDSD(&x1_, x0_);
    x0_ = x13_;
    x_MULSD(&x0_, XLDS((R(4)+0x50ull), 8));
    XSTS((R(5)+0x6528ull), x1_, 8);
    x1_ = x8_;
    x_ADDSD(&x10_, x0_);
    x_MULSD(&x1_, x7_);
    x_MULSD(&x8_, x6_);
    x0_ = x12_;
    x_MULSD(&x0_, XLDS((R(4)+0x40ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = x15_;
    x_MULSD(&x0_, XLDS((R(4)+0x40ull), 8));
    x_SUBSD(&x10_, x1_);
    x1_ = x9_;
    x_ADDSD(&x8_, x0_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x9_, x4_);
    x0_ = x13_;
    x_MULSD(&x0_, XLDS((R(4)+0x30ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = x3_;
    x_MULSD(&x0_, XLDS((R(4)+0x30ull), 8));
    x_SUBSD(&x8_, x1_);
    x1_ = x5_;
    x_ADDSD(&x9_, x0_);
    x_MULSD(&x1_, x6_);
    x_MULSD(&x5_, x7_);
    x0_ = x15_;
    x_MULSD(&x0_, XLDS((R(5)+0x6518ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = x12_;
    x_MULSD(&x0_, XLDS((R(5)+0x6518ull), 8));
    x_SUBSD(&x9_, x1_);
    x1_ = XLDS((R(5)+0x6520ull), 8);
    x_ADDSD(&x5_, x0_);
    x_MULSD(&x1_, x4_);
    x4_ = XLDS((R(5)+0x6520ull), 8);
    x0_ = x3_;
    x_MULSD(&x0_, XLDS((R(4)+0x50ull), 8));
    x_MULSD(&x4_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffffc8ull), 8);
    x_MULSD(&x6_, XLDS((R(4)+0x58ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = x15_;
    x_MULSD(&x0_, XLDS((R(4)+0x50ull), 8));
    x_SUBSD(&x5_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    x_MULSD(&x1_, x7_);
    x7_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x_ADDSD(&x4_, x0_);
    x_MULSD(&x7_, XLDS((R(4)+0x38ull), 8));
    x0_ = x12_;
    x_MULSD(&x0_, XLDS((R(4)+0x30ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = x3_;
    x_MULSD(&x0_, XLDS((R(4)+0x40ull), 8));
    x_SUBSD(&x4_, x1_);
    x1_ = XLDS((R(5)+0x6500ull), 8);
    x_ADDSD(&x6_, x0_);
    x_MULSD(&x1_, x2_);
    x0_ = x13_;
    x_MULSD(&x13_, x2_);
    x_MULSD(&x0_, XLDS((R(5)+0x6518ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x48ull), 8));
    x_SUBSD(&x6_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x_MULSD(&x1_, XLDS((R(5)+0xffffffffffffff80ull), 8));
    x_ADDSD(&x7_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 8);
    x_ADDSD(&x7_, x1_);
    x_MULSD(&x0_, XLDS((R(4)+0x40ull), 8));
    x_MULSD(&x3_, XLDS((R(4)+0x58ull), 8));
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x_MULSD(&x2_, XLDS((R(5)+0xffffffffffffff80ull), 8));
    x_ADDSD(&x13_, x0_);
    x_MULSD(&x15_, XLDS((R(4)+0x60ull), 8));
    x0_ = x14_;
    x_MULSD(&x0_, XLDS((R(4)+0x68ull), 8));
    x_ADDSD(&x13_, x0_);
    x0_ = XLDS((R(5)+0x6500ull), 8);
    x_MULSD(&x0_, XLDS((R(5)+0x6518ull), 8));
    x_MULSD(&x7_, x13_);
    x13_ = XLDS((R(4)+0x78ull), 8);
    x_ADDSD(&x3_, x0_);
    x0_ = XLDS((R(5)+0x6510ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x38ull), 8));
    x_MULSD(&x12_, x13_);
    x_ADDSD(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x68ull), 8));
    x_SUBSD(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    x1_ = x0_;
    x_MULSD(&x0_, XLDS((R(4)+0x38ull), 8));
    x_MULSD(&x1_, XLDS((R(4)+0x48ull), 8));
    x_ADDSD(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x_MULSD(&x1_, XLDS((R(4)+0x68ull), 8));
    x_MULSD(&x3_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x_MULSD(&x2_, XLDS((R(4)+0x68ull), 8));
    x_ADDSD(&x7_, x3_);
    x3_ = XLDS((R(4)+0x70ull), 8);
    x_MULSD(&x3_, XLDS((R(5)+0xffffffffffffff80ull), 8));
    x_ADDSD(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x30ull), 8));
    x_ADDSD(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x_MULSD(&x1_, XLDS((R(4)+0x38ull), 8));
    x_ADDSD(&x15_, x0_);
    x0_ = XLDS((R(5)+0x6508ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x48ull), 8));
    x_ADDSD(&x15_, x0_);
    x0_ = XLDS((R(5)+0x6520ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x50ull), 8));
    x_MULSD(&x3_, x15_);
    x15_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    x_ADDSD(&x12_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 8);
    x_MULSD(&x0_, x15_);
    x_ADDSD(&x12_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x48ull), 8));
    x_SUBSD(&x2_, x0_);
    x0_ = x5_;
    x_MULSD(&x0_, XLDS((R(4)+0x48ull), 8));
    x_ADDSD(&x2_, x1_);
    x1_ = x9_;
    x_MULSD(&x1_, x15_);
    x_MULSD(&x12_, x2_);
    x2_ = XLDS((R(5)+0x6508ull), 8);
    x_MULSD(&x2_, XLDS((R(5)+0xffffffffffffff98ull), 8));
    x_ADDSD(&x3_, x12_);
    x12_ = x4_;
    x_MULSD(&x12_, XLDS((R(4)+0x38ull), 8));
    x_SUBSD(&x7_, x3_);
    x_ADDSD(&x12_, x0_);
    x0_ = XLDS((R(5)+0x6510ull), 8);
    x_MULSD(&x0_, XLDS((R(5)+0xffffffffffffff90ull), 8));
    x_ADDSD(&x12_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 8);
    x_MULSD(&x1_, XLDS((R(5)+0xffffffffffffffa0ull), 8));
    x_ADDSD(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 8);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x_MULSD(&x1_, x1_);
    x_ADDSD(&x12_, x2_);
    x_ADDSD(&x1_, x0_);
    x2_ = XLDS((R(4)+0x68ull), 8);
    x_ADDSD(&x7_, x7_);
    x_MULSD(&x9_, XLDS((R(4)+0x68ull), 8));
    x0_ = x2_;
    x_MULSD(&x5_, XLDS((R(4)+0x68ull), 8));
    x3_ = x8_;
    x_MULSD(&x8_, XLDS((R(4)+0x38ull), 8));
    x_MULSD(&x0_, x2_);
    x_MULSD(&x4_, x2_);
    x_MULSD(&x3_, x15_);
    x_ADDSD(&x1_, x0_);
    x_MULSD(&x13_, x13_);
    x0_ = x10_;
    x_MULSD(&x0_, XLDS((R(4)+0x48ull), 8));
    x_SUBSD(&x3_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffffb8ull), 8);
    x_MULSD(&x12_, x1_);
    x2_ = x4_;
    x_MULSD(&x2_, XLDS((R(5)+0xffffffffffffffa8ull), 8));
    x_ADDSD(&x3_, x0_);
    x1_ = XLDS((R(5)+0x6508ull), 8);
    x0_ = x14_;
    x_MULSD(&x0_, XLDS((R(5)+0xffffffffffffff90ull), 8));
    x_MULSD(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 8));
    x_MULSD(&x4_, XLDS((R(4)+0x70ull), 8));
    x_SUBSD(&x2_, x0_);
    x0_ = XLDS((R(5)+0x6518ull), 8);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 8);
    x_MULSD(&x1_, x1_);
    x_ADDSD(&x3_, x2_);
    x2_ = XLDS((R(4)+0x38ull), 8);
    x_ADDSD(&x1_, x0_);
    x_MULSD(&x10_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x2_);
    x2_ = XLDS((R(5)+0x6510ull), 8);
    x_ADDSD(&x1_, x0_);
    x0_ = x6_;
    x_MULSD(&x0_, x15_);
    x_MULSD(&x15_, x15_);
    x_MULSD(&x3_, x1_);
    x1_ = x2_;
    x_MULSD(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 8));
    x_ADDSD(&x10_, x0_);
    x_MULSD(&x2_, XLDS((R(5)+0xffffffffffffffa8ull), 8));
    x0_ = x14_;
    x_MULSD(&x0_, XLDS((R(5)+0xffffffffffffff98ull), 8));
    x_ADDSD(&x12_, x3_);
    x_MULSD(&x14_, XLDS((R(5)+0xffffffffffffffa0ull), 8));
    x_ADDSD(&x1_, x4_);
    x4_ = XLDS((R(4)+0x48ull), 8);
    x_ADDSD(&x10_, x5_);
    x_MULSD(&x6_, x4_);
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 8);
    x_MULSD(&x0_, x0_);
    x_SUBSD(&x9_, x6_);
    x_ADDSD(&x10_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 8);
    x_MULSD(&x1_, x1_);
    x_ADDSD(&x9_, x8_);
    x_ADDSD(&x1_, x0_);
    x0_ = x4_;
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS((R(5)+0x6508ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x70ull), 8));
    x_MULSD(&x10_, x1_);
    x_SUBSD(&x14_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 8);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x14_, x2_);
    x_ADDSD(&x13_, x0_);
    x_ADDSD(&x9_, x14_);
    x_ADDSD(&x13_, x15_);
    x_MULSD(&x9_, x13_);
    x_ADDSD(&x10_, x9_);
    x_SUBSD(&x12_, x10_);
    x_ADDSD(&x12_, x7_);
    x1_ = XLDS((R(5)+0x6528ull), 8);
    x_ADDSD(&x12_, x11_);
    rt_ucomi(&F, x12_.g[0], (x1_).g[0]);
    if (CC_AE(&F)) { goto L_1494381; }
    goto L_149435e;
L_149435e:
    x0_ = x12_;
    x_XORPS(&x0_, XLDS(0x1f70000ull, 16));
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_AE(&F)) { goto L_1494381; }
    goto L_149436f;
L_149436f:
    R(9) = R(13);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x149437cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14906a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x149437cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1493e25;
L_1494381:
    x0_ = x12_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1494385ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1493e25;
}

void F_1494390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1494390:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x8ull), 8);
    x3_ = XLD((R(1)), 8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)), 8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)), 8);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)), 8);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x10ull), 8);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)+0x8ull), 8);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLD((R(9)+0x8ull), 8);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = LDS64((R(4)+0x160ull));
    x0_ = XLD((R(0)), 8);
    x1_ = XLD((R(0)+0x8ull), 8);
    x_SUBSD(&x8_, x0_);
    x_SUBSD(&x3_, x0_);
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x9_, x0_);
    x0_ = XLD((R(1)+0x8ull), 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x12_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x13_, x1_);
    x1_ = XLD((R(1)+0x10ull), 8);
    XSTS((R(4)+0x30ull), x0_, 8);
    x0_ = XLD((R(0)+0x10ull), 8);
    x_SUBSD(&x1_, x0_);
    XSTS((R(4)+0x160ull), x12_, 8);
    x_SUBSD(&x11_, x0_);
    XSTS((R(4)+0x40ull), x4_, 8);
    x15_ = x13_;
    XSTS((R(4)+0x140ull), x13_, 8);
    x_MULSD(&x15_, x8_);
    XSTS((R(4)+0x148ull), x1_, 8);
    x1_ = XLD((R(8)+0x10ull), 8);
    x_SUBSD(&x1_, x0_);
    XSTS((R(4)+0x38ull), x11_, 8);
    x5_ = x15_;
    XSTS((R(4)+0x158ull), x1_, 8);
    x1_ = XLD((R(9)+0x10ull), 8);
    x_SUBSD(&x1_, x0_);
    x0_ = x4_;
    x_MULSD(&x0_, x3_);
    XSTS((R(4)+0x150ull), x1_, 8);
    x1_ = XLDS((R(4)+0x30ull), 8);
    x10_ = x0_;
    XSTS((R(4)+0x48ull), x0_, 8);
    x14_ = x1_;
    x0_ = x12_;
    x_MULSD(&x14_, x9_);
    x_MULSD(&x0_, x6_);
    x2_ = x1_;
    x_MULSD(&x2_, x6_);
    x7_ = x14_;
    x11_ = x0_;
    XSTS((R(4)+0x58ull), x0_, 8);
    x0_ = x12_;
    x_MULSD(&x12_, x3_);
    x_MULSD(&x0_, x9_);
    x_SUBSD(&x10_, x2_);
    XSTS((R(4)+0x50ull), x2_, 8);
    x2_ = x4_;
    x_MULSD(&x2_, x8_);
    XSTS((R(4)+0x68ull), x0_, 8);
    x_SUBSD(&x5_, x0_);
    x0_ = x13_;
    x_MULSD(&x0_, x3_);
    XSTS((R(4)+0x60ull), x2_, 8);
    x_SUBSD(&x11_, x2_);
    XSTS((R(4)+0x70ull), x0_, 8);
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    x_MULSD(&x0_, x8_);
    XSTS((R(4)+0x78ull), x0_, 8);
    x_MULSD(&x1_, x1_);
    x2_ = x12_;
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x3_, x3_);
    x0_ = x4_;
    x_MULSD(&x8_, x8_);
    x_MULSD(&x0_, x9_);
    x_ADDSD(&x1_, x3_);
    x_MULSD(&x9_, x9_);
    x3_ = XLDS((R(4)+0x40ull), 8);
    XSTS((R(4)+0x80ull), x0_, 8);
    x_MULSD(&x13_, x6_);
    x_MULSD(&x3_, x3_);
    x_MULSD(&x6_, x6_);
    x4_ = x13_;
    x_SUBSD(&x4_, x0_);
    x0_ = XLDS((R(4)+0x148ull), 8);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x3_, x6_);
    x6_ = XLDS((R(4)+0x38ull), 8);
    x_ADDSD(&x1_, x0_);
    x0_ = x6_;
    x_MULSD(&x0_, x6_);
    XSTS((R(4)+0x30ull), x1_, 8);
    x1_ = XLDS((R(4)+0x158ull), 8);
    x_ADDSD(&x3_, x0_);
    x0_ = XLDS((R(4)+0x160ull), 8);
    x_MULSD(&x0_, x0_);
    XSTS((R(4)+0x40ull), x3_, 8);
    x_ADDSD(&x0_, x8_);
    XSTS((R(4)+0x160ull), x0_, 8);
    x0_ = x1_;
    x8_ = XLDS((R(4)+0x160ull), 8);
    x_MULSD(&x0_, x1_);
    x_ADDSD(&x8_, x0_);
    x0_ = XLDS((R(4)+0x140ull), 8);
    x_MULSD(&x0_, x0_);
    XSTS((R(4)+0x160ull), x8_, 8);
    x8_ = XLDS((R(4)+0x150ull), 8);
    x_ADDSD(&x0_, x9_);
    XSTS((R(4)+0x140ull), x0_, 8);
    x0_ = x8_;
    x9_ = XLDS((R(4)+0x140ull), 8);
    x_MULSD(&x0_, x8_);
    x_ADDSD(&x9_, x0_);
    x0_ = x7_;
    x_MULSD(&x0_, x1_);
    x1_ = x5_;
    x_MULSD(&x1_, XLDS((R(4)+0x148ull), 8));
    XSTS((R(4)+0x140ull), x9_, 8);
    x9_ = x2_;
    x_MULSD(&x9_, x8_);
    x_MULSD(&x5_, x6_);
    x_MULSD(&x2_, x6_);
    x_ADDSD(&x9_, x0_);
    x_MULSD(&x7_, x6_);
    x0_ = x4_;
    x_ADDSD(&x9_, x1_);
    x1_ = x11_;
    x_MULSD(&x1_, x8_);
    x_MULSD(&x9_, x3_);
    x3_ = XLDS((R(4)+0x158ull), 8);
    x_MULSD(&x0_, x3_);
    x_SUBSD(&x5_, x0_);
    x0_ = x10_;
    x_MULSD(&x10_, x8_);
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x5_, x1_);
    x1_ = XLDS((R(4)+0x148ull), 8);
    x_MULSD(&x11_, x1_);
    x_MULSD(&x4_, x1_);
    x_MULSD(&x5_, XLDS((R(4)+0x30ull), 8));
    x_SUBSD(&x11_, x2_);
    x_ADDSD(&x4_, x10_);
    x_SUBSD(&x9_, x5_);
    x_ADDSD(&x11_, x0_);
    x_ADDSD(&x4_, x7_);
    XSTS((R(4)+0x150ull), x9_, 8);
    x_MULSD(&x11_, XLDS((R(4)+0x140ull), 8));
    x_MULSD(&x4_, XLDS((R(4)+0x160ull), 8));
    x_SUBSD(&x11_, x4_);
    x2_ = XLDS((R(4)+0x80ull), 8);
    { XMM t_ = {0}; t_.q[0] = x9_.q[0]; x0_ = t_; }
    x4_ = XLDS((R(4)+0x68ull), 8);
    x_ADDSD(&x0_, x11_);
    x7_ = XLDS((R(4)+0x60ull), 8);
    x10_ = XLDS((R(4)+0x50ull), 8);
    x5_ = XLDS((R(4)+0x70ull), 8);
    XSTS((R(4)+0x150ull), x0_, 8);
    x0_ = XLDS(0x1f6fff0ull, 8);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x13_, x0_);
    x_ANDPS(&x7_, x0_);
    XSTS((R(4)+0x148ull), x1_, 8);
    x1_ = XLDS((R(4)+0x58ull), 8);
    x_ANDPS(&x6_, x0_);
    x_ANDPS(&x1_, x0_);
    XSTS((R(4)+0x38ull), x6_, 8);
    x11_ = XLDS((R(4)+0x38ull), 8);
    x_ADDSD(&x7_, x1_);
    x6_ = XLDS((R(4)+0x78ull), 8);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x3_, x0_);
    x_ADDSD(&x2_, x13_);
    x_ANDPS(&x5_, x0_);
    XSTS((R(4)+0x158ull), x3_, 8);
    x3_ = XLDS((R(4)+0x48ull), 8);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x6_, x0_);
    x_ANDPS(&x12_, x0_);
    x_ANDPS(&x3_, x0_);
    x_ADDSD(&x6_, x12_);
    x12_ = XLDS((R(4)+0x158ull), 8);
    x_ANDPS(&x10_, x0_);
    x_ANDPS(&x15_, x0_);
    x_ADDSD(&x10_, x3_);
    x3_ = XLDS((R(4)+0x148ull), 8);
    x_ADDSD(&x4_, x15_);
    x_ANDPS(&x8_, x0_);
    x_ANDPS(&x14_, x0_);
    x1_ = x7_;
    x_ADDSD(&x5_, x14_);
    x_MULSD(&x1_, x8_);
    x13_ = x2_;
    x_MULSD(&x13_, x12_);
    x0_ = x4_;
    x_MULSD(&x0_, x11_);
    x_MULSD(&x2_, x3_);
    x_MULSD(&x7_, x3_);
    x_ADDSD(&x13_, x0_);
    x_MULSD(&x4_, x3_);
    x0_ = x6_;
    x_MULSD(&x6_, x11_);
    x_MULSD(&x0_, x8_);
    x_ADDSD(&x13_, x1_);
    x1_ = x5_;
    x_MULSD(&x1_, x12_);
    x_ADDSD(&x7_, x6_);
    x_MULSD(&x5_, x11_);
    x_MULSD(&x13_, XLDS((R(4)+0x30ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = x10_;
    x_MULSD(&x0_, x8_);
    x_MULSD(&x10_, x12_);
    x_ADDSD(&x1_, x4_);
    x_ADDSD(&x0_, x2_);
    x_ADDSD(&x7_, x10_);
    x_MULSD(&x1_, XLDS((R(4)+0x40ull), 8));
    x_ADDSD(&x0_, x5_);
    x_MULSD(&x7_, XLDS((R(4)+0x140ull), 8));
    x_ADDSD(&x13_, x1_);
    x1_ = XLDS((R(4)+0x150ull), 8);
    x_MULSD(&x0_, XLDS((R(4)+0x160ull), 8));
    x_ADDSD(&x13_, x0_);
    x_ADDSD(&x13_, x7_);
    x2_ = x13_;
    x_MULSD(&x2_, XLD(0x21c8d88ull, 8));
    rt_ucomi(&F, x1_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14948ad; }
    goto L_149488a;
L_149488a:
    x0_ = x1_;
    x_XORPS(&x0_, XLDS(0x1f70000ull, 16));
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_14948ad; }
    goto L_149489a;
L_149489a:
    XSTS((R(4)+0x28ull), x13_, 8);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14948abull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1492920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14948b0;
L_14948ad:
    x0_ = x1_;
    goto L_14948b0;
L_14948b0:
    R(11) = (R(4)+0x138ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1494900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1494900:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(2)));
    R(9) = 0x4b0000ull;
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    R(14) = R(1);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(8);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x20ull), R(11));
    R(10) = R(11);
    R(15) = LD64((R(14)+0x70ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(1)+R(1)*2);
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(1);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(13);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(0)*4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(9)+0x1a5bf80ull)));
    R(0) = LD64((R(11)+R(0)*8+0x20ull));
    STS64((R(4)+0xa8ull), R(0));
    goto L_1494990;
L_1494990:
    R(1) = LD64((R(10)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14949ac; }
    goto L_1494999;
L_1494999:
    R(1) = LD64((R(1)+R(8)*8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_14949af;
L_14949ac:
    R(1) = R(15);
    goto L_14949af;
L_14949af:
    STS64((R(4)+0x40ull), R(1));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14949d0; }
    goto L_14949b9;
L_14949b9:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4+0x1a5c190ull)));
    { uint64_t a_ = LD64((R(1)+R(0)*8+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1494ba1; }
    goto L_14949d0;
L_14949d0:
    R(0) = (R(8)+R(8)*2);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(2)+R(0)*2);
    R(2) = 0x4b0000ull;
    R(0) = (uint32_t)(LD32((R(2)+R(1)*8+0x1c20800ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494a9f; }
    goto L_14949f2;
L_14949f2:
    R(7) = (uint32_t)(LD32((R(2)+R(1)*8+0x1c20804ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_14949fb;
L_14949fb:
    R(2) = LD64((R(14)+0x60ull));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1494a5c; }
    goto L_1494a04;
L_1494a04:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1494a5c; }
    goto L_1494a0b;
L_1494a0b:
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x90ull)));
    R(7) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(10) = R(11);
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    R(11) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(3)+R(3)*2);
    R(7) = (uint32_t)((R(7)+R(0)*2));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(11)+R(1)*8+0x1c20800ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494b25; }
    goto L_1494a4b;
L_1494a4b:
    R(7) = (uint32_t)(LD32((R(11)+R(1)*8+0x1c20804ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1494a5c; }
    goto L_1494a5a;
L_1494a5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1494a5c;
L_1494a5c:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(9) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(8)+R(8)*2);
    R(1) = (R(2)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x1a5bf80ull)));
    R(1) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = LD64((R(10)+R(0)*8+0x20ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494c55; }
    goto L_1494a8c;
L_1494a8c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1494c55; }
    goto L_1494a95;
L_1494a95:
    R(11) = LDS64((R(4)+0x20ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1494a9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1494990;
L_1494a9f:
    R(9) = LD64((R(10)+R(8)*8));
    R(2) = R(9);
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(14)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1494aaeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14949fb; }
    goto L_1494ab4;
L_1494ab4:
    R(7) = 0x4b0000ull;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(1)*4+0x1a5bf10ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(11) = LD64((R(10)+R(0)*8+0x20ull));
    R(0) = (R(2)+R(2)*2);
    R(10) = (R(0)+R(0));
    goto L_1494ae0;
L_1494ae0:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(2)+R(10));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(0)*4+0x1a5bf10ull)));
    { uint64_t a_ = LD64((R(9)+R(0)*8+0x20ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494b85; }
    goto L_1494afa;
L_1494afa:
    R(8) = (uint32_t)(LD32((R(7)+R(2)*4+0x1a5bfe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1494b07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1494ae0; }
    goto L_1494b09;
L_1494b09:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = R(9);
    R(3) = (uint32_t)(LD32((R(7)+R(0)*8+0x1c20800ull)));
    R(7) = (uint32_t)(LD32((R(7)+R(0)*8+0x1c20804ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1494b20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1494a5c;
L_1494b25:
    R(9) = LD64((R(10)+R(3)*8));
    R(11) = R(9);
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1494b33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1494a5a; }
    goto L_1494b39;
L_1494b39:
    R(7) = 0x4b0000ull;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(1)*4+0x1a5bf10ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(3) = LD64((R(10)+R(0)*8+0x20ull));
    R(0) = (R(11)+R(11)*2);
    R(10) = (R(0)+R(0));
    goto L_1494b60;
L_1494b60:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(2)+R(10));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(0)*4+0x1a5bf10ull)));
    { uint64_t a_ = LD64((R(9)+R(0)*8+0x20ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494b85; }
    goto L_1494b76;
L_1494b76:
    R(8) = (uint32_t)(LD32((R(7)+R(2)*4+0x1a5bfe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1494b83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1494b60; }
    goto L_1494b85;
L_1494b85:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = R(9);
    R(3) = (uint32_t)(LD32((R(7)+R(0)*8+0x1c20800ull)));
    R(7) = (uint32_t)(LD32((R(7)+R(0)*8+0x1c20804ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1494b9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1494a5c;
L_1494ba1:
    R(0) = R(13);
    R(3) = 0x4b0000ull;
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(4)+0x40ull);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4+0x1a5beb0ull)));
    R(0) = LDS64((R(4)+0x38ull));
    R(9) = LD64((R(11)+R(9)*8+0x20ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)+0x1a5bf10ull)));
    R(8) = LD64((R(11)+R(8)*8+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1494bd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14953b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x48ull)));
    R(0) = LDS64((R(4)+0x40ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(10) = LD64((R(0)+R(1)*8+0x40ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(12)), R(10));
    ST32((R(12)+0x8ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(10), b_ = LD64((R(14)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494c59; }
    goto L_1494c05;
L_1494c05:
    R(11) = LDS64((R(4)+0x98ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0xcull)));
    R(2) = (R(0)+R(1)*2);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(9)*4+0x1a5bff8ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(2)*4+0x1a5bf10ull)));
    R(2) = LD64((R(11)));
    R(0) = LD64((R(2)+R(8)*8+0x20ull));
    { uint64_t a_ = LD64((R(10)+R(1)*8+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494c59; }
    goto L_1494c3c;
L_1494c3c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(12)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1494c59;
L_1494c55:
    ST64((R(12)), R(15));
    goto L_1494c59;
L_1494c59:
    R(3) = LDS64((R(4)+0xa0ull));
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

void F_1494c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1494c80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x6d8ull)));
    R(15) = 0x1dab61aull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x1f0bb70ull;
    R(3) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    R(9) = LD64((R(2)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)), R(9));
    if (CC_NE(&F)) { goto L_1494d42; }
    goto L_1494cdd;
L_1494cdd:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x6dcull)));
    R(1) = 0x1f0b668ull;
    R(2) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(4) -= 8; STS64(R(4), 0x1494cf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffdfull), R(15));
    STS64((R(5)+0xffffffffffffffe7ull), R(15));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    STS8((R(5)+0x1full), 0x1ull);
    STS64((R(5)+0x27ull), R(14));
    STS32((R(5)+0x2full), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x37ull), R(15));
    STS64((R(5)+0x3full), R(15));
    STS64((R(5)+0xffffffffffffffd7ull), R(12));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), 0x7ba4ull);
    STS32((R(5)+0x3ull), 0xffffffffull);
    STS64((R(5)+0x7ull), 0x1ull);
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x17ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1494d42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1494d42;
L_1494d42:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1494d50;
L_1494d50:
    { uint64_t a_ = LD64((R(0))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494d66; }
    goto L_1494d55;
L_1494d55:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1494d62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1494d50; }
    goto L_1494d64;
L_1494d64:
    goto L_1494d8d;
L_1494d66:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1494e27; }
    goto L_1494d73;
L_1494d73:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1494e1a; }
    goto L_1494d7d;
L_1494d7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1494e0d; }
    goto L_1494d87;
L_1494d87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1494dfd; }
    goto L_1494d8d;
L_1494d8d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1494e2b; }
    goto L_1494d96;
L_1494d96:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(1) = 0x1f0b668ull;
    R(2) = (uint32_t)(LD32((R(7)+R(0)*4)));
    R(4) -= 8; STS64(R(4), 0x1494dacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffdfull), R(15));
    STS64((R(5)+0xffffffffffffffe7ull), R(15));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    STS8((R(5)+0x1full), 0x1ull);
    STS64((R(5)+0x27ull), R(14));
    STS32((R(5)+0x2full), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x37ull), R(15));
    STS64((R(5)+0x3full), R(15));
    STS64((R(5)+0xffffffffffffffd7ull), R(12));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), 0x7ba4ull);
    STS32((R(5)+0x3ull), 0xffffffffull);
    STS64((R(5)+0x7ull), 0x1ull);
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x17ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1494dfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1494e2b;
L_1494dfd:
    ST32((R(3)+0x8ull), 0x1ull);
    ST32((R(3)+0xcull), 0x2ull);
    goto L_1494e2b;
L_1494e0d:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0xcull), 0x4ull);
    goto L_1494e2b;
L_1494e1a:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0xcull), 0x2ull);
    goto L_1494e2b;
L_1494e27:
    ST64((R(3)+0x8ull), R(14));
    goto L_1494e2b;
L_1494e2b:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1494e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1494e50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x6d8ull)));
    R(15) = 0x1dab61aull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x1f0bb70ull;
    R(3) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    R(9) = LD64((R(2)+R(0)*8+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)), R(9));
    if (CC_NE(&F)) { goto L_1494f13; }
    goto L_1494eae;
L_1494eae:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x6dcull)));
    R(1) = 0x1f0b698ull;
    R(2) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(4) -= 8; STS64(R(4), 0x1494ec4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffdfull), R(15));
    STS64((R(5)+0xffffffffffffffe7ull), R(15));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    STS8((R(5)+0x1full), 0x1ull);
    STS64((R(5)+0x27ull), R(14));
    STS32((R(5)+0x2full), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x37ull), R(15));
    STS64((R(5)+0x3full), R(15));
    STS64((R(5)+0xffffffffffffffd7ull), R(12));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), 0x7ba4ull);
    STS32((R(5)+0x3ull), 0xffffffffull);
    STS64((R(5)+0x7ull), 0x1ull);
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x17ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1494f13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1494f13;
L_1494f13:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1494f25; }
    goto L_1494f1c;
L_1494f1c:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    goto L_1494fa8;
L_1494f25:
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1494f34; }
    goto L_1494f2b;
L_1494f2b:
    ST32((R(3)+0x8ull), 0x2ull);
    goto L_1494fa8;
L_1494f34:
    { uint64_t a_ = LD64((R(0)+0x28ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1494f43; }
    goto L_1494f3a;
L_1494f3a:
    ST32((R(3)+0x8ull), 0x4ull);
    goto L_1494fa8;
L_1494f43:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(1) = 0x1f0b698ull;
    R(2) = (uint32_t)(LD32((R(7)+R(0)*4)));
    R(4) -= 8; STS64(R(4), 0x1494f59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffdfull), R(15));
    STS64((R(5)+0xffffffffffffffe7ull), R(15));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    STS8((R(5)+0x1full), 0x1ull);
    STS64((R(5)+0x27ull), R(14));
    STS32((R(5)+0x2full), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x37ull), R(15));
    STS64((R(5)+0x3full), R(15));
    STS64((R(5)+0xffffffffffffffd7ull), R(12));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), 0x7ba4ull);
    STS32((R(5)+0x3ull), 0xffffffffull);
    STS64((R(5)+0x7ull), 0x1ull);
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x17ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1494fa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1494fa8;
L_1494fa8:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1494fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1494fd0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x6d8ull)));
    R(15) = 0x1dab61aull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x1f0bb70ull;
    R(3) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    R(9) = LD64((R(2)+R(0)*8+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)), R(9));
    if (CC_NE(&F)) { goto L_1495093; }
    goto L_149502e;
L_149502e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x6dcull)));
    R(1) = 0x1f0b5f8ull;
    R(2) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(4) -= 8; STS64(R(4), 0x1495044ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffdfull), R(15));
    STS64((R(5)+0xffffffffffffffe7ull), R(15));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    STS8((R(5)+0x1full), 0x1ull);
    STS64((R(5)+0x27ull), R(14));
    STS32((R(5)+0x2full), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x37ull), R(15));
    STS64((R(5)+0x3full), R(15));
    STS64((R(5)+0xffffffffffffffd7ull), R(12));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), 0x7ba4ull);
    STS32((R(5)+0x3ull), 0xffffffffull);
    STS64((R(5)+0x7ull), 0x1ull);
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x17ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1495093ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1495093;
L_1495093:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14950a2; }
    goto L_149509c;
L_149509c:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    goto L_1495116;
L_14950a2:
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14950b1; }
    goto L_14950a8;
L_14950a8:
    ST32((R(3)+0x8ull), 0x1ull);
    goto L_1495116;
L_14950b1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x6dcull)));
    R(1) = 0x1f0b698ull;
    R(2) = (uint32_t)(LD32((R(7)+R(0)*4)));
    R(4) -= 8; STS64(R(4), 0x14950c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffdfull), R(15));
    STS64((R(5)+0xffffffffffffffe7ull), R(15));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    STS8((R(5)+0x1full), 0x1ull);
    STS64((R(5)+0x27ull), R(14));
    STS32((R(5)+0x2full), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x37ull), R(15));
    STS64((R(5)+0x3full), R(15));
    STS64((R(5)+0xffffffffffffffd7ull), R(12));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), 0x7ba4ull);
    STS32((R(5)+0x3ull), 0xffffffffull);
    STS64((R(5)+0x7ull), 0x1ull);
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x17ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1495116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1495116;
L_1495116:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1495140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_1495140:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(6) = 0x4b0000ull;
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    R(3) = R(2);
    R(2) = LD64((R(2)));
    R(0) = (R(7)+R(7)*2);
    R(9) = (R(11)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(9)*4+0x1a5bf10ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x20ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495195; }
    goto L_149517b;
L_149517b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(9)*4+0x1a5beb0ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x20ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14951a7; }
    goto L_149518a;
L_149518a:
    R(0) = (uint32_t)(LD32((R(6)+R(11)*4+0x1a5bfe0ull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_1495195;
L_1495195:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; return;
L_14951a7:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(9)*4+0x1a5bf80ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x20ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14951da; }
    goto L_14951b6;
L_14951b6:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(11)*4+0x1a5bfe0ull)));
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4+0x1a5bfe0ull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; return;
L_14951da:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(7)*4+0x1a5bf70ull)));
    { uint64_t a_ = LD64((R(2)+R(0)*8+0x20ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495231; }
    goto L_14951e9;
L_14951e9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1495201; }
    goto L_14951f1;
L_14951f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_1495201;
L_1495201:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1495209ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; F_148c4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xcull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*4+0x1a5bfe0ull)));
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4+0x1a5bfe0ull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; return;
L_1495231:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_1495250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_1495250:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(14) = 0x4b0000ull;
    R(3) = LD64((R(2)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(8);
    R(10) = R(2);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (R(0)+R(0)*2);
    R(6) = (R(0)+R(0));
    goto L_1495290;
L_1495290:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0xcull)));
    R(0) = (R(8)+R(6));
    R(1) = (R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(14)+0x1a5bf10ull)));
    R(2) = LD64((R(3)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14952c7; }
    goto L_14952b2;
L_14952b2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(14)+0x1a5beb0ull)));
    { uint64_t a_ = LD64((R(3)+R(0)*8+0x20ull)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495371; }
    goto L_14952c5;
L_14952c5:
    goto L_14952df;
L_14952c7:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14952df; }
    goto L_14952cc;
L_14952cc:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(14)+0x1a5beb0ull)));
    { uint64_t a_ = LD64((R(3)+R(0)*8+0x20ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149538f; }
    goto L_14952df;
L_14952df:
    R(0) = (uint32_t)(LD32((R(14)+R(8)*4+0x1a5bfe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x14952f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1495290; }
    goto L_14952f4;
L_14952f4:
    R(1) = 0x1f0b628ull;
    R(4) -= 8; STS64(R(4), 0x1495300ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x28ull), R(1));
    R(0) = 0x1f0bb70ull;
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x80ull), R(1));
    STS64((R(4)+0x88ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(5));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x48ull), 0x7ba4ull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    STS64((R(4)+0x50ull), 0x1ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x60ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1495371ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1495371;
L_1495371:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
L_149538f:
    R(0) = (uint32_t)(LD32((R(10)+0xcull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(10)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(10)+0xcull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x14953a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1495371;
}

void F_14953b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_14953b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(2)));
    R(7) = 0x4b0000ull;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_14953d3;
L_14953d3:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    R(1) = (R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(7)+0x1a5bff8ull)));
    R(2) = LD64((R(10)+R(0)*8+0x18ull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495406; }
    goto L_14953f1;
L_14953f1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(7)+0x1a5c1a8ull)));
    { uint64_t a_ = LD64((R(10)+R(0)*8+0x18ull)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14954ad; }
    goto L_1495404;
L_1495404:
    goto L_149541e;
L_1495406:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_149541e; }
    goto L_149540b;
L_149540b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(7)+0x1a5c1a8ull)));
    { uint64_t a_ = LD64((R(10)+R(0)*8+0x18ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14954c2; }
    goto L_149541e;
L_149541e:
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x1a5bfe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x149542eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_14953d3; }
    goto L_1495430;
L_1495430:
    R(1) = 0x1f0b5b0ull;
    R(4) -= 8; STS64(R(4), 0x149543cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; F_a2a560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x28ull), R(1));
    R(0) = 0x1f0bb70ull;
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x80ull), R(1));
    STS64((R(4)+0x88ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(6));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x48ull), 0x7ba4ull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    STS64((R(4)+0x50ull), 0x1ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x60ull), R(6));
    R(4) -= 8; STS64(R(4), 0x14954adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_14954ad;
L_14954ad:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; return;
L_14954c2:
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(11)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(11)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x14954d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_14954ad;
}

void F_14954e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_14954e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(9) = LD64((R(2)));
    R(3) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(8) = (R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(3)+0x1a5bff8ull)));
    R(11) = LD64((R(9)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(3)+0x1a5bfe0ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = LD64((R(9)+R(0)*8));
    R(9) = LD64((R(1)+0x70ull));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495589; }
    goto L_1495529;
L_1495529:
    STS64((R(4)+0x10ull), R(7));
    R(7) = (uint32_t)(0x4ull);
    goto L_1495540;
L_1495540:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(11);
    { uint64_t a_ = LD64((R(10)+0x20ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = R(7);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(10)+0x20ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(7);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)+0x1a5bff8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(3)+0x1a5bfe0ull)));
    R(11) = LD64((R(10)+R(0)*8+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(1)*4+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(10) = LD64((R(10)+R(1)*8));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1495582ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1495540; }
    goto L_1495584;
L_1495584:
    R(7) = LDS64((R(4)+0x10ull));
    goto L_1495589;
L_1495589:
    R(0) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1495590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1495590:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(9) = LD64((R(2)));
    R(7) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(8) = (R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(7)+0x1a5c1a8ull)));
    R(11) = LD64((R(9)+R(0)*8+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(7)+0x1a5bfe0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = LD64((R(9)+R(0)*8));
    R(9) = LD64((R(1)+0x70ull));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495621; }
    goto L_14955d1;
L_14955d1:
    STS64((R(4)+0x10ull), R(3));
    R(3) = (uint32_t)(0x4ull);
    goto L_14955e0;
L_14955e0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(11);
    { uint64_t a_ = LD64((R(10)+0x18ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = R(3);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(10)+0x18ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(3);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7)+0x1a5c1a8ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(7)+0x1a5bfe0ull)));
    R(11) = LD64((R(10)+R(0)*8+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(10) = LD64((R(10)+R(1)*8));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x149561aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_14955e0; }
    goto L_149561c;
L_149561c:
    R(3) = LDS64((R(4)+0x10ull));
    goto L_1495621;
L_1495621:
    R(0) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1495630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1495630:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(7) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(6) = (R(7)+0x10ull);
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x58ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = LD64((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495710; }
    goto L_1495661;
L_1495661:
    R(5) = (uint32_t)((R(15)+0x80ull));
    STS64((R(4)+0x48ull), R(12));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(14)*8);
    R(4) -= 8; STS64(R(4), 0x149567dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(0));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(5));
    R(9) = R(0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14956e4; }
    goto L_1495690;
L_1495690:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_14956e4; }
    goto L_1495695;
L_1495695:
    R(1) = (uint32_t)((R(5)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(2)*8);
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14956a9; }
    goto L_14956a4;
L_14956a4:
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14956e4; }
    goto L_14956a9;
L_14956a9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000001ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_14956b9; }
    goto L_14956b2;
L_14956b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_14956b9;
L_14956b9:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14956c0;
L_14956c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14956c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14956c0; }
    goto L_14956c7;
L_14956c7:
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(1) = R(9);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x14956e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_14956e4;
L_14956e4:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14956ff; }
    goto L_14956ec;
L_14956ec:
    goto L_14956f0;
L_14956f0:
    R(0) = LD64((R(6)));
    ST64((R(0)+R(1)*8), R(12));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14956fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14956f0; }
    goto L_14956ff;
L_14956ff:
    R(12) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)((R(5)*8));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_1495784;
L_1495710:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1495784; }
    goto L_1495718;
L_1495718:
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((R(15)+0x80ull));
    if (CC_L(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1495734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xcull)));
    R(14) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1495751; }
    goto L_149573f;
L_149573f:
    R(2) = LD64((R(6)));
    R(1) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1495751ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1495751;
L_1495751:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(5), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_149576b; }
    goto L_1495759;
L_1495759:
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(14)+R(5)*8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x149576bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_149576b;
L_149576b:
    R(1) = LD64((R(6)));
    R(4) -= 8; STS64(R(4), 0x1495773ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(6)), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(7)+0x1cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x1cull), r_);
    }
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(3));
    goto L_1495784;
L_1495784:
    R(14) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x58ull));
    R(3) = (R(0)*8);
    R(0) = LD64((R(6)));
    R(0) = LD64((R(3)+R(0)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14957c8; }
    goto L_14957aa;
L_14957aa:
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14957b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(6)));
    ST64((R(3)+R(1)), R(0));
    R(1) = (uint32_t)(LD32((R(7)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(7))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x1cull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x1cull), r_);
    }
    goto L_14957c8;
L_14957c8:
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14957d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_14957d0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = R(2);
    R(1) = (uint32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495897; }
    goto L_14957ef;
L_14957ef:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0xa0ull), R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x149580bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1cc63e8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495886; }
    goto L_1495813;
L_1495813:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x68ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(1));
    STS64((R(4)+0x30ull), R(1));
    R(0) = 0x1f0bbd0ull;
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x80ull), R(1));
    STS64((R(4)+0x88ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(2));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x48ull), 0x7ba1ull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    STS64((R(4)+0x50ull), 0x1ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x60ull), R(2));
    R(4) -= 8; STS64(R(4), 0x1495886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1495886;
L_1495886:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x10ull), r_);
    }
    ST64((R(3)), R(6));
    R(6) = LDS64((R(4)+0xa0ull));
    goto L_1495897;
L_1495897:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14958b5; }
    goto L_149589c;
L_149589c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(2) = R(7);
    R(8) = R(0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x14958b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_14958b5;
L_14958b5:
    { uint64_t a_ = LD32((R(3)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0xcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_14958e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11];
L_14958e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_149590e; }
    goto L_1495901;
L_1495901:
    R(2) = R(8);
    R(4) -= 8; STS64(R(4), 0x1495909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_14957d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_1495a13;
L_149590e:
    R(1) = (uint32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14959bf; }
    goto L_1495919;
L_1495919:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x14ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0xa0ull), R(5));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x1495933ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_1cc63e8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14959ae; }
    goto L_149593b;
L_149593b:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x68ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(1));
    STS64((R(4)+0x30ull), R(1));
    R(0) = 0x1f0bbd0ull;
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x80ull), R(1));
    STS64((R(4)+0x88ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(2));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x48ull), 0x7ba1ull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    STS64((R(4)+0x50ull), 0x1ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x60ull), R(2));
    R(4) -= 8; STS64(R(4), 0x14959aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_14959ae;
L_14959ae:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x10ull), r_);
    }
    ST64((R(3)), R(5));
    R(5) = LDS64((R(4)+0xa0ull));
    goto L_14959bf;
L_14959bf:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x14959e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495a06; }
    goto L_14959ee;
L_14959ee:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(2) = R(6);
    R(8) = R(0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1495a06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_1495a06;
L_1495a06:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(3)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0xcull), r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1495a13;
L_1495a13:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; return;
}

void F_1495a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1495a30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(3) = R(1);
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(9));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1495a62; }
    goto L_1495a5f;
L_1495a5f:
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_1495a62;
L_1495a62:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x34ull)));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(10));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x1495a71ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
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
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(1)*8));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(8)+0x8ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1495aa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495b20; }
    goto L_1495aaf;
L_1495aaf:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x28ull), R(1));
    R(0) = 0x1f0bbd0ull;
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x80ull), R(1));
    STS64((R(4)+0x88ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x48ull), 0x7ba1ull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    STS64((R(4)+0x50ull), 0x1ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x60ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1495b20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1495b20;
L_1495b20:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(7));
    R(0) = LD64((R(3)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x34ull)));
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)+0x44ull), R(7));
    R(1) = (R(0)+0x8ull);
    ST64((R(3)+0x18ull), R(7));
    R(0) = R(1);
    rt_div_ip = 0x1495b42ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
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
    R(3) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; return;
}

void F_1495b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1495b70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x18ull));
    R(3) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495b9b; }
    goto L_1495b85;
L_1495b85:
    R(0) = LD64((R(8)));
    { uint64_t a_ = LD32((R(1)+0x44ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x44ull), r_);
    }
    ST64((R(1)+0x18ull), R(0));
    R(0) = R(8);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1495b9b:
    { uint64_t a_ = LD32((R(1)+0x4cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495c9d; }
    goto L_1495ba5;
L_1495ba5:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495c72; }
    goto L_1495bb3;
L_1495bb3:
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x38ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0xa0ull), R(6));
    STS64((R(4)+0xa8ull), R(7));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x34ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1495bddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495c58; }
    goto L_1495be7;
L_1495be7:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x28ull), R(1));
    R(0) = 0x1f0bbd0ull;
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x80ull), R(1));
    STS64((R(4)+0x88ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(6));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x48ull), 0x7ba1ull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    STS64((R(4)+0x50ull), 0x1ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x60ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1495c58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1495c58;
L_1495c58:
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(0)), R(7));
    ST64((R(7)), R(6));
    R(7) = LDS64((R(4)+0xa8ull));
    R(6) = LDS64((R(4)+0xa0ull));
    goto L_1495c72;
L_1495c72:
    R(0) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(3)+0x8ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x1495c8aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; 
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
    goto L_1495c9d;
L_1495c9d:
    R(8) = LD64((R(3)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x3cull)));
    R(0) = R(8);
    { uint64_t a_ = LD32((R(3)+0x4cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x4cull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x48ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x48ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x44ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x44ull), r_);
    }
    R(2) = (R(8)+R(1)*8);
    ST64((R(3)+0x10ull), R(2));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1495cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1495cd0:
    R(0) = LD64((R(1)+0x10ull));
    R(9) = R(1);
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495ce0; }
    goto L_1495cdd;
L_1495cdd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1495ce0:
    { uint64_t a_ = LD32((R(1)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495d13; }
    goto L_1495ce6;
L_1495ce6:
    R(0) = LD64((R(1)+0x20ull));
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
    rt_div_ip = 0x1495cfeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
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
    goto L_1495d13;
L_1495d13:
    R(0) = LD64((R(9)+0x28ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = LD32((R(9)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x50ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    ST64((R(9)+0x28ull), R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1495d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1495d30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(7) = R(1);
    R(6) = R(2);
    R(1) = 0xffffffffffffffffull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x44ull)));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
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
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x1e293d0ull;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(3)+0xcull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x1495d99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(7)+0x30ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(0));
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x1495db4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; 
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
    R(4) -= 8; STS64(R(4), 0x1495dd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1497340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495df9; }
    goto L_1495dd6;
L_1495dd6:
    goto L_1495de0;
L_1495de0:
    R(1) = LD64((R(6)));
    R(3) = (R(3)+0x8ull);
    ST64((R(3)+R(1)+0xfffffffffffffff8ull), R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1495df4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1497340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1495df7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1495de0; }
    goto L_1495df9;
L_1495df9:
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
}

void F_1495e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1495e10:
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
    R(0) = LD64((R(1)+0x30ull));
    R(12) = 0x1e293d0ull;
    R(7) = (uint32_t)(0x4ull);
    R(14) = R(2);
    R(6) = R(8);
    R(3) = R(1);
    R(1) = LD64(0x21cbb60ull);
    R(15) = 0xffffffffffffffffull;
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x44ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)((R(7)+0xcull));
    { uint64_t hi_, lo_ = MULU64(R(0), R(9), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = (uint32_t)((R(7)+0x8ull));
    if (CC_O(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    R(2) = R(0);
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1495e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(3)+0x30ull));
    R(11) = R(0);
    ST64((R(14)), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1495ec9; }
    goto L_1495ea1;
L_1495ea1:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1495eb0;
L_1495eb0:
    ST32((R(2)+R(11)), (uint64_t)(uint32_t)R(5));
    R(2) = (R(2)+0x4ull);
    R(0) = LD64((R(3)+0x30ull));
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
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1495ec7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1495eb0; }
    goto L_1495ec9;
L_1495ec9:
    R(9) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x1495ee1ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    R(9) = LD64((R(3)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_1495f00;
L_1495f00:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495ffd; }
    goto L_1495f0a;
L_1495f0a:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495f3d; }
    goto L_1495f10;
L_1495f10:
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
    rt_div_ip = 0x1495f28ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_1495f3d;
L_1495f3d:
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
    if (CC_E(&F)) { goto L_1495ffd; }
    goto L_1495f5a;
L_1495f5a:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1495f5eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1495f00; }
    goto L_1495f60;
L_1495f60:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x18ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(11)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)+R(0)*4), r_);
    }
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x20ull));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(11)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)+R(0)*4), r_);
    }
    R(9) = LD64((R(3)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_1495fa0;
L_1495fa0:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1495ffd; }
    goto L_1495fa6;
L_1495fa6:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1495fd9; }
    goto L_1495fac;
L_1495fac:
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
    rt_div_ip = 0x1495fc4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_1495fd9;
L_1495fd9:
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
    if (CC_E(&F)) { goto L_1495ffd; }
    goto L_1495ff2;
L_1495ff2:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1495ff6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1495fa0; }
    goto L_1495ff8;
L_1495ff8:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1495ff8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1495f60;
L_1495ffd:
    R(1) = (uint32_t)(LD32((R(11))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST32((R(11)), (uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x44ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1496033; }
    goto L_149600f;
L_149600f:
    R(9) = R(5);
    goto L_1496012;
L_1496012:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(11))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+R(11)+0x4ull)));
    ST32((R(9)+R(11)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(9) = (R(9)+0x4ull);
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496031ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496012; }
    goto L_1496033;
L_1496033:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(0)*4)));
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64(0x21cbb60ull);
    if (CC_O(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x1496073ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LD64((R(3)+0x28ull));
    R(7) = R(0);
    ST64((R(6)), R(0));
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
    rt_div_ip = 0x1496091ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    R(9) = LD64((R(3)+0x28ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14960b0;
L_14960b0:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14961c9; }
    goto L_14960ba;
L_14960ba:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14960ed; }
    goto L_14960c0;
L_14960c0:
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
    rt_div_ip = 0x14960d8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_14960ed;
L_14960ed:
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
    if (CC_E(&F)) { goto L_14961c9; }
    goto L_149610a;
L_149610a:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149610eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14960b0; }
    goto L_1496110;
L_1496110:
    R(11) = LD64((R(14)));
    goto L_1496120;
L_1496120:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x18ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(11)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(0)*4)));
    ST64((R(7)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(1) = LD64((R(8)+0x20ull));
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(11)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(0)*4)));
    ST64((R(7)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(1) = LD64((R(3)+0x28ull));
    R(10) = LD64((R(1)+0x10ull));
    goto L_1496170;
L_1496170:
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14961c9; }
    goto L_1496176;
L_1496176:
    { uint64_t a_ = LD32((R(1)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14961a6; }
    goto L_149617b;
L_149617b:
    R(0) = LD64((R(1)+0x20ull));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x34ull)));
    R(2) = LD64((R(0)));
    ST64((R(1)+0x20ull), R(2));
    R(8) = (R(2)+0x8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    rt_div_ip = 0x1496193ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x28ull), R(9));
    goto L_14961a6;
L_14961a6:
    R(8) = LD64((R(1)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = LD32((R(1)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x50ull), r_);
    }
    R(2) = (R(8)+R(0)*8);
    ST64((R(1)+0x28ull), R(2));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14961c9; }
    goto L_14961be;
L_14961be:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14961c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496170; }
    goto L_14961c4;
L_14961c4:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14961c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496120;
L_14961c9:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    if (CC_S(&F)) { goto L_14961f1; }
    goto L_14961d8;
L_14961d8:
    R(1) = LD64((R(14)));
    goto L_14961e0;
L_14961e0:
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4)));
    ST32((R(1)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14961ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14961e0; }
    goto L_14961ed;
L_14961ed:
    ST32((R(1)), (uint64_t)(uint32_t)R(5));
    goto L_14961f6;
L_14961f1:
    R(0) = LD64((R(14)));
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    goto L_14961f6;
L_14961f6:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1496220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1496220:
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
    R(0) = LD64((R(1)+0x30ull));
    R(12) = 0x1e293d0ull;
    R(7) = (uint32_t)(0x4ull);
    R(14) = R(2);
    R(6) = R(8);
    R(3) = R(1);
    R(1) = LD64(0x21cbb60ull);
    R(15) = 0xffffffffffffffffull;
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x44ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)((R(7)+0xcull));
    { uint64_t hi_, lo_ = MULU64(R(0), R(9), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = (uint32_t)((R(7)+0x8ull));
    if (CC_O(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    R(2) = R(0);
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x149629bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(3)+0x30ull));
    R(11) = R(0);
    ST64((R(14)), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14962d9; }
    goto L_14962b1;
L_14962b1:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_14962c0;
L_14962c0:
    ST32((R(2)+R(11)), (uint64_t)(uint32_t)R(5));
    R(2) = (R(2)+0x4ull);
    R(0) = LD64((R(3)+0x30ull));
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
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14962d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14962c0; }
    goto L_14962d9;
L_14962d9:
    R(9) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x14962f1ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    R(9) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_1496310;
L_1496310:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496423; }
    goto L_149631a;
L_149631a:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_149634d; }
    goto L_1496320;
L_1496320:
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
    rt_div_ip = 0x1496338ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_149634d;
L_149634d:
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
    if (CC_E(&F)) { goto L_1496423; }
    goto L_149636a;
L_149636a:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149636eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496310; }
    goto L_1496370;
L_1496370:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x18ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(11)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)+R(0)*4), r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x20ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(11)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)+R(0)*4), r_);
    }
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x28ull));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(11)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)+R(0)*4), r_);
    }
    R(9) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14963c6;
L_14963c6:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496423; }
    goto L_14963cc;
L_14963cc:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14963ff; }
    goto L_14963d2;
L_14963d2:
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
    rt_div_ip = 0x14963eaull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_14963ff;
L_14963ff:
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
    if (CC_E(&F)) { goto L_1496423; }
    goto L_1496418;
L_1496418:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149641cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14963c6; }
    goto L_149641e;
L_149641e:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149641eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496370;
L_1496423:
    R(1) = (uint32_t)(LD32((R(11))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST32((R(11)), (uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x44ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1496461; }
    goto L_1496435;
L_1496435:
    R(9) = R(5);
    goto L_1496440;
L_1496440:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(11)+R(9))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(11)+R(9)+0x4ull)));
    ST32((R(11)+R(9)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(9) = (R(9)+0x4ull);
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149645full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496440; }
    goto L_1496461;
L_1496461:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(0)*4)));
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64(0x21cbb60ull);
    if (CC_O(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x14964a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LD64((R(3)+0x20ull));
    R(7) = R(0);
    ST64((R(6)), R(0));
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
    rt_div_ip = 0x14964bfull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    R(9) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(9)+0x10ull));
    goto L_14964e0;
L_14964e0:
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149661d; }
    goto L_14964ea;
L_14964ea:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_149651d; }
    goto L_14964f0;
L_14964f0:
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
    rt_div_ip = 0x1496508ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_149651d;
L_149651d:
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
    if (CC_E(&F)) { goto L_149661d; }
    goto L_149653a;
L_149653a:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149653eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14964e0; }
    goto L_1496540;
L_1496540:
    R(11) = LD64((R(14)));
    goto L_1496550;
L_1496550:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x18ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(11)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(0)*4)));
    ST64((R(7)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x20ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(11)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(0)*4)));
    ST64((R(7)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(1) = LD64((R(8)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(11)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(0)*4)));
    ST64((R(7)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(1) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(1)+0x10ull));
    goto L_14965c4;
L_14965c4:
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149661d; }
    goto L_14965ca;
L_14965ca:
    { uint64_t a_ = LD32((R(1)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14965fa; }
    goto L_14965cf;
L_14965cf:
    R(0) = LD64((R(1)+0x20ull));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x34ull)));
    R(2) = LD64((R(0)));
    ST64((R(1)+0x20ull), R(2));
    R(8) = (R(2)+0x8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    rt_div_ip = 0x14965e7ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x28ull), R(9));
    goto L_14965fa;
L_14965fa:
    R(8) = LD64((R(1)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = LD32((R(1)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x50ull), r_);
    }
    R(2) = (R(8)+R(0)*8);
    ST64((R(1)+0x28ull), R(2));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149661d; }
    goto L_1496612;
L_1496612:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496616ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14965c4; }
    goto L_1496618;
L_1496618:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496618ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496550;
L_149661d:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    if (CC_S(&F)) { goto L_1496641; }
    goto L_149662c;
L_149662c:
    R(1) = LD64((R(14)));
    goto L_1496630;
L_1496630:
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4)));
    ST32((R(1)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149663bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496630; }
    goto L_149663d;
L_149663d:
    ST32((R(1)), (uint64_t)(uint32_t)R(5));
    goto L_1496646;
L_1496641:
    R(0) = LD64((R(14)));
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    goto L_1496646;
L_1496646:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1496670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1496670:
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
    R(0) = LD64((R(1)+0x30ull));
    R(12) = 0x1e293d0ull;
    R(14) = (uint32_t)(0x4ull);
    R(7) = R(2);
    R(6) = R(8);
    R(3) = R(1);
    R(1) = LD64(0x21cbb60ull);
    R(15) = 0xffffffffffffffffull;
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x44ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)((R(14)+0xcull));
    { uint64_t hi_, lo_ = MULU64(R(0), R(9), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = (uint32_t)((R(14)+0x8ull));
    if (CC_O(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(14);
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    R(2) = R(0);
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x14966edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(3)+0x30ull));
    R(9) = R(0);
    ST64((R(7)), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1496729; }
    goto L_1496703;
L_1496703:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1496710;
L_1496710:
    ST32((R(2)+R(9)), (uint64_t)(uint32_t)R(5));
    R(2) = (R(2)+0x4ull);
    R(0) = LD64((R(3)+0x30ull));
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
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496727ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496710; }
    goto L_1496729;
L_1496729:
    R(9) = LD64((R(3)+0x18ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(9)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    ST64((R(9)+0x20ull), R(0));
    R(1) = (R(0)+0x8ull);
    R(0) = R(1);
    rt_div_ip = 0x1496741ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    R(1) = R(3);
    ST64((R(9)+0x28ull), R(8));
    R(4) -= 8; STS64(R(4), 0x149675eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_14971e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(11) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496845; }
    goto L_149676a;
L_149676a:
    R(10) = LD64((R(7)));
    goto L_1496770;
L_1496770:
    R(2) = LD64((R(11)+0x20ull));
    R(1) = LD64((R(3)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(11)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(11)+0x30ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(11)+0x38ull));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    goto L_14967e0;
L_14967e0:
    R(9) = LD64((R(3)+0x18ull));
    R(0) = LD64((R(9)+0x10ull));
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496845; }
    goto L_14967ee;
L_14967ee:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496821; }
    goto L_14967f4;
L_14967f4:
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
    rt_div_ip = 0x149680cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_1496821;
L_1496821:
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
    if (CC_E(&F)) { goto L_1496845; }
    goto L_149683a;
L_149683a:
    { uint64_t a_ = LD64((R(11)+0x38ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149683eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14967e0; }
    goto L_1496840;
L_1496840:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496840ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496770;
L_1496845:
    R(10) = LD64((R(7)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)(LD32((R(10))));
    ST32((R(10)), (uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x44ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_149687d; }
    goto L_149685a;
L_149685a:
    R(8) = (R(10)+0x4ull);
    goto L_1496860;
L_1496860:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xfffffffffffffffcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(8))));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    R(8) = (R(8)+0x4ull);
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x149687bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496860; }
    goto L_149687d;
L_149687d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4)));
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64(0x21cbb60ull);
    if (CC_O(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(14);
    }
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x14968bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LD64((R(3)+0x18ull));
    R(11) = R(0);
    ST64((R(6)), R(0));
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
    rt_div_ip = 0x14968dbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_14968f0;
L_14968f0:
    R(9) = LD64((R(3)+0x18ull));
    R(0) = LD64((R(9)+0x10ull));
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496a51; }
    goto L_1496902;
L_1496902:
    { uint64_t a_ = LD32((R(9)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496935; }
    goto L_1496908;
L_1496908:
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
    rt_div_ip = 0x1496920ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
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
    goto L_1496935;
L_1496935:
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
    if (CC_E(&F)) { goto L_1496a51; }
    goto L_1496952;
L_1496952:
    { uint64_t a_ = LD64((R(8)+0x38ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496956ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14968f0; }
    goto L_1496958;
L_1496958:
    R(10) = LD64((R(7)));
    goto L_1496960;
L_1496960:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x20ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(10)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4)));
    ST64((R(11)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(10)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4)));
    ST64((R(11)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(8)+0x30ull));
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(10)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4)));
    ST64((R(11)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(1) = LD64((R(8)+0x38ull));
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(10)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)*4)));
    ST64((R(11)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    goto L_14969f0;
L_14969f0:
    R(1) = LD64((R(3)+0x18ull));
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496a51; }
    goto L_14969fe;
L_14969fe:
    { uint64_t a_ = LD32((R(1)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496a2e; }
    goto L_1496a03;
L_1496a03:
    R(0) = LD64((R(1)+0x20ull));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x34ull)));
    R(2) = LD64((R(0)));
    ST64((R(1)+0x20ull), R(2));
    R(8) = (R(2)+0x8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    rt_div_ip = 0x1496a1bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x28ull), R(9));
    goto L_1496a2e;
L_1496a2e:
    R(8) = LD64((R(1)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = LD32((R(1)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x50ull), r_);
    }
    R(2) = (R(8)+R(0)*8);
    ST64((R(1)+0x28ull), R(2));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496a51; }
    goto L_1496a46;
L_1496a46:
    { uint64_t a_ = LD64((R(8)+0x38ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496a4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14969f0; }
    goto L_1496a4c;
L_1496a4c:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496a4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496960;
L_1496a51:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    if (CC_S(&F)) { goto L_1496a74; }
    goto L_1496a60;
L_1496a60:
    R(1) = LD64((R(7)));
    goto L_1496a63;
L_1496a63:
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4)));
    ST32((R(1)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1496a6eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1496a63; }
    goto L_1496a70;
L_1496a70:
    ST32((R(1)), (uint64_t)(uint32_t)R(5));
    goto L_1496a79;
L_1496a74:
    R(0) = LD64((R(7)));
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    goto L_1496a79;
L_1496a79:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1496aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1496aa0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    R(14) = 0x1e293d0ull;
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)(0x4ull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x34ull)));
    R(8) = (uint32_t)((R(5)+0xcull));
    R(2) = (R(2)+R(9)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = (uint32_t)((R(5)+0x8ull));
    if (CC_E(&F)) {
    R(2) = R(5);
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1496b05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x18ull));
    R(9) = R(0);
    ST64((R(3)+0x68ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x34ull)));
    rt_div_ip = 0x1496b16ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; 
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(8)+R(9));
    ST64((R(3)+0x60ull), R(0));
    ST64((R(0)), R(0));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x8ull), R(0));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x18ull), R(0));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x20ull), R(6));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x28ull), R(6));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x30ull), R(6));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x38ull), R(6));
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x94ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496c35; }
    goto L_1496b6f;
L_1496b6f:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((R(5)+0x8ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(5)+0xcull));
    STS64((R(4)+0x28ull), R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x34ull)));
    R(2) = (R(1)+R(7)*8);
    R(1) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = R(5);
    }
    R(4) -= 8; STS64(R(4), 0x1496ba3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x20ull));
    R(9) = R(0);
    ST64((R(3)+0x78ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x34ull)));
    rt_div_ip = 0x1496bb4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; 
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(8)+R(9));
    ST64((R(3)+0x70ull), R(0));
    ST64((R(0)), R(0));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x8ull), R(0));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x18ull), R(6));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x20ull), R(6));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x28ull), R(6));
    R(1) = LD64((R(3)+0x70ull));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(1)+0x30ull), R(0));
    R(0) = LD64((R(3)+0x60ull));
    R(1) = LD64((R(3)+0x70ull));
    ST64((R(1)+0x38ull), R(0));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x40ull), R(0));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x48ull), R(0));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x50ull), R(0));
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(0)+0x58ull), R(6));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x40ull), R(6));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)+0x48ull), R(6));
    goto L_1496c35;
L_1496c35:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_1496c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1496c50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x8ull));
    R(3) = R(1);
    { uint64_t a_ = LD32((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496c7a; }
    goto L_1496c74;
L_1496c74:
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496c91; }
    goto L_1496c7a;
L_1496c7a:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496c91; }
    goto L_1496c87;
L_1496c87:
    ST32((R(1)+0x704ull), 0x1ull);
    goto L_1496c91;
L_1496c91:
    R(1) = LD64((R(1)));
    { uint64_t a_ = LD64((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496ca8; }
    goto L_1496c9e;
L_1496c9e:
    { uint64_t a_ = LD64((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496cb2; }
    goto L_1496ca8;
L_1496ca8:
    ST32((R(3)+0x708ull), 0x1ull);
    goto L_1496cb2;
L_1496cb2:
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x6d4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(2)+0x10ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496cf5; }
    goto L_1496cc5;
L_1496cc5:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496cdb; }
    goto L_1496cce;
L_1496cce:
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496cdb; }
    goto L_1496cd6;
L_1496cd6:
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    goto L_1496cde;
L_1496cdb:
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    goto L_1496cde;
L_1496cde:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(3)+0x6d0ull);
    R(8) = (uint32_t)(0x1ull);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_1496d06;
L_1496cf5:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(3)+0x6d0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_1496d06;
L_1496d06:
    ST32((R(1)), (uint64_t)(uint32_t)R(8));
    R(0) = R(1);
    R(1) = (uint32_t)(LD32((R(1))));
    R(15) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x6d4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(3)+0x8ull));
    ST32((R(3)+0x6d8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496d3b; }
    goto L_1496d28;
L_1496d28:
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496d3b; }
    goto L_1496d2d;
L_1496d2d:
    { uint64_t a_ = LD32((R(2)+0x50ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496d3b; }
    goto L_1496d32;
L_1496d32:
    R(1) = (uint32_t)((R(1)*8+0x20ull));
    goto L_1496d66;
L_1496d3b:
    { uint64_t a_ = LD32((R(2)+0x10ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x28ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)+R(1)*8));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(3)+0x6e0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x704ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496d66; }
    goto L_1496d5f;
L_1496d5f:
    R(1) = (uint32_t)((R(0)*8+0x8ull));
    goto L_1496d66;
L_1496d66:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(14) = 0x1e293e8ull;
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x58ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(14));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb4ull));
    ST32((R(3)+0x6dcull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((R(0)*8+0x10ull));
    R(4) -= 8; STS64(R(4), 0x1496da7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496dcb; }
    goto L_1496daf;
L_1496daf:
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(0xffcull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1496dc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1495a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1496dce;
L_1496dcb:
    R(6) = R(7);
    goto L_1496dce;
L_1496dce:
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(3)+0x30ull), R(6));
    { uint64_t a_ = LD32((R(0)+0x94ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496e1d; }
    goto L_1496dde;
L_1496dde:
    R(1) = LD64(0x21cbb60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x4ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)(0xcull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    if (CC_E(&F)) {
    R(2) = R(0);
    }
    R(0) = 0x1e293d0ull;
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x1496e16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x108ull), R(0));
    goto L_1496e1d;
L_1496e1d:
    R(2) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(0x60ull);
    R(8) = LD64((R(3)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (uint32_t)(LD32((R(2)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = LD32((R(2)+0x50ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(3)+0x6e8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0x68ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x6ecull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(2)+0x14ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496e6a; }
    goto L_1496e61;
L_1496e61:
    R(6) = (uint32_t)((R(1)*8+0x8ull));
    goto L_1496e7c;
L_1496e6a:
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x68ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1496e7c; }
    goto L_1496e75;
L_1496e75:
    R(6) = (uint32_t)((R(1)*8));
    goto L_1496e7c;
L_1496e7c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(3)+0x6f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(3)+0x6e4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(2)+0x40ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496ea6; }
    goto L_1496e9f;
L_1496e9f:
    R(6) = (uint32_t)((R(0)*8+0x8ull));
    goto L_1496ea6;
L_1496ea6:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x58ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    R(4) -= 8; STS64(R(4), 0x1496eccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496ef1; }
    goto L_1496ed4;
L_1496ed4:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), 0x8ull);
    R(8) = (uint32_t)(0x1ffcull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1496eefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1495a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1496ef4;
L_1496ef1:
    R(5) = R(7);
    goto L_1496ef4;
L_1496ef4:
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(3)+0x18ull), R(5));
    { uint64_t a_ = LD32((R(0)+0x94ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149713d; }
    goto L_1496f08;
L_1496f08:
    ST32((R(3)+0x6f8ull), 0xcull);
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496f24; }
    goto L_1496f17;
L_1496f17:
    R(1) = (uint32_t)(0x1aull);
    { uint64_t a_ = LD32((R(3)+0x708ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1496f29; }
    goto L_1496f24;
L_1496f24:
    R(1) = (uint32_t)(0x18ull);
    goto L_1496f29;
L_1496f29:
    R(0) = (uint32_t)(LD32((R(3)+0x704ull)));
    R(2) = (uint32_t)(0x58ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x6f4ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(14));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((R(0)*4+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1496f64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496f89; }
    goto L_1496f6c;
L_1496f6c:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), 0x8ull);
    R(8) = (uint32_t)(0xffcull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1496f87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1495a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1496f8c;
L_1496f89:
    R(6) = R(7);
    goto L_1496f8c;
L_1496f8c:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x58ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(14));
    ST64((R(3)+0x20ull), R(6));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb4ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    R(4) -= 8; STS64(R(4), 0x1496fb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1496fdb; }
    goto L_1496fbe;
L_1496fbe:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), 0x8ull);
    R(8) = (uint32_t)(0xffcull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1496fd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1495a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1496fde;
L_1496fdb:
    R(6) = R(7);
    goto L_1496fde;
L_1496fde:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x58ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(14));
    ST64((R(3)+0x28ull), R(6));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb4ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    R(4) -= 8; STS64(R(4), 0x1497008ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149702b; }
    goto L_1497010;
L_1497010:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(0xffcull);
    R(1) = R(0);
    R(2) = (uint32_t)((R(9)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x1497029ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1495a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_149702e;
L_149702b:
    R(6) = R(7);
    goto L_149702e;
L_149702e:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x58ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(14));
    ST64((R(3)+0x50ull), R(6));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb4ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    R(4) -= 8; STS64(R(4), 0x1497058ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149707a; }
    goto L_1497060;
L_1497060:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(0xffcull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1497078ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1495a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_149707d;
L_149707a:
    R(6) = R(7);
    goto L_149707d;
L_149707d:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(14));
    ST64((R(3)+0x58ull), R(6));
    R(8) = (uint32_t)((R(9)+0x4ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x14970a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14970cd; }
    goto L_14970ac;
L_14970ac:
    ST32((R(0)), 0x10ull);
    ST32((R(0)+0x8ull), 0xaull);
    ST32((R(0)+0x4ull), 0x400ull);
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(7));
    goto L_14970d0;
L_14970cd:
    R(0) = R(7);
    goto L_14970d0;
L_14970d0:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(14));
    ST64((R(3)+0xb8ull), R(0));
    R(8) = (uint32_t)((R(9)+0x4ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x14970fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497123; }
    goto L_1497102;
L_1497102:
    ST32((R(0)), 0x10ull);
    ST32((R(0)+0x8ull), 0xaull);
    ST32((R(0)+0x4ull), 0x400ull);
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(7));
    goto L_1497126;
L_1497123:
    R(0) = R(7);
    goto L_1497126;
L_1497126:
    ST64((R(3)+0xc0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    R(2) = (uint32_t)(LD32((R(0)+0x3cull)));
    R(0) = LD64((R(3)+0x20ull));
    R(7) = (uint32_t)(LD32((R(0)+0x3cull)));
    goto L_1497140;
L_149713d:
    R(2) = (uint32_t)(LD32((R(5)+0x3cull)));
    goto L_1497140;
L_1497140:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_1496aa0(c); return;
}

void F_1497170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1497170:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = R(1);
    ST64((R(2)+0x20ull), R(0));
    ST64((R(2)+0x38ull), R(0));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x94ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14971c1; }
    goto L_149718a;
L_149718a:
    R(9) = LD64((R(2)+0x40ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14971a6; }
    goto L_1497193;
L_1497193:
    R(8) = LD64((R(1)+0x50ull));
    R(0) = LD64((R(8)+0x18ull));
    ST64((R(9)), R(0));
    { uint64_t a_ = LD32((R(8)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(8)+0x44ull), r_);
    }
    ST64((R(8)+0x18ull), R(9));
    goto L_14971a6;
L_14971a6:
    R(8) = LD64((R(2)+0x48ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14971c1; }
    goto L_14971af;
L_14971af:
    R(1) = LD64((R(1)+0x58ull));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)), R(0));
    { uint64_t a_ = LD32((R(1)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x44ull), r_);
    }
    ST64((R(1)+0x18ull), R(8));
    goto L_14971c1;
L_14971c1:
    R(1) = LD64((R(10)+0x18ull));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(2)), R(0));
    { uint64_t a_ = LD32((R(1)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0x44ull), r_);
    }
    ST64((R(1)+0x18ull), R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_14971e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_14971e0:
    R(10) = R(1);
    goto L_14971f0;
L_14971f0:
    R(8) = LD64((R(10)+0x18ull));
    R(0) = LD64((R(8)+0x10ull));
    { uint64_t a_ = LD64((R(8)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497253; }
    goto L_14971fe;
L_14971fe:
    { uint64_t a_ = LD32((R(8)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1497232; }
    goto L_1497205;
L_1497205:
    R(0) = LD64((R(8)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(8)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x149721dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(8)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(8)+0x28ull), R(9));
    goto L_1497232;
L_1497232:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x3cull)));
    { uint64_t a_ = LD32((R(8)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(8)+0x50ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    ST64((R(8)+0x28ull), R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497253; }
    goto L_149724b;
L_149724b:
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1497250ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_14971f0; }
    goto L_1497252;
L_1497252:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1497253:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1497260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1497260:
    R(10) = LD64((R(2)+0x10ull));
    R(8) = R(2);
    goto L_1497267;
L_1497267:
    { uint64_t a_ = LD64((R(8)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14972c2; }
    goto L_149726d;
L_149726d:
    { uint64_t a_ = LD32((R(8)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14972a1; }
    goto L_1497274;
L_1497274:
    R(0) = LD64((R(8)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(8)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x149728cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(8)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(8)+0x28ull), R(9));
    goto L_14972a1;
L_14972a1:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x3cull)));
    { uint64_t a_ = LD32((R(8)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(8)+0x50ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    ST64((R(8)+0x28ull), R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14972c2; }
    goto L_14972ba;
L_14972ba:
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x14972bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1497267; }
    goto L_14972c1;
L_14972c1:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_14972c2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_14972d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_14972d0:
    R(10) = LD64((R(2)+0x10ull));
    R(8) = R(2);
    goto L_14972d7;
L_14972d7:
    { uint64_t a_ = LD64((R(8)+0x28ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497332; }
    goto L_14972dd;
L_14972dd:
    { uint64_t a_ = LD32((R(8)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1497311; }
    goto L_14972e4;
L_14972e4:
    R(0) = LD64((R(8)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(8)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x14972fcull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(8)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(8)+0x28ull), R(9));
    goto L_1497311;
L_1497311:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x3cull)));
    { uint64_t a_ = LD32((R(8)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(8)+0x50ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    ST64((R(8)+0x28ull), R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497332; }
    goto L_149732a;
L_149732a:
    { uint64_t a_ = LD64((R(0)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x149732full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_14972d7; }
    goto L_1497331;
L_1497331:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1497332:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1497340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1497340:
    R(10) = R(1);
    goto L_1497350;
L_1497350:
    R(8) = LD64((R(10)+0x30ull));
    R(0) = LD64((R(8)+0x10ull));
    { uint64_t a_ = LD64((R(8)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14973c2; }
    goto L_149735e;
L_149735e:
    { uint64_t a_ = LD32((R(8)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1497392; }
    goto L_1497365;
L_1497365:
    R(0) = LD64((R(8)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x34ull)));
    R(1) = LD64((R(0)));
    ST64((R(8)+0x20ull), R(1));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x149737dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(8)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(8)+0x28ull), R(9));
    goto L_1497392;
L_1497392:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x3cull)));
    { uint64_t a_ = LD32((R(8)+0x50ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(8)+0x50ull), r_);
    }
    R(2) = (R(0)+R(1)*8);
    ST64((R(8)+0x28ull), R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14973c2; }
    goto L_14973ab;
L_14973ab:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x6dcull)));
    R(2) = (uint32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffff0000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x14973bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1497350; }
    goto L_14973c1;
L_14973c1:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_14973c2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_14973d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_14973d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = R(2);
    R(1) = LD64((R(1)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x14973e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(3)+0x60ull));
    ST64((R(0)), R(8));
    R(8) = LD64((R(7)));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(8)+0x8ull), R(0));
    R(0) = LD64((R(3)+0x60ull));
    R(8) = LD64((R(7)));
    ST64((R(8)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x60ull));
    R(1) = LD64((R(7)));
    ST64((R(1)+0x18ull), R(0));
    R(0) = LD64((R(7)));
    ST64((R(0)+0x20ull), R(9));
    R(0) = LD64((R(7)));
    ST64((R(0)+0x28ull), R(9));
    R(0) = LD64((R(7)));
    ST64((R(0)+0x30ull), R(9));
    R(0) = LD64((R(7)));
    ST64((R(0)+0x38ull), R(9));
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x94ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149744e; }
    goto L_1497440;
L_1497440:
    R(0) = LD64((R(7)));
    ST64((R(0)+0x40ull), R(9));
    R(0) = LD64((R(7)));
    ST64((R(0)+0x48ull), R(9));
    goto L_149744e;
L_149744e:
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(0)+0x68ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_149747f; }
    goto L_149745a;
L_149745a:
    goto L_1497460;
L_1497460:
    R(1) = (uint32_t)(LD32((R(3)+0x6e8ull)));
    R(0) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST64((R(0)+R(2)*8), R(9));
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x149747dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1497460; }
    goto L_149747f;
L_149747f:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14974a1; }
    goto L_1497489;
L_1497489:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6ecull)));
    R(2) = 0xbff0000000000000ull;
    R(0) = LD64((R(7)));
    ST64((R(0)+R(1)*8), R(2));
    goto L_14974a1;
L_14974a1:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6f0ull)));
    R(0) = LD64((R(7)));
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(9));
    ST64((R(7)+0x8ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_14974c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_14974c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(8);
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x14974d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)), R(0));
    R(2) = LD64((R(7)+0x70ull));
    ST64((R(0)), R(2));
    R(2) = LD64((R(3)));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(2)+0x8ull), R(0));
    R(2) = LD64((R(3)));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(2)+0x10ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)));
    ST64((R(0)+0x18ull), R(2));
    R(0) = LD64((R(3)));
    ST64((R(0)+0x20ull), R(2));
    R(0) = LD64((R(3)));
    ST64((R(0)+0x28ull), R(2));
    R(1) = LD64((R(3)));
    R(0) = LD64((R(7)+0x60ull));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(3)));
    R(0) = LD64((R(7)+0x60ull));
    ST64((R(1)+0x38ull), R(0));
    R(1) = LD64((R(3)));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(1)+0x40ull), R(0));
    R(1) = LD64((R(3)));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(1)+0x48ull), R(0));
    R(0) = LD64((R(7)+0x70ull));
    R(1) = LD64((R(3)));
    ST64((R(1)+0x50ull), R(0));
    R(0) = LD64((R(3)));
    ST64((R(0)+0x58ull), R(2));
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149756c; }
    goto L_1497556;
L_1497556:
    { uint64_t a_ = LD32((R(7)+0x708ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149756c; }
    goto L_149755e;
L_149755e:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f8ull)));
    R(0) = LD64((R(3)));
    ST64((R(0)+R(1)*8), R(2));
    goto L_149756c;
L_149756c:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f4ull)));
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f4ull)));
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f4ull)));
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f4ull)));
    R(0) = LD64((R(3)));
    ST32((R(0)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(7)+0x704ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14975be; }
    goto L_14975ac;
L_14975ac:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x6f4ull)));
    R(0) = LD64((R(3)));
    ST32((R(0)+R(1)*4+0x8ull), 0xffffffffull);
    goto L_14975be;
L_14975be:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_14975d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_14975d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = R(2);
    R(1) = LD64((R(1)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x14975e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)), R(0));
    R(11) = R(0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(0)), R(9));
    ST64((R(0)+0x8ull), R(9));
    ST64((R(0)+0x10ull), R(9));
    R(8) = LD64((R(3)));
    { uint64_t a_ = LD32((R(8)+0x34ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1497624; }
    goto L_1497609;
L_1497609:
    R(1) = (uint32_t)(0x18ull);
    goto L_1497610;
L_1497610:
    ST64((R(1)+R(11)), R(9));
    R(1) = (R(1)+0x8ull);
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(0)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1497622ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1497610; }
    goto L_1497624;
L_1497624:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(3)+0x6d0ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1497648; }
    goto L_149762f;
L_149762f:
    goto L_1497630;
L_1497630:
    R(0) = (uint32_t)(LD32((R(3)+0x6d4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST64((R(11)+R(0)*8), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x6d0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1497646ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1497630; }
    goto L_1497648;
L_1497648:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1497657; }
    goto L_1497651;
L_1497651:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14976bf; }
    goto L_1497657;
L_1497657:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6d8ull)));
    ST64((R(11)+R(0)*8), R(9));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6d8ull)));
    R(0) = LD64((R(7)));
    ST64((R(0)+R(1)*8+0x8ull), R(9));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6d8ull)));
    R(0) = LD64((R(7)));
    ST64((R(0)+R(1)*8+0x10ull), R(9));
    R(0) = LD64((R(7)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6d8ull)));
    ST64((R(0)+R(1)*8+0x18ull), R(9));
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14976a8; }
    goto L_1497699;
L_1497699:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6d8ull)));
    R(0) = LD64((R(7)));
    ST64((R(0)+R(1)*8+0x20ull), R(9));
    goto L_14976a8;
L_14976a8:
    { uint64_t a_ = LD32((R(3)+0x704ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14976bf; }
    goto L_14976b1;
L_14976b1:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6e0ull)));
    R(0) = LD64((R(7)));
    ST64((R(0)+R(1)*8), R(9));
    goto L_14976bf;
L_14976bf:
    R(0) = LD64((R(3)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    { uint64_t a_ = LD32((R(0))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(2) = (uint32_t)(LD32((R(0)+0x44ull)));
    R(0) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(7)));
    { uint64_t a_ = LD32((R(1)+R(0)*4+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(0)*4+0x4ull), r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x6dcull)));
    R(1) = LD64((R(7)));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = LD32((R(1)+R(0)*4+0x4ull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(0)*4+0x4ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1497710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1497710:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1497720;
L_1497720:
    x0_ = XLD((R(2)+R(8)), 8);
    x1_ = XLD((R(8)), 8);
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_A(&F)) { goto L_1497768; }
    goto L_1497731;
L_1497731:
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_A(&F)) { goto L_1497745; }
    goto L_1497737;
L_1497737:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1497740ull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1497720; }
    goto L_1497742;
L_1497742:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1497745:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x2_ = XLD((R(9)+R(0)*8), 8);
    rt_ucomi(&F, x1_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1497751ull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1497742; }
    goto L_1497753;
L_1497753:
    rt_ucomi(&F, x2_.g[0], (x1_).g[0]);
    if (CC_BE(&F)) { goto L_149778e; }
    goto L_1497759;
L_1497759:
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_1497782; }
    goto L_149775f;
L_149775f:
    rt_ucomi(&F, x2_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_149778e; }
    goto L_1497765;
L_1497765:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1497768:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x2_ = XLD((R(9)+R(0)*8), 8);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1497774ull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1497742; }
    goto L_1497776;
L_1497776:
    rt_ucomi(&F, x2_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_149778e; }
    goto L_149777c;
L_149777c:
    rt_ucomi(&F, x1_.g[0], (x2_).g[0]);
    if (CC_BE(&F)) { goto L_1497788; }
    goto L_1497782;
L_1497782:
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1497788:
    rt_ucomi(&F, x2_.g[0], (x1_).g[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x149778cull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1497742; }
    goto L_149778e;
L_149778e:
    R(0) = (uint32_t)(0x2ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_14977a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_14977a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(4)+0x98ull));
    R(5) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(8) = R(14);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(2) = R(5);
    R(1) = R(7);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(6) = R(9);
    R(4) -= 8; STS64(R(4), 0x14977eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x90ull));
    R(8) = R(14);
    R(9) = R(3);
    R(2) = R(5);
    R(1) = R(7);
    x9_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1497807ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = x0_;
    x_XORPS(&x6_, x6_);
    x_MULSD(&x1_, x9_);
    x7_ = x0_;
    rt_ucomi(&F, x1_.g[0], (x6_).g[0]);
    if (CC_A(&F)) { goto L_1497944; }
    goto L_149781f;
L_149781f:
    R(9) = R(7);
    R(8) = R(14);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1497830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(5);
    R(8) = R(14);
    R(2) = R(3);
    R(1) = R(6);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1497845ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = x0_;
    x_MULSD(&x1_, x8_);
    rt_ucomi(&F, x1_.g[0], (x6_).g[0]);
    if (CC_A(&F)) { goto L_1497944; }
    goto L_1497857;
L_1497857:
    rt_ucomi(&F, x9_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_14978f4; }
    goto L_1497862;
L_1497862:
    if (CC_NE(&F)) { goto L_14978f4; }
    goto L_1497868;
L_1497868:
    R(9) = R(6);
    R(8) = R(5);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1497876ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1497710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149793d; }
    goto L_1497881;
L_1497881:
    rt_ucomi(&F, x7_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_1497946; }
    goto L_149788b;
L_149788b:
    if (CC_NE(&F)) { goto L_1497946; }
    goto L_1497891;
L_1497891:
    R(9) = R(3);
    R(8) = R(5);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x149789full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1497710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149793d; }
    goto L_14978ab;
L_14978ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14978bc; }
    goto L_14978b0;
L_14978b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14978bc; }
    goto L_14978b4;
L_14978b4:
    R(0) = (uint32_t)((R(1)+0x1ull));
    goto L_1497946;
L_14978bc:
    R(9) = R(7);
    R(8) = R(3);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x14978caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1497710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149793d; }
    goto L_14978cf;
L_14978cf:
    R(9) = R(5);
    R(8) = R(3);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x14978ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1497710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149793d; }
    goto L_14978e2;
L_14978e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14978ed; }
    goto L_14978e7;
L_14978e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1497944; }
    goto L_14978ed;
L_14978ed:
    R(0) = (uint32_t)(0x2ull);
    goto L_1497946;
L_14978f4:
    rt_ucomi(&F, x7_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_149790c; }
    goto L_14978fa;
L_14978fa:
    if (CC_NE(&F)) { goto L_149790c; }
    goto L_14978fc;
L_14978fc:
    R(9) = R(3);
    R(8) = R(5);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x149790aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1497710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1497946;
L_149790c:
    rt_ucomi(&F, x8_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_1497925; }
    goto L_1497913;
L_1497913:
    if (CC_NE(&F)) { goto L_1497925; }
    goto L_1497915;
L_1497915:
    R(9) = R(7);
    R(8) = R(3);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1497923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1497710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1497946;
L_1497925:
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_149793d; }
    goto L_149792b;
L_149792b:
    if (CC_NE(&F)) { goto L_149793d; }
    goto L_149792d;
L_149792d:
    R(9) = R(5);
    R(8) = R(3);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x149793bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1497710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1497946;
L_149793d:
    R(0) = (uint32_t)(0x1ull);
    goto L_1497946;
L_1497944:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1497946;
L_1497946:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1497980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1497980:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x98ull));
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = R(8);
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(9) = R(3);
    R(8) = R(7);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(2) = R(5);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14979cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = LDS64((R(4)+0x90ull));
    R(0) = (uint32_t)(0xffffffffull);
    x_XORPS(&x6_, x6_);
    R(15) = (uint32_t)(0x1ull);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    R(8) = R(3);
    R(2) = R(5);
    R(1) = R(14);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x8_ = t_; }
    x_CVTDQ2PD(&x8_, x8_);
    R(4) -= 8; STS64(R(4), 0x1497a03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x9_ = x0_;
    x_MULSD(&x9_, x8_);
    rt_ucomi(&F, x6_.g[0], (x9_).g[0]);
    if (CC_A(&F)) { goto L_1497a87; }
    goto L_1497a13;
L_1497a13:
    R(9) = LDS64((R(4)+0x90ull));
    R(8) = R(3);
    R(2) = R(7);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1497a29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x7_ = x0_;
    x_MULSD(&x7_, x8_);
    rt_ucomi(&F, x6_.g[0], (x7_).g[0]);
    if (CC_A(&F)) { goto L_1497a87; }
    goto L_1497a37;
L_1497a37:
    R(9) = LDS64((R(4)+0x90ull));
    R(8) = R(3);
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1497a4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x_MULSD(&x0_, x8_);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    if (CC_A(&F)) { goto L_1497a87; }
    goto L_1497a58;
L_1497a58:
    rt_ucomi(&F, x9_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_1497a6b; }
    goto L_1497a5f;
L_1497a5f:
    if (CC_NE(&F)) { goto L_1497a6b; }
    goto L_1497a61;
L_1497a61:
    rt_ucomi(&F, x7_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_1497a73; }
    goto L_1497a67;
L_1497a67:
    if (CC_E(&F)) { goto L_1497a7b; }
    goto L_1497a69;
L_1497a69:
    goto L_1497a73;
L_1497a6b:
    rt_ucomi(&F, x7_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_1497a82; }
    goto L_1497a71;
L_1497a71:
    if (CC_NE(&F)) { goto L_1497a82; }
    goto L_1497a73;
L_1497a73:
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_1497a82; }
    goto L_1497a79;
L_1497a79:
    if (CC_NE(&F)) { goto L_1497a82; }
    goto L_1497a7b;
L_1497a7b:
    R(0) = (uint32_t)(0x2ull);
    goto L_1497a89;
L_1497a82:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1497a89;
L_1497a87:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1497a89;
L_1497a89:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1497ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1497ac0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS((R(4)+0x120ull), 8);
    R(15) = R(9);
    x2_ = XLDS((R(4)+0x128ull), 8);
    x0_ = x1_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(7) = R(2);
    x_MULSD(&x0_, x2_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    rt_ucomi(&F, x0_.g[0], (x10_).g[0]);
    if (CC_A(&F)) { goto L_1497f57; }
    goto L_1497b18;
L_1497b18:
    rt_ucomi(&F, x10_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_1497bef; }
    goto L_1497b23;
L_1497b23:
    R(6) = LDS64((R(4)+0x118ull));
    R(0) = (uint32_t)(0xffffffffull);
    R(5) = LDS64((R(4)+0x110ull));
    R(3) = (uint32_t)(0x1ull);
    rt_ucomi(&F, x10_.g[0], (x1_).g[0]);
    R(9) = R(6);
    R(8) = R(5);
    R(2) = R(14);
    R(1) = R(7);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x8_ = t_; }
    x_CVTDQ2PD(&x8_, x8_);
    R(4) -= 8; STS64(R(4), 0x1497b60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x_MULSD(&x7_, x8_);
    rt_ucomi(&F, x10_.g[0], (x7_).g[0]);
    if (CC_A(&F)) { goto L_1497f57; }
    goto L_1497b73;
L_1497b73:
    R(9) = R(6);
    R(8) = R(5);
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1497b84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_MULSD(&x6_, x8_);
    rt_ucomi(&F, x10_.g[0], (x6_).g[0]);
    if (CC_A(&F)) { goto L_1497f57; }
    goto L_1497b97;
L_1497b97:
    R(9) = R(6);
    R(8) = R(5);
    R(2) = R(7);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1497ba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSD(&x0_, x8_);
    rt_ucomi(&F, x10_.g[0], (x0_).g[0]);
    if (CC_A(&F)) { goto L_1497f57; }
    goto L_1497bb8;
L_1497bb8:
    rt_ucomi(&F, x7_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_1497bcc; }
    goto L_1497bbf;
L_1497bbf:
    if (CC_NE(&F)) { goto L_1497bcc; }
    goto L_1497bc1;
L_1497bc1:
    rt_ucomi(&F, x6_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_1497bd5; }
    goto L_1497bc8;
L_1497bc8:
    if (CC_E(&F)) { goto L_1497bde; }
    goto L_1497bca;
L_1497bca:
    goto L_1497bd5;
L_1497bcc:
    rt_ucomi(&F, x6_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_1497be8; }
    goto L_1497bd3;
L_1497bd3:
    if (CC_NE(&F)) { goto L_1497be8; }
    goto L_1497bd5;
L_1497bd5:
    rt_ucomi(&F, x0_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_1497be8; }
    goto L_1497bdc;
L_1497bdc:
    if (CC_NE(&F)) { goto L_1497be8; }
    goto L_1497bde;
L_1497bde:
    R(0) = (uint32_t)(0x2ull);
    goto L_1497f59;
L_1497be8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1497f59;
L_1497bef:
    rt_ucomi(&F, x1_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_1497f36; }
    goto L_1497bfa;
L_1497bfa:
    if (CC_NE(&F)) { goto L_1497f36; }
    goto L_1497c00;
L_1497c00:
    rt_ucomi(&F, x2_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_1497f0c; }
    goto L_1497c0b;
L_1497c0b:
    if (CC_NE(&F)) { goto L_1497f0c; }
    goto L_1497c11;
L_1497c11:
    x6_ = XLD((R(2)), 8);
    R(3) = (uint32_t)(0x2ull);
    STS64((R(4)+0xf0ull), R(12));
    x3_ = x6_;
    x_SUBSD(&x3_, XLD((R(9)), 8));
    XSTS((R(4)+0x80ull), x9_, 16);
    x5_ = x6_;
    x_SUBSD(&x5_, XLD((R(8)), 8));
    XSTS((R(4)+0x60ull), x11_, 16);
    x11_ = XLD((R(2)+0x8ull), 8);
    x7_ = x11_;
    XSTS((R(4)+0x50ull), x12_, 16);
    x12_ = XLD((R(2)+0x10ull), 8);
    x8_ = x3_;
    x_SUBSD(&x7_, XLD((R(9)+0x8ull), 8));
    x1_ = x12_;
    x2_ = x12_;
    x_SUBSD(&x1_, XLD((R(9)+0x10ull), 8));
    x_SUBSD(&x2_, XLD((R(8)+0x10ull), 8));
    x4_ = x11_;
    x_SUBSD(&x4_, XLD((R(8)+0x8ull), 8));
    x0_ = x7_;
    x_MULSD(&x7_, x5_);
    x_MULSD(&x0_, x2_);
    x9_ = x1_;
    x_MULSD(&x1_, x5_);
    x_MULSD(&x8_, x2_);
    x2_ = x12_;
    x_MULSD(&x9_, x4_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x8_, x1_);
    x1_ = x11_;
    x_SUBSD(&x9_, x0_);
    x0_ = x6_;
    x_SUBSD(&x7_, x3_);
    x_ADDSD(&x1_, x8_);
    x_ADDSD(&x0_, x9_);
    x_ADDSD(&x2_, x7_);
    XSTS((R(4)+0x38ull), x1_, 8);
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    XSTS((R(4)+0x30ull), x0_, 8);
    XSTS((R(4)+0x40ull), x2_, 8);
    if (CC_P(&F)) { goto L_1497dd7; }
    goto L_1497ce3;
L_1497ce3:
    if (CC_NE(&F)) { goto L_1497dd7; }
    goto L_1497ce9;
L_1497ce9:
    rt_ucomi(&F, x1_.g[0], (x11_).g[0]);
    if (CC_P(&F)) { goto L_1497dd7; }
    goto L_1497cf4;
L_1497cf4:
    if (CC_NE(&F)) { goto L_1497dd7; }
    goto L_1497cfa;
L_1497cfa:
    rt_ucomi(&F, x2_.g[0], (x12_).g[0]);
    if (CC_P(&F)) { goto L_1497dd7; }
    goto L_1497d05;
L_1497d05:
    if (CC_NE(&F)) { goto L_1497dd7; }
    goto L_1497d0b;
L_1497d0b:
    x2_ = XLD((R(1)+0x738ull), 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1497d20;
L_1497d20:
    rt_ucomi(&F, x9_.g[0], (x10_).g[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PD(&x0_, x0_);
    x_MULSD(&x0_, x2_);
    if (CC_BE(&F)) { goto L_1497d3a; }
    goto L_1497d33;
L_1497d33:
    x_ADDSD(&x9_, x0_);
    goto L_1497d3f;
L_1497d3a:
    x_SUBSD(&x9_, x0_);
    goto L_1497d3f;
L_1497d3f:
    x1_ = x9_;
    x0_ = x6_;
    x_ADDSD(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_1497d54; }
    goto L_1497d52;
L_1497d52:
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1497d52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1497d20; }
    goto L_1497d54;
L_1497d54:
    XSTS((R(4)+0x30ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x3_ = x11_;
    goto L_1497d60;
L_1497d60:
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PD(&x0_, x0_);
    x_MULSD(&x0_, x2_);
    if (CC_BE(&F)) { goto L_1497d7a; }
    goto L_1497d73;
L_1497d73:
    x_ADDSD(&x8_, x0_);
    goto L_1497d7f;
L_1497d7a:
    x_SUBSD(&x8_, x0_);
    goto L_1497d7f;
L_1497d7f:
    x1_ = x8_;
    x0_ = x3_;
    x_ADDSD(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_P(&F)) { goto L_1497d94; }
    goto L_1497d92;
L_1497d92:
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1497d92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1497d60; }
    goto L_1497d94;
L_1497d94:
    XSTS((R(4)+0x38ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x3_ = x12_;
    goto L_1497da0;
L_1497da0:
    rt_ucomi(&F, x7_.g[0], (x10_).g[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PD(&x0_, x0_);
    x_MULSD(&x0_, x2_);
    if (CC_BE(&F)) { goto L_1497db9; }
    goto L_1497db3;
L_1497db3:
    x_ADDSD(&x7_, x0_);
    goto L_1497dbd;
L_1497db9:
    x_SUBSD(&x7_, x0_);
    goto L_1497dbd;
L_1497dbd:
    x0_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSD(&x0_, x7_);
    x1_ = x7_;
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_P(&F)) { goto L_1497dd1; }
    goto L_1497dcf;
L_1497dcf:
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1497dcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1497da0; }
    goto L_1497dd1;
L_1497dd1:
    XSTS((R(4)+0x40ull), x0_, 8);
    goto L_1497dd7;
L_1497dd7:
    R(6) = LDS64((R(4)+0x110ull));
    R(0) = (R(4)+0x30ull);
    R(5) = LDS64((R(4)+0x118ull));
    R(9) = R(6);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(5));
    STS64((R(4)+0xf8ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1497e06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14977a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x50ull), 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x11_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497ef5; }
    goto L_1497e2d;
L_1497e2d:
    R(0) = (R(4)+0x30ull);
    R(9) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(15);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1497e4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14977a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497ef0; }
    goto L_1497e5c;
L_1497e5c:
    R(0) = (R(4)+0x30ull);
    R(9) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1497e79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14977a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497eec; }
    goto L_1497e8b;
L_1497e8b:
    R(0) = (R(4)+0x30ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(14);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1497ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1497eb4; }
    goto L_1497ead;
L_1497ead:
    R(3) = (uint32_t)(0x1ull);
    goto L_1497ef8;
L_1497eb4:
    R(0) = (R(4)+0x30ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(14);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1497ed1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1497ed4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1497ead; }
    goto L_1497ed6;
L_1497ed6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497ef8; }
    goto L_1497edb;
L_1497edb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1497ef8; }
    goto L_1497ee0;
L_1497ee0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS32((R(4)+0x120ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1497eec;
L_1497eec:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1497ef8;
L_1497ef0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1497ef8;
L_1497ef5:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1497ef8;
L_1497ef8:
    R(13) = LDS64((R(4)+0xf8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(12) = LDS64((R(4)+0xf0ull));
    goto L_1497f59;
L_1497f0c:
    rt_ucomi(&F, x1_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_1497f36; }
    goto L_1497f13;
L_1497f13:
    if (CC_NE(&F)) { goto L_1497f36; }
    goto L_1497f15;
L_1497f15:
    R(0) = LDS64((R(4)+0x118ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x110ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1497f34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1497f59;
L_1497f36:
    R(0) = LDS64((R(4)+0x110ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x118ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1497f55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1497f59;
L_1497f57:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1497f59;
L_1497f59:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1497f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1497f90:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0x120ull));
    R(13) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(9) = R(5);
    XSTS((R(4)+0x70ull), x10_, 16);
    R(8) = R(13);
    XSTS((R(4)+0x60ull), x11_, 16);
    R(2) = R(12);
    R(1) = R(7);
    XSTS((R(4)+0x50ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x1497ffaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x128ull));
    R(8) = R(13);
    R(9) = R(14);
    R(2) = R(12);
    R(1) = R(7);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1498016ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0x130ull));
    R(8) = R(13);
    R(9) = R(15);
    R(2) = R(12);
    R(1) = R(7);
    x11_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1498033ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = x11_;
    x_XORPS(&x6_, x6_);
    x_MULSD(&x1_, x7_);
    x9_ = x0_;
    rt_ucomi(&F, x1_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_1498059; }
    goto L_1498048;
L_1498048:
    x1_ = x0_;
    x_MULSD(&x1_, x7_);
    rt_ucomi(&F, x1_.g[0], (x6_).g[0]);
    if (CC_A(&F)) { goto L_1498249; }
    goto L_1498059;
L_1498059:
    R(9) = R(7);
    R(8) = R(15);
    R(2) = R(14);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x149806aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(12);
    R(8) = R(15);
    R(2) = R(14);
    R(1) = R(5);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x149807full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(13);
    R(8) = R(15);
    R(2) = R(14);
    R(1) = R(5);
    x12_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1498094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14904f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = x12_;
    x10_ = x0_;
    x_MULSD(&x1_, x8_);
    rt_ucomi(&F, x1_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_14980b9; }
    goto L_14980a7;
L_14980a7:
    x1_ = x0_;
    x_MULSD(&x1_, x8_);
    rt_ucomi(&F, x1_.g[0], (x6_).g[0]);
    if (CC_A(&F)) { goto L_1498249; }
    goto L_14980b9;
L_14980b9:
    XSTS((R(4)+0x38ull), x11_, 8);
    R(9) = R(13);
    XSTS((R(4)+0x30ull), x7_, 8);
    R(8) = R(12);
    STS64((R(4)+0x28ull), R(14));
    R(2) = R(7);
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(5));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x14980e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149825b; }
    goto L_14980f2;
L_14980f2:
    R(1) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x38ull), x9_, 8);
    R(9) = R(13);
    XSTS((R(4)+0x30ull), x11_, 8);
    R(8) = R(12);
    STS64((R(4)+0x28ull), R(15));
    R(2) = R(7);
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1498126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149825b; }
    goto L_1498131;
L_1498131:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1498138; }
    goto L_1498136;
L_1498136:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1498138;
L_1498138:
    R(2) = LDS64((R(4)+0x108ull));
    R(9) = R(13);
    R(1) = LDS64((R(4)+0x100ull));
    R(8) = R(12);
    XSTS((R(4)+0x38ull), x7_, 8);
    XSTS((R(4)+0x30ull), x9_, 8);
    STS64((R(4)+0x28ull), R(5));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x149816aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149825b; }
    goto L_1498177;
L_1498177:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_149817e; }
    goto L_149817c;
L_149817c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_149817e;
L_149817e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_149818b; }
    goto L_1498183;
L_1498183:
    R(0) = (uint32_t)((R(3)+0x1ull));
    goto L_1498260;
L_149818b:
    R(3) = LDS64((R(4)+0x108ull));
    R(9) = R(15);
    R(1) = LDS64((R(4)+0x100ull));
    R(8) = R(14);
    XSTS((R(4)+0x38ull), x12_, 8);
    R(2) = R(5);
    XSTS((R(4)+0x30ull), x8_, 8);
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x14981c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149825b; }
    goto L_14981ca;
L_14981ca:
    XSTS((R(4)+0x38ull), x10_, 8);
    R(9) = R(15);
    XSTS((R(4)+0x30ull), x12_, 8);
    R(8) = R(14);
    STS64((R(4)+0x28ull), R(13));
    R(2) = R(5);
    STS64((R(4)+0x20ull), R(12));
    R(12) = LDS64((R(4)+0x100ull));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x14981fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149825b; }
    goto L_1498200;
L_1498200:
    XSTS((R(4)+0x38ull), x8_, 8);
    R(9) = R(15);
    XSTS((R(4)+0x30ull), x10_, 8);
    R(8) = R(14);
    STS64((R(4)+0x28ull), R(3));
    R(2) = R(5);
    R(1) = R(12);
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1498229ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1497ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149825b; }
    goto L_149822e;
L_149822e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1498254; }
    goto L_1498233;
L_1498233:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1498254; }
    goto L_1498238;
L_1498238:
    { uint64_t a_ = LDS32((R(4)+0x40ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1498254; }
    goto L_149823f;
L_149823f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149824d; }
    goto L_1498244;
L_1498244:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_149824d; }
    goto L_1498249;
L_1498249:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1498260;
L_149824d:
    R(0) = (uint32_t)(0x2ull);
    goto L_1498260;
L_1498254:
    R(0) = (uint32_t)(0x3ull);
    goto L_1498260;
L_149825b:
    R(0) = (uint32_t)(0x1ull);
    goto L_1498260;
L_1498260:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x50ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}
