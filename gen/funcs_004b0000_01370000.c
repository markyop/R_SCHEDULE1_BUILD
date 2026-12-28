#define LIFTED 1
#include "rt.h"
void F_136f620(CPU* __restrict);
void F_136f890(CPU* __restrict);
void F_136f930(CPU* __restrict);
void F_1370280(CPU* __restrict);
void F_1370570(CPU* __restrict);
void F_1370890(CPU* __restrict);
void F_13709c0(CPU* __restrict);
void F_1371010(CPU* __restrict);
void F_1372140(CPU* __restrict);
void F_1372960(CPU* __restrict);
void F_1372e20(CPU* __restrict);
void F_13739c0(CPU* __restrict);
void F_1374070(CPU* __restrict);
void F_1374300(CPU* __restrict);
void F_13745f0(CPU* __restrict);
void F_1374ba0(CPU* __restrict);
void F_13754d0(CPU* __restrict);
void F_13755d0(CPU* __restrict);
void F_1375860(CPU* __restrict);
void F_13759d0(CPU* __restrict);
void F_1375da0(CPU* __restrict);
void F_13760d0(CPU* __restrict);
void F_1376270(CPU* __restrict);
void F_13767e0(CPU* __restrict);
void F_1377bd0(CPU* __restrict);
void F_137aee0(CPU* __restrict);
void F_137afc0(CPU* __restrict);
void F_137b070(CPU* __restrict);
void F_137b220(CPU* __restrict);
void F_137b410(CPU* __restrict);
void F_137bfa0(CPU* __restrict);
void F_137c020(CPU* __restrict);
void F_137c150(CPU* __restrict);
void F_137d680(CPU* __restrict);
void F_137dc50(CPU* __restrict);
void F_137e100(CPU* __restrict);
void F_1381710(CPU* __restrict);
void F_138ce60(CPU* __restrict);
void F_1701ae0(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_604aa0(CPU* __restrict);
void F_6088b0(CPU* __restrict);
void F_645420(CPU* __restrict);
void F_6e9db0(CPU* __restrict);
void F_742920(CPU* __restrict);
void F_798680(CPU* __restrict);
void F_7e35a0(CPU* __restrict);
void F_7e3750(CPU* __restrict);
void F_7e3c40(CPU* __restrict);
void F_7e3d90(CPU* __restrict);
void F_7e46c0(CPU* __restrict);
void F_7ee260(CPU* __restrict);
void F_7ee2e0(CPU* __restrict);
void F_804050(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_8bfe00(CPU* __restrict);
void F_9aca50(CPU* __restrict);
void F_9b2f90(CPU* __restrict);
void F_b1d940(CPU* __restrict);

void F_1370280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1370280:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6da9cull, 4);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x28ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)), 4);
    x_ADDSS(&x9_, XLD((R(2)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x10_, XLD((R(2)+0x4ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x11_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x9_, x0_);
    x_MULSS(&x10_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x6_ = x9_;
    x_SUBSS(&x6_, XLD((R(2)+0x20ull), 4));
    x12_ = XLD((R(2)+0x14ull), 4);
    x7_ = x10_;
    x_SUBSS(&x7_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x12_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x11_, x0_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x12_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137034b; }
    goto L_1370342;
L_1370342:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1370353;
L_137034b:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1370353ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1370353;
L_1370353:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x9_, x6_);
    x6_ = x11_;
    x_SUBSS(&x6_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x10_, x7_);
    x7_ = x12_;
    x_SUBSS(&x7_, XLD((R(3)+0x24ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13703a4; }
    goto L_137039b;
L_137039b:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_13703ac;
L_13703a4:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x13703acull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_13703ac;
L_13703ac:
    x1_ = XLD(0x21cf2b0ull, 4);
    x2_ = XLD(0x21cf2b4ull, 4);
    x_DIVSS(&x7_, x0_);
    ST32((R(5)+0xffffffffffffffdfull), 0x0ull);
    ST16((R(5)+0xffffffffffffffe3ull), 0x0ull);
    ST8((R(5)+0xffffffffffffffe5ull), 0x0ull);
    x_DIVSS(&x6_, x0_);
    x_MULSS(&x7_, x8_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x2_, 4);
    x_MULSS(&x6_, x8_);
    x_SHUFPS(&x0_, x0_, 198);
    x_ADDSS(&x12_, x7_);
    memcpy(&x0_, &x1_, 4);
    x7_ = x1_;
    x_SHUFPS(&x0_, x0_, 39);
    x_ADDSS(&x11_, x6_);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x7_, x7_, 225);
    x_SHUFPS(&x0_, x0_, 57);
    memcpy(&x7_, &x2_, 4);
    XST((R(6)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x0_, &x1_, 4);
    memcpy(&x7_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x7_, &x2_, 4);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffdfull), 0x0ull);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(6)+0x10ull), x7_, 16);
    ST16((R(5)+0xffffffffffffffe3ull), 0x0ull);
    XST((R(6)+0x20ull), x0_, 16);
    ST8((R(5)+0xffffffffffffffe5ull), 0x0ull);
    x0_ = XLD((R(3)), 8);
    XST((R(6)), x0_, 8);
    x1_ = XLD((R(3)+0x8ull), 8);
    XST((R(6)+0x10ull), x1_, 8);
    XST((R(6)+0x8ull), x9_, 4);
    XST((R(6)+0xcull), x10_, 4);
    x0_ = XLD((R(3)+0x20ull), 8);
    XST((R(6)+0x20ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x2cull)));
    ST8((R(6)+0x2cull), (uint64_t)(uint8_t)R(0));
    x1_ = XLD(0x21cf2b0ull, 4);
    x2_ = XLD(0x21cf2b4ull, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 225);
    x7_ = x1_;
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x7_, x7_, 225);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x7_, &x2_, 4);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x7_, x7_, 198);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x7_, &x1_, 4);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    x_SHUFPS(&x0_, x0_, 57);
    memcpy(&x7_, &x2_, 4);
    XST((R(7)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x_SHUFPS(&x7_, x7_, 57);
    memcpy(&x0_, &x1_, 4);
    XST((R(7)+0x10ull), x7_, 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x8ull), 8);
    XST((R(7)), x0_, 8);
    x1_ = XLD((R(3)+0x10ull), 8);
    XST((R(7)+0x10ull), x1_, 8);
    R(11) = (R(4)+0xc0ull);
    XST((R(7)+0x8ull), x11_, 4);
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(7)+0xcull), x12_, 4);
    x0_ = XLD((R(3)+0x20ull), 8);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(7)+0x20ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x2cull)));
    R(3) = LD64((R(11)+0x10ull));
    ST8((R(7)+0x2cull), (uint64_t)(uint8_t)R(0));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1370570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1370570:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(4)+0xc8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(2) = R(15);
    ST64((R(0)+0x8ull), R(5));
    R(13) = R(8);
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    R(12) = R(9);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x13705aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13709c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(4) -= 8; STS64(R(4), 0x13705afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e35a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(0);
    { uint64_t a_ = LD64((R(15)+0x10ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13705f1; }
    goto L_13705ba;
L_13705ba:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_13705c0;
L_13705c0:
    R(8) = LD64((R(15)));
    R(9) = (uint32_t)(0x8ull);
    R(1) = R(5);
    R(0) = (uint32_t)(LD32((R(3)+R(8)+0x20ull)));
    R(2) = (uint32_t)((R(9)+0xfffffffffffffffaull));
    R(8) = LD64((R(3)+R(8)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x13705e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e3c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x28ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x13705efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_13705c0; }
    goto L_13705f1;
L_13705f1:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x40ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), 0x2ull);
    R(9) = (uint32_t)(0x3ull);
    R(1) = R(5);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x1370616ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e3d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(13)+0x10ull));
    R(0) = LD64((R(13)));
    R(8) = LD64((R(5)+0x78ull));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x88ull)));
    R(3) = (uint32_t)(LD32((R(5)+0x98ull)));
    R(7) = LD64((R(5)+0x90ull));
    R(2) = (R(0)+R(1)*8);
    R(14) = LD64((R(5)+0x80ull));
    R(1) = R(13);
    R(9) = (R(8)+R(6)*8);
    R(4) -= 8; STS64(R(4), 0x137064dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_804050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)((R(3)+R(3)*2));
    R(8) = R(7);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(12)));
    R(9) = (R(7)+R(1)*4);
    R(1) = LD64((R(12)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x137066full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8bfe00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(13) = LDS64((R(4)+0xc0ull));
    R(9) = (R(14)+R(6)*4);
    R(8) = R(14);
    R(1) = LD64((R(13)+0x10ull));
    R(0) = LD64((R(13)));
    R(2) = (R(0)+R(1)*4);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1370692ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8bfe00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x137069aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e3750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(15)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13706e4; }
    goto L_13706a3;
L_13706a3:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_13706a5;
L_13706a5:
    R(2) = LD64((R(15)));
    { uint64_t a_ = LD64((R(1)+R(2))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13706d4; }
    goto L_13706af;
L_13706af:
    R(0) = (uint32_t)(LD8((R(1)+R(2)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(1)+R(2)+0x10ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13706d4; }
    goto L_13706c3;
L_13706c3:
    ST64((R(1)+R(2)), 0x0ull);
    ST64((R(1)+R(2)+0x18ull), 0x1ull);
    goto L_13706d4;
L_13706d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x13706e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_13706a5; }
    goto L_13706e4;
L_13706e4:
    x7_ = XLDS(0x1f6d91cull, 4);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = LD64((R(12)+0x10ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13707ca; }
    goto L_1370701;
L_1370701:
    XSTS((R(4)+0x50ull), x6_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x8_, 16);
    goto L_1370710;
L_1370710:
    R(1) = LD64((R(12)));
    R(2) = LD64((R(15)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1))));
    R(7) = (R(2)+R(0)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)+0x4ull)));
    R(6) = (R(2)+R(0)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)+0x8ull)));
    R(1) = R(7);
    R(3) = (R(2)+R(0)*8);
    R(2) = R(6);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x137073full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13754d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(7);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1370751ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13754d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = x0_;
    R(8) = R(7);
    R(2) = R(3);
    XSTS((R(4)+0xb0ull), x6_, 4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x137076bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13754d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    R(0) = (R(4)+0xa8ull);
    R(1) = (R(4)+0xb0ull);
    XSTS((R(4)+0xa8ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1370799; }
    goto L_1370795;
L_1370795:
    x0_ = x8_;
    goto L_1370799;
L_1370799:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_13707aa; }
    goto L_137079e;
L_137079e:
    R(0) = LD64((R(12)));
    ST32((R(14)+R(0)), 0xffffffffull);
    goto L_13707aa;
L_13707aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x13707b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1370710; }
    goto L_13707bf;
L_13707bf:
    x8_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_13707ca;
L_13707ca:
    R(14) = LDS64((R(4)+0x60ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = LD64((R(13)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1370872; }
    goto L_13707e8;
L_13707e8:
    x2_ = XLDS(0x1f6ffe0ull, 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_13707f3;
L_13707f3:
    R(7) = LD64((R(13)));
    { uint64_t a_ = LD32((R(7)+R(10)*4)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1370864; }
    goto L_13707fe;
L_13707fe:
    R(1) = LD64((R(15)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(15)+0x10ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (R(1)+R(10)*8);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370864; }
    goto L_1370813;
L_1370813:
    R(8) = R(7);
    goto L_1370816;
L_1370816:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370845; }
    goto L_137081b;
L_137081b:
    x0_ = XLD((R(11)), 4);
    x_SUBSS(&x0_, XLD((R(1)), 4));
    x1_ = XLD((R(11)+0x4ull), 4);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1370845; }
    goto L_1370832;
L_1370832:
    x_SUBSS(&x1_, XLD((R(1)+0x4ull), 4));
    x_ANDPS(&x1_, x2_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1370845; }
    goto L_137083f;
L_137083f:
    { uint64_t a_ = LD32((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137085d; }
    goto L_1370845;
L_1370845:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1370859ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1370816; }
    goto L_137085b;
L_137085b:
    goto L_1370864;
L_137085d:
    R(0) = (uint32_t)(LD32((R(7)+R(2)*4)));
    ST32((R(7)+R(10)*4), (uint64_t)(uint32_t)R(0));
    goto L_1370864;
L_1370864:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1370870ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_13707f3; }
    goto L_1370872;
L_1370872:
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1370890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_1370890:
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(6) = R(8);
    R(2) = R(1);
    R(7) = R(1);
    R(11) = (uint32_t)(0x8ull);
    R(1) = (uint32_t)(0xa58d7d04ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x13708bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1701ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(14)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (R(8)+R(9)*2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13708fd; }
    goto L_13708e4;
L_13708e4:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_13708fd; }
    goto L_13708ee;
L_13708ee:
    if (CC_NE(&F)) { goto L_13708fd; }
    goto L_13708f0;
L_13708f0:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_13708fd; }
    goto L_13708fb;
L_13708fb:
    if (CC_E(&F)) { goto L_137097c; }
    goto L_13708fd;
L_13708fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370949; }
    goto L_1370902;
L_1370902:
    goto L_1370910;
L_1370910:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (R(8)+R(9)*2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1370940; }
    goto L_1370927;
L_1370927:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_1370940; }
    goto L_1370931;
L_1370931:
    if (CC_NE(&F)) { goto L_1370940; }
    goto L_1370933;
L_1370933:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_1370940; }
    goto L_137093e;
L_137093e:
    if (CC_E(&F)) { goto L_137097c; }
    goto L_1370940;
L_1370940:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x1370947ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_1370910; }
    goto L_1370949;
L_1370949:
    STS64((R(4)+0x30ull), R(3));
    R(2) = R(7);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x137095cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_137b220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(0)), R(3));
    R(0) = (uint32_t)(LD32((R(6))));
    R(3) = LDS64((R(4)+0x30ull));
    R(1) = (uint32_t)((R(0)+0x1ull));
    ST32((R(6)), (uint64_t)(uint32_t)R(1));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
L_137097c:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(8)+R(1)*2);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13709a1; }
    goto L_137098c;
L_137098c:
    goto L_1370990;
L_1370990:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_137099e; }
    goto L_1370995;
L_1370995:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x137099cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_1370990; }
    goto L_137099e;
L_137099e:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_13709a1;
L_13709a1:
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x13709a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_1370949; }
    goto L_13709a3;
L_13709a3:
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_13709c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_13709c0:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x13709e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_6e9db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = LDS64((R(5)+0x60ull));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370ff9; }
    goto L_13709f3;
L_13709f3:
    STS64((R(4)+0x140ull), R(3));
    R(0) = (uint32_t)((R(7)+R(7)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x138ull), R(6));
    STS64((R(4)+0x130ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x128ull), R(13));
    STS64((R(4)+0x120ull), R(14));
    STS64((R(4)+0x118ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x100ull), x6_, 16);
    STS64((R(4)+0x50ull), R(1));
    STS32((R(4)+0x58ull), 0x4bull);
    STS64((R(4)+0x60ull), R(1));
    STS64((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb8ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370a8e; }
    goto L_1370a60;
L_1370a60:
    R(8) = (uint32_t)((R(1)+0x1ull));
    R(2) = R(3);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1370a71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7ee2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = LDS64((R(5)+0x60ull));
    R(13) = R(3);
    R(15) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(12) = LDS64((R(4)+0x50ull));
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x60ull), R(3));
    goto L_1370a9f;
L_1370a8e:
    STS64((R(4)+0x48ull), R(3));
    R(13) = R(3);
    STS64((R(4)+0x60ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370acd; }
    goto L_1370a9f;
L_1370a9f:
    R(0) = R(12);
    R(1) = R(3);
    goto L_1370aa5;
L_1370aa5:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370ac3; }
    goto L_1370aaa;
L_1370aaa:
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(0)), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(0)+0x4ull), x1_, 4);
    goto L_1370ac3;
L_1370ac3:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370acbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370aa5; }
    goto L_1370acd;
L_1370acd:
    x6_ = XLDS(0x1f70500ull, 16);
    R(10) = (R(9)+0x1c0ull);
    R(0) = LD64((R(10)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x78ull), R(10));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1370b01; }
    goto L_1370aed;
L_1370aed:
    R(2) = R(3);
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1370af8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_742920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(10) = LDS64((R(4)+0x78ull));
    R(9) = LDS64((R(5)+0x60ull));
    goto L_1370b01;
L_1370b01:
    R(0) = LD64((R(10)));
    ST64((R(10)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370b22; }
    goto L_1370b0d;
L_1370b0d:
    R(1) = R(3);
    goto L_1370b10;
L_1370b10:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370b18; }
    goto L_1370b15;
L_1370b15:
    XST((R(0)), x6_, 16);
    goto L_1370b18;
L_1370b18:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370b20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370b10; }
    goto L_1370b22;
L_1370b22:
    R(0) = 0x1f0ccf8ull;
    STS64((R(5)+0xffffffffffffffa0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(6) = R(0);
    STS32((R(5)+0xffffffffffffffa8ull), 0x0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x0ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x78ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(0x4cull);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(3));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0x70ull), (uint64_t)(uint8_t)R(8));
    STS64((R(5)+0xffffffffffffff90ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1370f32; }
    goto L_1370b74;
L_1370b74:
    x6_ = XLDS(0x1f6ffe0ull, 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0xf0ull), x7_, 16);
    x7_ = XLDS(0x1f6d91cull, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(2));
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    goto L_1370ba0;
L_1370ba0:
    R(3) = LD64((R(9)+0x160ull));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370d03; }
    goto L_1370bb4;
L_1370bb4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1370c21; }
    goto L_1370bb9;
L_1370bb9:
    R(6) = LDS64((R(5)+0x68ull));
    R(3) = LD64((R(6)+0x10ull));
    R(0) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1370bd8; }
    goto L_1370bd0;
L_1370bd0:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1370bd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1370bd8;
L_1370bd8:
    R(0) = LD64((R(6)));
    ST64((R(6)+0x10ull), R(3));
    R(3) = (R(3)+R(3)*4);
    R(3) = (R(3)+0xfffffffffffffffbull);
    R(3) = (R(0)+R(3)*8);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370c21; }
    goto L_1370bf0;
L_1370bf0:
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(8) = (R(12)+R(13)*8);
    R(2) = R(12);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    ST64((R(3)), 0x0ull);
    ST64((R(3)+0x10ull), 0x0ull);
    ST64((R(3)+0x18ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1370c1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7ee260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(15));
    goto L_1370c21;
L_1370c21:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0x70ull), 0x1ull);
    R(0) = (uint32_t)((R(14)+0x1ull));
    STS32((R(5)+0x78ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(13) = (R(7)+0x1ull);
    R(0) = LDS64((R(4)+0x40ull));
    R(2) = (R(5)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffc8ull), R(1));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x50ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffff80ull), R(13));
    STS32((R(5)+0xffffffffffffffd0ull), 0x4bull);
    STS64((R(5)+0xffffffffffffffe0ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1370c79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_6088b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1370c8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(0) = LDS64((R(4)+0x68ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x48ull), R(3));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1370cb7; }
    goto L_1370ca1;
L_1370ca1:
    R(8) = (uint32_t)((R(6)+0x1ull));
    R(2) = R(3);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1370cb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7ee2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = (uint32_t)(LDS32((R(4)+0x70ull)));
    goto L_1370cb7;
L_1370cb7:
    R(12) = LDS64((R(4)+0x50ull));
    STS64((R(4)+0x60ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370cf8; }
    goto L_1370cc6;
L_1370cc6:
    R(0) = R(12);
    R(1) = R(3);
    goto L_1370cd0;
L_1370cd0:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370cee; }
    goto L_1370cd5;
L_1370cd5:
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(0)), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(0)+0x4ull), x1_, 4);
    goto L_1370cee;
L_1370cee:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370cf6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370cd0; }
    goto L_1370cf8;
L_1370cf8:
    R(9) = LDS64((R(5)+0x60ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1370efb;
L_1370d03:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370d32; }
    goto L_1370d08;
L_1370d08:
    x0_ = XLD((R(3)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x1_ = XLD((R(3)+0x4ull), 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(12)+R(6)*8), x0_, 4);
    XST((R(12)+R(6)*8+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS32((R(5)+0x78ull), (uint64_t)(uint32_t)R(1));
    STS8((R(5)+0x70ull), (uint64_t)(uint8_t)R(0));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    goto L_1370d32;
L_1370d32:
    R(8) = (R(4)+0x30ull);
    R(1) = R(3);
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x1370d43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1370890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(10) = LDS64((R(4)+0x78ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(10))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1370d54;
L_1370d54:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370d6f; }
    goto L_1370d5b;
L_1370d5b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370d72; }
    goto L_1370d60;
L_1370d60:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370d6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370d54; }
    goto L_1370d6d;
L_1370d6d:
    goto L_1370d72;
L_1370d6f:
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    goto L_1370d72;
L_1370d72:
    R(1) = LDS64((R(5)+0x60ull));
    R(13) = (R(7)+0x1ull);
    R(8) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(13), b_ = LDS64((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1370d94; }
    goto L_1370d85;
L_1370d85:
    R(0) = LD64((R(1)+0x160ull));
    { uint64_t a_ = LD8((R(8)+R(0)+0x5eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370ded; }
    goto L_1370d94;
L_1370d94:
    R(9) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(1)+0x160ull));
    R(1) = LDS64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1370ded; }
    goto L_1370dac;
L_1370dac:
    x2_ = XLD((R(0)+R(8)+0x10ull), 4);
    x1_ = XLD((R(0)+R(8)+0x14ull), 4);
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0xffffffffffffff88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1370dc0;
L_1370dc0:
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(0)), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1370ddf; }
    goto L_1370dcf;
L_1370dcf:
    x0_ = x1_;
    x_SUBSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1370e39; }
    goto L_1370ddf;
L_1370ddf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370debull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370dc0; }
    goto L_1370ded;
L_1370ded:
    R(8) = (R(4)+0x30ull);
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x1370dffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1370890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = LDS64((R(5)+0x60ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1370e13;
L_1370e13:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370ecf; }
    goto L_1370e1e;
L_1370e1e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370ed2; }
    goto L_1370e27;
L_1370e27:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370e32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370e13; }
    goto L_1370e34;
L_1370e34:
    goto L_1370ed2;
L_1370e39:
    x0_ = XLD((R(0)), 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370e44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370ded; }
    goto L_1370e46;
L_1370e46:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1370e8e; }
    goto L_1370e4b;
L_1370e4b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1370e60;
L_1370e60:
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370e82; }
    goto L_1370e67;
L_1370e67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370e85; }
    goto L_1370e6c;
L_1370e6c:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370e77ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370e60; }
    goto L_1370e79;
L_1370e79:
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(9) = LDS64((R(5)+0x60ull));
    goto L_1370efb;
L_1370e82:
    ST32((R(0)), (uint64_t)(uint32_t)R(14));
    goto L_1370e85;
L_1370e85:
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    R(9) = LDS64((R(5)+0x60ull));
    goto L_1370efb;
L_1370e8e:
    R(8) = (R(4)+0x30ull);
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x1370ea0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1370890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = LDS64((R(5)+0x60ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x1c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1370eb4;
L_1370eb4:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370ecf; }
    goto L_1370ebb;
L_1370ebb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370ed2; }
    goto L_1370ec0;
L_1370ec0:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370ecbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370eb4; }
    goto L_1370ecd;
L_1370ecd:
    goto L_1370ed2;
L_1370ecf:
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    goto L_1370ed2;
L_1370ed2:
    x0_ = XLD((R(3)+0x10ull), 4);
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    x1_ = XLD((R(3)+0x14ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(12)+R(6)*8), x0_, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(12)+R(6)*8+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x78ull), (uint64_t)(uint32_t)R(1));
    goto L_1370efb;
L_1370efb:
    R(2) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS8((R(5)+0x70ull)));
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(13), b_ = LDS64((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(13);
    R(13) = LDS64((R(4)+0x48ull));
    STS64((R(4)+0x40ull), R(2));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1370f1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1370ba0; }
    goto L_1370f23;
L_1370f23:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    R(6) = LDS64((R(5)+0xffffffffffffff98ull));
    x7_ = XLDS((R(4)+0xf0ull), 16);
    goto L_1370f32;
L_1370f32:
    R(14) = LDS64((R(5)+0x68ull));
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(13) = LDS64((R(4)+0x128ull));
    R(7) = LD64((R(14)+0x10ull));
    R(0) = LD64((R(14)+0x18ull));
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
    if (CC_BE(&F)) { goto L_1370f61; }
    goto L_1370f59;
L_1370f59:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1370f61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1370f61;
L_1370f61:
    R(0) = LD64((R(14)));
    ST64((R(14)+0x10ull), R(7));
    R(7) = (R(7)+R(7)*4);
    R(14) = LDS64((R(4)+0x120ull));
    R(7) = (R(7)+0xfffffffffffffffbull);
    R(7) = (R(0)+R(7)*8);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370fb1; }
    goto L_1370f81;
L_1370f81:
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(12);
    R(0) = LDS64((R(4)+0x48ull));
    ST64((R(7)), R(1));
    ST64((R(7)+0x10ull), R(1));
    R(1) = R(7);
    ST64((R(7)+0x18ull), 0x1ull);
    R(8) = (R(12)+R(0)*8);
    R(4) -= 8; STS64(R(4), 0x1370fadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7ee260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(15));
    goto L_1370fb1;
L_1370fb1:
    R(15) = LDS64((R(4)+0x118ull));
    R(0) = 0x1f0ccf8ull;
    R(12) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1370fdf; }
    goto L_1370fcd;
L_1370fcd:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1370fdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1370fdf;
L_1370fdf:
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1370fe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = LDS64((R(4)+0x138ull));
    R(3) = LDS64((R(4)+0x140ull));
    goto L_1370ff9;
L_1370ff9:
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1371010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1371010:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffce8ull);
    { uint64_t a_ = R(4), b_ = 0x3f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(12) = (R(1)+0x280ull);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(1);
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    R(14) = R(8);
    R(8) = R(2);
    { uint64_t a_ = LD64((R(12))), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1371077; }
    goto L_1371059;
L_1371059:
    R(0) = (uint32_t)(LD8((R(12)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(12)+0x10ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1371077; }
    goto L_137106a;
L_137106a:
    ST64((R(12)), R(15));
    ST64((R(12)+0x18ull), 0x1ull);
    goto L_1371077;
L_1371077:
    x6_ = XLDS(0x1f6ffe0ull, 4);
    x7_ = XLDS(0x1f6d91cull, 4);
    STS64((R(4)+0x3f0ull), R(3));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD64((R(14)+0x10ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1372044; }
    goto L_137109d;
L_137109d:
    STS64((R(4)+0x3e8ull), R(6));
    R(14) = (R(1)+0x260ull);
    STS64((R(4)+0x3e0ull), R(7));
    R(1) = R(15);
    XSTS((R(4)+0x3a0ull), x8_, 16);
    XSTS((R(4)+0x390ull), x9_, 16);
    XSTS((R(4)+0x380ull), x10_, 16);
    x10_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x370ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0x360ull), x12_, 16);
    XSTS((R(4)+0x350ull), x13_, 16);
    XSTS((R(4)+0x340ull), x14_, 16);
    XSTS((R(4)+0x330ull), x15_, 16);
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    goto L_1371110;
L_1371110:
    { uint64_t a_ = LD64((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1371130; }
    goto L_1371116;
L_1371116:
    R(0) = (uint32_t)(LD8((R(14)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(14)+0x10ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1371130; }
    goto L_1371125;
L_1371125:
    ST64((R(14)), R(15));
    ST64((R(14)+0x18ull), 0x1ull);
    goto L_1371130;
L_1371130:
    R(0) = LD64((R(5)+0x330ull));
    R(0) = LD64((R(0)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1371fc4; }
    goto L_1371146;
L_1371146:
    R(6) = LD64((R(8)));
    R(2) = R(1);
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    R(1) = LD64((R(9)));
    ST64((R(5)+0x60ull), R(7));
    ST64((R(5)+0x68ull), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)*4)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(7)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1371fbd; }
    goto L_137117a;
L_137117a:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1371fbd; }
    goto L_1371186;
L_1371186:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1371fbd; }
    goto L_137118f;
L_137118f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_13711b4; }
    goto L_1371193;
L_1371193:
    R(1) = R(0);
    R(0) = LD64((R(13)+0x1c0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8), 16);
    R(0) = (R(5)+0xe0ull);
    XST((R(5)+0xe0ull), x0_, 16);
    goto L_13711ca;
L_13711b4:
    x0_ = XLDS(0x1f70500ull, 16);
    R(0) = (R(5)+0xf0ull);
    XST((R(5)+0xf0ull), x0_, 16);
    goto L_13711ca;
L_13711ca:
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x70ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_13711f7; }
    goto L_13711d6;
L_13711d6:
    R(0) = LD64((R(13)+0x1c0ull));
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8), 16);
    R(0) = (R(5)+0x100ull);
    XST((R(5)+0x100ull), x0_, 16);
    goto L_137120d;
L_13711f7:
    x0_ = XLDS(0x1f70500ull, 16);
    R(0) = (R(5)+0x110ull);
    XST((R(5)+0x110ull), x0_, 16);
    goto L_137120d;
L_137120d:
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1371239; }
    goto L_1371218;
L_1371218:
    R(0) = LD64((R(13)+0x1c0ull));
    R(1) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8), 16);
    R(0) = (R(5)+0x120ull);
    XST((R(5)+0x120ull), x0_, 16);
    goto L_137124f;
L_1371239:
    x0_ = XLDS(0x1f70500ull, 16);
    R(0) = (R(5)+0x130ull);
    XST((R(5)+0x130ull), x0_, 16);
    goto L_137124f;
L_137124f:
    x0_ = XLD((R(0)), 16);
    R(8) = R(14);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0x70ull);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1371269ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(14);
    R(2) = (R(5)+0x80ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x137127cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(14);
    R(2) = (R(5)+0x70ull);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x137128full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD64((R(13)+0x270ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_BE(&F)) { goto L_1371638; }
    goto L_13712aa;
L_13712aa:
    R(12) = LD64((R(5)+0xffffffffffffff88ull));
    R(9) = R(15);
    goto L_13712c0;
L_13712c0:
    R(0) = LD64((R(14)));
    x4_ = XLD((R(6)+R(12)*8), 4);
    x5_ = XLD((R(6)+R(12)*8+0x4ull), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(9))));
    R(2) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(13)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x9_ = XLD((R(2)), 4);
    x8_ = XLD((R(2)+0x4ull), 4);
    x0_ = x9_;
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371333; }
    goto L_13712fe;
L_13712fe:
    x0_ = x8_;
    x_SUBSS(&x0_, x5_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371333; }
    goto L_137130e;
L_137130e:
    x0_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+R(7)*8), 4));
    x1_ = XLD((R(2)+0x14ull), 4);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371333; }
    goto L_1371325;
L_1371325:
    x_SUBSS(&x1_, XLD((R(6)+R(7)*8+0x4ull), 4));
    x_ANDPS(&x1_, x6_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1371380; }
    goto L_1371333;
L_1371333:
    x3_ = XLD((R(6)+R(7)*8), 4);
    x0_ = x9_;
    x2_ = XLD((R(6)+R(7)*8+0x4ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371390; }
    goto L_137134e;
L_137134e:
    x0_ = x8_;
    x_SUBSS(&x0_, x2_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371390; }
    goto L_137135e;
L_137135e:
    x0_ = XLD((R(2)+0x10ull), 4);
    x1_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371390; }
    goto L_1371374;
L_1371374:
    x_SUBSS(&x1_, x5_);
    x_ANDPS(&x1_, x6_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1371390; }
    goto L_1371380;
L_1371380:
    x4_ = XLD((R(6)+R(3)*8), 4);
    x5_ = XLD((R(6)+R(3)*8+0x4ull), 4);
    goto L_1371420;
L_1371390:
    x0_ = x9_;
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13713d5; }
    goto L_13713a0;
L_13713a0:
    x0_ = x8_;
    x_SUBSS(&x0_, x2_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13713d5; }
    goto L_13713b0;
L_13713b0:
    x0_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+R(3)*8), 4));
    x1_ = XLD((R(2)+0x14ull), 4);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13713d5; }
    goto L_13713c7;
L_13713c7:
    x_SUBSS(&x1_, XLD((R(6)+R(3)*8+0x4ull), 4));
    x_ANDPS(&x1_, x6_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1371420; }
    goto L_13713d5;
L_13713d5:
    x0_ = x9_;
    x_SUBSS(&x0_, XLD((R(6)+R(3)*8), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_137141a; }
    goto L_13713e6;
L_13713e6:
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(6)+R(3)*8+0x4ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_137141a; }
    goto L_13713f8;
L_13713f8:
    x0_ = XLD((R(2)+0x10ull), 4);
    x1_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_137141a; }
    goto L_137140e;
L_137140e:
    x_SUBSS(&x1_, x2_);
    x_ANDPS(&x1_, x6_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1371420; }
    goto L_137141a;
L_137141a:
    x4_ = x3_;
    x5_ = x2_;
    goto L_1371420;
L_1371420:
    { uint64_t a_ = LD8((R(2)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1371482; }
    goto L_1371426;
L_1371426:
    x_ADDSS(&x9_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x8_, XLD((R(2)+0x14ull), 4));
    x2_ = XLD((R(2)+0x20ull), 4);
    R(0) = (uint32_t)((R(10)+0x1ull));
    x0_ = XLD((R(2)+0x24ull), 4);
    x3_ = x4_;
    x1_ = x5_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x8_, x10_);
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1371487;
L_1371482:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1371487;
L_1371487:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(2)+0x18ull), x4_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(2)+0x1cull), x5_, 4);
    ST8((R(2)+0x2dull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x270ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13714a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13712c0; }
    goto L_13714ab;
L_13714ab:
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(10));
    R(12) = (R(13)+0x280ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1371638; }
    goto L_13714c3;
L_13714c3:
    R(8) = LD64((R(13)+0x270ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1371cdd; }
    goto L_13714d6;
L_13714d6:
    R(7) = LD64((R(13)+0x160ull));
    R(1) = LD64((R(14)));
    goto L_13714e0;
L_13714e0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0x2dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1371504; }
    goto L_13714f1;
L_13714f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13714fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13714e0; }
    goto L_13714ff;
L_13714ff:
    goto L_1371cdd;
L_1371504:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(4)+0x48ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1371542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(7)+R(3)*8), 16);
    R(0) = LD64((R(12)+0x18ull));
    x1_ = XLD((R(7)+R(3)*8+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x8_ = XLD((R(7)+R(3)*8), 4);
    x9_ = XLD((R(7)+R(3)*8+0x4ull), 4);
    x10_ = XLD((R(7)+R(3)*8+0x10ull), 4);
    x11_ = XLD((R(7)+R(3)*8+0x14ull), 4);
    x12_ = XLD((R(7)+R(3)*8+0x18ull), 4);
    x13_ = XLD((R(7)+R(3)*8+0x1cull), 4);
    XSTS((R(4)+0x48ull), x0_, 16);
    x0_ = XLD((R(7)+R(3)*8+0x20ull), 16);
    R(3) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0x58ull), x1_, 16);
    XSTS((R(4)+0x68ull), x0_, 16);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13715a5; }
    goto L_137159d;
L_137159d:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x13715a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13715a5;
L_13715a5:
    R(2) = LD64((R(12)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffb4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(12)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1371cdd; }
    goto L_13715bf;
L_13715bf:
    x0_ = XLDS((R(4)+0x48ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x74ull)));
    x1_ = XLDS((R(4)+0x6cull), 4);
    XST((R(2)+0x18ull), x0_, 16);
    ST8((R(2)+0x44ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x58ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x75ull)));
    ST8((R(2)+0x45ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x76ull)));
    XST((R(2)+0x28ull), x0_, 16);
    ST8((R(2)+0x46ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x68ull), 4);
    XST((R(2)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XST((R(2)+0x40ull), x0_, 4);
    XST((R(2)), x8_, 4);
    XST((R(2)+0x4ull), x9_, 4);
    XST((R(2)+0x8ull), x10_, 4);
    XST((R(2)+0xcull), x11_, 4);
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x13_, 4);
    XST((R(2)+0x3cull), x1_, 4);
    ST16((R(2)+0x48ull), 0x1ull);
    goto L_1371cdd;
L_1371638:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137173a; }
    goto L_1371642;
L_1371642:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(5)+0x28ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XST((R(5)+0x10ull), x1_, 4);
    XST((R(5)+0x14ull), x0_, 4);
    XST((R(5)+0x18ull), x1_, 4);
    XST((R(5)+0x1cull), x0_, 4);
    XST((R(5)+0x20ull), x1_, 4);
    XST((R(5)+0x24ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1371679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    ST16((R(5)+0x58ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x13716b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)+R(3)*8), 4);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x1_ = XLD((R(6)+R(3)*8+0x4ull), 4);
    R(9) = (R(5)+0xffffffffffffff98ull);
    R(3) = LD64((R(5)+0xffffffffffffff88ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(2) = (R(5)+0xffffffffffffffa8ull);
    x0_ = XLD((R(6)+R(7)*8), 4);
    R(1) = R(13);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x1_ = XLD((R(6)+R(7)*8+0x4ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x10ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLD((R(6)+R(3)*8), 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x1_ = XLD((R(6)+R(3)*8+0x4ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffacull), x1_, 4);
    ST16((R(5)+0x8ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1371725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1372140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x10ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1371731ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137aee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xffffffffffffffc0ull);
    goto L_1371cd5;
L_137173a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1371cdd; }
    goto L_1371744;
L_1371744:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(5)+0xa8ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XST((R(5)+0x90ull), x1_, 4);
    XST((R(5)+0x94ull), x0_, 4);
    XST((R(5)+0x98ull), x1_, 4);
    XST((R(5)+0x9cull), x0_, 4);
    XST((R(5)+0xa0ull), x1_, 4);
    XST((R(5)+0xa4ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1371790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x13717c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(5)+0x28ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XST((R(5)+0x10ull), x1_, 4);
    XST((R(5)+0x14ull), x0_, 4);
    XST((R(5)+0x18ull), x1_, 4);
    XST((R(5)+0x1cull), x0_, 4);
    XST((R(5)+0x20ull), x1_, 4);
    XST((R(5)+0x24ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x13717feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD64((R(13)+0x270ull)), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xffffffffffffff88ull));
    x13_ = XLD((R(6)+R(3)*8), 4);
    x10_ = XLD((R(6)+R(3)*8+0x4ull), 4);
    x11_ = XLD((R(6)+R(7)*8), 4);
    x9_ = XLD((R(6)+R(0)*8), 4);
    x8_ = XLD((R(6)+R(0)*8+0x4ull), 4);
    x12_ = XLD((R(6)+R(7)*8+0x4ull), 4);
    if (CC_NE(&F)) { goto L_1371cdd; }
    goto L_1371837;
L_1371837:
    x0_ = x9_;
    R(3) = (R(5)+0x154ull);
    x1_ = x8_;
    x_ADDSS(&x0_, x11_);
    x_ADDSS(&x1_, x12_);
    x14_ = x13_;
    x15_ = x10_;
    R(7) = (uint32_t)(0x3ull);
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x15_, x1_);
    x_DIVSS(&x14_, XLDS(0x1f6dd90ull, 4));
    x_DIVSS(&x15_, XLDS(0x1f6dd90ull, 4));
    goto L_1371880;
L_1371880:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(3)+0x4ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XST((R(3)+0xffffffffffffffecull), x1_, 4);
    XST((R(3)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(3)+0xfffffffffffffff4ull), x1_, 4);
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    XST((R(3)+0xfffffffffffffffcull), x1_, 4);
    XST((R(3)), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x13718b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST16((R(3)+0x34ull), 0x0ull);
    R(3) = (R(3)+0x4cull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13718c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1371880; }
    goto L_13718c6;
L_13718c6:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD64((R(13)+0x270ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1371bd7; }
    goto L_13718dd;
L_13718dd:
    R(7) = (R(5)+0x140ull);
    goto L_13718f0;
L_13718f0:
    R(0) = LD64((R(13)+0x260ull));
    x0_ = x9_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(15))));
    R(3) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(13)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x2_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x0_, x2_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371955; }
    goto L_1371923;
L_1371923:
    x0_ = x8_;
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371955; }
    goto L_1371933;
L_1371933:
    x0_ = x11_;
    x_SUBSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371955; }
    goto L_1371944;
L_1371944:
    x0_ = x12_;
    x_SUBSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_137199f; }
    goto L_1371955;
L_1371955:
    x0_ = x9_;
    x_SUBSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371a09; }
    goto L_137196a;
L_137196a:
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371a09; }
    goto L_137197f;
L_137197f:
    x0_ = x11_;
    x_SUBSS(&x0_, x2_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371a09; }
    goto L_137198f;
L_137198f:
    x0_ = x12_;
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371a09; }
    goto L_137199f;
L_137199f:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(4)+0x48ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x13719ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)), 16);
    XSTS((R(4)+0x48ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x8_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x12_, 4);
    goto L_1371b4b;
L_1371a09:
    x0_ = x9_;
    x_SUBSS(&x0_, x2_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371a4b; }
    goto L_1371a19;
L_1371a19:
    x0_ = x8_;
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371a4b; }
    goto L_1371a29;
L_1371a29:
    x0_ = x13_;
    x_SUBSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371a4b; }
    goto L_1371a3a;
L_1371a3a:
    x0_ = x10_;
    x_SUBSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1371a91; }
    goto L_1371a4b;
L_1371a4b:
    x0_ = x9_;
    x_SUBSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371ae6; }
    goto L_1371a60;
L_1371a60:
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371ae6; }
    goto L_1371a71;
L_1371a71:
    x0_ = x13_;
    x_SUBSS(&x0_, x2_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371ae6; }
    goto L_1371a81;
L_1371a81:
    x0_ = x10_;
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1371ae6; }
    goto L_1371a91;
L_1371a91:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(4)+0x48ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1371acfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)), 16);
    XSTS((R(4)+0x48ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x8_, 4);
    goto L_1371b39;
L_1371ae6:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(4)+0x48ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1371b24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)), 16);
    XSTS((R(4)+0x48ull), x0_, 16);
    x0_ = x11_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x12_, 4);
    goto L_1371b39;
L_1371b39:
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x13_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x10_, 4);
    goto L_1371b4b;
L_1371b4b:
    x1_ = XLD((R(3)+0x10ull), 16);
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb0ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0xffffffffffffffb0ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x2_ = XLD((R(3)+0x20ull), 16);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS16((R(4)+0x78ull), 0x1ull);
    x_SHUFPS(&x0_, x0_, 57);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    XST((R(7)), x0_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    memcpy(&x0_, &x14_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x15_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    XST((R(7)+0x10ull), x0_, 16);
    XSTS((R(4)+0x58ull), x1_, 16);
    XSTS((R(4)+0x68ull), x2_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    XST((R(7)+0x30ull), x1_, 16);
    x_UNPCKHPD(&x2_, x2_);
    XST((R(7)+0x40ull), x2_, 8);
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x270ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1371bceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13718f0; }
    goto L_1371bd4;
L_1371bd4:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1371bd7;
L_1371bd7:
    x0_ = XLD((R(5)+0x140ull), 16);
    R(12) = (R(13)+0x280ull);
    x1_ = XLD((R(5)+0x150ull), 16);
    R(2) = (R(5)+0x90ull);
    R(0) = (uint32_t)(LD32((R(5)+0x188ull)));
    R(1) = R(12);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(5)+0x160ull), 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLD((R(5)+0x180ull), 8);
    XST((R(5)+0xd0ull), x0_, 8);
    x0_ = XLD((R(5)+0x18cull), 16);
    ST32((R(5)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x1d4ull)));
    XST((R(5)+0xa0ull), x1_, 16);
    x1_ = XLD((R(5)+0x170ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+0x1acull), 16);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x220ull)));
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = XLD((R(5)+0x19cull), 16);
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x1ccull), 8);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(5)+0x1bcull), 16);
    XST((R(5)), x0_, 8);
    x0_ = XLD((R(5)+0x1d8ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(5)+0x1e8ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+0x1f8ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    x1_ = XLD((R(5)+0x208ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0x218ull), 8);
    XST((R(5)+0x50ull), x0_, 8);
    XST((R(5)+0x40ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1371cc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137aee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1371cd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137aee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x10ull);
    goto L_1371cd5;
L_1371cd5:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1371cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137aee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1371cdd;
L_1371cdd:
    { uint64_t a_ = LD64((R(13)+0x270ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_BE(&F)) { goto L_1371e59; }
    goto L_1371cee;
L_1371cee:
    goto L_1371cf0;
L_1371cf0:
    R(0) = LD64((R(13)+0x260ull));
    R(7) = LD64((R(13)+0x160ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(0))));
    R(3) = (R(1)+R(1)*2);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3)*8+0x2dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1371e3f; }
    goto L_1371d14;
L_1371d14:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(4)+0x48ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1371d52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(7)+R(3)*8), 16);
    R(0) = LD64((R(12)+0x18ull));
    x1_ = XLD((R(7)+R(3)*8+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x8_ = XLD((R(7)+R(3)*8), 4);
    x9_ = XLD((R(7)+R(3)*8+0x4ull), 4);
    x10_ = XLD((R(7)+R(3)*8+0x10ull), 4);
    x11_ = XLD((R(7)+R(3)*8+0x14ull), 4);
    x12_ = XLD((R(7)+R(3)*8+0x18ull), 4);
    x13_ = XLD((R(7)+R(3)*8+0x1cull), 4);
    XSTS((R(4)+0x48ull), x0_, 16);
    x0_ = XLD((R(7)+R(3)*8+0x20ull), 16);
    R(3) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0x58ull), x1_, 16);
    XSTS((R(4)+0x68ull), x0_, 16);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1371db5; }
    goto L_1371dad;
L_1371dad:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1371db5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1371db5;
L_1371db5:
    R(2) = LD64((R(12)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffb4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(12)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1371e3f; }
    goto L_1371dcb;
L_1371dcb:
    x0_ = XLDS((R(4)+0x48ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x74ull)));
    x1_ = XLDS((R(4)+0x6cull), 4);
    XST((R(2)+0x18ull), x0_, 16);
    ST8((R(2)+0x44ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x58ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x75ull)));
    ST8((R(2)+0x45ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x76ull)));
    XST((R(2)+0x28ull), x0_, 16);
    ST8((R(2)+0x46ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x68ull), 4);
    XST((R(2)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XST((R(2)+0x40ull), x0_, 4);
    XST((R(2)), x8_, 4);
    XST((R(2)+0x4ull), x9_, 4);
    XST((R(2)+0x8ull), x10_, 4);
    XST((R(2)+0xcull), x11_, 4);
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x13_, 4);
    XST((R(2)+0x3cull), x1_, 4);
    ST16((R(2)+0x48ull), 0x0ull);
    goto L_1371e3f;
L_1371e3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x270ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1371e50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1371cf0; }
    goto L_1371e56;
L_1371e56:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1371e59;
L_1371e59:
    { uint64_t a_ = LD32((R(5)+0x320ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1371fa2; }
    goto L_1371e66;
L_1371e66:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(4)+0x48ull);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1371ea4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0xffffffffffffff88ull));
    R(3) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x8_ = XLD((R(6)+R(0)*8), 4);
    x9_ = XLD((R(6)+R(0)*8+0x4ull), 4);
    R(0) = LD64((R(5)+0x60ull));
    x10_ = XLD((R(6)+R(0)*8), 4);
    x11_ = XLD((R(6)+R(0)*8+0x4ull), 4);
    R(0) = LD64((R(5)+0x68ull));
    x12_ = XLD((R(6)+R(0)*8), 4);
    x13_ = XLD((R(6)+R(0)*8+0x4ull), 4);
    R(0) = LD64((R(12)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1371ef4; }
    goto L_1371eec;
L_1371eec:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1371ef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1371ef4;
L_1371ef4:
    R(2) = LD64((R(12)));
    R(14) = (R(13)+0x260ull);
    R(9) = LD64((R(5)+0x338ull));
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffb4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = LD64((R(5)+0x328ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST64((R(12)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1371f93; }
    goto L_1371f1f;
L_1371f1f:
    x0_ = XLDS((R(4)+0x48ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x74ull)));
    x1_ = XLDS((R(4)+0x6cull), 4);
    XST((R(2)+0x18ull), x0_, 16);
    ST8((R(2)+0x44ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x58ull), 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x75ull)));
    ST8((R(2)+0x45ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x76ull)));
    XST((R(2)+0x28ull), x0_, 16);
    ST8((R(2)+0x46ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x68ull), 4);
    XST((R(2)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XST((R(2)+0x40ull), x0_, 4);
    XST((R(2)), x8_, 4);
    XST((R(2)+0x4ull), x9_, 4);
    XST((R(2)+0x8ull), x10_, 4);
    XST((R(2)+0xcull), x11_, 4);
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x13_, 4);
    XST((R(2)+0x3cull), x1_, 4);
    ST16((R(2)+0x48ull), 0x100ull);
    goto L_1371f93;
L_1371f93:
    x10_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x11_, x11_);
    goto L_1371fc4;
L_1371fa2:
    x10_ = XLDS(0x1f6da9cull, 4);
    R(14) = (R(13)+0x260ull);
    R(9) = LD64((R(5)+0x338ull));
    x_XORPS(&x11_, x11_);
    goto L_1371fbd;
L_1371fbd:
    R(8) = LD64((R(5)+0x328ull));
    goto L_1371fc4;
L_1371fc4:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = LD64((R(5)+0x330ull));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1371fe6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1371110; }
    goto L_1371fec;
L_1371fec:
    x15_ = XLDS((R(4)+0x330ull), 16);
    x14_ = XLDS((R(4)+0x340ull), 16);
    x13_ = XLDS((R(4)+0x350ull), 16);
    x12_ = XLDS((R(4)+0x360ull), 16);
    x11_ = XLDS((R(4)+0x370ull), 16);
    x10_ = XLDS((R(4)+0x380ull), 16);
    x9_ = XLDS((R(4)+0x390ull), 16);
    x8_ = XLDS((R(4)+0x3a0ull), 16);
    R(7) = LDS64((R(4)+0x3e0ull));
    R(6) = LDS64((R(4)+0x3e8ull));
    goto L_1372044;
L_1372044:
    { uint64_t a_ = LD64((R(13)+0x290ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x3d8ull));
    if (CC_BE(&F)) { goto L_1372114; }
    goto L_137205a;
L_137205a:
    R(3) = R(15);
    goto L_1372060;
L_1372060:
    R(2) = LD64((R(12)));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1372090; }
    goto L_1372080;
L_1372080:
    x0_ = x1_;
    x_SUBSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_13720fd; }
    goto L_1372090;
L_1372090:
    x_SUBSS(&x2_, XLD((R(2)+0x10ull), 4));
    x_ANDPS(&x2_, x6_);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_13720aa; }
    goto L_137209d;
L_137209d:
    x_SUBSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ANDPS(&x1_, x6_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_13720fd; }
    goto L_13720aa;
L_13720aa:
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x10ull), 4));
    x1_ = XLD((R(2)+0xcull), 4);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13720ce; }
    goto L_13720c1;
L_13720c1:
    x_SUBSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ANDPS(&x1_, x6_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_13720fd; }
    goto L_13720ce;
L_13720ce:
    { uint64_t a_ = LD8((R(2)+0x49ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(13);
    if (CC_E(&F)) { goto L_13720de; }
    goto L_13720d7;
L_13720d7:
    R(4) -= 8; STS64(R(4), 0x13720dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1372960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13720fd;
L_13720de:
    { uint64_t a_ = LD8((R(2)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13720f8; }
    goto L_13720e4;
L_13720e4:
    { uint64_t a_ = LD8((R(2)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13720f1; }
    goto L_13720ea;
L_13720ea:
    R(4) -= 8; STS64(R(4), 0x13720efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13745f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13720fd;
L_13720f1:
    R(4) -= 8; STS64(R(4), 0x13720f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1372e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13720fd;
L_13720f8:
    R(4) -= 8; STS64(R(4), 0x13720fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1374ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13720fd;
L_13720fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x290ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137210eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1372060; }
    goto L_1372114;
L_1372114:
    R(3) = LDS64((R(4)+0x3f0ull));
    x6_ = XLDS((R(4)+0x3c0ull), 16);
    x7_ = XLDS((R(4)+0x3b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x3f8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1372140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1372140:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LD64((R(5)+0x88ull));
    R(7) = (uint32_t)(0xffffffffull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x6_ = XLD(0x21cf2b4ull, 4);
    R(15) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(6) = R(9);
    x7_ = XLD(0x21cf2b0ull, 4);
    R(10) = (uint32_t)((R(7)+0x3ull));
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x60ull), (uint64_t)(uint32_t)R(7));
    R(0) = (R(5)+0xffffffffffffff84ull);
    ST32((R(5)+0x64ull), (uint64_t)(uint32_t)R(3));
    goto L_13721b0;
L_13721b0:
    XST((R(0)+0xffffffffffffffecull), x7_, 4);
    XST((R(0)+0xfffffffffffffff0ull), x6_, 4);
    XST((R(0)+0xfffffffffffffff4ull), x7_, 4);
    XST((R(0)+0xfffffffffffffff8ull), x6_, 4);
    XST((R(0)+0xfffffffffffffffcull), x7_, 4);
    XST((R(0)), x6_, 4);
    XST((R(0)+0x4ull), x7_, 4);
    XST((R(0)+0x8ull), x6_, 4);
    XST((R(0)+0xcull), x7_, 4);
    XST((R(0)+0x10ull), x6_, 4);
    ST32((R(0)+0x14ull), (uint64_t)(uint32_t)R(2));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(2));
    ST8((R(0)+0x1aull), (uint64_t)(uint8_t)R(2));
    R(0) = (R(0)+0x30ull);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x13721f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_13721b0; }
    goto L_13721f5;
L_13721f5:
    R(12) = LD64((R(1)+0x270ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1372472; }
    goto L_1372208;
L_1372208:
    R(3) = LD64((R(1)+0x160ull));
    R(9) = (R(4)+0x70ull);
    R(11) = LD64((R(1)+0x260ull));
    R(8) = (R(5)+0x60ull);
    x2_ = XLDS(0x1f6ffe0ull, 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6d91cull, 4);
    XSTS((R(4)+0xe0ull), x10_, 16);
    XSTS((R(4)+0xd0ull), x11_, 16);
    goto L_1372250;
L_1372250:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    R(0) = (uint32_t)(LD8((R(2)+0x2cull)));
    R(1) = (uint32_t)(LD8((R(2)+0x2dull)));
    x11_ = XLD((R(2)), 4);
    x10_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(2)+0xcull), 4);
    x9_ = XLD((R(2)+0x10ull), 4);
    x8_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2eull)));
    XSTS((R(4)+0x20ull), x11_, 4);
    XSTS((R(4)+0x24ull), x10_, 4);
    XSTS((R(4)+0x2cull), x1_, 4);
    XSTS((R(4)+0x30ull), x9_, 4);
    XSTS((R(4)+0x34ull), x8_, 4);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(1));
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(2)+0x18ull), 16);
    XSTS((R(4)+0x38ull), x0_, 16);
    x0_ = XLD((R(2)+0x28ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137242d; }
    goto L_13722db;
L_13722db:
    x4_ = XLD((R(15)), 4);
    x1_ = XLD((R(15)+0x4ull), 4);
    x0_ = x4_;
    x_SUBSS(&x0_, x11_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_137232b; }
    goto L_13722f6;
L_13722f6:
    x0_ = x1_;
    x_SUBSS(&x0_, x10_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_137232b; }
    goto L_1372306;
L_1372306:
    x0_ = XLD((R(14)), 4);
    x5_ = XLD((R(14)+0x4ull), 4);
    x_SUBSS(&x0_, x9_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_137232b; }
    goto L_137231e;
L_137231e:
    x_SUBSS(&x5_, x8_);
    x_ANDPS(&x5_, x2_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1372370; }
    goto L_137232b;
L_137232b:
    x0_ = x4_;
    x_SUBSS(&x0_, x9_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1372378; }
    goto L_137233b;
L_137233b:
    x0_ = x1_;
    x_SUBSS(&x0_, x8_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1372378; }
    goto L_137234b;
L_137234b:
    x0_ = XLD((R(14)), 4);
    x5_ = XLD((R(14)+0x4ull), 4);
    x_SUBSS(&x0_, x11_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1372378; }
    goto L_1372363;
L_1372363:
    x_SUBSS(&x5_, x10_);
    x_ANDPS(&x5_, x2_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1372378; }
    goto L_1372370;
L_1372370:
    ST32((R(8)), (uint64_t)(uint32_t)R(7));
    goto L_1372408;
L_1372378:
    x0_ = x4_;
    x_SUBSS(&x0_, x11_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13723bb; }
    goto L_1372388;
L_1372388:
    x0_ = x1_;
    x_SUBSS(&x0_, x10_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13723bb; }
    goto L_1372398;
L_1372398:
    x0_ = XLD((R(6)), 4);
    x5_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x0_, x9_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13723bb; }
    goto L_13723ae;
L_13723ae:
    x_SUBSS(&x5_, x8_);
    x_ANDPS(&x5_, x2_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_13723f8; }
    goto L_13723bb;
L_13723bb:
    x_SUBSS(&x4_, x9_);
    x_ANDPS(&x4_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1372401; }
    goto L_13723c8;
L_13723c8:
    x_SUBSS(&x1_, x8_);
    x_ANDPS(&x1_, x2_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1372401; }
    goto L_13723d5;
L_13723d5:
    x0_ = XLD((R(6)), 4);
    x1_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x0_, x11_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1372401; }
    goto L_13723eb;
L_13723eb:
    x_SUBSS(&x1_, x10_);
    x_ANDPS(&x1_, x2_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1372401; }
    goto L_13723f8;
L_13723f8:
    ST32((R(8)), 0x1ull);
    goto L_1372408;
L_1372401:
    ST32((R(8)), 0x2ull);
    goto L_1372408;
L_1372408:
    x0_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLDS((R(4)+0x30ull), 16);
    XST((R(9)), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    XST((R(9)+0x20ull), x0_, 16);
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_137242d;
L_137242d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x137243aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1372250; }
    goto L_1372440;
L_1372440:
    R(7) = (uint32_t)(LD32((R(5)+0x60ull)));
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    R(3) = (uint32_t)(LD32((R(5)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137264d; }
    goto L_1372460;
L_1372460:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137265e; }
    goto L_1372469;
L_1372469:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13727e7; }
    goto L_1372472;
L_1372472:
    x9_ = XLD((R(15)), 4);
    R(1) = (R(4)+0x38ull);
    x8_ = XLD((R(14)+0x4ull), 4);
    x_ADDSS(&x9_, XLD((R(14)), 4));
    x_ADDSS(&x8_, XLD((R(15)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x2cull), x6_, 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x34ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x13724c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLDS((R(4)+0x20ull), 16);
    STS16((R(4)+0x68ull), 0x0ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(1)+0x40ull), x0_, 8);
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(14);
    x0_ = XLD((R(6)), 8);
    if (CC_E(&F)) {
    R(0) = R(15);
    }
    XST((R(1)), x0_, 8);
    x0_ = XLD((R(0)), 8);
    XST((R(1)+0x8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)+0x18ull), x0_, 16);
    ST8((R(1)+0x48ull), 0x1ull);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(1)+0x28ull), x1_, 16);
    XST((R(1)+0x38ull), x0_, 16);
    XST((R(1)+0x10ull), x9_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    R(1) = (R(4)+0x38ull);
    x1_ = XLD(0x21cf2b0ull, 4);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x137258dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS16((R(4)+0x68ull), 0x0ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    if (CC_E(&F)) {
    R(14) = R(15);
    }
    XST((R(13)), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(13)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(13)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(13)+0x30ull), x1_, 16);
    XST((R(13)+0x40ull), x0_, 8);
    ST32((R(13)+0x48ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 8);
    XST((R(13)), x0_, 8);
    x0_ = XLD((R(14)), 8);
    goto L_13725e6;
L_13725e6:
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(11) = (R(4)+0x130ull);
    XST((R(13)+0x18ull), x1_, 16);
    ST8((R(13)+0x48ull), 0x1ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(13)+0x8ull), x0_, 8);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(13)+0x28ull), x0_, 16);
    XST((R(13)+0x38ull), x1_, 16);
    XST((R(13)+0x10ull), x9_, 4);
    XST((R(13)+0x14ull), x8_, 4);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_137264d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13727d6; }
    goto L_1372656;
L_1372656:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1372658ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1372472; }
    goto L_137265e;
L_137265e:
    x9_ = XLD((R(14)), 4);
    R(1) = (R(4)+0x38ull);
    x8_ = XLD((R(14)+0x4ull), 4);
    x_ADDSS(&x9_, XLD((R(6)), 4));
    x_ADDSS(&x8_, XLD((R(6)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x2cull), x6_, 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x34ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x13726b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x0_ = XLDS((R(4)+0x20ull), 16);
    STS16((R(4)+0x68ull), 0x0ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(1)+0x40ull), x0_, 8);
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    x0_ = XLD((R(15)), 8);
    if (CC_E(&F)) {
    R(0) = R(14);
    }
    XST((R(1)), x0_, 8);
    x0_ = XLD((R(0)), 8);
    XST((R(1)+0x8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)+0x18ull), x0_, 16);
    ST8((R(1)+0x48ull), 0x1ull);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(1)+0x28ull), x1_, 16);
    XST((R(1)+0x38ull), x0_, 16);
    XST((R(1)+0x10ull), x9_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    R(1) = (R(4)+0x38ull);
    x1_ = XLD(0x21cf2b0ull, 4);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1372779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS16((R(4)+0x68ull), 0x0ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    if (CC_E(&F)) {
    R(6) = R(14);
    }
    XST((R(13)), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(13)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(13)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(13)+0x30ull), x1_, 16);
    XST((R(13)+0x40ull), x0_, 8);
    ST32((R(13)+0x48ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(15)), 8);
    XST((R(13)), x0_, 8);
    x0_ = XLD((R(6)), 8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x13727d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_13725e6;
L_13727d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x13727d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1372472; }
    goto L_13727df;
L_13727df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x13727e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1372472; }
    goto L_13727e7;
L_13727e7:
    x9_ = XLD((R(15)), 4);
    R(1) = (R(4)+0x38ull);
    x8_ = XLD((R(15)+0x4ull), 4);
    x_ADDSS(&x9_, XLD((R(6)), 4));
    x_ADDSS(&x8_, XLD((R(6)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x2cull), x6_, 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x34ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x137283dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x0_ = XLDS((R(4)+0x20ull), 16);
    STS16((R(4)+0x68ull), 0x0ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(1)+0x40ull), x0_, 8);
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    x0_ = XLD((R(14)), 8);
    if (CC_E(&F)) {
    R(0) = R(15);
    }
    XST((R(1)), x0_, 8);
    x0_ = XLD((R(0)), 8);
    XST((R(1)+0x8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)+0x18ull), x0_, 16);
    ST8((R(1)+0x48ull), 0x1ull);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(1)+0x28ull), x1_, 16);
    XST((R(1)+0x38ull), x0_, 16);
    XST((R(1)+0x10ull), x9_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    R(1) = (R(4)+0x38ull);
    x1_ = XLD(0x21cf2b0ull, 4);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1372902ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_136f890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS16((R(4)+0x68ull), 0x0ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    if (CC_E(&F)) {
    R(6) = R(15);
    }
    XST((R(13)), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(13)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(13)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(13)+0x30ull), x1_, 16);
    XST((R(13)+0x40ull), x0_, 8);
    ST32((R(13)+0x48ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(14)), 8);
    XST((R(13)), x0_, 8);
    x0_ = XLD((R(6)), 8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x137295aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_13725e6;
}

void F_1372960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1372960:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(3) = (R(1)+0x118ull);
    x1_ = XLD((R(2)+0x4ull), 4);
    R(14) = R(2);
    x4_ = XLD(0x21cf268ull, 16);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(6) = R(1);
    x_XORPS(&x2_, x2_);
    x3_ = XLD(0x21cf2b0ull, 4);
    R(7) = (uint32_t)(LD32((R(1)+0x128ull)));
    XST((R(5)+0xffffffffffffffebull), x1_, 4);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0xfcull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    x1_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6dfd4ull, 4);
    x_MINSS(&x1_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLDS(0x1f6da9cull, 4);
    x_MAXSS(&x0_, XLD((R(1)+0x100ull), 4));
    XST((R(5)+0xfffffffffffffff7ull), x3_, 4);
    ST32((R(5)+0xffffffffffffffefull), 0x0ull);
    x_MULSS(&x1_, x7_);
    ST64((R(5)+0xffffffffffffffffull), 0x0ull);
    ST64((R(5)+0x7ull), 0x0ull);
    ST32((R(5)+0xfull), 0x0ull);
    x_ADDSS(&x1_, x8_);
    ST32((R(5)+0x23ull), 0x0ull);
    XST((R(5)+0x13ull), x4_, 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x104ull), 4));
    ST8((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x108ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffff5ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    ST8((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0xfffffffffffffffbull), x1_, 4);
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1372b09; }
    goto L_1372aae;
L_1372aae:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 8);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffefull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xfffffffffffffff3ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffffull)));
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x3ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x7ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xbull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xfull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x4_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_1372b1e;
L_1372b09:
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1372b15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1372b1e;
L_1372b1e:
    x0_ = XLD((R(14)+0x8ull), 4);
    x1_ = XLD((R(14)+0xcull), 4);
    x4_ = XLD(0x21cf268ull, 16);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x3_ = XLD(0x21cf2b0ull, 4);
    XST((R(5)+0xffffffffffffffebull), x1_, 4);
    x1_ = x6_;
    XST((R(5)+0xffffffffffffffe7ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XST((R(5)+0xfffffffffffffff7ull), x3_, 4);
    ST32((R(5)+0xffffffffffffffefull), 0x0ull);
    ST64((R(5)+0xffffffffffffffffull), 0x0ull);
    ST64((R(5)+0x7ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    ST32((R(5)+0xfull), 0x0ull);
    XST((R(5)+0x13ull), x4_, 16);
    ST32((R(5)+0x23ull), 0x0ull);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    ST8((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffff5ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    ST8((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0xfffffffffffffffbull), x1_, 4);
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1372c6f; }
    goto L_1372c14;
L_1372c14:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 8);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffefull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xfffffffffffffff3ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffffull)));
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x3ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x7ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xbull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xfull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x4_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_1372c84;
L_1372c6f:
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1372c7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1372c84;
L_1372c84:
    x0_ = XLD((R(14)+0x10ull), 4);
    x1_ = XLD((R(14)+0x14ull), 4);
    x_MAXSS(&x2_, XLD((R(6)+0x108ull), 4));
    x3_ = XLD(0x21cf268ull, 16);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    XST((R(5)+0xffffffffffffffebull), x1_, 4);
    x1_ = x6_;
    XST((R(5)+0xffffffffffffffe7ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    ST32((R(5)+0xffffffffffffffefull), 0x0ull);
    ST64((R(5)+0xffffffffffffffffull), 0x0ull);
    ST64((R(5)+0x7ull), 0x0ull);
    ST32((R(5)+0xfull), 0x0ull);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    XST((R(5)+0x13ull), x3_, 16);
    ST32((R(5)+0x23ull), 0x0ull);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x6_, x2_);
    x_MINSS(&x1_, x0_);
    x2_ = XLD(0x21cf2b4ull, 4);
    ST8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0xfffffffffffffffbull), x2_, 4);
    x_MULSS(&x6_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x6_, x8_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    ST8((R(5)+0xfffffffffffffff5ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x6_).f[0]);
    XST((R(5)+0xfffffffffffffff7ull), x1_, 4);
    ST8((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1372dcf; }
    goto L_1372d74;
L_1372d74:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 8);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffefull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xfffffffffffffff3ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffffull)));
    XST((R(1)+0x10ull), x1_, 4);
    XST((R(1)+0x14ull), x2_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x3ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x7ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xbull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xfull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x3_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_1372de1;
L_1372dcf:
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1372ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1372de1;
L_1372de1:
    R(9) = (uint32_t)((R(7)+0x2ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(7)+0x1ull));
    R(1) = R(6);
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; TAIL F_137e100(c); return;
}

void F_1372e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1372e20:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0xcull), 4);
    R(3) = (R(1)+0x118ull);
    R(14) = (uint32_t)(LD32((R(1)+0x128ull)));
    R(6) = R(1);
    x3_ = XLD(0x21cf2b0ull, 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x_XORPS(&x2_, x2_);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x1_ = x8_;
    x9_ = XLDS(0x1f6dfd4ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6da9cull, 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(2)+0x14ull), 4);
    XST((R(5)+0x40ull), x0_, 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS(0x1f70310ull, 16);
    x_MAXSS(&x0_, XLD((R(1)+0xfcull), 4));
    x14_ = XLD((R(2)), 4);
    x6_ = x13_;
    x15_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0x48ull), x7_, 4);
    XSTS((R(4)+0x30ull), x14_, 4);
    x_MINSS(&x1_, x0_);
    XSTS((R(4)+0x34ull), x15_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x3_, 4);
    x_MAXSS(&x0_, XLD((R(1)+0x100ull), 4));
    XSTS((R(4)+0x20ull), x6_, 16);
    STS32((R(4)+0x38ull), 0x0ull);
    x_MULSS(&x1_, x9_);
    STS64((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x54ull), 0x0ull);
    XSTS((R(4)+0x5cull), x13_, 16);
    STS32((R(4)+0x6cull), 0x0ull);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x104ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x108ull), 4));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x44ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1373036; }
    goto L_1372fdf;
L_1372fdf:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(2)+0x10ull), x3_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x13_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_137304c;
L_1373036:
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1373043ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137304c;
L_137304c:
    x0_ = XLD((R(5)+0x40ull), 4);
    x1_ = x8_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    x3_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x48ull), R(7));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    STS64((R(4)+0x54ull), R(7));
    XSTS((R(4)+0x5cull), x6_, 16);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x44ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137318f; }
    goto L_137313f;
L_137313f:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x3_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x6_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_13731a5;
L_137318f:
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137319cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13731a5;
L_13731a5:
    x_MAXSS(&x2_, XLD((R(6)+0x108ull), 4));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x8_;
    x3_ = XLDS(0x1f70300ull, 16);
    R(2) = R(1);
    XSTS((R(4)+0x30ull), x11_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XSTS((R(4)+0x34ull), x12_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x54ull), R(7));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    XSTS((R(4)+0x5cull), x3_, 16);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    x0_ = x8_;
    x_MINSS(&x0_, x2_);
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x0_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x0_).f[0]);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13732e9; }
    goto L_1373299;
L_1373299:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_13732fc;
L_13732e9:
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13732f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13732fc;
L_13732fc:
    R(9) = (uint32_t)((R(14)+0x2ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((R(14)+0x1ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x137330full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(5)+0x40ull), 4);
    x6_ = x14_;
    x_SUBSS(&x6_, x7_);
    x7_ = x15_;
    x_SUBSS(&x7_, x4_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1373347; }
    goto L_137333e;
L_137333e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1373354;
L_1373347:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137334full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(5)+0x40ull), 4);
    goto L_1373354;
L_1373354:
    x3_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x11_, x14_);
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_SUBSS(&x12_, x15_);
    x_XORPS(&x6_, x3_);
    x0_ = x6_;
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_XORPS(&x2_, x2_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1373393; }
    goto L_137338d;
L_137338d:
    x_XORPS(&x7_, x3_);
    x_XORPS(&x6_, x3_);
    goto L_1373393;
L_1373393:
    x11_ = XLD((R(5)+0x48ull), 4);
    x_ADDSS(&x7_, x7_);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_ADDSS(&x6_, x6_);
    x0_ = x15_;
    x3_ = XLD(0x21cf2b0ull, 4);
    x1_ = x8_;
    x12_ = x14_;
    R(2) = R(1);
    XSTS((R(4)+0x30ull), x14_, 4);
    x_ADDSS(&x12_, x7_);
    XSTS((R(4)+0x34ull), x15_, 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x40ull), x3_, 4);
    STS32((R(4)+0x20ull), 0x3f800000ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x54ull), R(7));
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x7_);
    x7_ = x4_;
    x_ADDSS(&x7_, x6_);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x5cull), x13_, 16);
    XST((R(5)+0x48ull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x44ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1373523; }
    goto L_13734d2;
L_13734d2:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x3_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x13_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_137353e;
L_1373523:
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1373530ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    x4_ = XLD((R(5)+0x40ull), 4);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137353e;
L_137353e:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x8_;
    x3_ = XLD(0x21cf2b0ull, 4);
    R(2) = R(1);
    XSTS((R(4)+0x30ull), x11_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x48ull), R(7));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    STS64((R(4)+0x54ull), R(7));
    XSTS((R(4)+0x5cull), x13_, 16);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x44ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137367f; }
    goto L_137362e;
L_137362e:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x3_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x13_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_1373695;
L_137367f:
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137368cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1373695;
L_1373695:
    x0_ = XLD((R(5)+0x50ull), 4);
    x1_ = x8_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    x3_ = XLD(0x21cf2b0ull, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x34ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XSTS((R(4)+0x30ull), x12_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x54ull), R(7));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    XSTS((R(4)+0x5cull), x6_, 16);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x44ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13737de; }
    goto L_137378e;
L_137378e:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x3_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x6_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_13737f4;
L_13737de:
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13737ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13737f4;
L_13737f4:
    x0_ = XLD((R(5)+0x48ull), 4);
    x1_ = x8_;
    x_MAXSS(&x2_, XLD((R(6)+0x108ull), 4));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = R(1);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x34ull), x7_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x54ull), R(7));
    XSTS((R(4)+0x5cull), x6_, 16);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(7));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x8_, x2_);
    x_MINSS(&x1_, x0_);
    x2_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x44ull), x2_, 4);
    x_MULSS(&x8_, x9_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x1_, x10_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x8_).f[0]);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1373931; }
    goto L_13738e1;
L_13738e1:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x6_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_1373944;
L_1373931:
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137393eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1373944;
L_1373944:
    R(9) = (uint32_t)((R(14)+0x5ull));
    R(1) = R(6);
    R(8) = (uint32_t)((R(14)+0x4ull));
    R(2) = (uint32_t)((R(14)+0x3ull));
    R(4) -= 8; STS64(R(4), 0x1373958ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = (uint32_t)((R(14)+0x6ull));
    R(1) = R(6);
    R(8) = (uint32_t)((R(14)+0x5ull));
    R(2) = (uint32_t)((R(14)+0x4ull));
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_137e100(c); return;
}

void F_13739c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_13739c0:
    XSTS((R(4)+0x18ull), x2_, 4);
    XSTS((R(4)+0x10ull), x1_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6d91cull, 4);
    x4_ = x2_;
    x3_ = x1_;
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(9));
    x_SUBSS(&x3_, x4_);
    x2_ = x1_;
    R(3) = R(1);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1374065; }
    goto L_1373a07;
L_1373a07:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(9));
    XSTS((R(4)+0xa0ull), x15_, 16);
    x1_ = x4_;
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1373a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137c020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = x0_;
    x0_ = XLDS((R(5)+0x80ull), 4);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_B(&F)) { goto L_1373a45; }
    goto L_1373a31;
L_1373a31:
    R(1) = LDS64((R(5)+0x88ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1373a40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137afc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137405c;
L_1373a45:
    STS64((R(4)+0x160ull), R(6));
    XSTS((R(4)+0x130ull), x6_, 16);
    x6_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x120ull), x7_, 16);
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    XSTS((R(4)+0xf0ull), x10_, 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    XSTS((R(4)+0xd0ull), x12_, 16);
    XSTS((R(4)+0xc0ull), x13_, 16);
    XSTS((R(4)+0xb0ull), x14_, 16);
    x_MULSS(&x15_, x6_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1373ab6; }
    goto L_1373aae;
L_1373aae:
    x_XORPS(&x15_, XLDS(0x1f70010ull, 16));
    goto L_1373ab6;
L_1373ab6:
    x_XORPS(&x0_, x0_);
    x_XORPS(&x13_, x13_);
    R(4) -= 8; STS64(R(4), 0x1373ac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x_XORPS(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1373aceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x15_;
    x14_ = x0_;
    x_MULSS(&x11_, x6_);
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x1373ae4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x1373af1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x11_, XLDS(0x1f6da9cull, 4));
    x10_ = x0_;
    x4_ = x10_;
    x1_ = x12_;
    x_MULSS(&x1_, x13_);
    x5_ = x14_;
    x_MULSS(&x5_, x14_);
    x2_ = x14_;
    x_MULSS(&x2_, x13_);
    x7_ = x14_;
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x7_, x13_);
    x3_ = x12_;
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x8_ = x12_;
    x_MULSS(&x3_, x13_);
    x6_ = x14_;
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x5_, x3_);
    x_MULSS(&x6_, x12_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x7_, x2_);
    x_SUBSS(&x5_, x13_);
    x_ADDSS(&x8_, x3_);
    x3_ = x10_;
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, x13_);
    x2_ = x5_;
    x_SUBSS(&x8_, x13_);
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x6_, x13_);
    x_SUBSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x4_, x8_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x2_);
    x1_ = x7_;
    x_MULSS(&x6_, x13_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x8_, x13_);
    x_SUBSS(&x4_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x9_, x7_);
    x0_ = x10_;
    x_MULSS(&x10_, x5_);
    XSTS((R(4)+0x58ull), x4_, 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x10_, x8_);
    XSTS((R(4)+0x5cull), x3_, 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_SUBSS(&x10_, x6_);
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x10_, x9_);
    x_SUBSS(&x1_, x6_);
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1373c28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x1373c35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(3)+0x4ull), 4);
    x9_ = x0_;
    x1_ = x14_;
    x6_ = x14_;
    x_MULSS(&x1_, x13_);
    x5_ = x14_;
    x4_ = x9_;
    x_MULSS(&x6_, x13_);
    x3_ = x9_;
    x_MULSS(&x5_, x12_);
    x7_ = x12_;
    x0_ = x12_;
    x_MULSS(&x7_, x14_);
    x2_ = x12_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x12_, x12_);
    x_SUBSS(&x14_, x0_);
    x0_ = x8_;
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x6_, x13_);
    x_SUBSS(&x5_, x13_);
    x_SUBSS(&x14_, x2_);
    x_SUBSS(&x7_, x13_);
    x_SUBSS(&x6_, x12_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x14_, x13_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x4_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x13_);
    x2_ = x14_;
    x_MULSS(&x5_, x13_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x8_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x7_, x13_);
    x_SUBSS(&x4_, x1_);
    x1_ = x9_;
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x9_, x14_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x_SUBSS(&x9_, x7_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x48ull), x4_, 4);
    XSTS((R(4)+0x4cull), x3_, 4);
    x_SUBSS(&x9_, x5_);
    x_ADDSS(&x1_, x7_);
    x_SUBSS(&x9_, x8_);
    x8_ = x10_;
    x_SUBSS(&x8_, XLD((R(3)+0x24ull), 4));
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x54ull), x9_, 4);
    x9_ = XLD((R(3)), 4);
    x0_ = x8_;
    x7_ = x9_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, XLD((R(3)+0x20ull), 4));
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1373d9e; }
    goto L_1373d95;
L_1373d95:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1373da6;
L_1373d9e:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1373da6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1373da6;
L_1373da6:
    x6_ = XLD((R(3)+0x28ull), 4);
    R(8) = (R(4)+0x30ull);
    x_DIVSS(&x7_, x0_);
    R(2) = (R(4)+0x58ull);
    STS32((R(4)+0x38ull), 0x0ull);
    R(1) = (R(4)+0x3cull);
    x_DIVSS(&x8_, x0_);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x34ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1373dddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_645420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x6_;
    XSTS((R(4)+0x30ull), x7_, 4);
    x12_ = x6_;
    XSTS((R(4)+0x34ull), x8_, 4);
    R(8) = (R(4)+0x30ull);
    STS32((R(4)+0x38ull), 0x0ull);
    x_MULSS(&x11_, XLD((R(0)), 4));
    R(2) = (R(4)+0x48ull);
    R(1) = (R(4)+0x3cull);
    x_MULSS(&x12_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x12_, XLD((R(3)+0x24ull), 4));
    R(4) -= 8; STS64(R(4), 0x1373e25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_645420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(5)+0x68ull), 4);
    R(1) = (R(4)+0x68ull);
    x1_ = XLD(0x21cf2b4ull, 4);
    x_ADDSS(&x15_, x4_);
    x0_ = XLD(0x21cf2b0ull, 4);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x3_ = x6_;
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(6) = LDS64((R(5)+0x88ull));
    x_MULSS(&x3_, XLD((R(0)), 4));
    R(0) = (uint32_t)(LD8((R(3)+0x2cull)));
    x_ADDSS(&x2_, XLD((R(3)+0x24ull), 4));
    x13_ = XLDS((R(5)+0x80ull), 4);
    x_ADDSS(&x3_, XLD((R(3)+0x20ull), 4));
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x1_ = XLD((R(3)+0x24ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(3)+0x20ull), 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    x2_ = x15_;
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = x4_;
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x68ull), x9_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    XSTS((R(4)+0x78ull), x11_, 4);
    XSTS((R(4)+0x7cull), x12_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 4);
    XSTS((R(4)+0x20ull), x13_, 4);
    STS16((R(5)+0xffffffffffffff95ull), 0x0ull);
    STS8((R(5)+0xffffffffffffff94ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1373ee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13739c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x11_;
    x10_ = x12_;
    x_SUBSS(&x9_, XLD((R(3)+0x20ull), 4));
    x_SUBSS(&x10_, XLD((R(3)+0x24ull), 4));
    x1_ = x9_;
    x0_ = x10_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1373f1c; }
    goto L_1373f13;
L_1373f13:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1373f24;
L_1373f1c:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1373f24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1373f24;
L_1373f24:
    x6_ = XLD((R(3)+0x10ull), 4);
    R(8) = (R(4)+0x30ull);
    x7_ = XLD((R(3)+0x14ull), 4);
    R(2) = (R(4)+0x48ull);
    x8_ = XLD((R(3)+0x28ull), 4);
    R(1) = (R(4)+0x3cull);
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x10_, x0_);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x9_, 4);
    XSTS((R(4)+0x34ull), x10_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1373f69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_645420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(4)+0x68ull);
    x1_ = XLD(0x21cf2b4ull, 4);
    x2_ = x8_;
    x3_ = x8_;
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x28ull), R(6));
    x_MULSS(&x3_, XLD((R(0)), 4));
    R(0) = (uint32_t)(LD8((R(3)+0x2cull)));
    x_ADDSS(&x2_, XLD((R(3)+0x24ull), 4));
    x0_ = XLD((R(3)+0x20ull), 4);
    x_ADDSS(&x3_, XLD((R(3)+0x20ull), 4));
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x1_ = x15_;
    XSTS((R(4)+0x68ull), x11_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    x2_ = XLD((R(3)+0x24ull), 4);
    XSTS((R(5)+0xffffffffffffff8cull), x2_, 4);
    x2_ = XLDS((R(5)+0x70ull), 4);
    XSTS((R(4)+0x6cull), x12_, 4);
    XSTS((R(4)+0x78ull), x6_, 4);
    XSTS((R(4)+0x7cull), x7_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x8_, 4);
    XSTS((R(4)+0x20ull), x13_, 4);
    STS16((R(5)+0xffffffffffffff95ull), 0x0ull);
    STS8((R(5)+0xffffffffffffff94ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x137400eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13739c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(6) = LDS64((R(4)+0x160ull));
    goto L_137405c;
L_137405c:
    x15_ = XLDS((R(4)+0xa0ull), 16);
    goto L_1374065;
L_1374065:
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1374070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x9_ = c->x[9], x10_ = c->x[10];
L_1374070:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(9) = (R(5)+0x77ull);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(1) = R(3);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(8) = (R(5)+0x7full);
    R(2) = (R(5)+0x6full);
    R(4) -= 8; STS64(R(4), 0x13740b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; F_137c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(3)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    x9_ = XLD((R(3)+0x4ull), 8);
    x1_ = XLD((R(3)+0xcull), 4);
    x10_ = XLD((R(3)+0x14ull), 4);
    XST((R(5)+0x67ull), x9_, 8);
    if (CC_P(&F)) { goto L_13740dc; }
    goto L_13740d5;
L_13740d5:
    if (CC_NE(&F)) { goto L_13740dc; }
    goto L_13740d7;
L_13740d7:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_13740df;
L_13740dc:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_13740df;
L_13740df:
    x0_ = XLD((R(3)+0x10ull), 4);
    x_XORPS(&x7_, x7_);
    x6_ = XLDS(0x1f6de98ull, 4);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1374117; }
    goto L_13740ff;
L_13740ff:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1374107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; F_137bfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = XLD((R(3)+0x10ull), 4);
    R(4) -= 8; STS64(R(4), 0x1374114ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; F_137bfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    goto L_1374117;
L_1374117:
    { uint64_t a_ = LD8((R(7)+0x2a0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137414e; }
    goto L_1374120;
L_1374120:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(6));
    x1_ = x6_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x137412full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; F_137c020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XSTS((R(4)+0x28ull), x0_, 4);
    R(2) = (R(5)+0x67ull);
    x3_ = x7_;
    XSTS((R(4)+0x20ull), x6_, 4);
    x2_ = x10_;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x137414eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; F_137d680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137414e;
L_137414e:
    x0_ = XLD(0x21cf2b0ull, 4);
    R(14) = (R(7)+0x160ull);
    x1_ = XLD(0x21cf2b4ull, 4);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x170ull)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(6));
    XST((R(5)+0xffffffffffffffdfull), x0_, 4);
    x2_ = x6_;
    x0_ = XLD((R(5)+0x6full), 8);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = XLD((R(5)+0x7full), 8);
    XST((R(5)+0xffffffffffffffe3ull), x1_, 4);
    x1_ = XLD((R(5)+0x77ull), 8);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLDS(0x1f6dbb0ull, 4);
    XST((R(5)+0xffffffffffffffcfull), x1_, 8);
    x1_ = x7_;
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x0_, 4);
    XST((R(5)+0xffffffffffffffefull), x10_, 4);
    ST16((R(5)+0xfffffffffffffff4ull), 0x0ull);
    XST((R(5)+0xffffffffffffffe7ull), x9_, 8);
    ST8((R(5)+0xfffffffffffffff3ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x13741d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; F_13739c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = LD64((R(7)+0x170ull));
    R(1) = R(2);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13742d4; }
    goto L_13741e7;
L_13741e7:
    x1_ = XLD(0x21cf2b0ull, 4);
    R(1) = (R(2)+R(2)*2);
    x0_ = XLD(0x21cf2b4ull, 4);
    R(9) = (R(5)+0xffffffffffffffc7ull);
    R(2) = LD64((R(14)));
    R(8) = (R(5)+0xffffffffffffff97ull);
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(5)+0xffffffffffffff97ull), x1_, 4);
    XST((R(5)+0xffffffffffffff9bull), x0_, 4);
    XST((R(5)+0xffffffffffffff9full), x1_, 4);
    XST((R(5)+0xffffffffffffffa3ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa7ull), x1_, 4);
    XST((R(5)+0xffffffffffffffabull), x0_, 4);
    XST((R(5)+0xffffffffffffffafull), x1_, 4);
    XST((R(5)+0xffffffffffffffb3ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb7ull), x1_, 4);
    XST((R(5)+0xffffffffffffffbbull), x0_, 4);
    XST((R(5)+0xffffffffffffffc7ull), x1_, 4);
    XST((R(5)+0xffffffffffffffcbull), x0_, 4);
    XST((R(5)+0xffffffffffffffcfull), x1_, 4);
    XST((R(5)+0xffffffffffffffd3ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd7ull), x1_, 4);
    XST((R(5)+0xffffffffffffffdbull), x0_, 4);
    XST((R(5)+0xffffffffffffffdfull), x1_, 4);
    XST((R(5)+0xffffffffffffffe3ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe7ull), x1_, 4);
    XST((R(5)+0xffffffffffffffebull), x0_, 4);
    ST32((R(5)+0xffffffffffffffbfull), 0x0ull);
    ST16((R(5)+0xffffffffffffffc3ull), 0x0ull);
    ST8((R(5)+0xffffffffffffffc5ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffefull), 0x0ull);
    ST16((R(5)+0xfffffffffffffff3ull), 0x0ull);
    ST8((R(5)+0xfffffffffffffff5ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x137429cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; F_1370280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x170ull));
    R(1) = R(14);
    x0_ = XLD((R(5)+0xffffffffffffff97ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(0)+R(2)*8+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    XST((R(0)+R(2)*8+0xffffffffffffffe0ull), x1_, 16);
    XST((R(0)+R(2)*8+0xfffffffffffffff0ull), x0_, 16);
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x13742d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; F_137afc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13742d4;
L_13742d4:
    R(11) = (R(4)+0xd0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1374300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1374300:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(3) = (R(1)+0x180ull);
    { uint64_t a_ = LD64((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(2);
    XSTS((R(4)+0x50ull), x14_, 16);
    R(15) = R(1);
    XSTS((R(4)+0x40ull), x15_, 16);
    if (CC_E(&F)) { goto L_137434f; }
    goto L_1374334;
L_1374334:
    R(0) = (uint32_t)(LD8((R(3)+0x18ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(3)+0x10ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_137434f; }
    goto L_1374344;
L_1374344:
    ST64((R(3)), R(1));
    ST64((R(3)+0x18ull), 0x1ull);
    goto L_137434f;
L_137434f:
    x0_ = XLDS(0x1f6e07cull, 4);
    x_XORPS(&x2_, x2_);
    x3_ = XLDS(0x1f6db88ull, 4);
    R(2) = R(3);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(1) = R(7);
    STS32((R(4)+0x20ull), 0x1ull);
    x_XORPS(&x6_, x6_);
    R(4) -= 8; STS64(R(4), 0x137437eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1381710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD8((R(15)+0x2a0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x14_ = XLD((R(7)+0x2cull), 4);
    x15_ = XLD((R(7)+0x30ull), 4);
    XSTS((R(4)+0x110ull), x14_, 4);
    XSTS((R(4)+0x114ull), x15_, 4);
    if (CC_E(&F)) { goto L_13743d8; }
    goto L_13743a8;
L_13743a8:
    R(1) = (R(4)+0x110ull);
    XSTS((R(4)+0x30ull), x6_, 4);
    STS64((R(4)+0x28ull), R(1));
    R(0) = (R(7)+0x1cull);
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(7)+0x14ull);
    R(8) = (R(7)+0xcull);
    R(2) = (R(7)+0x4ull);
    R(4) -= 8; STS64(R(4), 0x13743d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137dc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13743d8;
L_13743d8:
    R(6) = LD64((R(3)));
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13745ce; }
    goto L_13743f3;
L_13743f3:
    STS64((R(4)+0x128ull), R(5));
    R(7) = (R(6)+0x14ull);
    STS64((R(4)+0xe0ull), R(14));
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    XSTS((R(4)+0x80ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    goto L_1374440;
L_1374440:
    R(14) = LD64((R(15)+0x170ull));
    x6_ = x14_;
    R(0) = LD64((R(15)+0x178ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    x0_ = XLD(0x21cf2b0ull, 4);
    x7_ = x15_;
    x1_ = XLD(0x21cf2b4ull, 4);
    x8_ = x14_;
    x2_ = XLD((R(7)+0x14ull), 4);
    x9_ = x15_;
    x_ADDSS(&x6_, XLD((R(7)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x7_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x9_, XLD((R(7)), 4));
    R(5) = (uint32_t)(LD8((R(7)+0x18ull)));
    x10_ = x14_;
    x_ADDSS(&x10_, XLD((R(7)+0x4ull), 4));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x11_ = x15_;
    XSTS((R(4)+0x110ull), x0_, 4);
    x12_ = x14_;
    XSTS((R(4)+0x118ull), x1_, 4);
    x13_ = x15_;
    XSTS((R(4)+0x120ull), x2_, 4);
    x_ADDSS(&x11_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x12_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x13_, XLD((R(7)+0x10ull), 4));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1374501; }
    goto L_13744da;
L_13744da:
    R(1) = (R(15)+0x160ull);
    R(4) -= 8; STS64(R(4), 0x13744e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b1d940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(4)+0x110ull), 4);
    x1_ = XLDS((R(4)+0x118ull), 4);
    x2_ = XLDS((R(4)+0x120ull), 4);
    goto L_1374501;
L_1374501:
    R(2) = LD64((R(15)+0x160ull));
    R(1) = (R(14)+R(14)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(15)+0x170ull), R(14));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1374566; }
    goto L_1374520;
L_1374520:
    XST((R(2)), x6_, 4);
    XST((R(2)+0x4ull), x7_, 4);
    XST((R(2)+0x8ull), x8_, 4);
    XST((R(2)+0xcull), x9_, 4);
    XST((R(2)+0x10ull), x10_, 4);
    XST((R(2)+0x14ull), x11_, 4);
    XST((R(2)+0x18ull), x0_, 4);
    XST((R(2)+0x1cull), x1_, 4);
    XST((R(2)+0x20ull), x12_, 4);
    XST((R(2)+0x24ull), x13_, 4);
    XST((R(2)+0x28ull), x2_, 4);
    ST8((R(2)+0x2cull), (uint64_t)(uint8_t)R(5));
    ST16((R(2)+0x2dull), 0x0ull);
    goto L_1374566;
L_1374566:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1374580ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1374440; }
    goto L_1374586;
L_1374586:
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    R(14) = LDS64((R(4)+0xe0ull));
    R(5) = LDS64((R(4)+0x128ull));
    goto L_13745ce;
L_13745ce:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_13745f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_13745f0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x40ull), 4);
    R(6) = R(2);
    x0_ = XLDS(0x1f6d91cull, 4);
    R(7) = R(1);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1374b85; }
    goto L_1374623;
L_1374623:
    x0_ = XLD((R(2)+0x3cull), 4);
    x2_ = XLD((R(2)+0x10ull), 4);
    x4_ = XLD((R(2)+0x8ull), 4);
    x3_ = XLD((R(2)+0xcull), 4);
    x_SUBSS(&x3_, x0_);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(14));
    R(3) = (R(1)+0x118ull);
    R(14) = (uint32_t)(LD32((R(1)+0x128ull)));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x7_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x6_;
    x_SUBSS(&x9_, x0_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6db88ull, 4);
    x5_ = x10_;
    XST((R(5)+0xffffffffffffffcbull), x6_, 4);
    x6_ = XLDS(0x1f6dfd4ull, 4);
    x_DIVSS(&x5_, x1_);
    ST32((R(5)+0xffffffffffffff97ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffff9bull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffa7ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffabull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffb7ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffbbull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffcfull), 0x0ull);
    x1_ = XLD((R(2)+0x38ull), 4);
    x_SUBSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffc7ull), x7_, 4);
    x7_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x8_, x1_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x5_);
    x1_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x5_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffb3ull), x3_, 4);
    x_MAXSS(&x0_, XLD((R(1)+0xfcull), 4));
    x_MULSS(&x4_, x5_);
    x_MULSS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffbfull), x2_, 4);
    x_XORPS(&x2_, x2_);
    XST((R(5)+0xffffffffffffffafull), x4_, 4);
    XST((R(5)+0xffffffffffffffc3ull), x1_, 4);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    x_MULSS(&x8_, x5_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x9_, x5_);
    x_MAXSS(&x0_, XLD((R(1)+0x100ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x104ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x108ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd5ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0xffffffffffffff97ull), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x3_ = XLD(0x21cf2b0ull, 4);
    x4_ = XLD(0x21cf2b4ull, 4);
    x_SHUFPS(&x1_, x1_, 210);
    memcpy(&x1_, &x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SHUFPS(&x1_, x1_, 39);
    memcpy(&x1_, &x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_SHUFPS(&x1_, x1_, 57);
    ST8((R(5)+0xffffffffffffffd6ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    XST((R(5)+0xfffffffffffffff3ull), x1_, 16);
    ST64((R(5)+0xffffffffffffffdfull), 0x0ull);
    XST((R(5)+0xffffffffffffffd7ull), x3_, 4);
    XST((R(5)+0xffffffffffffffdbull), x4_, 4);
    ST32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffebull), 0x0ull);
    ST32((R(5)+0x3ull), 0x0ull);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1374879; }
    goto L_1374820;
L_1374820:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 8);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffcfull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffd3ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffdfull)));
    XST((R(2)+0x10ull), x3_, 4);
    XST((R(2)+0x14ull), x4_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffe3ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffebull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffefull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x1_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_137488e;
L_1374879:
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1374885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137488e;
L_137488e:
    x0_ = XLD((R(6)+0x8ull), 4);
    x1_ = XLD((R(6)+0xcull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x3_ = XLD(0x21cf2b0ull, 4);
    XST((R(5)+0xffffffffffffffcbull), x1_, 4);
    x1_ = x10_;
    XST((R(5)+0xffffffffffffffc7ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0xfcull), 4));
    XST((R(5)+0xffffffffffffffd7ull), x3_, 4);
    ST32((R(5)+0xffffffffffffffcfull), 0x0ull);
    ST64((R(5)+0xffffffffffffffdfull), 0x0ull);
    ST64((R(5)+0xffffffffffffffebull), 0x0ull);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x100ull), 4));
    XST((R(5)+0xfffffffffffffff3ull), x4_, 16);
    ST32((R(5)+0x3ull), 0x0ull);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x104ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x108ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd5ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    ST8((R(5)+0xffffffffffffffd6ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffdbull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13749da; }
    goto L_1374981;
L_1374981:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 8);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffcfull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffd3ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffdfull)));
    XST((R(2)+0x10ull), x3_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffe3ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffebull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffefull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x4_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_13749ef;
L_13749da:
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13749e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13749ef;
L_13749ef:
    x0_ = XLD((R(6)+0x10ull), 4);
    x1_ = XLD((R(6)+0x14ull), 4);
    x_MAXSS(&x2_, XLD((R(7)+0x108ull), 4));
    x3_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    XST((R(5)+0xffffffffffffffcbull), x1_, 4);
    x1_ = x10_;
    XST((R(5)+0xffffffffffffffc7ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0xfcull), 4));
    ST32((R(5)+0xffffffffffffffcfull), 0x0ull);
    ST64((R(5)+0xffffffffffffffdfull), 0x0ull);
    ST64((R(5)+0xffffffffffffffebull), 0x0ull);
    XST((R(5)+0xfffffffffffffff3ull), x3_, 16);
    ST32((R(5)+0x3ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x100ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x104ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x10_, x2_);
    x_MINSS(&x1_, x0_);
    x2_ = XLD(0x21cf2b4ull, 4);
    ST8((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0xffffffffffffffdbull), x2_, 4);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x10_, x7_);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x_ADDSS(&x1_, x7_);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    ST8((R(5)+0xffffffffffffffd5ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x10_).f[0]);
    x10_ = XLDS((R(4)+0x90ull), 16);
    ST8((R(5)+0xffffffffffffffd6ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    ST32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffd7ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1374b50; }
    goto L_1374af7;
L_1374af7:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 8);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffcfull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffd3ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffdfull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffe3ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffebull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffefull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_1374b62;
L_1374b50:
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1374b5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1374b62;
L_1374b62:
    R(9) = (uint32_t)((R(14)+0x2ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((R(14)+0x1ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1374b75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_1374b85;
L_1374b85:
    R(11) = (R(4)+0xe0ull);
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1374ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1374ba0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0x40ull), 4);
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6d91cull, 4);
    x_SUBSS(&x1_, x3_);
    x2_ = XLD((R(2)+0x1cull), 4);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_XORPS(&x9_, x9_);
    x12_ = XLD((R(2)+0x28ull), 4);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLD((R(2)+0x2cull), 4);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLD((R(2)+0x18ull), 4);
    XST((R(5)+0x88ull), x2_, 4);
    XST((R(5)+0x90ull), x3_, 4);
    if (CC_AE(&F)) { goto L_13754a4; }
    goto L_1374c23;
L_1374c23:
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = x12_;
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x_ADDSS(&x7_, x15_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = x13_;
    x_ADDSS(&x10_, x2_);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6da9cull, 4);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x10_, x11_);
    x_SUBSS(&x7_, XLD((R(2)+0x38ull), 4));
    x_SUBSS(&x10_, XLD((R(2)+0x3cull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1374ca2; }
    goto L_1374c99;
L_1374c99:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1374cba;
L_1374ca2:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1374caaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x88ull), 4);
    x3_ = XLD((R(5)+0x90ull), 4);
    goto L_1374cba;
L_1374cba:
    x6_ = x12_;
    x8_ = x13_;
    x_SUBSS(&x6_, x15_);
    x14_ = x3_;
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x8_, x2_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1374cfa; }
    goto L_1374cf1;
L_1374cf1:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1374d12;
L_1374cfa:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1374d02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x88ull), 4);
    x3_ = XLD((R(5)+0x90ull), 4);
    goto L_1374d12;
L_1374d12:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x8_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x0_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x7_, x10_);
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1374d42; }
    goto L_1374d3b;
L_1374d3b:
    x_XORPS(&x8_, x0_);
    x_XORPS(&x6_, x0_);
    goto L_1374d42;
L_1374d42:
    x_ADDSS(&x14_, XLDS(0x1f6dca8ull, 4));
    x10_ = XLDS(0x1f6db88ull, 4);
    R(7) = (R(6)+0x118ull);
    R(14) = (uint32_t)(LD32((R(6)+0x128ull)));
    x1_ = x6_;
    x0_ = x8_;
    XSTS((R(4)+0x20ull), x15_, 4);
    x4_ = x12_;
    STS32((R(4)+0x70ull), 0xc61c3f9aull);
    x_MULSS(&x0_, x14_);
    x7_ = x15_;
    STS32((R(4)+0x74ull), 0xc61c3f9aull);
    x_MULSS(&x1_, x14_);
    x5_ = x13_;
    ST32((R(5)+0xffffffffffffff80ull), 0xc61c3f9aull);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x6_, x14_);
    ST32((R(5)+0xffffffffffffff84ull), 0xc61c3f9aull);
    x_MULSS(&x8_, x14_);
    x0_ = x13_;
    ST32((R(5)+0xffffffffffffff90ull), 0xc61c3f9aull);
    x14_ = XLD((R(3)+0x3cull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x38ull), 4);
    x_SUBSS(&x5_, x14_);
    x_SUBSS(&x7_, x1_);
    XSTS((R(4)+0x60ull), x4_, 4);
    x_SUBSS(&x4_, x1_);
    ST32((R(5)+0xffffffffffffff94ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffa0ull), 0xc61c3f9aull);
    XST((R(5)+0x88ull), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, x8_);
    ST32((R(5)+0xffffffffffffffa4ull), 0xc61c3f9aull);
    x8_ = x2_;
    STS32((R(4)+0x28ull), 0x0ull);
    x_SUBSS(&x8_, x14_);
    XST((R(5)+0x90ull), x0_, 4);
    x0_ = x2_;
    x2_ = XLD((R(5)+0x90ull), 4);
    x_ADDSS(&x0_, x6_);
    x_SUBSS(&x2_, x1_);
    x6_ = x12_;
    x_SUBSS(&x6_, x1_);
    XST((R(5)+0x98ull), x0_, 4);
    x0_ = x10_;
    x1_ = XLD((R(5)+0x98ull), 4);
    x_DIVSS(&x0_, x3_);
    x3_ = XLD((R(5)+0x88ull), 4);
    x_SUBSS(&x1_, x14_);
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x3_, x14_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x4_, x0_);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = XLD((R(3)+0x1cull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XSTS((R(4)+0x78ull), x6_, 4);
    x6_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0x7cull), x5_, 4);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    x_MINSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffff8cull), x3_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    x_ADDSS(&x1_, x11_);
    x2_ = XLD(0x21cf2b0ull, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x3_ = XLD(0x21cf2b4ull, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x14_ = XLDS((R(4)+0xc0ull), 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    STS64((R(4)+0x38ull), 0x0ull);
    STS64((R(4)+0x44ull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    x1_ = x10_;
    XSTS((R(4)+0x30ull), x2_, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x34ull), x3_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS((R(4)+0x68ull), 16);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    memcpy(&x1_, &x7_, 4);
    x7_ = XLDS((R(4)+0x130ull), 16);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x8_, 4);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x_SHUFPS(&x1_, x1_, 225);
    XSTS((R(4)+0x4cull), x1_, 16);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1375028; }
    goto L_1374fcc;
L_1374fcc:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLDS((R(4)+0x20ull), 8);
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x3_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x1_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_137503b;
L_1375028:
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1375035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137503b;
L_137503b:
    x3_ = XLDS((R(4)+0x78ull), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x2_ = XLD(0x21cf2b0ull, 4);
    x1_ = x10_;
    XSTS((R(4)+0x20ull), x12_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XSTS((R(4)+0x24ull), x13_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x38ull), R(3));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    STS64((R(4)+0x44ull), R(3));
    XSTS((R(4)+0x4cull), x3_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(3));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137517f; }
    goto L_1375129;
L_1375129:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLDS((R(4)+0x20ull), 8);
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_1375192;
L_137517f:
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x137518cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1375192;
L_1375192:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x10_;
    x3_ = XLD((R(5)+0xffffffffffffff88ull), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    x2_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0x88ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x44ull), R(3));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    XSTS((R(4)+0x4cull), x3_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(3));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13752e1; }
    goto L_137528b;
L_137528b:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLDS((R(4)+0x20ull), 8);
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_13752f4;
L_13752e1:
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13752eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13752f4;
L_13752f4:
    x0_ = XLD((R(5)+0x90ull), 4);
    x1_ = x10_;
    x_MAXSS(&x9_, XLD((R(6)+0x108ull), 4));
    x3_ = XLD((R(5)+0xffffffffffffff98ull), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0x98ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xfcull), 4));
    XSTS((R(4)+0x34ull), x2_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x44ull), R(3));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x100ull), 4));
    XSTS((R(4)+0x4cull), x3_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(3));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x10_;
    x_MINSS(&x10_, x9_);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x10_, x11_);
    x6_ = XLDS((R(4)+0x140ull), 16);
    x_ADDSS(&x1_, x11_);
    x11_ = XLDS((R(4)+0xf0ull), 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x10_).f[0]);
    x10_ = XLDS((R(4)+0x100ull), 16);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x30ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137545b; }
    goto L_1375405;
L_1375405:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLDS((R(4)+0x20ull), 8);
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(3));
    goto L_137546e;
L_137545b:
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1375468ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137546e;
L_137546e:
    R(8) = (uint32_t)((R(14)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)((R(14)+0x2ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1375481ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(14)+0x3ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((R(14)+0x2ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1375494ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LDS64((R(4)+0x150ull));
    R(7) = LDS64((R(4)+0x158ull));
    goto L_13754a4;
L_13754a4:
    R(11) = (R(4)+0x160ull);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    R(4) = R(11);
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

void F_13754d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x10_ = c->x[10];
L_13754d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d91cull, 4);
    R(3) = R(8);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = XLD((R(1)), 4);
    x0_ = x10_;
    x_SUBSS(&x0_, x7_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1375538; }
    goto L_137551f;
L_137551f:
    x0_ = x8_;
    x_SUBSS(&x0_, x6_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1375538; }
    goto L_1375533;
L_1375533:
    x_XORPS(&x0_, x0_);
    goto L_13755a5;
L_1375538:
    x_SUBSS(&x7_, x10_);
    x_SUBSS(&x6_, x8_);
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1375565; }
    goto L_137555c;
L_137555c:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137556d;
L_1375565:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137556dull); c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; F_1cfdb4c(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137556d;
L_137556d:
    x2_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x2_, x10_);
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_MULSS(&x6_, x2_);
    x_SUBSS(&x1_, x8_);
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x6_, x7_);
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    x0_ = x6_;
    goto L_13755a5;
L_13755a5:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; return;
}

void F_13755d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_13755d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64(0x21ce320ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = x2_;
    R(3) = R(1);
    { uint64_t a_ = LD64((R(8))), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1375608; }
    goto L_13755ee;
L_13755ee:
    R(0) = (uint32_t)(LD8((R(8)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(8)+0x10ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1375608; }
    goto L_13755fd;
L_13755fd:
    ST64((R(8)), R(10));
    ST64((R(8)+0x18ull), 0x1ull);
    goto L_1375608;
L_1375608:
    { uint64_t a_ = LD64((R(8)+0x20ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1375629; }
    goto L_137560e;
L_137560e:
    R(0) = (uint32_t)(LD8((R(8)+0x38ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(8)+0x30ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1375629; }
    goto L_137561d;
L_137561d:
    ST64((R(8)+0x20ull), R(10));
    ST64((R(8)+0x38ull), 0x1ull);
    goto L_1375629;
L_1375629:
    R(1) = (R(4)+0x30ull);
    ST64((R(8)+0x40ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1375637ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_798680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f6d91cull, 4);
    R(9) = R(0);
    x4_ = XLD((R(0)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1375834; }
    goto L_1375650;
L_1375650:
    x3_ = XLD((R(0)+0xcull), 4);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1375834; }
    goto L_137565e;
L_137565e:
    x0_ = XLD((R(0)+0x60ull), 4);
    R(2) = (R(0)+0x60ull);
    x_MULSS(&x4_, XLDS(0x1f6da9cull, 4));
    R(1) = (R(2)+0x4ull);
    R(0) = (R(4)+0x180ull);
    x_MULSS(&x3_, XLDS(0x1f6da9cull, 4));
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = XLD((R(1)), 4);
    XSTS((R(4)+0x180ull), x4_, 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    XSTS((R(4)+0x184ull), x3_, 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x184ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x180ull);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x2_, 4);
    R(2) = (R(9)+0x68ull);
    x0_ = XLD((R(2)), 4);
    R(1) = (R(2)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = XLD((R(1)), 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x184ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x180ull);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x2_, 4);
    R(2) = (R(9)+0x70ull);
    x0_ = XLD((R(2)), 4);
    R(1) = (R(2)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = XLD((R(1)), 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x184ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x180ull);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x2_, 4);
    R(2) = (R(9)+0x78ull);
    x0_ = XLD((R(2)), 4);
    R(1) = (R(2)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = XLD((R(1)), 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x184ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(9)+0x50ull);
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x180ull);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x2_, 4);
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(9)+0x54ull);
    x0_ = XLD((R(1)), 4);
    R(0) = (R(4)+0x184ull);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(9)+0x58ull);
    x0_ = XLD((R(1)), 4);
    R(0) = (R(4)+0x180ull);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)+0x5cull), 4);
    R(1) = (R(9)+0x5cull);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    R(0) = (R(4)+0x184ull);
    STS16((R(4)+0x198ull), (uint64_t)(uint16_t)R(10));
    R(2) = R(9);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0xd0ull);
    STS16((R(4)+0x180ull), (uint64_t)(uint16_t)R(10));
    R(4) -= 8; STS64(R(4), 0x137580dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_798680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (R(4)+0x198ull);
    R(0) = (R(4)+0x180ull);
    x1_ = x5_;
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x137582dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_138ce60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64(0x21ce320ull);
    goto L_1375834;
L_1375834:
    R(0) = LD64((R(8)));
    ST64((R(3)), R(0));
    R(0) = LD64((R(8)+0x20ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1375860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1375860:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(2)), 4);
    x_SUBSS(&x3_, x0_);
    x5_ = XLD((R(2)+0x40ull), 4);
    x4_ = XLD((R(2)+0x44ull), 4);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(2)+0x80ull), 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_SUBSS(&x6_, x1_);
    x7_ = x2_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x2_ = XLD((R(2)+0x84ull), 4);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    x8_ = x3_;
    XSTS((R(4)), x11_, 16);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x10_ = x4_;
    x9_ = x2_;
    x_MULSS(&x3_, x2_);
    x11_ = x2_;
    x_MULSS(&x9_, x4_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x8_, x4_);
    x_ADDSS(&x10_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x8_, x0_);
    x2_ = x11_;
    x0_ = x9_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x7_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d8c8ull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1375956; }
    goto L_1375946;
L_1375946:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x1_, x1_);
    goto L_1375992;
L_1375956:
    x0_ = x3_;
    x1_ = x8_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x8_, x9_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x3_, x8_);
    x_DIVSS(&x1_, x2_);
    x_DIVSS(&x3_, x2_);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x0_, x3_);
    goto L_1375992;
L_1375992:
    XST((R(1)+0x4ull), x1_, 4);
    R(0) = R(1);
    XST((R(1)+0x8ull), x3_, 4);
    XST((R(1)), x0_, 4);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_13759d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_13759d0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    x_XORPS(&x5_, x5_);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x4_, x4_);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    x_XORPS(&x1_, x1_);
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(1);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    x_XORPS(&x9_, x9_);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x12_, x12_);
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    x_XORPS(&x11_, x11_);
    x13_ = XLDS(0x1f6dfd4ull, 4);
    x_XORPS(&x10_, x10_);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+0x2cull), 16);
    XST((R(1)+0x2cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    XST((R(1)+0x4ull), x3_, 4);
    x_XORPS(&x3_, x3_);
    XST((R(1)), x2_, 4);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x8cull)));
    R(1) = LDS64((R(4)+0xc0ull));
    x12_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x8dull)));
    x0_ = XLD((R(1)+0x8ull), 4);
    x11_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x8eull)));
    x10_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x8full)));
    x9_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x4cull)));
    x5_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x4dull)));
    x4_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x4eull)));
    x3_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x4full)));
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_DIVSS(&x12_, x13_);
    x_DIVSS(&x11_, x13_);
    x_DIVSS(&x10_, x13_);
    x_DIVSS(&x9_, x13_);
    x_DIVSS(&x1_, x13_);
    x_DIVSS(&x5_, x13_);
    x_DIVSS(&x4_, x13_);
    x_DIVSS(&x3_, x13_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(1)), 4);
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(LD8((R(2)+0xcull)));
    x_XORPS(&x6_, x6_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xdull)));
    x6_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xeull)));
    x7_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xfull)));
    x8_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_DIVSS(&x2_, x13_);
    x_DIVSS(&x6_, x13_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x2_, x5_);
    x_DIVSS(&x8_, x13_);
    x_ADDSS(&x6_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x2_, x12_);
    x_DIVSS(&x7_, x13_);
    x_ADDSS(&x8_, x1_);
    x1_ = x4_;
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x6_, x11_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x2_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x7_, x3_);
    x_XORPS(&x3_, x3_);
    x_ADDSS(&x8_, x9_);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    x_MAXSS(&x3_, x8_);
    x_ADDSS(&x7_, x10_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x4_;
    ST8((R(8)+0xcull), (uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x4_;
    x_MINSS(&x4_, x3_);
    ST8((R(8)+0xdull), (uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(8)+0xeull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x4_).f[0]);
    ST8((R(8)+0xfull), (uint64_t)(uint8_t)R(0));
    x2_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(1)), 4);
    x0_ = x2_;
    x5_ = XLD((R(1)+0x8ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x4_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x50ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x54ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x90ull), 4));
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x94ull), 4));
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x3_, x5_);
    XST((R(8)+0x10ull), x1_, 4);
    XST((R(8)+0x14ull), x3_, 4);
    x11_ = XLD((R(1)+0x8ull), 4);
    x6_ = XLD((R(1)), 4);
    R(11) = (R(11));
    x5_ = XLD((R(1)+0x4ull), 4);
    x8_ = x6_;
    x_MULSS(&x8_, XLD((R(2)+0x2cull), 4));
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x4_ = x6_;
    x_MULSS(&x6_, XLD((R(2)+0x38ull), 4));
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(2)+0xacull), 4));
    x9_ = x11_;
    x_MULSS(&x4_, XLD((R(2)+0x34ull), 4));
    x7_ = x11_;
    x_MULSS(&x9_, XLD((R(2)+0xb0ull), 4));
    x0_ = x5_;
    x_MULSS(&x7_, XLD((R(2)+0xb4ull), 4));
    x1_ = x5_;
    x_MULSS(&x11_, XLD((R(2)+0xb8ull), 4));
    x2_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x6cull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x70ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x74ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x78ull), 4));
    x_ADDSS(&x3_, x1_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x4_, x2_);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x8_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x3_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x8_, x8_, 225);
    x_ADDSS(&x6_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    memcpy(&x8_, &x3_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x4_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(8)+0x2cull), x8_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(8);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1375da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1375da0:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(10) = R(2);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(11) = R(1);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    x_XORPS(&x4_, x4_);
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x3_, x3_);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    x_XORPS(&x2_, x2_);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x5_, x5_);
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)+0x20ull), x10_, 16);
    XSTS((R(4)+0x10ull), x11_, 16);
    x_XORPS(&x7_, x7_);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x8_, x8_);
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    x9_ = XLDS(0x1f6dfd4ull, 4);
    x11_ = XLDS((R(4)+0xa0ull), 4);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+0x2cull), 16);
    XST((R(1)+0x2cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(10)), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(10)), 4));
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, XLD((R(2)+R(10)), 4));
    XST((R(11)), x0_, 4);
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(1)+R(10)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+R(10)+0x4ull), 4));
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, XLD((R(2)+R(10)+0x4ull), 4));
    XST((R(11)+0x4ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(1)+R(10)+0xcull)));
    x4_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(10)+0xdull)));
    x3_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(10)+0xeull)));
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(10)+0xfull)));
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(10)+0xcull)));
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(10)+0xdull)));
    x5_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(10)+0xeull)));
    x7_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(10)+0xfull)));
    x_DIVSS(&x4_, x9_);
    x_DIVSS(&x7_, x9_);
    x_DIVSS(&x3_, x9_);
    x_DIVSS(&x2_, x9_);
    x_DIVSS(&x0_, x9_);
    x_DIVSS(&x1_, x9_);
    x_DIVSS(&x5_, x9_);
    x8_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x6_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x0_, x11_);
    x10_ = x6_;
    x_SUBSS(&x10_, x11_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x5_, x3_);
    x4_ = x10_;
    x_XORPS(&x3_, x3_);
    x_ADDSS(&x7_, x2_);
    x2_ = XLDS(0x1f6da9cull, 4);
    x_DIVSS(&x8_, x9_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x1_);
    x1_ = x6_;
    x_MAXSS(&x3_, x8_);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x5_ = x11_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(11)+0xcull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x6_, x3_);
    ST8((R(11)+0xdull), (uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    x0_ = x11_;
    x3_ = x10_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x1_, x2_);
    x2_ = x10_;
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x11_;
    ST8((R(11)+0xeull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x6_).f[0]);
    ST8((R(11)+0xfull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x3_, XLD((R(2)+R(10)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(1)+R(10)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(2)+R(10)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(1)+R(10)+0x10ull), 4));
    x_ADDSS(&x0_, x3_);
    x3_ = x11_;
    x_ADDSS(&x1_, x2_);
    x2_ = x10_;
    XST((R(11)+0x14ull), x0_, 4);
    x0_ = x11_;
    XST((R(11)+0x10ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x5_, XLD((R(1)+R(10)+0x2cull), 4));
    x_MULSS(&x4_, XLD((R(2)+R(10)+0x2cull), 4));
    x_MULSS(&x0_, XLD((R(1)+R(10)+0x30ull), 4));
    x_MULSS(&x2_, XLD((R(2)+R(10)+0x30ull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x1_, XLD((R(2)+R(10)+0x34ull), 4));
    x_MULSS(&x10_, XLD((R(2)+R(10)+0x38ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x3_, XLD((R(1)+R(10)+0x34ull), 4));
    x_MULSS(&x11_, XLD((R(1)+R(10)+0x38ull), 4));
    x_SHUFPS(&x5_, x5_, 225);
    x_ADDSS(&x3_, x1_);
    memcpy(&x5_, &x0_, 4);
    x_SHUFPS(&x5_, x5_, 198);
    x_ADDSS(&x11_, x10_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    memcpy(&x5_, &x3_, 4);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x11_, 4);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x_SHUFPS(&x5_, x5_, 57);
    XST((R(11)+0x2cull), x5_, 16);
    R(0) = (uint32_t)(LD32((R(2)+R(10)+0x20ull)));
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_13760d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_13760d0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), 0x7fffffffull);
    ST64((R(1)+0xcull), R(11));
    R(10) = R(1);
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(11));
    ST64((R(1)+0x4ull), 0xffffffffffffffffull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1376260; }
    goto L_13760fd;
L_13760fd:
    R(8) = LD64((R(8)));
    R(0) = 0xaaaaaaaaaaaaaaabull;
    STS64((R(4)+0x40ull), R(3));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(3) = LD64((R(2)));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = XLD((R(9)), 4);
    XSTS((R(4)), x9_, 16);
    x9_ = XLD((R(9)+0x8ull), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_1376142;
L_1376142:
    R(0) = (uint32_t)(LD16((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x3_ = XLD((R(0)+R(3)), 4);
    x1_ = XLD((R(0)+R(3)+0x4ull), 4);
    x5_ = x3_;
    R(0) = (uint32_t)(LD16((R(8)+0xfffffffffffffffeull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x7_ = XLD((R(0)+R(3)), 4);
    x6_ = XLD((R(0)+R(3)+0x4ull), 4);
    x_MINSS(&x5_, x7_);
    R(0) = (uint32_t)(LD16((R(8))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x4_ = XLD((R(0)+R(3)), 4);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    x0_ = XLD((R(0)+R(3)+0x4ull), 4);
    if (CC_A(&F)) { goto L_137618c; }
    goto L_1376189;
L_1376189:
    x5_ = x4_;
    goto L_137618c;
L_137618c:
    x2_ = x1_;
    x_MINSS(&x2_, x6_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_137619b; }
    goto L_1376198;
L_1376198:
    x2_ = x0_;
    goto L_137619b;
L_137619b:
    x_MAXSS(&x3_, x7_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_13761a7; }
    goto L_13761a4;
L_13761a4:
    x3_ = x4_;
    goto L_13761a7;
L_13761a7:
    x_MAXSS(&x1_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_13761b3; }
    goto L_13761b0;
L_13761b0:
    x1_ = x0_;
    goto L_13761b3;
L_13761b3:
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_13761db; }
    goto L_13761b9;
L_13761b9:
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_13761db; }
    goto L_13761bf;
L_13761bf:
    rt_ucomi(&F, x2_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_13761db; }
    goto L_13761c6;
L_13761c6:
    x0_ = XLD((R(9)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_13761db; }
    goto L_13761d1;
L_13761d1:
    ST32((R(10)+0x4ull), 0xffffffffull);
    goto L_1376234;
L_13761db:
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_L(&F)) {
    R(0) = (uint32_t)(LD32((R(10))));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x2ull));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    if (CC_AE(&F)) { goto L_1376218; }
    goto L_13761f6;
L_13761f6:
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1376218; }
    goto L_13761fc;
L_13761fc:
    rt_ucomi(&F, x2_.f[0], (XLD((R(9)+0xcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1376218; }
    goto L_1376203;
L_1376203:
    x0_ = XLD((R(9)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1376218; }
    goto L_137620e;
L_137620e:
    ST32((R(10)+0x4ull), 0xffffffffull);
    goto L_137622b;
L_1376218:
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(10)+0x14ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+0x14ull), r_);
    }
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_137622b;
L_137622b:
    { uint64_t a_ = LD32((R(10)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+0xcull), r_);
    }
    { uint64_t a_ = LD32((R(10)+0x10ull)), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(10)+0x10ull), r_);
    }
    goto L_1376234;
L_1376234:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1376240ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1376142; }
    goto L_1376246;
L_1376246:
    x9_ = XLDS((R(4)), 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1376260;
L_1376260:
    R(0) = R(10);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1376270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1376270:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 4);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    x1_ = XLD((R(1)+0x4ull), 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(1)+0x40ull), 4);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(1)+0x44ull), 4);
    R(15) = (uint32_t)((R(12)+0x3ull));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(13) = (uint32_t)((R(12)+0x1ull));
    XSTS((R(5)+0xffffffffffffffbcull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x1_ = XLD((R(1)+0x80ull), 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x2_, 4);
    x2_ = XLD((R(1)+0x84ull), 4);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x0_ = XLD((R(8)+0xcull), 4);
    x10_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x1_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x2_, 4);
    x2_ = XLD((R(8)), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    goto L_1376362;
L_1376362:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (R(8)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(6) = R(1);
    R(11) = 0xfffffffffffffffdull;
    if (CC_E(&F)) {
    R(6) = R(2);
    }
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    if (CC_E(&F)) {
    R(2) = R(1);
    }
    R(10) = R(0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(9) = (uint32_t)R(9); }
    if (CC_E(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(12) = (uint32_t)R(12); }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(15);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_L(&F)) {
    R(11) = R(13);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1376529; }
    goto L_13763b4;
L_13763b4:
    x6_ = XLD((R(4)+R(8)*8+0x30ull), 4);
    x7_ = XLD((R(4)+R(8)*8+0x34ull), 4);
    R(8) = (R(6)+R(0)*8);
    x8_ = XLD((R(4)+R(11)*8+0x30ull), 4);
    goto L_13763d0;
L_13763d0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(2)+0x1ull);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = R(9);
    }
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_1376408; }
    goto L_13763e3;
L_13763e3:
    if (CC_NE(&F)) { goto L_1376408; }
    goto L_13763e5;
L_13763e5:
    x0_ = XLD((R(4)+R(11)*8+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x1_ = XLD((R(1)+R(2)*8), 4);
    if (CC_BE(&F)) { goto L_13763ff; }
    goto L_13763f6;
L_13763f6:
    x4_ = x6_;
    x_SUBSS(&x4_, x1_);
    goto L_1376424;
L_13763ff:
    x4_ = x1_;
    x_SUBSS(&x4_, x6_);
    goto L_1376424;
L_1376408:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x4_ = XLD((R(1)+R(2)*8+0x4ull), 4);
    if (CC_BE(&F)) { goto L_137641a; }
    goto L_1376414;
L_1376414:
    x_SUBSS(&x4_, x7_);
    goto L_1376424;
L_137641a:
    x0_ = x7_;
    x_SUBSS(&x0_, x4_);
    x4_ = x0_;
    goto L_1376424;
L_1376424:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_137644f; }
    goto L_137642a;
L_137642a:
    if (CC_NE(&F)) { goto L_137644f; }
    goto L_137642c;
L_137642c:
    x0_ = XLD((R(4)+R(11)*8+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x1_ = XLD((R(1)+R(0)*8), 4);
    if (CC_BE(&F)) { goto L_1376446; }
    goto L_137643d;
L_137643d:
    x5_ = x6_;
    x_SUBSS(&x5_, x1_);
    goto L_137646b;
L_1376446:
    x5_ = x1_;
    x_SUBSS(&x5_, x6_);
    goto L_137646b;
L_137644f:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x5_ = XLD((R(1)+R(0)*8+0x4ull), 4);
    if (CC_BE(&F)) { goto L_1376461; }
    goto L_137645b;
L_137645b:
    x_SUBSS(&x5_, x7_);
    goto L_137646b;
L_1376461:
    x0_ = x7_;
    x_SUBSS(&x0_, x5_);
    x5_ = x0_;
    goto L_137646b;
L_137646b:
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_13764cd; }
    goto L_1376471;
L_1376471:
    rt_ucomi(&F, x9_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_13764c1; }
    goto L_1376477;
L_1376477:
    x3_ = XLD((R(1)+R(0)*8), 4);
    x_ANDPS(&x4_, x10_);
    x_SUBSS(&x3_, XLD((R(1)+R(2)*8), 4));
    x2_ = XLD((R(1)+R(0)*8+0x4ull), 4);
    x_ADDSS(&x5_, x4_);
    x_SUBSS(&x2_, XLD((R(1)+R(2)*8+0x4ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x_DIVSS(&x4_, x5_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x3_, XLD((R(1)+R(2)*8), 4));
    x_ADDSS(&x2_, XLD((R(1)+R(2)*8+0x4ull), 4));
    XST((R(8)), x3_, 4);
    XST((R(8)+0x4ull), x2_, 4);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_13764c1;
L_13764c1:
    x0_ = XLD((R(1)+R(0)*8), 8);
    XST((R(8)), x0_, 8);
    goto L_1376513;
L_13764cd:
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_137651d; }
    goto L_13764d3;
L_13764d3:
    x3_ = XLD((R(1)+R(0)*8), 4);
    x_ANDPS(&x5_, x10_);
    x_SUBSS(&x3_, XLD((R(1)+R(2)*8), 4));
    x2_ = XLD((R(1)+R(0)*8+0x4ull), 4);
    x_ADDSS(&x5_, x4_);
    x_SUBSS(&x2_, XLD((R(1)+R(2)*8+0x4ull), 4));
    x_DIVSS(&x4_, x5_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x3_, XLD((R(1)+R(2)*8), 4));
    x_ADDSS(&x2_, XLD((R(1)+R(2)*8+0x4ull), 4));
    XST((R(8)), x3_, 4);
    XST((R(8)+0x4ull), x2_, 4);
    goto L_1376513;
L_1376513:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_137651d;
L_137651d:
    R(2) = R(9);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1376523ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_13763d0; }
    goto L_1376529;
L_1376529:
    R(8) = R(14);
    R(2) = R(6);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1376533ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1376362; }
    goto L_1376539;
L_1376539:
    R(3) = LDS64((R(5)+0xc0ull));
    R(13) = (uint32_t)(0x3ull);
    R(15) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_137679e; }
    goto L_1376554;
L_1376554:
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1376648; }
    goto L_1376560;
L_1376560:
    R(9) = (R(6)+0x4ull);
    R(6) = LDS64((R(5)+0xa0ull));
    goto L_1376570;
L_1376570:
    x6_ = XLD((R(9)), 4);
    R(1) = (R(4)+0x50ull);
    x7_ = XLD((R(9)+0xfffffffffffffffcull), 4);
    x3_ = x6_;
    x2_ = x7_;
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x137658eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1375860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x50ull), 4);
    R(0) = (R(4)+0x60ull);
    x1_ = XLDS((R(4)+0x54ull), 4);
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x60ull), x0_, 4);
    x3_ = x6_;
    x0_ = XLDS((R(4)+0x58ull), 4);
    x2_ = x7_;
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x13765ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_13759d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(9) = (R(9)+0x8ull);
    x0_ = XLDS((R(4)+0x70ull), 8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x1_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST16((R(3)), (uint64_t)(uint16_t)R(2));
    XST((R(1)), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    XST((R(1)+0x10ull), x0_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x3cull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff9cull), 16);
    XST((R(1)+0x2cull), x0_, 16);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1376642ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1376570; }
    goto L_1376648;
L_1376648:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1376654ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(15)+0x1ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1376660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(15)+0x2ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x137666cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137679e; }
    goto L_1376675;
L_1376675:
    goto L_1376680;
L_1376680:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137669d; }
    goto L_137668d;
L_137668d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(15));
    goto L_13766d8;
L_137669d:
    R(6) = LD64((R(7)+0x30ull));
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13766b9; }
    goto L_13766b0;
L_13766b0:
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x13766b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13766b9;
L_13766b9:
    R(1) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x30ull), R(6));
    R(1) = (R(1)+R(6)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13766d2; }
    goto L_13766ce;
L_13766ce:
    ST16((R(1)), (uint64_t)(uint16_t)R(15));
    goto L_13766d2;
L_13766d2:
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_13766d8;
L_13766d8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x44ull)));
    R(6) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13766fc; }
    goto L_13766ed;
L_13766ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(6));
    goto L_1376736;
L_13766fc:
    R(14) = LD64((R(7)+0x30ull));
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1376718; }
    goto L_137670f;
L_137670f:
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1376718ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1376718;
L_1376718:
    R(1) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x30ull), R(14));
    R(1) = (R(1)+R(14)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1376730; }
    goto L_137672d;
L_137672d:
    ST16((R(1)), (uint64_t)(uint16_t)R(6));
    goto L_1376730;
L_1376730:
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1376736;
L_1376736:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x44ull)));
    R(14) = (uint32_t)((R(15)+R(13)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1376757; }
    goto L_1376747;
L_1376747:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(14));
    goto L_1376792;
L_1376757:
    R(6) = LD64((R(7)+0x30ull));
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1376773; }
    goto L_137676a;
L_137676a:
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1376773ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1376773;
L_1376773:
    R(1) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x30ull), R(6));
    R(1) = (R(1)+R(6)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137678c; }
    goto L_1376788;
L_1376788:
    ST16((R(1)), (uint64_t)(uint16_t)R(14));
    goto L_137678c;
L_137678c:
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1376792;
L_1376792:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1376798ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1376680; }
    goto L_137679e;
L_137679e:
    R(11) = (R(4)+0x170ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_13767e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_13767e0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbe8ull);
    { uint64_t a_ = R(4), b_ = 0x4f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD(0x21cf238ull, 4);
    R(6) = R(9);
    x1_ = XLD(0x21cf234ull, 4);
    R(7) = R(1);
    x2_ = XLD(0x21cf230ull, 4);
    R(9) = R(8);
    x3_ = XLD(0x21cf2b4ull, 4);
    R(14) = R(2);
    x4_ = XLD(0x21cf2b0ull, 4);
    R(1) = (uint32_t)(0xdull);
    x5_ = XLD(0x21cf268ull, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(0) = (R(5)+0xffffffffffffffe6ull);
    goto L_1376850;
L_1376850:
    XST((R(0)+0xfffffffffffffff2ull), x2_, 4);
    XST((R(0)+0xfffffffffffffff6ull), x1_, 4);
    XST((R(0)+0xfffffffffffffffaull), x0_, 4);
    XST((R(0)+0x2ull), x4_, 4);
    XST((R(0)+0x6ull), x3_, 4);
    ST32((R(0)+0xfffffffffffffffeull), (uint64_t)(uint32_t)R(10));
    ST64((R(0)+0xaull), R(10));
    ST64((R(0)+0x12ull), R(10));
    ST32((R(0)+0x1aull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0x2eull), (uint64_t)(uint32_t)R(10));
    XST((R(0)+0x1eull), x5_, 16);
    R(0) = (R(0)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1376889ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1376850; }
    goto L_137688b;
L_137688b:
    x7_ = XLD((R(8)), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = XLD((R(7)), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x9_ = XLD((R(8)+0x4ull), 4);
    x6_ = XLD((R(8)+0x8ull), 4);
    x8_ = XLD((R(8)+0xcull), 4);
    R(8) = (uint32_t)(0x1ull);
    x1_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1376937; }
    goto L_13768e5;
L_13768e5:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(7)), 8);
    x1_ = XLD((R(7)+0x3cull), 4);
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    ST32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    XST((R(5)+0xffffffffffffffd8ull), x0_, 8);
    x0_ = XLD((R(7)+0x10ull), 8);
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    XST((R(5)+0xffffffffffffffe8ull), x0_, 8);
    x0_ = XLD((R(7)+0x2cull), 16);
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(5)), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x14ull), x1_, 4);
    XST((R(5)+0x4ull), x0_, 16);
    goto L_1376937;
L_1376937:
    x0_ = XLD((R(7)+0x40ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x1_ = XLD((R(7)+0x44ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    ST32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(1));
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13769d4; }
    goto L_1376975;
L_1376975:
    x0_ = XLD((R(7)+0x40ull), 8);
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(5)+R(1)+0xffffffffffffffd8ull), x0_, 8);
    x0_ = XLD((R(7)+0x50ull), 8);
    ST32((R(5)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4cull)));
    ST32((R(5)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    XST((R(5)+R(1)+0xffffffffffffffe8ull), x0_, 8);
    x0_ = XLD((R(7)+0x6cull), 16);
    ST32((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    ST32((R(5)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    ST32((R(5)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(5)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x7cull)));
    XST((R(5)+R(1)+0x4ull), x0_, 16);
    ST32((R(5)+R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_13769d4;
L_13769d4:
    x0_ = XLD((R(7)+0x80ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x1_ = XLD((R(7)+0x84ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(2));
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1376a9c; }
    goto L_1376a1c;
L_1376a1c:
    x0_ = XLD((R(7)+0x80ull), 8);
    R(0) = (uint32_t)(LD32((R(7)+0x88ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(5)+R(1)+0xffffffffffffffd8ull), x0_, 8);
    x0_ = XLD((R(7)+0x90ull), 8);
    ST32((R(5)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8cull)));
    ST32((R(5)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x98ull)));
    XST((R(5)+R(1)+0xffffffffffffffe8ull), x0_, 8);
    x0_ = XLD((R(7)+0xacull), 16);
    ST32((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x9cull)));
    ST32((R(5)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa0ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa4ull)));
    ST32((R(5)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa8ull)));
    ST32((R(5)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xbcull)));
    XST((R(5)+R(1)+0x4ull), x0_, 16);
    ST32((R(5)+R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_1376a9c;
L_1376a9c:
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1376acf; }
    goto L_1376aa4;
L_1376aa4:
    R(2) = (uint32_t)(LD16((R(14))));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1376ab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(14)+0x2ull)));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1376abdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(14)+0x4ull)));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1376acaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1377b9f;
L_1376acf:
    STS64((R(4)+0x520ull), R(12));
    R(1) = (R(4)+0x38ull);
    STS64((R(4)+0x528ull), R(13));
    x3_ = x9_;
    STS64((R(4)+0x530ull), R(15));
    x2_ = x7_;
    XSTS((R(4)+0x4a0ull), x10_, 16);
    R(2) = R(7);
    XSTS((R(4)+0x490ull), x11_, 16);
    XSTS((R(4)+0x480ull), x12_, 16);
    XSTS((R(4)+0x470ull), x13_, 16);
    XSTS((R(4)+0x460ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x1376b28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1375860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x9_;
    R(1) = (R(5)+0xffffffffffffff88ull);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1376b38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1375860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x8_;
    R(1) = (R(5)+0xffffffffffffffc8ull);
    x2_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1376b48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1375860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x8_;
    R(1) = (R(5)+0xffffffffffffff98ull);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1376b58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1375860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x38ull), 4);
    x14_ = XLDS(0x1f6e144ull, 4);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    x6_ = XLDS(0x1f6db8cull, 4);
    x8_ = XLDS(0x1f6d8f0ull, 4);
    if (CC_B(&F)) { goto L_1376cab; }
    goto L_1376b82;
L_1376b82:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1376cab; }
    goto L_1376b8b;
L_1376b8b:
    x1_ = XLDS((R(4)+0x3cull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1376cab; }
    goto L_1376b9b;
L_1376b9b:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1376cab; }
    goto L_1376ba4;
L_1376ba4:
    x0_ = XLDS((R(4)+0x40ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1376cab; }
    goto L_1376bb4;
L_1376bb4:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1376cab; }
    goto L_1376bbd;
L_1376bbd:
    XSTS((R(4)+0x38ull), x2_, 4);
    R(0) = (R(4)+0x38ull);
    x2_ = x7_;
    STS64((R(4)+0x20ull), R(0));
    x3_ = x9_;
    XSTS((R(4)+0x3cull), x1_, 4);
    R(1) = (R(4)+0x48ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1376beaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_13759d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1376c32; }
    goto L_1376bf1;
L_1376bf1:
    x2_ = XLDS((R(4)+0x4cull), 4);
    R(0) = (R(5)+0xffffffffffffffdcull);
    x3_ = XLDS((R(4)+0x48ull), 4);
    goto L_1376c01;
L_1376c01:
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(0)), 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1376cab; }
    goto L_1376c28;
L_1376c28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1376c30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1376c01; }
    goto L_1376c32;
L_1376c32:
    x0_ = XLDS((R(4)+0x48ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x1_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(5)+R(1)+0xffffffffffffffd8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x58ull), 4);
    ST32((R(5)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(5)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(5)+R(1)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x74ull), 16);
    XST((R(5)+R(1)+0xffffffffffffffecull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    ST32((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(5)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(5)+R(1)), (uint64_t)(uint32_t)R(0));
    XST((R(5)+R(1)+0x14ull), x1_, 4);
    XST((R(5)+R(1)+0x4ull), x0_, 16);
    goto L_1376cab;
L_1376cab:
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1376dea; }
    goto L_1376cba;
L_1376cba:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1376dea; }
    goto L_1376cc3;
L_1376cc3:
    x1_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1376dea; }
    goto L_1376cd2;
L_1376cd2:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1376dea; }
    goto L_1376cdb;
L_1376cdb:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1376dea; }
    goto L_1376cea;
L_1376cea:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1376dea; }
    goto L_1376cf3;
L_1376cf3:
    x3_ = XLD((R(9)+0x4ull), 4);
    R(0) = (R(4)+0x38ull);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(1) = (R(4)+0x48ull);
    x2_ = XLD((R(9)+0x8ull), 4);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x3cull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1376d28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_13759d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1376d71; }
    goto L_1376d2f;
L_1376d2f:
    x2_ = XLDS((R(4)+0x4cull), 4);
    R(0) = (R(5)+0xffffffffffffffdcull);
    x3_ = XLDS((R(4)+0x48ull), 4);
    goto L_1376d40;
L_1376d40:
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(0)), 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1376dea; }
    goto L_1376d67;
L_1376d67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1376d6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1376d40; }
    goto L_1376d71;
L_1376d71:
    x0_ = XLDS((R(4)+0x48ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x1_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(5)+R(1)+0xffffffffffffffd8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x58ull), 4);
    ST32((R(5)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(5)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(5)+R(1)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x74ull), 16);
    XST((R(5)+R(1)+0xffffffffffffffecull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    ST32((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(5)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(5)+R(1)), (uint64_t)(uint32_t)R(0));
    XST((R(5)+R(1)+0x14ull), x1_, 4);
    XST((R(5)+R(1)+0x4ull), x0_, 16);
    goto L_1376dea;
L_1376dea:
    x2_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1376f2a; }
    goto L_1376df9;
L_1376df9:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1376f2a; }
    goto L_1376e02;
L_1376e02:
    x1_ = XLD((R(5)+0xffffffffffffffccull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1376f2a; }
    goto L_1376e11;
L_1376e11:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1376f2a; }
    goto L_1376e1a;
L_1376e1a:
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1376f2a; }
    goto L_1376e29;
L_1376e29:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1376f2a; }
    goto L_1376e32;
L_1376e32:
    x3_ = XLD((R(9)+0xcull), 4);
    R(0) = (R(5)+0xffffffffffffffc8ull);
    XST((R(5)+0xffffffffffffffc8ull), x2_, 4);
    R(1) = (R(4)+0x48ull);
    x2_ = XLD((R(9)), 4);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffccull), x1_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1376e62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_13759d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1376eb1; }
    goto L_1376e69;
L_1376e69:
    x2_ = XLDS((R(4)+0x4cull), 4);
    R(0) = (R(5)+0xffffffffffffffdcull);
    x3_ = XLDS((R(4)+0x48ull), 4);
    goto L_1376e80;
L_1376e80:
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(0)), 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1376f2a; }
    goto L_1376ea7;
L_1376ea7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1376eafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1376e80; }
    goto L_1376eb1;
L_1376eb1:
    x0_ = XLDS((R(4)+0x48ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x1_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(5)+R(1)+0xffffffffffffffd8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x58ull), 4);
    ST32((R(5)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(5)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(5)+R(1)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x74ull), 16);
    XST((R(5)+R(1)+0xffffffffffffffecull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    ST32((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(5)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(5)+R(1)), (uint64_t)(uint32_t)R(0));
    XST((R(5)+R(1)+0x14ull), x1_, 4);
    XST((R(5)+R(1)+0x4ull), x0_, 16);
    goto L_1376f2a;
L_1376f2a:
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_137706a; }
    goto L_1376f39;
L_1376f39:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_137706a; }
    goto L_1376f42;
L_1376f42:
    x1_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_137706a; }
    goto L_1376f51;
L_1376f51:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_137706a; }
    goto L_1376f5a;
L_1376f5a:
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_137706a; }
    goto L_1376f69;
L_1376f69:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_137706a; }
    goto L_1376f72;
L_1376f72:
    x3_ = XLD((R(9)+0xcull), 4);
    R(0) = (R(5)+0xffffffffffffff98ull);
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    R(1) = (R(4)+0x48ull);
    x2_ = XLD((R(9)+0x8ull), 4);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1376fa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_13759d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1376ff1; }
    goto L_1376faa;
L_1376faa:
    x2_ = XLDS((R(4)+0x4cull), 4);
    R(0) = (R(5)+0xffffffffffffffdcull);
    x3_ = XLDS((R(4)+0x48ull), 4);
    goto L_1376fc0;
L_1376fc0:
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(0)), 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_137706a; }
    goto L_1376fe7;
L_1376fe7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1376fefull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1376fc0; }
    goto L_1376ff1;
L_1376ff1:
    x0_ = XLDS((R(4)+0x48ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x1_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(5)+R(1)+0xffffffffffffffd8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x58ull), 4);
    ST32((R(5)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(5)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(5)+R(1)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x74ull), 16);
    XST((R(5)+R(1)+0xffffffffffffffecull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    ST32((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(5)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(5)+R(1)), (uint64_t)(uint32_t)R(0));
    XST((R(5)+R(1)+0x14ull), x1_, 4);
    XST((R(5)+R(1)+0x4ull), x0_, 16);
    goto L_137706a;
L_137706a:
    x4_ = XLD((R(9)), 4);
    R(1) = (R(5)+0x320ull);
    x1_ = XLD((R(9)+0x4ull), 4);
    R(0) = 0x1efe720ull;
    x3_ = XLD((R(9)+0xcull), 4);
    x0_ = x4_;
    x2_ = XLD((R(9)+0x8ull), 4);
    x9_ = XLDS(0x1f6e0e4ull, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x1_, 4);
    STS64((R(4)+0x38ull), R(1));
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x4_, 4);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    XST((R(5)+0x320ull), x0_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 225);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x4_, &x3_, 4);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x4_, &x2_, 4);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    x_SHUFPS(&x0_, x0_, 57);
    memcpy(&x4_, &x3_, 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    XST((R(5)+0x330ull), x0_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x2_, 4);
    XST((R(5)+0x350ull), x4_, 16);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    XST((R(5)+0xffffffffffffff98ull), x4_, 16);
    XST((R(5)+0x340ull), x0_, 16);
    goto L_1377150;
L_1377150:
    x0_ = XLD((R(1)), 16);
    R(13) = (uint32_t)(LD32((R(0))));
    R(12) = (R(5)+0xffffffffffffffb8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(14) = R(7);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    x10_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x13_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    goto L_1377180;
L_1377180:
    R(15) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)(0x55555556ull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(12))), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(5)+R(2)*4+0xffffffffffffffb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137736f; }
    goto L_13771b5;
L_13771b5:
    x7_ = XLD((R(14)), 4);
    x6_ = XLD((R(14)+0x4ull), 4);
    x0_ = x7_;
    x_SUBSS(&x0_, x11_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x5_ = x7_;
    x1_ = x6_;
    x_SUBSS(&x5_, x13_);
    x_SUBSS(&x1_, x10_);
    x2_ = XLD((R(2)+R(7)+0x4ull), 4);
    x3_ = XLD((R(2)+R(7)), 4);
    x4_ = x2_;
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x2_, x12_);
    x_MULSS(&x4_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x3_, x13_);
    x_MULSS(&x1_, x0_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x5_, x3_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1377234; }
    goto L_137722e;
L_137722e:
    x2_ = x9_;
    goto L_1377289;
L_1377234:
    x2_ = x13_;
    x0_ = x10_;
    x_SUBSS(&x0_, x6_);
    x1_ = x12_;
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x2_, x0_);
    x0_ = x11_;
    x_SUBSS(&x0_, x7_);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    x3_ = x2_;
    x_ADDSS(&x3_, x5_);
    x_SUBSS(&x3_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_137727e; }
    goto L_1377278;
L_1377278:
    x2_ = x9_;
    goto L_1377289;
L_137727e:
    x0_ = x2_;
    x_SUBSS(&x0_, x3_);
    x_DIVSS(&x2_, x0_);
    goto L_1377289;
L_1377289:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_1377295; }
    goto L_137728f;
L_137728f:
    if (CC_E(&F)) { goto L_137736f; }
    goto L_1377295;
L_1377295:
    R(2) = R(7);
    XSTS((R(4)+0x20ull), x2_, 4);
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x13772a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1375da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_13772f5; }
    goto L_13772b2;
L_13772b2:
    x2_ = XLDS((R(4)+0x4cull), 4);
    R(0) = (R(5)+0xffffffffffffffdcull);
    x3_ = XLDS((R(4)+0x48ull), 4);
    goto L_13772c2;
L_13772c2:
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(0)), 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_137736f; }
    goto L_13772e9;
L_13772e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x13772f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_13772c2; }
    goto L_13772f5;
L_13772f5:
    x0_ = XLDS((R(4)+0x48ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x1_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(5)+R(1)+0xffffffffffffffd8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x58ull), 4);
    ST32((R(5)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(5)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(5)+R(1)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x74ull), 16);
    XST((R(5)+R(1)+0xffffffffffffffecull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    ST32((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(5)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(5)+R(1)), (uint64_t)(uint32_t)R(0));
    XST((R(5)+R(1)+0x14ull), x1_, 4);
    XST((R(5)+R(1)+0x4ull), x0_, 16);
    goto L_137736f;
L_137736f:
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x137737eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1377180; }
    goto L_1377384;
L_1377384:
    R(0) = LD64((R(5)+0xffffffffffffff88ull));
    R(2) = 0x1efe730ull;
    R(1) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    STS64((R(4)+0x38ull), R(1));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x13773a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1377150; }
    goto L_13773ae;
L_13773ae:
    x14_ = XLDS((R(4)+0x460ull), 16);
    x13_ = XLDS((R(4)+0x470ull), 16);
    x12_ = XLDS((R(4)+0x480ull), 16);
    x11_ = XLDS((R(4)+0x490ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1377b7e; }
    goto L_13773da;
L_13773da:
    R(9) = (uint32_t)(LDS32(0x1dab30cull));
    R(8) = (R(5)+0xffffffffffffff88ull);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(4)+0x48ull);
    R(2) = R(13);
    ST32((R(5)+0xffffffffffffff88ull), 0x0ull);
    x_XORPS(&x10_, x10_);
    R(4) -= 8; STS64(R(4), 0x1377400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_9aca50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LDS64((R(4)+0x48ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(15)), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137746f; }
    goto L_1377410;
L_1377410:
    x6_ = XLDS(0x1f6de98ull, 4);
    R(7) = (R(15)+0x4ull);
    R(15) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(14) = (R(5)+0x18ull);
    goto L_1377430;
L_1377430:
    x0_ = XLD((R(14)+0x4ull), 4);
    x1_ = XLD((R(14)), 4);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffffdcull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    R(4) -= 8; STS64(R(4), 0x137744aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    XST((R(7)), x0_, 4);
    if (CC_BE(&F)) { goto L_137745c; }
    goto L_1377454;
L_1377454:
    x_ADDSS(&x0_, x6_);
    XST((R(7)), x0_, 4);
    goto L_137745c;
L_137745c:
    { uint64_t a_ = R(14), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1377468ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1377430; }
    goto L_137746a;
L_137746a:
    R(15) = LDS64((R(4)+0x48ull));
    goto L_137746f;
L_137746f:
    R(9) = (uint32_t)(LDS32(0x1dab30cull));
    R(8) = (R(5)+0xffffffffffffff88ull);
    R(2) = R(13);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x137748aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_9b2f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = LD64((R(5)+0xffffffffffffff98ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(13)), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1377599; }
    goto L_137749e;
L_137749e:
    R(14) = (R(13)+0x4ull);
    R(13) = (uint32_t)((R(3)+0xffffffffffffffffull));
    goto L_13774b0;
L_13774b0:
    R(2) = (uint32_t)(0x1ull);
    R(10) = (uint32_t)(0xffffffffull);
    x0_ = x9_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137755c; }
    goto L_13774cd;
L_13774cd:
    R(7) = (uint32_t)((R(3)+0xfffffffffffffffdull));
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(11) = (uint32_t)((R(10)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (R(15)+0xcull);
    R(0) = (R(0)*4+0x1ull);
    goto L_13774e8;
L_13774e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13774fe; }
    goto L_13774ed;
L_13774ed:
    x1_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_13774fe; }
    goto L_13774f8;
L_13774f8:
    x0_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_13774fe;
L_13774fe:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1377517; }
    goto L_1377505;
L_1377505:
    x1_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1377517; }
    goto L_1377510;
L_1377510:
    x0_ = x1_;
    R(10) = (uint32_t)((R(11)+0xffffffffffffffffull));
    goto L_1377517;
L_1377517:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137752e; }
    goto L_137751e;
L_137751e:
    x1_ = XLD((R(8)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_137752e; }
    goto L_1377528;
L_1377528:
    x0_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_137752e;
L_137752e:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1377547; }
    goto L_1377535;
L_1377535:
    x1_ = XLD((R(8)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1377547; }
    goto L_1377540;
L_1377540:
    x0_ = x1_;
    R(10) = (uint32_t)((R(11)+0x1ull));
    goto L_1377547;
L_1377547:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1377556ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_13774e8; }
    goto L_1377558;
L_1377558:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1377580; }
    goto L_137755c;
L_137755c:
    R(0) = (R(15)+R(0)*4);
    goto L_1377560;
L_1377560:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1377574; }
    goto L_1377565;
L_1377565:
    x1_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1377574; }
    goto L_137756e;
L_137756e:
    x0_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1377574;
L_1377574:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x137757eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1377560; }
    goto L_1377580;
L_1377580:
    ST32((R(14)), (uint64_t)(uint32_t)R(10));
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(10)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x137758full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_13774b0; }
    goto L_1377595;
L_1377595:
    R(13) = LD64((R(5)+0xffffffffffffff98ull));
    goto L_1377599;
L_1377599:
    R(14) = LD64((R(5)+0x440ull));
    R(11) = (uint32_t)(LD16((R(14))));
    ST16((R(5)+0xffffffffffffff88ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_13777f8; }
    goto L_13775b2;
L_13775b2:
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (R(11)+0x2ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(7) = (R(13)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((R(0)*4));
    R(9) = (R(0)*4);
    goto L_13775e0;
L_13775e0:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    R(1) = LD64((R(6)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffd8ull), 8);
    XST((R(1)+R(8)+0xffffffffffffff80ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe0ull)));
    ST32((R(1)+R(8)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)+R(8)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffe8ull), 8);
    XST((R(1)+R(8)+0xffffffffffffff90ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(8)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+R(8)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(8)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+R(8)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2))));
    ST32((R(1)+R(8)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0x4ull), 16);
    XST((R(1)+R(8)+0xffffffffffffffacull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0x14ull)));
    ST32((R(1)+R(8)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(1) = LD64((R(6)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffd8ull), 8);
    XST((R(1)+R(8)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe0ull)));
    ST32((R(1)+R(8)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)+R(8)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffe8ull), 8);
    XST((R(1)+R(8)+0xffffffffffffffd0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(8)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+R(8)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(8)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+R(8)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2))));
    ST32((R(1)+R(8)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0x4ull), 16);
    XST((R(1)+R(8)+0xffffffffffffffecull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0x14ull)));
    ST32((R(1)+R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    R(1) = LD64((R(6)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffd8ull), 8);
    XST((R(8)+R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe0ull)));
    ST32((R(8)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe4ull)));
    ST32((R(8)+R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffe8ull), 8);
    XST((R(8)+R(1)+0x10ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(8)+R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(8)+R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(8)+R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffffcull)));
    ST32((R(8)+R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2))));
    ST32((R(8)+R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0x4ull), 16);
    XST((R(8)+R(1)+0x2cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0x14ull)));
    ST32((R(8)+R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    R(1) = LD64((R(6)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffd8ull), 8);
    XST((R(1)+R(8)+0x40ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe0ull)));
    ST32((R(1)+R(8)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8)+0x100ull);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe4ull)));
    R(7) = (R(7)+0x10ull);
    ST32((R(1)+R(8)+0xffffffffffffff4cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffe8ull), 8);
    XST((R(1)+R(8)+0xffffffffffffff50ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(8)+0xffffffffffffff58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+R(8)+0xffffffffffffff5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(8)+0xffffffffffffff60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+R(8)+0xffffffffffffff64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2))));
    ST32((R(1)+R(8)+0xffffffffffffff68ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0x4ull), 16);
    XST((R(1)+R(8)+0xffffffffffffff6cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0x14ull)));
    ST32((R(1)+R(8)+0xffffffffffffff7cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x13777e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_13775e0; }
    goto L_13777ee;
L_13777ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1377803; }
    goto L_13777f3;
L_13777f3:
    goto L_13778a8;
L_13777f8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_13778a8; }
    goto L_1377800;
L_1377800:
    R(9) = R(12);
    goto L_1377803;
L_1377803:
    R(0) = (uint32_t)((R(12)+R(11)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(9)*4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_137781f;
L_137781f:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(8) = (R(8)+0x40ull);
    R(1) = LD64((R(6)));
    R(9) = (R(9)+0x4ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffd8ull), 8);
    XST((R(8)+R(1)+0xffffffffffffffc0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe0ull)));
    ST32((R(8)+R(1)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xffffffffffffffe4ull)));
    ST32((R(8)+R(1)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffe8ull), 8);
    XST((R(8)+R(1)+0xffffffffffffffd0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(8)+R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(8)+R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(8)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0xfffffffffffffffcull)));
    ST32((R(8)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(2))));
    ST32((R(8)+R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+R(2)+0x4ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffecull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+R(2)+0x14ull)));
    ST32((R(8)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x13778a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_137781f; }
    goto L_13778a8;
L_13778a8:
    R(0) = (uint32_t)((R(11)+R(3)));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST16((R(14)), (uint64_t)(uint16_t)R(0));
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(8));
    x7_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffb8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1377b6b; }
    goto L_13778de;
L_13778de:
    R(1) = LD64((R(5)+0xffffffffffffff98ull));
    R(13) = (uint32_t)((R(11)+0x2ull));
    x9_ = XLDS(0x1f6dda0ull, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x38ull), R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1377900;
L_1377900:
    R(14) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137793a; }
    goto L_137790c;
L_137790c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x4ull)));
    R(8) = LDS64((R(4)+0x48ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    x0_ = XLD((R(8)+R(0)*4), 4);
    x_SUBSS(&x0_, XLD((R(8)+R(1)*4), 4));
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_137793a; }
    goto L_137792a;
L_137792a:
    R(15) = (uint32_t)((R(3)+0xffffffffffffffffull));
    STS8((R(4)+0x30ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((R(2)+0x1ull));
    goto L_137793a;
L_137793a:
    R(1) = LD64((R(6)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x6_ = XLD((R(0)+R(1)), 4);
    x2_ = XLD((R(0)+R(1)+0x4ull), 4);
    x_SUBSS(&x6_, x7_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    x_SUBSS(&x2_, x8_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(1)), 4);
    x0_ = XLD((R(0)+R(1)+0x4ull), 4);
    x_SUBSS(&x1_, x7_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x44ull)));
    x_SUBSS(&x0_, x8_);
    R(1) = R(0);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x6_, x2_);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137799c; }
    goto L_137798c;
L_137798c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(11));
    goto L_13779dc;
L_137799c:
    R(12) = LD64((R(6)+0x30ull));
    R(0) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13779bd; }
    goto L_13779af;
L_13779af:
    R(1) = (R(6)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x13779b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(LD16((R(5)+0xffffffffffffff88ull)));
    goto L_13779bd;
L_13779bd:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x30ull), R(12));
    R(1) = (R(1)+R(12)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13779d6; }
    goto L_13779d2;
L_13779d2:
    ST16((R(1)), (uint64_t)(uint16_t)R(11));
    goto L_13779d6;
L_13779d6:
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_13779dc;
L_13779dc:
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x44ull)));
    R(2) = LD64((R(6)+0x30ull));
    R(1) = R(0);
    if (CC_BE(&F)) { goto L_1377a9c; }
    goto L_13779f1;
L_13779f1:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1377a06; }
    goto L_13779f6;
L_13779f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(15));
    goto L_1377a3e;
L_1377a06:
    R(0) = LD64((R(6)+0x38ull));
    R(12) = (R(2)+0x1ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1377a1f; }
    goto L_1377a16;
L_1377a16:
    R(1) = (R(6)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1377a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1377a1f;
L_1377a1f:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x30ull), R(12));
    R(1) = (R(1)+R(12)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1377a38; }
    goto L_1377a34;
L_1377a34:
    ST16((R(1)), (uint64_t)(uint16_t)R(15));
    goto L_1377a38;
L_1377a38:
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1377a3e;
L_1377a3e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1377a5e; }
    goto L_1377a4b;
L_1377a4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(14));
    goto L_1377b41;
L_1377a5e:
    R(15) = LD64((R(6)+0x30ull));
    R(0) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1377a7a; }
    goto L_1377a71;
L_1377a71:
    R(1) = (R(6)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1377a7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1377a7a;
L_1377a7a:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x30ull), R(15));
    R(1) = (R(1)+R(15)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1377b3b; }
    goto L_1377a93;
L_1377a93:
    ST16((R(1)), (uint64_t)(uint16_t)R(14));
    goto L_1377b3b;
L_1377a9c:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1377ab1; }
    goto L_1377aa1;
L_1377aa1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(14));
    goto L_1377ae9;
L_1377ab1:
    R(0) = LD64((R(6)+0x38ull));
    R(12) = (R(2)+0x1ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1377aca; }
    goto L_1377ac1;
L_1377ac1:
    R(1) = (R(6)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1377acaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1377aca;
L_1377aca:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x30ull), R(12));
    R(1) = (R(1)+R(12)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1377ae3; }
    goto L_1377adf;
L_1377adf:
    ST16((R(1)), (uint64_t)(uint16_t)R(14));
    goto L_1377ae3;
L_1377ae3:
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1377ae9;
L_1377ae9:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1377b06; }
    goto L_1377af6;
L_1377af6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(15));
    goto L_1377b41;
L_1377b06:
    R(14) = LD64((R(6)+0x30ull));
    R(0) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1377b22; }
    goto L_1377b19;
L_1377b19:
    R(1) = (R(6)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1377b22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1377b22;
L_1377b22:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x30ull), R(14));
    R(1) = (R(1)+R(14)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1377b3b; }
    goto L_1377b37;
L_1377b37:
    ST16((R(1)), (uint64_t)(uint16_t)R(15));
    goto L_1377b3b;
L_1377b3b:
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1377b41;
L_1377b41:
    R(1) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD16((R(5)+0xffffffffffffff88ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb8ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)(LDS8((R(4)+0x30ull)));
    STS64((R(4)+0x38ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1377b65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1377900; }
    goto L_1377b6b;
L_1377b6b:
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x1377b74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x1377b7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1377b7e;
L_1377b7e:
    R(15) = LDS64((R(4)+0x530ull));
    R(13) = LDS64((R(4)+0x528ull));
    R(12) = LDS64((R(4)+0x520ull));
    x10_ = XLDS((R(4)+0x4a0ull), 16);
    goto L_1377b9f;
L_1377b9f:
    R(11) = (R(4)+0x4f0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1377bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1377bd0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x18ull), R(6));
    R(3) = R(9);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(6) = R(8);
    R(8) = LD64((R(5)+0x90ull));
    R(9) = R(2);
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    R(10) = R(1);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(2) = (uint32_t)(LD32((R(8)+0x8ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1377c25; }
    goto L_1377c1c;
L_1377c1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    goto L_1377c25;
L_1377c25:
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x150ull), R(7));
    STS64((R(4)+0x140ull), R(13));
    ST16((R(5)+0x88ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1377ce2; }
    goto L_1377c4f;
L_1377c4f:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1377c60;
L_1377c60:
    R(0) = LD64((R(9)));
    R(13) = (uint32_t)(LD16((R(12)+R(0))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1377c85; }
    goto L_1377c75;
L_1377c75:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(13));
    goto L_1377ccb;
L_1377c85:
    R(14) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1377cac; }
    goto L_1377c98;
L_1377c98:
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1377ca1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x78ull));
    R(8) = LD64((R(5)+0x90ull));
    goto L_1377cac;
L_1377cac:
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x30ull), R(14));
    R(1) = (R(1)+R(14)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1377cc5; }
    goto L_1377cc1;
L_1377cc1:
    ST16((R(1)), (uint64_t)(uint16_t)R(13));
    goto L_1377cc5;
L_1377cc5:
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1377ccb;
L_1377ccb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1377cd5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1377c60; }
    goto L_1377cd7;
L_1377cd7:
    R(2) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(5)+0x70ull));
    goto L_1377ce2;
L_1377ce2:
    x0_ = XLD(0x21cf238ull, 4);
    R(0) = (R(4)+0x56ull);
    x1_ = XLD(0x21cf234ull, 4);
    R(1) = (uint32_t)(0x3ull);
    x2_ = XLD(0x21cf230ull, 4);
    x3_ = XLD(0x21cf2b4ull, 4);
    x4_ = XLD(0x21cf2b0ull, 4);
    x5_ = XLD(0x21cf268ull, 16);
    goto L_1377d20;
L_1377d20:
    XST((R(0)+0xfffffffffffffff2ull), x2_, 4);
    XST((R(0)+0xfffffffffffffff6ull), x1_, 4);
    XST((R(0)+0xfffffffffffffffaull), x0_, 4);
    XST((R(0)+0x2ull), x4_, 4);
    XST((R(0)+0x6ull), x3_, 4);
    ST32((R(0)+0xfffffffffffffffeull), 0x0ull);
    ST64((R(0)+0xaull), 0x0ull);
    ST64((R(0)+0x12ull), 0x0ull);
    ST32((R(0)+0x1aull), 0x0ull);
    ST32((R(0)+0x2eull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x1eull), x5_, 16);
    R(0) = (R(0)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1377d67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1377d20; }
    goto L_1377d69;
L_1377d69:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_13780fd; }
    goto L_1377d78;
L_1377d78:
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x120ull), x6_, 16);
    R(1) = (R(0)*2+0x4ull);
    XSTS((R(4)+0x110ull), x7_, 16);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x40ull), R(1));
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(13) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    goto L_1377db1;
L_1377db1:
    R(0) = LD64((R(9)));
    R(2) = LD64((R(10)));
    R(8) = (uint32_t)(LD16((R(0)+R(1)+0xfffffffffffffffcull)));
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(8));
    R(15) = (uint32_t)(LD16((R(0)+R(1)+0xfffffffffffffffeull)));
    STS16((R(4)+0x32ull), (uint64_t)(uint16_t)R(15));
    R(12) = (uint32_t)(LD16((R(1)+R(0))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS16((R(4)+0x34ull), (uint64_t)(uint16_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS16((R(4)+0x38ull), (uint64_t)(uint16_t)R(8));
    x0_ = XLD((R(1)), 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x10ull), 8);
    XSTS((R(4)+0x58ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x2cull), 16);
    XSTS((R(4)+0x74ull), x0_, 16);
    x1_ = XLD((R(1)+0x3cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 8);
    XST((R(5)+0xffffffffffffff88ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x10ull), 8);
    XST((R(5)+0xffffffffffffff98ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x2cull), 16);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 16);
    x1_ = XLD((R(1)+0x3cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 8);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x10ull), 8);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x2cull), 16);
    x4_ = XLDS((R(4)+0x48ull), 4);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x7_ = x4_;
    x_MINSS(&x7_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_MAXSS(&x4_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x6_ = x5_;
    x_MINSS(&x6_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_MAXSS(&x5_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_MINSS(&x7_, XLD((R(5)+0xffffffffffffffc8ull), 4));
    x_MAXSS(&x4_, XLD((R(5)+0xffffffffffffffc8ull), 4));
    XST((R(5)+0xfffffffffffffff4ull), x0_, 16);
    x1_ = XLD((R(1)+0x3cull), 4);
    x_MINSS(&x6_, XLD((R(5)+0xffffffffffffffccull), 4));
    x_MAXSS(&x5_, XLD((R(5)+0xffffffffffffffccull), 4));
    XST((R(5)+0x4ull), x1_, 4);
    x1_ = XLD((R(6)), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_137808a; }
    goto L_1377f3c;
L_1377f3c:
    x0_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_137808a; }
    goto L_1377f4a;
L_1377f4a:
    rt_ucomi(&F, x6_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_137808a; }
    goto L_1377f54;
L_1377f54:
    x0_ = XLD((R(6)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_137808a; }
    goto L_1377f62;
L_1377f62:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1377f85; }
    goto L_1377f6f;
L_1377f6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(8));
    R(15) = (uint32_t)(LDS16((R(4)+0x32ull)));
    goto L_1377fd2;
L_1377f85:
    R(14) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1377fad; }
    goto L_1377f98;
L_1377f98:
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1377fa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS16((R(4)+0x38ull)));
    R(15) = (uint32_t)(LDS16((R(4)+0x32ull)));
    goto L_1377fad;
L_1377fad:
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x30ull), R(14));
    R(1) = (R(1)+R(14)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1377fcc; }
    goto L_1377fc2;
L_1377fc2:
    ST16((R(1)), (uint64_t)(uint16_t)R(8));
    R(15) = (uint32_t)(LDS16((R(4)+0x32ull)));
    goto L_1377fcc;
L_1377fcc:
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1377fd2;
L_1377fd2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1377fef; }
    goto L_1377fdf;
L_1377fdf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(15));
    goto L_137802a;
L_1377fef:
    R(14) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_137800b; }
    goto L_1378002;
L_1378002:
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137800bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137800b;
L_137800b:
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x30ull), R(14));
    R(1) = (R(1)+R(14)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1378024; }
    goto L_1378020;
L_1378020:
    ST16((R(1)), (uint64_t)(uint16_t)R(15));
    goto L_1378024;
L_1378024:
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_137802a;
L_137802a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x44ull)));
    R(1) = R(0);
    R(12) = (uint32_t)(LDS16((R(4)+0x34ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137804d; }
    goto L_137803d;
L_137803d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(12));
    goto L_13780c6;
L_137804d:
    R(14) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1378069; }
    goto L_1378060;
L_1378060:
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1378069ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1378069;
L_1378069:
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x30ull), R(14));
    R(1) = (R(1)+R(14)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1378082; }
    goto L_137807e;
L_137807e:
    ST16((R(1)), (uint64_t)(uint16_t)R(12));
    goto L_1378082;
L_1378082:
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_13780c6;
L_137808a:
    rt_ucomi(&F, x7_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_13780ce; }
    goto L_1378090;
L_1378090:
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_13780ce; }
    goto L_1378095;
L_1378095:
    rt_ucomi(&F, x6_.f[0], (XLD((R(6)+0xcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_13780ce; }
    goto L_137809b;
L_137809b:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_13780ce; }
    goto L_13780a5;
L_13780a5:
    R(0) = (R(5)+0x88ull);
    R(9) = R(3);
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x13780c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_13767e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13780c6;
L_13780c6:
    R(9) = LD64((R(5)+0x78ull));
    R(10) = LD64((R(5)+0x70ull));
    goto L_13780ce;
L_13780ce:
    R(1) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(1), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x40ull), R(1));
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x13780e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1377db1; }
    goto L_13780e6;
L_13780e6:
    R(8) = LD64((R(5)+0x90ull));
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    goto L_13780fd;
L_13780fd:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(13) = LDS64((R(4)+0x140ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137818c; }
    goto L_1378117;
L_1378117:
    goto L_1378120;
L_1378120:
    R(0) = LD64((R(9)));
    R(15) = (uint32_t)(LD16((R(0)+R(14)*2)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1378145; }
    goto L_1378135;
L_1378135:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(15));
    goto L_1378184;
L_1378145:
    R(6) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1378165; }
    goto L_1378158;
L_1378158:
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1378161ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x78ull));
    goto L_1378165;
L_1378165:
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x30ull), R(6));
    R(1) = (R(1)+R(6)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137817e; }
    goto L_137817a;
L_137817a:
    ST16((R(1)), (uint64_t)(uint16_t)R(15));
    goto L_137817e;
L_137817e:
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1378184;
L_1378184:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x137818aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1378120; }
    goto L_137818c;
L_137818c:
    R(1) = (uint32_t)(LD16((R(5)+0x88ull)));
    R(0) = LD64((R(5)+0x98ull));
    R(15) = LDS64((R(4)+0x130ull));
    R(14) = LDS64((R(4)+0x138ull));
    R(12) = LDS64((R(4)+0x148ull));
    R(7) = LDS64((R(4)+0x150ull));
    R(6) = LDS64((R(4)+0x180ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13781dc; }
    goto L_13781ca;
L_13781ca:
    R(0) = LD64((R(3)+0x10ull));
    goto L_13781d0;
L_13781d0:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x13781d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_13781d0; }
    goto L_13781d8;
L_13781d8:
    ST64((R(3)+0x10ull), R(0));
    goto L_13781dc;
L_13781dc:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1378200; }
    goto L_13781e6;
L_13781e6:
    R(1) = LD64((R(3)+0x30ull));
    goto L_13781f0;
L_13781f0:
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x30ull), R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x13781feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_13781f0; }
    goto L_1378200;
L_1378200:
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}
