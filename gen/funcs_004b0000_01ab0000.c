#define LIFTED 1
#include "rt.h"
void F_18901a0(CPU* __restrict);
void F_18db240(CPU* __restrict);
void F_1a67370(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a74860(CPU* __restrict);
void F_1a83180(CPU* __restrict);
void F_1a84710(CPU* __restrict);
void F_1a86130(CPU* __restrict);
void F_1aa3230(CPU* __restrict);
void F_1aa3730(CPU* __restrict);
void F_1aace10(CPU* __restrict);
void F_1ab1150(CPU* __restrict);
void F_1ab11a0(CPU* __restrict);
void F_1ab13e0(CPU* __restrict);
void F_1ab1620(CPU* __restrict);
void F_1ab1a30(CPU* __restrict);
void F_1ab1e40(CPU* __restrict);
void F_1ab2510(CPU* __restrict);
void F_1ab2990(CPU* __restrict);
void F_1ab3460(CPU* __restrict);
void F_1ab36d0(CPU* __restrict);
void F_1ab3cc0(CPU* __restrict);
void F_1ab3e00(CPU* __restrict);
void F_1ab3f40(CPU* __restrict);
void F_1ab3fd0(CPU* __restrict);
void F_1ab4060(CPU* __restrict);
void F_1ab40e8(CPU* __restrict);
void F_1ab40f4(CPU* __restrict);
void F_1ab4100(CPU* __restrict);
void F_1ab4110(CPU* __restrict);
void F_1ab4140(CPU* __restrict);
void F_1ab4170(CPU* __restrict);
void F_1ab41a0(CPU* __restrict);
void F_1ab41e0(CPU* __restrict);
void F_1ab4220(CPU* __restrict);
void F_1ab4260(CPU* __restrict);
void F_1ab4290(CPU* __restrict);
void F_1ab42c0(CPU* __restrict);
void F_1ab45a0(CPU* __restrict);
void F_1ab4940(CPU* __restrict);
void F_1ab4ae0(CPU* __restrict);
void F_1ab4d40(CPU* __restrict);
void F_1ab4fc0(CPU* __restrict);
void F_1ab50e0(CPU* __restrict);
void F_1ab5400(CPU* __restrict);
void F_1ab5560(CPU* __restrict);
void F_1ab5800(CPU* __restrict);
void F_1ab5e60(CPU* __restrict);
void F_1ab6240(CPU* __restrict);
void F_1ab6610(CPU* __restrict);
void F_1ab68c0(CPU* __restrict);
void F_1ab6b70(CPU* __restrict);
void F_1ab7200(CPU* __restrict);
void F_1ab7890(CPU* __restrict);
void F_1ab7ae0(CPU* __restrict);
void F_1ab7f70(CPU* __restrict);
void F_1b3d370(CPU* __restrict);
void F_1b3d740(CPU* __restrict);
void F_1b41ed0(CPU* __restrict);
void F_1b420b0(CPU* __restrict);
void F_1b48620(CPU* __restrict);
void F_1b48a50(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_b97710(CPU* __restrict);

void F_1ab1150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x3_ = c->x[3];
L_1ab1150:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    XSTS((R(4)+0x28ull), x3_, 4);
    R(8) = (R(2)+0x24ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1ab117cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1aa3230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    R(9) = LDS64((R(4)+0xa0ull));
    R(1) = (R(4)+0x30ull);
    R(8) = R(3);
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ab1198ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1ab42c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1ab11a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_1ab11a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe38ull);
    { uint64_t a_ = R(4), b_ = 0x2c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x1f0ull));
    x_XORPS(&x0_, x0_);
    R(3) = LD64((R(5)+0x200ull));
    R(14) = R(2);
    R(8) = LD64((R(5)+0x1f8ull));
    R(6) = R(1);
    STS64((R(4)+0x50ull), R(3));
    x1_ = XLD((R(7)+0x58ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)(LD8((R(7)+0x5cull)));
    x6_ = x2_;
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(7)+0x28ull));
    XSTS((R(4)+0x40ull), x6_, 4);
    STS64((R(4)+0x38ull), R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    STS64((R(4)+0x30ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x30ull));
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_1ab130f; }
    goto L_1ab1230;
L_1ab1230:
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1ab1239ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1ab3e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(6)), 4);
    R(0) = (R(5)+0xffffffffffffff98ull);
    x3_ = XLD((R(6)+0x4ull), 4);
    R(1) = (R(7)+0xa0ull);
    x2_ = XLD((R(6)+0x8ull), 4);
    R(8) = (R(4)+0x60ull);
    x0_ = x4_;
    STS64((R(4)+0x28ull), R(0));
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x_SUBSS(&x4_, XLD((R(3)), 4));
    x1_ = x3_;
    R(0) = (R(4)+0x78ull);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0x4ull), 4));
    XSTS((R(4)+0x60ull), x0_, 4);
    R(2) = (R(4)+0x6cull);
    x0_ = x2_;
    XSTS((R(4)+0x6cull), x4_, 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x2_, XLD((R(3)+0x8ull), 4));
    R(9) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab12bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1b41ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8((R(5)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3c178ull;
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = 0x1d3c188ull;
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    if (CC_E(&F)) { goto L_1ab13be; }
    goto L_1ab12df;
L_1ab12df:
    R(1) = LD64((R(5)+0xffffffffffffffa0ull));
    R(2) = (R(5)+0x54ull);
    STS64((R(4)+0x30ull), R(2));
    R(9) = (R(5)+0x3cull);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    STS64((R(4)+0x28ull), R(2));
    R(8) = (R(5)+0x30ull);
    R(2) = (R(5)+0x48ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    goto L_1ab13b9;
L_1ab130f:
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x1ab131bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1ab3cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    XSTS((R(4)+0x38ull), x6_, 4);
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x30ull), R(3));
    R(1) = (R(7)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)(0x4ull);
    R(0) = (R(4)+0x78ull);
    R(8) = R(14);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ab1354ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1b3d370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8((R(5)+0x170ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3c1d8ull;
    ST64((R(5)+0xa0ull), R(0));
    R(0) = 0x1d3c1e8ull;
    ST64((R(5)+0xa8ull), R(0));
    if (CC_E(&F)) { goto L_1ab13be; }
    goto L_1ab1379;
L_1ab1379:
    R(1) = LD64((R(5)+0xb0ull));
    R(2) = (R(5)+0x164ull);
    STS64((R(4)+0x30ull), R(2));
    R(9) = (R(5)+0x14cull);
    R(2) = (R(5)+0xf8ull);
    STS64((R(4)+0x28ull), R(2));
    R(8) = (R(5)+0x140ull);
    R(2) = (R(5)+0x158ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0x100ull);
    goto L_1ab13b9;
L_1ab13b9:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab13beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_1ab13be;
L_1ab13be:
    R(11) = (R(4)+0x2c0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_1ab13e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_1ab13e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe38ull);
    { uint64_t a_ = R(4), b_ = 0x2c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x1f0ull));
    x_XORPS(&x0_, x0_);
    R(3) = LD64((R(5)+0x200ull));
    R(14) = R(2);
    R(8) = LD64((R(5)+0x1f8ull));
    R(6) = R(1);
    STS64((R(4)+0x50ull), R(3));
    x1_ = XLD((R(7)+0x58ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)(LD8((R(7)+0x5cull)));
    x6_ = x2_;
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(7)+0x28ull));
    XSTS((R(4)+0x40ull), x6_, 4);
    STS64((R(4)+0x38ull), R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    STS64((R(4)+0x30ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x30ull));
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_1ab154f; }
    goto L_1ab1470;
L_1ab1470:
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1ab1479ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1ab3e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(6)), 4);
    R(0) = (R(5)+0xffffffffffffff98ull);
    x3_ = XLD((R(6)+0x4ull), 4);
    R(1) = (R(7)+0xa0ull);
    x2_ = XLD((R(6)+0x8ull), 4);
    R(8) = (R(4)+0x60ull);
    x0_ = x4_;
    STS64((R(4)+0x28ull), R(0));
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x_SUBSS(&x4_, XLD((R(3)), 4));
    x1_ = x3_;
    R(0) = (R(4)+0x78ull);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0x4ull), 4));
    XSTS((R(4)+0x60ull), x0_, 4);
    R(2) = (R(4)+0x6cull);
    x0_ = x2_;
    XSTS((R(4)+0x6cull), x4_, 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x2_, XLD((R(3)+0x8ull), 4));
    R(9) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab14ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1b41ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8((R(5)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3c178ull;
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = 0x1d3c188ull;
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    if (CC_E(&F)) { goto L_1ab15fe; }
    goto L_1ab151f;
L_1ab151f:
    R(1) = LD64((R(5)+0xffffffffffffffa0ull));
    R(2) = (R(5)+0x54ull);
    STS64((R(4)+0x30ull), R(2));
    R(9) = (R(5)+0x3cull);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    STS64((R(4)+0x28ull), R(2));
    R(8) = (R(5)+0x30ull);
    R(2) = (R(5)+0x48ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    goto L_1ab15f9;
L_1ab154f:
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x1ab155bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1ab3e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    XSTS((R(4)+0x38ull), x6_, 4);
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x30ull), R(3));
    R(1) = (R(7)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)(0x4ull);
    R(0) = (R(4)+0x78ull);
    R(8) = R(14);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ab1594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1b3d370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8((R(5)+0x170ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3c178ull;
    ST64((R(5)+0xa0ull), R(0));
    R(0) = 0x1d3c188ull;
    ST64((R(5)+0xa8ull), R(0));
    if (CC_E(&F)) { goto L_1ab15fe; }
    goto L_1ab15b9;
L_1ab15b9:
    R(1) = LD64((R(5)+0xb0ull));
    R(2) = (R(5)+0x164ull);
    STS64((R(4)+0x30ull), R(2));
    R(9) = (R(5)+0x14cull);
    R(2) = (R(5)+0xf8ull);
    STS64((R(4)+0x28ull), R(2));
    R(8) = (R(5)+0x140ull);
    R(2) = (R(5)+0x158ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0x100ull);
    goto L_1ab15f9;
L_1ab15f9:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab15feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_1ab15fe;
L_1ab15fe:
    R(11) = (R(4)+0x2c0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_1ab1620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1ab1620:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe08ull);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(11) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x2_;
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_1ab1829; }
    goto L_1ab1664;
L_1ab1664:
    R(1) = LD64((R(5)+0x220ull));
    R(7) = 0x1d3c178ull;
    x7_ = XLD((R(11)+0x8ull), 4);
    R(3) = 0x1d3c188ull;
    x6_ = XLD((R(2)), 4);
    x_XORPS(&x1_, x1_);
    x5_ = XLD((R(2)+0x4ull), 4);
    x4_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(4)+0x4cull);
    x0_ = XLD((R(1)+0x58ull), 4);
    R(8) = LD64((R(5)+0x228ull));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(11)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x2_ = x8_;
    x9_ = XLD((R(11)), 4);
    R(0) = (uint32_t)(LD8((R(1)+0x5cull)));
    x3_ = x9_;
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x3_, x7_);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x30ull));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = LD64((R(1)+0x28ull));
    x_UNPCKLPS(&x2_, x10_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x5_;
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = LD64((R(5)+0x230ull));
    XST((R(5)+0x50ull), x3_, 16);
    x3_ = x6_;
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x28ull), R(0));
    ST8((R(5)+0x31ull), CC_E(&F));
    x_UNPCKLPS(&x3_, x4_);
    R(0) = (R(5)+0x180ull);
    x_UNPCKLPS(&x2_, x10_);
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLDS(0x1f6e550ull, 16);
    STS64((R(4)+0x70ull), R(8));
    R(8) = (R(4)+0x40ull);
    ST16((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint16_t)R(9));
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST8((R(5)+0x30ull), (uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)(0x4ull);
    x_UNPCKLPS(&x3_, x2_);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffff98ull), x9_, 4);
    XST((R(5)+0xffffffffffffff9cull), x8_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x6_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x5_, 4);
    XST((R(5)+0xffffffffffffffacull), x4_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x11_, 4);
    XSTS((R(4)+0x40ull), x9_, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    XSTS((R(4)+0x4cull), x9_, 4);
    XSTS((R(4)+0x50ull), x8_, 4);
    XSTS((R(4)+0x54ull), x7_, 4);
    STS64((R(4)+0x60ull), R(7));
    STS64((R(4)+0x68ull), R(3));
    ST32((R(5)+0xffffffffffffffd0ull), 0xffffffffull);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)+0x60ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1ab17d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1b41ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x9_ = XLDS((R(4)+0x2b0ull), 16);
    x8_ = XLDS((R(4)+0x2c0ull), 16);
    STS64((R(4)+0x60ull), R(7));
    STS64((R(4)+0x68ull), R(3));
    if (CC_E(&F)) { goto L_1ab1a07; }
    goto L_1ab17f8;
L_1ab17f8:
    R(1) = LDS64((R(4)+0x70ull));
    R(2) = (R(5)+0x24ull);
    STS64((R(4)+0x30ull), R(2));
    R(9) = (R(5)+0xcull);
    R(2) = (R(5)+0xffffffffffffffb8ull);
    STS64((R(4)+0x28ull), R(2));
    R(8) = (R(5));
    R(2) = (R(5)+0x18ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    goto L_1ab1a02;
L_1ab1829:
    R(2) = LD64((R(5)+0x220ull));
    R(7) = 0x1d3c1b0ull;
    x2_ = XLD((R(11)+0x8ull), 4);
    R(3) = 0x1d3c1c0ull;
    x3_ = XLD((R(11)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    x5_ = XLD((R(11)), 4);
    R(8) = R(10);
    R(0) = (uint32_t)(LD8((R(2)+0x5cull)));
    x0_ = XLD((R(2)+0x58ull), 4);
    R(1) = LD64((R(5)+0x228ull));
    x7_ = XLD((R(10)), 4);
    x6_ = XLD((R(10)+0x4ull), 4);
    x4_ = XLD((R(10)+0x8ull), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(5)+0xacull), x3_, 4);
    ST32((R(5)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x30ull));
    XST((R(5)+0xb0ull), x2_, 4);
    ST64((R(5)+0x90ull), R(0));
    R(0) = LD64((R(2)+0x28ull));
    ST64((R(5)+0x98ull), R(0));
    R(0) = LD64((R(5)+0x230ull));
    XST((R(5)+0xc4ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x38ull), x11_, 4);
    STS64((R(4)+0x30ull), R(0));
    ST64((R(5)+0xa0ull), R(0));
    R(0) = (R(5)+0x70ull);
    ST8((R(5)+0xc0ull), (uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x180ull);
    XST((R(5)+0xf0ull), x0_, 16);
    ST8((R(5)+0x141ull), CC_E(&F));
    x0_ = x2_;
    ST64((R(5)+0x80ull), R(1));
    x2_ = x3_;
    XST((R(5)+0xd0ull), x1_, 16);
    x1_ = XLDS(0x1f6e550ull, 16);
    R(1) = (R(2)+0xa0ull);
    x_UNPCKLPS(&x2_, x10_);
    x3_ = x5_;
    x_UNPCKLPS(&x3_, x0_);
    R(2) = R(11);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x6_;
    XST((R(5)+0x160ull), x3_, 16);
    x3_ = x7_;
    x_UNPCKLPS(&x3_, x4_);
    x_UNPCKLPS(&x2_, x10_);
    x_UNPCKLPS(&x3_, x2_);
    ST16((R(5)+0xe8ull), (uint64_t)(uint16_t)R(9));
    ST32((R(5)+0xecull), (uint64_t)(uint32_t)R(9));
    ST8((R(5)+0x140ull), (uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)(0x4ull);
    XST((R(5)+0x170ull), x3_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xa8ull), x5_, 4);
    XST((R(5)+0xb4ull), x7_, 4);
    XST((R(5)+0xb8ull), x6_, 4);
    XST((R(5)+0xbcull), x4_, 4);
    XST((R(5)+0xc8ull), x11_, 4);
    ST64((R(5)+0x70ull), R(7));
    ST64((R(5)+0x78ull), R(3));
    ST32((R(5)+0xe0ull), 0xffffffffull);
    XST((R(5)+0x100ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1ab19b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1b3d740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x140ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(5)+0x70ull), R(7));
    ST64((R(5)+0x78ull), R(3));
    if (CC_E(&F)) { goto L_1ab1a07; }
    goto L_1ab19c2;
L_1ab19c2:
    R(1) = LD64((R(5)+0x80ull));
    R(2) = (R(5)+0x134ull);
    STS64((R(4)+0x30ull), R(2));
    R(9) = (R(5)+0x11cull);
    R(2) = (R(5)+0xc8ull);
    STS64((R(4)+0x28ull), R(2));
    R(8) = (R(5)+0x110ull);
    R(2) = (R(5)+0x128ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xd0ull);
    goto L_1ab1a02;
L_1ab1a02:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab1a07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1ab1a07;
L_1ab1a07:
    R(11) = (R(4)+0x2f0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1ab1a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab1a30:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff68ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0x8ull), 4);
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6dca8ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x15_ = XLD((R(2)+0x18ull), 4);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(5)+0xd0ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = LD64((R(5)+0xc8ull));
    STS32((R(4)+0x68ull), 0x2ull);
    ST8((R(5)+0xffffffffffffff80ull), 0x0ull);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    R(0) = 0x1d3c210ull;
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(5)+0xc0ull));
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    x_SUBSS(&x5_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x3_, XLD((R(0)+0x18ull), 4));
    x10_ = XLD((R(0)+0x4ull), 4);
    ST8((R(5)+0xffffffffffffff81ull), CC_B(&F));
    x9_ = XLD((R(0)), 4);
    x13_ = XLD((R(0)+0xcull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    x7_ = x13_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x4_, x6_);
    x0_ = x5_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x10_);
    x2_ = x4_;
    x_MULSS(&x2_, x9_);
    x1_ = x3_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x13_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x10_);
    x11_ = x7_;
    XST((R(5)+0xd0ull), x7_, 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x11_, x4_);
    x0_ = x2_;
    x8_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x8_, x5_);
    x_SUBSS(&x11_, x1_);
    x_MULSS(&x5_, x9_);
    x1_ = x4_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, x10_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x8_, x1_);
    x_ADDSS(&x8_, x0_);
    x4_ = XLD((R(2)+0xcull), 4);
    x_SUBSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x5_, x13_);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x7_, x5_);
    x5_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x5_, XLD((R(0)+0x14ull), 4));
    x3_ = x4_;
    XST((R(5)+0xffffffffffffff88ull), x11_, 4);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x7_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x5_, x6_);
    XST((R(5)+0xffffffffffffff8cull), x8_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    x_MULSS(&x2_, x6_);
    x0_ = x5_;
    x6_ = XLD((R(5)+0xd0ull), 4);
    x_MULSS(&x0_, x10_);
    x1_ = x2_;
    XST((R(5)+0xffffffffffffffa0ull), x15_, 4);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xd0ull), x0_, 4);
    x0_ = x5_;
    x1_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x0_, x1_);
    XST((R(5)+0xd0ull), x0_, 4);
    x0_ = x3_;
    x1_ = XLD((R(5)+0xd0ull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x6_, x2_);
    XST((R(5)+0xc8ull), x0_, 4);
    x0_ = x2_;
    XST((R(5)+0xd0ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x9_);
    x0_ = XLD((R(5)+0xc8ull), 4);
    x_SUBSS(&x5_, x4_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x5_, x13_);
    x_SUBSS(&x6_, x5_);
    XST((R(5)+0xc8ull), x0_, 4);
    x0_ = x3_;
    x1_ = XLD((R(5)+0xc8ull), 4);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(5)+0xd0ull), 4);
    XST((R(5)+0xffffffffffffff94ull), x3_, 4);
    x_SUBSS(&x3_, x11_);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    x_SUBSS(&x1_, x8_);
    XST((R(5)+0xffffffffffffff9cull), x6_, 4);
    x_SUBSS(&x6_, x7_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x4_ = x1_;
    XST((R(5)+0xc8ull), x1_, 4);
    x_MULSS(&x4_, x1_);
    x1_ = x6_;
    x_ADDSS(&x4_, x0_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x1_, x6_);
    XST((R(5)+0xffffffffffffffa4ull), x3_, 4);
    XST((R(5)+0xffffffffffffffacull), x6_, 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(5)+0xc8ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    rt_ucomi(&F, x4_.f[0], (x14_).f[0]);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 4);
    if (CC_E(&F)) { goto L_1ab1d9a; }
    goto L_1ab1d8c;
L_1ab1d8c:
    x0_ = x2_;
    x_DIVSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    goto L_1ab1da1;
L_1ab1d9a:
    ST32((R(5)+0xffffffffffffffb4ull), 0x0ull);
    goto L_1ab1da1;
L_1ab1da1:
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x40ull), x15_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x44ull), x15_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x20ull), R(9));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x48ull), x15_, 4);
    XSTS((R(4)+0x50ull), x3_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab1df2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab13e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff80ull)));
    R(11) = (R(4)+0x190ull);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ab1e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab1e40:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(5)+0x148ull));
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(14) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x7_ = XLD((R(6)+0xcull), 4);
    x2_ = XLD((R(6)+0x18ull), 4);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(6)), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x0_ = x10_;
    x11_ = XLD((R(6)+0x4ull), 4);
    x_MULSS(&x0_, x11_);
    x5_ = x6_;
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLD((R(6)+0x8ull), 4);
    x_MULSS(&x0_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = x6_;
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x1_ = XLD((R(6)+0x14ull), 4);
    x0_ = XLD((R(6)+0x10ull), 4);
    x3_ = x1_;
    x13_ = x0_;
    x_MULSS(&x15_, x0_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x3_, x1_);
    x14_ = x5_;
    x9_ = x13_;
    x8_ = x13_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x4_ = x3_;
    x_MULSS(&x9_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x13_, x2_);
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x6_, x7_);
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x14_, x13_);
    x_SUBSS(&x1_, x4_);
    x_ADDSS(&x13_, x5_);
    x2_ = x3_;
    x_ADDSS(&x2_, x15_);
    XSTS((R(4)+0x48ull), x14_, 4);
    x_SUBSS(&x15_, x3_);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, x6_);
    x6_ = x9_;
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x50ull), x2_, 4);
    x_SUBSS(&x9_, x0_);
    XSTS((R(4)+0x34ull), x15_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, x10_);
    x7_ = x1_;
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x7_, x4_);
    XST((R(5)+0x148ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x10_);
    XST((R(5)+0x128ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x2_ = x7_;
    XSTS((R(4)+0x40ull), x0_, 4);
    x_MULSS(&x2_, x11_);
    x8_ = x1_;
    x_MULSS(&x8_, x12_);
    x15_ = x6_;
    x_MULSS(&x0_, x9_);
    x10_ = x9_;
    x_MULSS(&x10_, x11_);
    x5_ = x8_;
    x11_ = XLD((R(5)+0x148ull), 4);
    x_MULSS(&x5_, x1_);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x38ull), x10_, 4);
    x_MULSS(&x15_, x12_);
    x_MULSS(&x14_, x12_);
    x12_ = XLDS((R(4)+0x40ull), 4);
    x4_ = x15_;
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x4cull), x8_, 4);
    x3_ = x14_;
    x_MULSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x2_ = x10_;
    x10_ = XLD((R(5)+0x128ull), 4);
    x_MULSS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x10_, x13_);
    x13_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x11_, x0_);
    x2_ = XLDS((R(4)+0x38ull), 4);
    x0_ = x12_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x9_, x5_);
    x5_ = x8_;
    x_ADDSS(&x11_, x3_);
    x8_ = XLD((R(5)+0x148ull), 4);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x8_, XLDS((R(4)+0x34ull), 4));
    x3_ = x14_;
    x_MULSS(&x3_, x6_);
    x4_ = x15_;
    x_MULSS(&x4_, x6_);
    x1_ = x13_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x8_, x0_);
    x7_ = XLD((R(5)+0x128ull), 4);
    x_MULSS(&x7_, XLDS((R(4)+0x34ull), 4));
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x8_, x3_);
    x3_ = XLD((R(5)+0x128ull), 4);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x6_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x6_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x14_, x1_);
    x4_ = XLD((R(5)+0x148ull), 4);
    x_ADDSS(&x6_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x4_, x12_);
    x_MULSS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x4_, x14_);
    x_ADDSS(&x3_, x13_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x15_);
    XSTS((R(4)+0x58ull), x4_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x64ull), x8_, 4);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(4)+0x68ull), x7_, 4);
    R(1) = (R(4)+0x58ull);
    XSTS((R(4)+0x6cull), x6_, 4);
    XSTS((R(4)+0x70ull), x11_, 4);
    XSTS((R(4)+0x5cull), x3_, 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    XSTS((R(4)+0x78ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab21d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(7)), 4);
    R(0) = (R(4)+0x58ull);
    x3_ = XLD((R(7)+0x8ull), 4);
    x7_ = XLDS(0x1f6dca8ull, 4);
    x5_ = XLD((R(7)+0x4ull), 4);
    ST8((R(5)+0xffffffffffffffa1ull), (uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(5)+0x140ull));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LD64((R(5)+0x150ull));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = 0x1d3c240ull;
    x_SUBSS(&x5_, XLD((R(3)+0x14ull), 4));
    x14_ = XLD((R(3)+0xcull), 4);
    x11_ = XLD((R(3)+0x4ull), 4);
    x15_ = x14_;
    x10_ = XLD((R(3)), 4);
    x0_ = x11_;
    x_SUBSS(&x4_, XLD((R(3)+0x10ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0x18ull), 4));
    x13_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x5_, x7_);
    ST32((R(5)+0xffffffffffffff88ull), 0x2ull);
    x_MULSS(&x4_, x7_);
    ST8((R(5)+0xffffffffffffffa0ull), 0x0ull);
    x_MULSS(&x0_, x5_);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    x_MULSS(&x3_, x7_);
    x2_ = x4_;
    x_MULSS(&x15_, x14_);
    x_MULSS(&x2_, x10_);
    x1_ = x3_;
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x12_ = x15_;
    x9_ = x15_;
    x_MULSS(&x9_, x5_);
    x8_ = x15_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x12_, x4_);
    x1_ = x11_;
    x_MULSS(&x5_, x10_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x12_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x9_, x1_);
    x_ADDSS(&x9_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x5_, x14_);
    x_SUBSS(&x8_, x5_);
    x5_ = XLD((R(7)+0xcull), 4);
    x4_ = x15_;
    x_SUBSS(&x5_, XLD((R(3)+0x10ull), 4));
    x6_ = XLD((R(7)+0x10ull), 4);
    x0_ = x11_;
    x_SUBSS(&x6_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x2_, x13_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(7)+0x14ull), 4);
    x3_ = x5_;
    x_SUBSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x7_);
    x7_ = x15_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x15_, x2_);
    x1_ = x2_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x13_);
    x0_ = x6_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x6_, x10_);
    x1_ = x11_;
    XST((R(5)+0xffffffffffffffa8ull), x12_, 4);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffacull), x9_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x7_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffb4ull), x7_, 4);
    x0_ = x11_;
    x_SUBSS(&x7_, x12_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x6_, x11_);
    x_MULSS(&x3_, x13_);
    x_SUBSS(&x4_, x1_);
    XST((R(5)+0xffffffffffffffc4ull), x7_, 4);
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(7)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = x7_;
    x_SUBSS(&x15_, x6_);
    x_MULSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffb8ull), x4_, 4);
    x_SUBSS(&x4_, x9_);
    x_ADDSS(&x15_, x3_);
    x2_ = x4_;
    XST((R(5)+0xffffffffffffffc8ull), x4_, 4);
    x_MULSS(&x2_, x4_);
    XST((R(5)+0xffffffffffffffbcull), x15_, 4);
    x_SUBSS(&x15_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x1_ = x15_;
    XST((R(5)+0xffffffffffffffccull), x15_, 4);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 4);
    if (CC_E(&F)) { goto L_1ab2478; }
    goto L_1ab2465;
L_1ab2465:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    goto L_1ab247f;
L_1ab2478:
    ST32((R(5)+0xffffffffffffffd4ull), 0x0ull);
    goto L_1ab247f;
L_1ab247f:
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(4) -= 8; STS64(R(4), 0x1ab248bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa3730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(6);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(8) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1ab249eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = R(14);
    R(1) = (R(5)+0x20ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ab24b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab42c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffa0ull)));
    R(11) = (R(4)+0x200ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ab2510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab2510:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = LD64((R(5)+0x158ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    R(0) = LD64((R(5)+0x150ull));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = XLDS(0x1f70010ull, 4);
    x10_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x15_ = x10_;
    x12_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x15_, x0_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x6_ = x12_;
    x5_ = XLD((R(0)+0x18ull), 4);
    x14_ = x9_;
    x7_ = XLD((R(0)+0x10ull), 4);
    x_XORPS(&x5_, x0_);
    x8_ = XLD((R(0)+0x14ull), 4);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x8_, x0_);
    x_MULSS(&x6_, x12_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_XORPS(&x14_, x0_);
    x13_ = x11_;
    x_XORPS(&x13_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x4_ = x8_;
    x_MULSS(&x4_, x9_);
    x3_ = x6_;
    x0_ = x7_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x10_);
    x1_ = x5_;
    x_MULSS(&x1_, x11_);
    x2_ = x6_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x8_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x10_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x8_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x6_, x8_);
    R(8) = (R(4)+0x30ull);
    R(2) = R(7);
    R(1) = (R(5)+0x40ull);
    XSTS((R(4)+0x30ull), x15_, 4);
    XSTS((R(4)+0x34ull), x14_, 4);
    XSTS((R(4)+0x38ull), x13_, 4);
    x_ADDSS(&x6_, x4_);
    XSTS((R(4)+0x3cull), x12_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x48ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab26f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab7ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x58ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x1_ = XLD((R(0)+0x24ull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x0_ = XLD((R(0)+0x28ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(0)+0x2cull), 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    x0_ = XLD((R(0)+0x30ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x1_ = XLD((R(0)+0x34ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x0_ = XLD((R(0)+0x38ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab279full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x7cull), 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x10_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_XORPS(&x0_, x1_);
    x13_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_XORPS(&x10_, x1_);
    x6_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x13_, x1_);
    x3_ = XLDS((R(4)+0x34ull), 4);
    x1_ = x10_;
    x7_ = XLDS((R(4)+0x3cull), 4);
    x15_ = x0_;
    x4_ = XLDS((R(4)+0x30ull), 4);
    x12_ = x0_;
    x11_ = XLDS((R(4)+0x50ull), 4);
    x2_ = x10_;
    x5_ = XLDS((R(4)+0x44ull), 4);
    x9_ = x13_;
    x_MULSS(&x9_, XLDS((R(4)+0x48ull), 4));
    x8_ = x13_;
    x_MULSS(&x8_, XLDS((R(4)+0x4cull), 4));
    XST((R(5)+0x158ull), x0_, 4);
    x14_ = XLD((R(5)+0x158ull), 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x12_, x3_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x15_, x4_);
    x1_ = x14_;
    x_MULSS(&x13_, x11_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x15_, x2_);
    x2_ = XLD((R(7)+0x38ull), 4);
    x_ADDSS(&x1_, x10_);
    x14_ = XLDS((R(4)+0x4cull), 4);
    R(0) = (R(5)+0xffffffffffffff98ull);
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    x_ADDSS(&x15_, x9_);
    R(0) = LD64((R(5)+0x160ull));
    x_ADDSS(&x12_, x8_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(9) = (R(5)+0xffffffffffffffc0ull);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x1_, x13_);
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    R(1) = (R(4)+0x58ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    R(0) = 0x1d3c220ull;
    x0_ = XLDS(0x1f70010ull, 4);
    R(8) = R(6);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    x_XORPS(&x15_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x_XORPS(&x1_, x0_);
    x_XORPS(&x12_, x0_);
    XST((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(7)+0x34ull), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLD((R(7)+0x30ull), 4);
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(5)+0x1cull), x1_, 4);
    XST((R(5)+0xffffffffffffff98ull), x4_, 4);
    XST((R(5)+0xffffffffffffff9cull), x3_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x7_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x6_, 4);
    XST((R(5)+0xffffffffffffffacull), x5_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x14_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x11_, 4);
    XST((R(5)+0x28ull), x15_, 4);
    XST((R(5)+0x2cull), x12_, 4);
    XST((R(5)+0x18ull), x0_, 4);
    XST((R(5)+0x20ull), x2_, 4);
    ST32((R(5)+0xffffffffffffffc8ull), 0x2ull);
    ST8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    ST8((R(5)+0xffffffffffffffe1ull), (uint64_t)(uint8_t)R(3));
    ST32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ab2939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab42c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffe0ull)));
    R(11) = (R(4)+0x220ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ab2990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab2990:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe78ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x1b8ull));
    R(1) = (R(5)+0x60ull);
    R(7) = LD64((R(5)+0x1b0ull));
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(15) = R(9);
    x1_ = XLD((R(3)), 4);
    R(9) = R(3);
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    R(8) = R(7);
    R(2) = R(14);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(4) -= 8; STS64(R(4), 0x1ab2a2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x14ull), 4);
    x0_ = XLD((R(3)+0x10ull), 4);
    x3_ = x1_;
    x7_ = XLD((R(3)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLD((R(3)+0x18ull), 4);
    x10_ = x0_;
    x_ADDSS(&x10_, x0_);
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x9_ = x10_;
    x5_ = x6_;
    x_MULSS(&x9_, x1_);
    x_MULSS(&x5_, x1_);
    x11_ = x6_;
    x1_ = XLDS(0x1f6db88ull, 4);
    x8_ = x10_;
    x_MULSS(&x8_, x0_);
    x13_ = x1_;
    x_MULSS(&x11_, x0_);
    x12_ = x3_;
    x0_ = x6_;
    x_MULSS(&x10_, x2_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x13_, x8_);
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x12_, x11_);
    x_SUBSS(&x11_, x3_);
    x2_ = x5_;
    x3_ = XLD((R(3)), 4);
    x_SUBSS(&x13_, x4_);
    x_SUBSS(&x1_, x6_);
    x6_ = x9_;
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x48ull), x12_, 4);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_SUBSS(&x2_, x10_);
    XSTS((R(4)+0x40ull), x11_, 4);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x10_, x5_);
    x7_ = x1_;
    XSTS((R(4)+0x50ull), x13_, 4);
    x_SUBSS(&x7_, x4_);
    XST((R(5)+0x1a0ull), x0_, 4);
    x_SUBSS(&x1_, x8_);
    x0_ = x3_;
    XSTS((R(4)+0x4cull), x2_, 4);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x3_, x10_);
    XSTS((R(4)+0x3cull), x0_, 4);
    XST((R(5)+0x1b0ull), x7_, 4);
    XSTS((R(4)+0x38ull), x3_, 4);
    x15_ = XLD((R(3)+0x8ull), 4);
    x13_ = x7_;
    x0_ = XLD((R(3)+0x4ull), 4);
    x14_ = x9_;
    x7_ = XLD((R(5)+0x1a0ull), 4);
    x8_ = x15_;
    x_MULSS(&x7_, x10_);
    x11_ = x15_;
    x_MULSS(&x13_, x0_);
    XST((R(5)+0x1b8ull), x7_, 4);
    x7_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x14_, x0_);
    XSTS((R(4)+0x34ull), x7_, 4);
    x7_ = XLD((R(5)+0x1b8ull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x8_, x2_);
    x2_ = x14_;
    x_MULSS(&x2_, x9_);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x3_ = x8_;
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x15_, x1_);
    x_MULSS(&x3_, x1_);
    x0_ = x12_;
    x4_ = x11_;
    x5_ = x15_;
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x5_, x1_);
    x1_ = x13_;
    x3_ = x8_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x9_, x10_);
    x10_ = XLDS((R(4)+0x34ull), 4);
    XST((R(5)+0x1b8ull), x7_, 4);
    x_ADDSS(&x10_, x2_);
    x7_ = XLD((R(5)+0x1b0ull), 4);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x13_;
    x_MULSS(&x1_, x7_);
    x2_ = x14_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x10_, x5_);
    x7_ = XLD((R(5)+0x1a0ull), 4);
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x3_, x6_);
    x4_ = x11_;
    x_MULSS(&x4_, x6_);
    x5_ = x15_;
    x_MULSS(&x5_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x7_, x6_);
    XSTS((R(4)+0x44ull), x9_, 4);
    x9_ = XLDS((R(4)+0x38ull), 4);
    XST((R(5)+0x1b0ull), x7_, 4);
    x7_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x9_, x6_);
    x6_ = XLD((R(5)+0x1b0ull), 4);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x34ull), x10_, 4);
    x0_ = x9_;
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x0_, x5_);
    XSTS((R(4)+0x40ull), x7_, 4);
    XST((R(5)+0x1b0ull), x6_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x12_, x0_);
    x5_ = XLD((R(7)), 16);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x3_ = XLD((R(5)+0x1a0ull), 4);
    x6_ = x5_;
    x2_ = XLDS((R(4)+0x38ull), 4);
    x_ADDPS(&x6_, x5_);
    x9_ = XLDS((R(4)+0x44ull), 4);
    x4_ = x5_;
    x_MULSS(&x13_, x0_);
    x_MULSS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x1_, x13_);
    x_SHUFPS(&x4_, x5_, 255);
    x_ADDSS(&x3_, x12_);
    x_ANDPS(&x5_, XLDS(0x1d3c150ull, 16));
    x0_ = x6_;
    x_MULPS(&x4_, x6_);
    x_ADDSS(&x2_, x14_);
    x14_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x1_, x11_);
    x_SHUFPS(&x0_, x6_, 0);
    x_ADDSS(&x3_, x8_);
    x_MULPS(&x0_, x5_);
    x13_ = x9_;
    x_ADDPS(&x4_, XLDS(0x1d3c140ull, 16));
    XSTS((R(4)+0x3cull), x1_, 4);
    x_ADDSS(&x2_, x15_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x1a0ull), x3_, 4);
    x_SUBPS(&x1_, x4_);
    x3_ = x4_;
    XSTS((R(4)+0x38ull), x2_, 4);
    x2_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3c150ull, 16));
    x_SHUFPS(&x4_, x1_, 219);
    x_SHUFPS(&x2_, x1_, 227);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x3_, x1_, 199);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x58ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x5cull), 4);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x6_, x3_);
    x2_ = x10_;
    x3_ = x10_;
    XSTS((R(4)+0x64ull), x1_, 16);
    x8_ = XLDS((R(4)+0x68ull), 4);
    x1_ = x9_;
    x9_ = XLD((R(5)+0x1b8ull), 4);
    x11_ = x6_;
    x7_ = XLDS((R(4)+0x6cull), 4);
    x4_ = x9_;
    x_MULSS(&x1_, XLDS((R(4)+0x64ull), 4));
    x15_ = x9_;
    x10_ = x6_;
    x_SHUFPS(&x11_, x6_, 85);
    x_SHUFPS(&x10_, x6_, 170);
    x12_ = x6_;
    x6_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x3_, x12_);
    XSTS((R(4)+0x34ull), x4_, 4);
    x4_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x2_, x11_);
    XST((R(5)+0x1b8ull), x9_, 4);
    x9_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x14_, x10_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x13_, x7_);
    x_MULSS(&x15_, x5_);
    x_ADDSS(&x15_, x0_);
    x_ADDSS(&x9_, x1_);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x_ADDSS(&x1_, x13_);
    x13_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x15_, x2_);
    x0_ = x9_;
    x9_ = XLD((R(5)+0x1b0ull), 4);
    x_ADDSS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x0_, x3_);
    x2_ = x14_;
    x_MULSS(&x2_, x12_);
    x3_ = x14_;
    XSTS((R(4)+0x44ull), x15_, 4);
    x15_ = x9_;
    x_MULSS(&x15_, x6_);
    XST((R(5)+0x1b8ull), x1_, 4);
    x1_ = x13_;
    x_MULSS(&x1_, x8_);
    XSTS((R(4)+0x30ull), x15_, 4);
    x15_ = x9_;
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x13_, x7_);
    x_MULSS(&x14_, x10_);
    x_MULSS(&x15_, x5_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x9_, x4_);
    XST((R(5)+0x1b0ull), x9_, 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    x_ADDSS(&x15_, x3_);
    x9_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x1_, x13_);
    x13_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x9_, x0_);
    x3_ = x13_;
    x_MULSS(&x3_, x11_);
    x11_ = XLD((R(14)+0x14ull), 4);
    x_ADDSS(&x1_, x14_);
    x14_ = XLD((R(14)+0x10ull), 4);
    x0_ = x9_;
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x48ull), x15_, 4);
    x15_ = XLD((R(14)+0x4ull), 4);
    x2_ = x13_;
    x_MULSS(&x13_, x10_);
    x10_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x2_, x12_);
    x12_ = XLD((R(14)+0x8ull), 4);
    XST((R(5)+0x1b0ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x8_);
    x8_ = XLD((R(5)+0x1a0ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x10_, x7_);
    x7_ = x8_;
    x_MULSS(&x7_, x6_);
    x6_ = x8_;
    x_MULSS(&x6_, x5_);
    x5_ = XLD((R(14)+0x28ull), 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x8_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x8_, x10_);
    x10_ = XLD((R(14)+0x20ull), 4);
    x_ADDSS(&x7_, x2_);
    x2_ = XLD((R(14)+0x24ull), 4);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x8_, x13_);
    x13_ = XLD((R(14)+0x1cull), 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    x7_ = XLD((R(14)+0xcull), 4);
    XSTS((R(4)+0x4cull), x6_, 4);
    x6_ = XLD((R(14)+0x18ull), 4);
    XST((R(5)+0x1a0ull), x8_, 4);
    x8_ = XLD((R(14)), 4);
    x0_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(5)+0xa0ull);
    x3_ = XLD((R(14)+0x2cull), 4);
    R(8) = (R(4)+0x7cull);
    x_XORPS(&x5_, x0_);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(5)+0x1c0ull));
    R(2) = (R(5)+0x50ull);
    x_XORPS(&x3_, x0_);
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    x_XORPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x8_, 4);
    x4_ = x5_;
    XST((R(5)+0xffffffffffffff94ull), x7_, 4);
    x9_ = x5_;
    x_MULSS(&x4_, x15_);
    R(0) = 0x1d3c250ull;
    ST32((R(5)+0xffffffffffffffd8ull), 0x2ull);
    x0_ = x2_;
    x_MULSS(&x5_, x13_);
    R(1) = (R(5)+0xffffffffffffff90ull);
    ST8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    x_MULSS(&x0_, x8_);
    x1_ = x3_;
    ST8((R(5)+0xfffffffffffffff1ull), (uint64_t)(uint8_t)R(6));
    x_MULSS(&x1_, x12_);
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x9_, x14_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff98ull), x6_, 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x2_, x6_);
    x1_ = x3_;
    XST((R(5)+0xffffffffffffff9cull), x15_, 4);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x5_, x2_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x_ADDSS(&x9_, x1_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(7)+0x10ull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x_MULSS(&x3_, x10_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLD((R(7)+0x18ull), 4);
    x_ADDSS(&x5_, x3_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLD((R(7)+0x14ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    XSTS((R(4)+0x3cull), x4_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x14_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x13_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x12_, 4);
    XST((R(5)+0xffffffffffffffacull), x11_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x4_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x9_, 4);
    XST((R(5)+0xffffffffffffffbcull), x5_, 4);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab31a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x4ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    x5_ = XLDS((R(4)+0x34ull), 4);
    x4_ = XLDS((R(4)+0x44ull), 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x1_ = x4_;
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x1_, x14_);
    XST((R(5)+0x1c0ull), x9_, 4);
    x9_ = x5_;
    x_MULSS(&x9_, x8_);
    x8_ = x5_;
    x_MULSS(&x5_, x6_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x2_ = x0_;
    x_MULSS(&x8_, x7_);
    x3_ = x0_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x3_, x11_);
    XST((R(5)+0x1b8ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x3_ = x0_;
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x3_, x11_);
    x4_ = XLDS((R(4)+0x48ull), 4);
    x1_ = x4_;
    x_ADDSS(&x9_, x2_);
    x2_ = x0_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x5_, XLD((R(5)+0x1b8ull), 4));
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x12_);
    XSTS((R(4)+0x34ull), x5_, 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x7_ = x5_;
    XST((R(5)+0x1b0ull), x0_, 4);
    x_MULSS(&x7_, XLD((R(14)), 4));
    x6_ = x5_;
    x_MULSS(&x5_, XLD((R(14)+0x18ull), 4));
    x0_ = x4_;
    x_MULSS(&x6_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x4_, x13_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, XLD((R(5)+0x1b0ull), 4));
    x_ADDSS(&x7_, x2_);
    XSTS((R(4)+0x30ull), x5_, 4);
    x5_ = XLD((R(5)+0x1a0ull), 4);
    x_MULSS(&x5_, x12_);
    x12_ = XLD((R(5)+0x1a0ull), 4);
    x4_ = x12_;
    x_MULSS(&x12_, x10_);
    x10_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x4_, x11_);
    x0_ = x10_;
    x11_ = XLDS((R(4)+0x4cull), 4);
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(14)), 4));
    x2_ = x11_;
    x_MULSS(&x1_, XLD((R(14)+0xcull), 4));
    x3_ = x11_;
    x_MULSS(&x10_, XLD((R(14)+0x18ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x11_, x10_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x12_, x11_);
    XST((R(5)+0xfffffffffffffff8ull), x5_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(9) = (R(5)+0xffffffffffffffd0ull);
    x1_ = XLDS((R(4)+0x38ull), 4);
    R(1) = (R(5)+0x60ull);
    R(0) = (uint32_t)(LD32((R(5)+0x5cull)));
    R(8) = R(15);
    x2_ = XLD((R(14)+0x38ull), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(5)+0xcull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XST((R(5)+0x18ull), x0_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(5)+0x1c0ull), 4);
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(14)+0x30ull), 4);
    XST((R(5)+0x24ull), x1_, 4);
    x1_ = XLD((R(14)+0x34ull), 4);
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x5cull)));
    XST((R(5)+0x28ull), x0_, 4);
    XST((R(5)+0xfffffffffffffffcull), x4_, 4);
    XST((R(5)), x12_, 4);
    XST((R(5)+0x4ull), x7_, 4);
    XST((R(5)+0x8ull), x6_, 4);
    XST((R(5)+0x10ull), x9_, 4);
    XST((R(5)+0x14ull), x8_, 4);
    XST((R(5)+0x2cull), x1_, 4);
    XST((R(5)+0x30ull), x2_, 4);
    ST64((R(5)+0x38ull), 0x0ull);
    ST32((R(5)+0x40ull), 0x0ull);
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ab3400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab42c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xfffffffffffffff0ull)));
    R(11) = (R(4)+0x270ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ab3460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1ab3460:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    R(0) = (R(5)+0xffffffffffffffa8ull);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    x_XORPS(&x13_, x13_);
    R(0) = LD64((R(5)+0x90ull));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = LD64((R(5)+0x88ull));
    STS32((R(4)+0x78ull), 0x2ull);
    ST8((R(5)+0xffffffffffffff90ull), 0x0ull);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    R(0) = 0x1d3c200ull;
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(5)+0x80ull));
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    x_SUBSS(&x12_, XLD((R(0)+0x14ull), 4));
    x8_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x11_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x9_, XLD((R(0)+0x18ull), 4));
    x0_ = XLDS(0x1f6dca8ull, 4);
    x10_ = x8_;
    x4_ = XLD((R(0)+0x4ull), 4);
    ST8((R(5)+0xffffffffffffff91ull), CC_B(&F));
    x3_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x9_, x0_);
    x7_ = x11_;
    x_MULSS(&x10_, x8_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x1_ = x9_;
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x6_);
    x_MULSS(&x7_, x3_);
    x5_ = x10_;
    x2_ = x10_;
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x5_, x11_);
    x0_ = x12_;
    x_MULSS(&x10_, x9_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x12_, x3_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x5_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x12_, x11_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x10_, x12_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x2_, x0_);
    x1_ = XLD((R(1)+0xcull), 4);
    R(0) = (R(4)+0x40ull);
    x0_ = x1_;
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x0_, x1_);
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(4)+0x50ull);
    x_MAXSS(&x1_, XLDS(0x1f6d91cull, 4));
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    R(1) = (R(4)+0x60ull);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    x2_ = x13_;
    STS64((R(4)+0x20ull), R(9));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    XST((R(5)+0xffffffffffffff9cull), x5_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x10_, 4);
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    STS64((R(4)+0x54ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ab3688ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ab11a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff90ull)));
    R(11) = (R(4)+0x150ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1ab36d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab36d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(5)+0x168ull));
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(14) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x7_ = XLD((R(6)+0xcull), 4);
    x2_ = XLD((R(6)+0x18ull), 4);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(6)), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x1_ = x10_;
    x11_ = XLD((R(6)+0x4ull), 4);
    x_MULSS(&x1_, x11_);
    x5_ = x6_;
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLD((R(6)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_MULSS(&x1_, x12_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = x6_;
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x1_ = XLD((R(6)+0x14ull), 4);
    x0_ = XLD((R(6)+0x10ull), 4);
    x3_ = x1_;
    x13_ = x0_;
    x_MULSS(&x15_, x0_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x3_, x1_);
    x14_ = x5_;
    x9_ = x13_;
    x8_ = x13_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x4_ = x3_;
    x_MULSS(&x13_, x2_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x14_, x13_);
    x_MULSS(&x9_, x1_);
    x_ADDSS(&x13_, x5_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x6_, x7_);
    x2_ = x1_;
    x_SUBSS(&x2_, x8_);
    XSTS((R(4)+0x58ull), x14_, 4);
    x_SUBSS(&x1_, x6_);
    x6_ = x9_;
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x9_, x0_);
    x_SUBSS(&x2_, x4_);
    x7_ = x1_;
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x7_, x4_);
    XSTS((R(4)+0x4cull), x2_, 4);
    x2_ = x3_;
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x15_, x3_);
    XST((R(5)+0x168ull), x0_, 4);
    x0_ = x15_;
    XSTS((R(4)+0x60ull), x2_, 4);
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x44ull), x15_, 4);
    XST((R(5)+0x140ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x2_ = x7_;
    XSTS((R(4)+0x50ull), x0_, 4);
    x_MULSS(&x2_, x11_);
    x8_ = x1_;
    x_MULSS(&x8_, x12_);
    x15_ = x6_;
    x_MULSS(&x0_, x9_);
    x10_ = x9_;
    x_MULSS(&x10_, x11_);
    x5_ = x8_;
    x11_ = XLD((R(5)+0x168ull), 4);
    x_MULSS(&x5_, x1_);
    XSTS((R(4)+0x54ull), x2_, 4);
    XSTS((R(4)+0x48ull), x10_, 4);
    x_MULSS(&x15_, x12_);
    x_MULSS(&x14_, x12_);
    x12_ = XLDS((R(4)+0x50ull), 4);
    x4_ = x15_;
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x5cull), x8_, 4);
    x3_ = x14_;
    x_MULSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x2_ = x10_;
    x10_ = XLD((R(5)+0x140ull), 4);
    x_MULSS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x10_, x13_);
    x13_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x11_, x0_);
    x2_ = XLDS((R(4)+0x48ull), 4);
    x0_ = x12_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x9_, x5_);
    x5_ = x8_;
    x_ADDSS(&x11_, x3_);
    x8_ = XLD((R(5)+0x168ull), 4);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x8_, XLDS((R(4)+0x44ull), 4));
    x3_ = x14_;
    x_MULSS(&x3_, x6_);
    x4_ = x15_;
    x_MULSS(&x4_, x6_);
    x1_ = x13_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x8_, x0_);
    x7_ = XLD((R(5)+0x140ull), 4);
    x_MULSS(&x7_, XLDS((R(4)+0x44ull), 4));
    x0_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x8_, x3_);
    x3_ = XLD((R(5)+0x140ull), 4);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x6_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x6_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x14_, x1_);
    x4_ = XLD((R(5)+0x168ull), 4);
    x_ADDSS(&x6_, x2_);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x4_, x12_);
    x_MULSS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x4_, x14_);
    x_ADDSS(&x3_, x13_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x15_);
    XSTS((R(4)+0x68ull), x4_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x74ull), x8_, 4);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x78ull), x7_, 4);
    R(1) = (R(4)+0x68ull);
    XSTS((R(4)+0x7cull), x6_, 4);
    XST((R(5)+0xffffffffffffff80ull), x11_, 4);
    XSTS((R(4)+0x6cull), x3_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    XST((R(5)+0xffffffffffffff84ull), x10_, 4);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab3a5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x160ull));
    R(0) = (R(4)+0x68ull);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x15_ = XLD((R(7)), 4);
    x14_ = XLD((R(7)+0x4ull), 4);
    x11_ = x15_;
    x8_ = XLD((R(8)+0xcull), 4);
    x12_ = x14_;
    x_SUBSS(&x12_, XLD((R(8)+0x14ull), 4));
    x_SUBSS(&x11_, XLD((R(8)+0x10ull), 4));
    x5_ = XLD((R(8)+0x4ull), 4);
    x10_ = x8_;
    x3_ = XLD((R(8)), 4);
    x6_ = XLD((R(8)+0x8ull), 4);
    x13_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x11_, x0_);
    x9_ = x13_;
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    x_SUBSS(&x9_, XLD((R(8)+0x18ull), 4));
    R(0) = LD64((R(5)+0x170ull));
    x_MULSS(&x12_, x0_);
    x7_ = x11_;
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = 0x1d3c230ull;
    x_MULSS(&x7_, x3_);
    ST32((R(5)+0xffffffffffffff98ull), 0x2ull);
    x_MULSS(&x9_, x0_);
    x0_ = x12_;
    ST8((R(5)+0xffffffffffffffb0ull), 0x0ull);
    x_MULSS(&x0_, x5_);
    ST8((R(5)+0xffffffffffffffb1ull), (uint64_t)(uint8_t)R(3));
    x_MULSS(&x10_, x8_);
    x1_ = x9_;
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x4_ = x10_;
    x_MULSS(&x4_, x11_);
    x2_ = x10_;
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x12_);
    x0_ = x7_;
    x_MULSS(&x12_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x10_, x9_);
    x_SUBSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x11_, x5_);
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x12_, x11_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x1_ = XLDS(0x1f6e410ull, 16);
    x_SUBSS(&x10_, x12_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    R(2) = (R(5)+0xfffffffffffffff8ull);
    x2_ = XLD((R(7)+0xcull), 4);
    R(1) = (R(5)+0x38ull);
    x0_ = x2_;
    x_MULSS(&x7_, x6_);
    R(9) = R(6);
    ST32((R(5)+0x18ull), 0x3f800000ull);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x10_, x7_);
    XST((R(5)+0xffffffffffffffbcull), x4_, 4);
    XST((R(5)+0x1cull), x15_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = x1_;
    XST((R(5)+0x20ull), x14_, 4);
    XST((R(5)+0x24ull), x13_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x10_, 4);
    XST((R(5)+0x28ull), x2_, 4);
    XST((R(5)+0x2cull), x2_, 4);
    XST((R(5)+0x30ull), x2_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x1_, 16);
    XST((R(5)+0x8ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1ab3c15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x168ull);
    R(9) = (R(5)+0xffffffffffffffd8ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xffffffffffffffc8ull);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1ab3c36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab4940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x168ull), 4);
    R(1) = (R(5)+0xffffffffffffffc8ull);
    STS64((R(4)+0x30ull), R(1));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(4)+0x20ull), R(14));
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0x1ab3c65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab11a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffb0ull)));
    R(11) = (R(4)+0x220ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ab3cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ab3cc0:
    ST64((R(1)+0x10ull), R(8));
    R(0) = 0x1d3c1d8ull;
    ST64((R(1)), R(0));
    R(2) = R(1);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(9));
    R(0) = 0x1d3c1e8ull;
    ST64((R(1)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x28ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0x30ull));
    ST64((R(1)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x58ull));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LDS64((R(4)+0x38ull));
    x0_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x50ull)));
    ST8((R(2)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(2)+0x54ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XST((R(2)+0x58ull), x0_, 4);
    ST64((R(2)+0x60ull), R(0));
    ST64((R(2)+0x68ull), R(0));
    ST32((R(2)+0x70ull), 0xffffffffull);
    ST16((R(2)+0x78ull), (uint64_t)(uint16_t)R(0));
    ST64((R(2)+0x7cull), R(0));
    ST64((R(2)+0x84ull), R(0));
    ST64((R(2)+0x8cull), R(0));
    ST32((R(2)+0x9cull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x94ull), 0x7f7fffffull);
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(2)+0xd0ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(2)+0xd1ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(2)+0x30ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    R(0) = R(2);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0xe0ull), x3_, 16);
    x0_ = XLD((R(2)+0x40ull), 4);
    x2_ = XLD((R(2)+0x3cull), 4);
    x3_ = XLD((R(2)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0xf0ull), x3_, 16);
    x0_ = XLD((R(2)+0x4cull), 4);
    x2_ = XLD((R(2)+0x48ull), 4);
    x3_ = XLD((R(2)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0x100ull), x3_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ab3e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ab3e00:
    ST64((R(1)+0x10ull), R(8));
    R(0) = 0x1d3c178ull;
    ST64((R(1)), R(0));
    R(2) = R(1);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(9));
    R(0) = 0x1d3c188ull;
    ST64((R(1)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x28ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0x30ull));
    ST64((R(1)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x58ull));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LDS64((R(4)+0x38ull));
    x0_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x50ull)));
    ST8((R(2)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(2)+0x54ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XST((R(2)+0x58ull), x0_, 4);
    ST64((R(2)+0x60ull), R(0));
    ST64((R(2)+0x68ull), R(0));
    ST32((R(2)+0x70ull), 0xffffffffull);
    ST16((R(2)+0x78ull), (uint64_t)(uint16_t)R(0));
    ST64((R(2)+0x7cull), R(0));
    ST64((R(2)+0x84ull), R(0));
    ST64((R(2)+0x8cull), R(0));
    ST32((R(2)+0x9cull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x94ull), 0x7f7fffffull);
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(2)+0xd0ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(2)+0xd1ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(2)+0x30ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    R(0) = R(2);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0xe0ull), x3_, 16);
    x0_ = XLD((R(2)+0x40ull), 4);
    x2_ = XLD((R(2)+0x3cull), 4);
    x3_ = XLD((R(2)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0xf0ull), x3_, 16);
    x0_ = XLD((R(2)+0x4cull), 4);
    x2_ = XLD((R(2)+0x48ull), 4);
    x3_ = XLD((R(2)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0x100ull), x3_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ab3f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1ab3f40:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3c1d8ull;
    ST64((R(1)), R(0));
    R(7) = R(1);
    R(0) = 0x1d3c1e8ull;
    ST64((R(1)+0x8ull), R(0));
    if (CC_E(&F)) { goto L_1ab3fad; }
    goto L_1ab3f67;
L_1ab3f67:
    R(1) = LD64((R(1)+0x10ull));
    R(0) = (R(7)+0xc4ull);
    STS64((R(4)+0x30ull), R(0));
    R(10) = (R(7)+0x58ull);
    R(11) = (R(7)+0xb8ull);
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x50ull), R(3));
    R(9) = (R(7)+0xacull);
    R(3) = LD64((R(1)));
    R(8) = (R(7)+0xa0ull);
    R(2) = (R(7)+0x60ull);
    STS64((R(4)+0x20ull), R(11));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3))); R(4) -= 8; STS64(R(4), 0x1ab3fa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1ab3fad;
L_1ab3fad:
    R(0) = 0x1d3c160ull;
    ST64((R(7)+0x8ull), R(0));
    R(0) = 0x1d292b0ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1ab3fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1ab3fd0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3c178ull;
    ST64((R(1)), R(0));
    R(7) = R(1);
    R(0) = 0x1d3c188ull;
    ST64((R(1)+0x8ull), R(0));
    if (CC_E(&F)) { goto L_1ab403d; }
    goto L_1ab3ff7;
L_1ab3ff7:
    R(1) = LD64((R(1)+0x10ull));
    R(0) = (R(7)+0xc4ull);
    STS64((R(4)+0x30ull), R(0));
    R(10) = (R(7)+0x58ull);
    R(11) = (R(7)+0xb8ull);
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x50ull), R(3));
    R(9) = (R(7)+0xacull);
    R(3) = LD64((R(1)));
    R(8) = (R(7)+0xa0ull);
    R(2) = (R(7)+0x60ull);
    STS64((R(4)+0x20ull), R(11));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3))); R(4) -= 8; STS64(R(4), 0x1ab4038ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1ab403d;
L_1ab403d:
    R(0) = 0x1d3c160ull;
    ST64((R(7)+0x8ull), R(0));
    R(0) = 0x1d292b0ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1ab4060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1ab4060:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3c1b0ull;
    ST64((R(1)), R(0));
    R(7) = R(1);
    R(0) = 0x1d3c1c0ull;
    ST64((R(1)+0x8ull), R(0));
    if (CC_E(&F)) { goto L_1ab40cd; }
    goto L_1ab4087;
L_1ab4087:
    R(1) = LD64((R(1)+0x10ull));
    R(0) = (R(7)+0xc4ull);
    STS64((R(4)+0x30ull), R(0));
    R(10) = (R(7)+0x58ull);
    R(11) = (R(7)+0xb8ull);
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x50ull), R(3));
    R(9) = (R(7)+0xacull);
    R(3) = LD64((R(1)));
    R(8) = (R(7)+0xa0ull);
    R(2) = (R(7)+0x60ull);
    STS64((R(4)+0x20ull), R(11));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3))); R(4) -= 8; STS64(R(4), 0x1ab40c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1ab40cd;
L_1ab40cd:
    R(0) = 0x1d3c160ull;
    ST64((R(7)+0x8ull), R(0));
    R(0) = 0x1d292b0ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1ab40e8(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1ab40e8:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1ab41a0(c); return;
}

void F_1ab40f4(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1ab40f4:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1ab41e0(c); return;
}

void F_1ab4100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1ab4100:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1ab4220(c); return;
}

void F_1ab4110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ab4110:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4132; }
    goto L_1ab4128;
L_1ab4128:
    R(2) = (uint32_t)(0x78ull);
    R(4) -= 8; STS64(R(4), 0x1ab4132ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ab4132;
L_1ab4132:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1ab4140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ab4140:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4162; }
    goto L_1ab4158;
L_1ab4158:
    R(2) = (uint32_t)(0x58ull);
    R(4) -= 8; STS64(R(4), 0x1ab4162ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ab4162;
L_1ab4162:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1ab4170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ab4170:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4192; }
    goto L_1ab4188;
L_1ab4188:
    R(2) = (uint32_t)(0x38ull);
    R(4) -= 8; STS64(R(4), 0x1ab4192ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ab4192;
L_1ab4192:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1ab41a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1ab41a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ab41b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1ab3f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab41c6; }
    goto L_1ab41b9;
L_1ab41b9:
    R(2) = (uint32_t)(0x110ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1ab41c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ab41c6;
L_1ab41c6:
    R(0) = R(7);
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

void F_1ab41e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1ab41e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ab41f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1ab3fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4206; }
    goto L_1ab41f9;
L_1ab41f9:
    R(2) = (uint32_t)(0x110ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1ab4206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ab4206;
L_1ab4206:
    R(0) = R(7);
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

void F_1ab4220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1ab4220:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ab4234ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1ab4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4246; }
    goto L_1ab4239;
L_1ab4239:
    R(2) = (uint32_t)(0x110ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1ab4246ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ab4246;
L_1ab4246:
    R(0) = R(7);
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

void F_1ab4260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ab4260:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3c160ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4282; }
    goto L_1ab4278;
L_1ab4278:
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x1ab4282ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ab4282;
L_1ab4282:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1ab4290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ab4290:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab42b2; }
    goto L_1ab42a8;
L_1ab42a8:
    R(2) = (uint32_t)(0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ab42b2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ab42b2;
L_1ab42b2:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1ab42c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ab42c0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x58ull), 4);
    x_XORPS(&x1_, x1_);
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(8);
    ST64((R(0)+0x10ull), R(6));
    R(6) = 0x1d3c178ull;
    ST64((R(0)+0x18ull), R(7));
    R(7) = R(1);
    ST64((R(0)+0x20ull), R(14));
    R(14) = 0x1d3c188ull;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x5cull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(8)+0x30ull));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LD64((R(8)+0x28ull));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(9)+0x8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    ST8((R(5)+0x41ull), CC_E(&F));
    x1_ = XLDS(0x1f6e550ull, 16);
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x78ull), R(14));
    ST64((R(5)+0xffffffffffffff80ull), R(9));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    ST8((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint8_t)R(2));
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffe0ull), 0xffffffffull);
    ST16((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint16_t)R(0));
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    ST8((R(5)+0x40ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x70ull), x0_, 16);
    { uint64_t a_ = LD8((R(5)+0xe0ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab44fd; }
    goto L_1ab438d;
L_1ab438d:
    R(2) = R(1);
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1ab439aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db70ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ab44fd; }
    goto L_1ab43b9;
L_1ab43b9:
    x4_ = XLD((R(7)+0x30ull), 4);
    R(0) = (R(4)+0x78ull);
    x3_ = XLD((R(7)+0x34ull), 4);
    R(1) = (R(3)+0xa0ull);
    x5_ = XLD((R(7)+0x38ull), 4);
    R(8) = (R(4)+0x40ull);
    x0_ = XLD((R(7)), 4);
    R(2) = (R(4)+0x4cull);
    x1_ = XLD((R(7)+0x18ull), 4);
    x_ANDPS(&x0_, x8_);
    x2_ = XLD((R(7)+0x14ull), 4);
    x_ANDPS(&x1_, x8_);
    x_MULSS(&x0_, x4_);
    x_ANDPS(&x2_, x8_);
    R(9) = (uint32_t)(0x4ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x1_, x5_);
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x1a0ull), x6_, 16);
    x6_ = XLD((R(7)+0x10ull), 4);
    XSTS((R(4)+0x190ull), x7_, 16);
    x_ANDPS(&x6_, x8_);
    x7_ = XLD((R(7)+0xcull), 4);
    x_ANDPS(&x7_, x8_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(7)+0x4ull), 4);
    x_ANDPS(&x0_, x8_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLD((R(7)+0x1cull), 4);
    x_ADDSS(&x6_, x0_);
    x_ANDPS(&x1_, x8_);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x1_, x5_);
    x_ANDPS(&x0_, x8_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(7)+0x20ull), 4);
    x_ANDPS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_ADDSS(&x1_, XLD((R(7)+0x28ull), 4));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(7)+0x2cull), 4));
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(7)+0x24ull), 4);
    x_SUBSS(&x1_, x7_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(7)+0x28ull), 4);
    x_SUBSS(&x0_, x6_);
    XSTS((R(4)+0x4cull), x1_, 4);
    x1_ = XLD((R(7)+0x2cull), 4);
    x_SUBSS(&x1_, x2_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab44ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b41ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x190ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    goto L_1ab4521;
L_1ab44fd:
    R(0) = (R(4)+0x78ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(3)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x58ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1ab4521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b420b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ab4521;
L_1ab4521:
    { uint64_t a_ = LD8((R(5)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x8_ = XLDS((R(4)+0x180ull), 16);
    R(7) = LDS64((R(4)+0x1d0ull));
    R(3) = LDS64((R(4)+0x1c0ull));
    STS64((R(4)+0x70ull), R(6));
    R(6) = LDS64((R(4)+0x1c8ull));
    STS64((R(4)+0x78ull), R(14));
    R(14) = LDS64((R(4)+0x1d8ull));
    if (CC_E(&F)) { goto L_1ab458a; }
    goto L_1ab455a;
L_1ab455a:
    R(1) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = (R(5)+0x34ull);
    STS64((R(4)+0x30ull), R(2));
    R(9) = (R(5)+0x1cull);
    R(2) = (R(5)+0xffffffffffffffc8ull);
    STS64((R(4)+0x28ull), R(2));
    R(8) = (R(5)+0x10ull);
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x28ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab458aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1ab458a;
L_1ab458a:
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1ab45a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab45a0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0x160ull), 4);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = (R(4)+0x2cull);
    x2_ = x0_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_MULSS(&x2_, XLD((R(9)), 4));
    x1_ = x0_;
    R(3) = R(2);
    R(6) = R(9);
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, XLD((R(2)), 4));
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDSS(&x1_, XLD((R(2)+0x4ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XSTS((R(4)+0x160ull), x0_, 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x148ull), x2_, 4);
    x2_ = x0_;
    x_DIVSS(&x2_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x140ull), x1_, 4);
    x1_ = x0_;
    x_DIVSS(&x0_, XLD((R(1)+0xcull), 4));
    x_DIVSS(&x1_, XLD((R(1)+0x8ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(1)+0x10ull), 16);
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x20ull), x2_, 4);
    XSTS((R(4)+0x2cull), x0_, 16);
    XSTS((R(4)+0x24ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab468aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x8ull), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x5_ = XLDS((R(4)+0x60ull), 4);
    x6_ = XLDS((R(4)+0x5cull), 4);
    x8_ = XLDS((R(4)+0x44ull), 4);
    x9_ = XLDS((R(4)+0x48ull), 4);
    x14_ = x8_;
    x7_ = XLDS((R(4)+0x58ull), 4);
    x13_ = x9_;
    x12_ = XLDS((R(4)+0x4cull), 4);
    x11_ = XLDS((R(4)+0x50ull), 4);
    x4_ = x12_;
    x10_ = XLDS((R(4)+0x54ull), 4);
    x3_ = x11_;
    x_MULSS(&x6_, x0_);
    x2_ = x10_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(3)), 4);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x14_, x3_);
    x15_ = x1_;
    x_MULSS(&x15_, x0_);
    x_ADDSS(&x13_, x2_);
    x0_ = XLD((R(7)), 4);
    x_ADDSS(&x14_, x6_);
    x6_ = x9_;
    x_ADDSS(&x15_, x4_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x13_, x5_);
    x4_ = x1_;
    x5_ = x8_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x15_, x7_);
    x0_ = XLD((R(7)+0x4ull), 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x9_ = x12_;
    x2_ = XLDS((R(4)+0x5cull), 4);
    x8_ = x11_;
    x3_ = XLDS((R(4)+0x60ull), 4);
    x7_ = x10_;
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x2_, x0_);
    XST((R(3)), x15_, 4);
    x_ANDPS(&x4_, x0_);
    XST((R(3)+0x4ull), x14_, 4);
    x_ANDPS(&x5_, x0_);
    XST((R(3)+0x8ull), x13_, 4);
    x_ANDPS(&x6_, x0_);
    x_ANDPS(&x3_, x0_);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x9_, x0_);
    x_ANDPS(&x8_, x0_);
    x_ADDSS(&x9_, x4_);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x8_, x5_);
    x5_ = XLDS((R(4)+0x44ull), 4);
    x_ANDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x160ull), 4);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x12_, x3_);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x10_, x3_);
    x3_ = XLDS((R(4)+0x148ull), 4);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x4_, x12_);
    x_XORPS(&x3_, x3_);
    XST((R(7)), x9_, 4);
    x_ADDSS(&x5_, x11_);
    XST((R(7)+0x4ull), x8_, 4);
    x_ADDSS(&x6_, x10_);
    XST((R(7)+0x8ull), x7_, 4);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x4_, x15_);
    x_SUBSS(&x5_, x14_);
    x_SUBSS(&x6_, x13_);
    x0_ = x4_;
    XST((R(6)), x4_, 4);
    x_MULSS(&x0_, x4_);
    x2_ = x5_;
    XST((R(6)+0x4ull), x5_, 4);
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XST((R(6)+0x8ull), x6_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1d398e4ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab48bf; }
    goto L_1ab48ba;
L_1ab48ba:
    x_XORPS(&x0_, x0_);
    goto L_1ab48e8;
L_1ab48bf:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = x3_;
    XST((R(6)), x4_, 4);
    XST((R(6)+0x4ull), x5_, 4);
    XST((R(6)+0x8ull), x6_, 4);
    goto L_1ab48e8;
L_1ab48e8:
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ab4940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1ab4940:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x34ull), 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(1)+0x38ull), 4);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x6_, 16);
    x_MAXSS(&x0_, x1_);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(11) = R(9);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x30ull), 4)).f[0]);
    XSTS((R(4)), x11_, 16);
    if (CC_A(&F)) { goto L_1ab498f; }
    goto L_1ab4982;
L_1ab4982:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((R(0)+0x1ull));
    R(9) = (uint32_t)((R(0)+0x2ull));
    goto L_1ab49a8;
L_1ab498f:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1ab499f; }
    goto L_1ab4994;
L_1ab4994:
    R(0) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)((R(0)+0x1ull));
    goto L_1ab49a8;
L_1ab499f:
    R(0) = (uint32_t)(0x2ull);
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_1ab49a8;
L_1ab49a8:
    x11_ = XLD((R(1)+R(0)*4+0x30ull), 4);
    R(0) = (R(0)+R(0)*2);
    x0_ = XLD((R(1)+R(10)*4+0x30ull), 4);
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(1)+R(0)*4), 4));
    x9_ = x11_;
    x_MULSS(&x9_, XLD((R(1)+R(0)*4+0x4ull), 4));
    x_MULSS(&x11_, XLD((R(1)+R(0)*4+0x8ull), 4));
    R(0) = (R(10)+R(10)*2);
    x8_ = XLD((R(1)+R(0)*4), 4);
    x6_ = XLD((R(1)+R(0)*4+0x4ull), 4);
    x7_ = XLD((R(1)+R(0)*4+0x8ull), 4);
    R(0) = (R(9)+R(9)*2);
    x5_ = XLD((R(1)+R(0)*4), 4);
    x4_ = XLD((R(1)+R(0)*4+0x4ull), 4);
    x3_ = XLD((R(1)+R(0)*4+0x8ull), 4);
    x2_ = XLD((R(1)+0x24ull), 4);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x2_, x10_);
    R(0) = LDS64((R(4)+0x90ull));
    x_ANDPS(&x5_, x1_);
    x_ANDPS(&x4_, x1_);
    x_ANDPS(&x3_, x1_);
    x_ANDPS(&x8_, x1_);
    x_ANDPS(&x6_, x1_);
    x_MULSS(&x8_, x0_);
    x_ANDPS(&x7_, x1_);
    x1_ = XLD((R(1)+0x28ull), 4);
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(1)+R(9)*4+0x30ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x5_, x8_);
    x0_ = XLD((R(1)+0x2cull), 4);
    x_ADDSS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x0_, x11_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    XST((R(2)), x2_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x0_, 4);
    x0_ = XLDS(0x1f6d91cull, 4);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x0_);
    XST((R(8)), x5_, 4);
    XST((R(8)+0x4ull), x4_, 4);
    XST((R(8)+0x8ull), x3_, 4);
    ST32((R(0)), 0x40000000ull);
    XST((R(11)), x10_, 4);
    x10_ = XLDS((R(4)+0x10ull), 16);
    XST((R(11)+0x4ull), x9_, 4);
    x9_ = XLDS((R(4)+0x20ull), 16);
    XST((R(11)+0x8ull), x11_, 4);
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1ab4ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ab4ae0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x10ull));
    R(7) = R(2);
    x5_ = XLD((R(8)+0x4ull), 4);
    R(3) = R(1);
    x4_ = XLD((R(8)), 4);
    x2_ = x5_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(10)+0xcull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(10)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x5_, XLD((R(10)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x1_, x3_);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x4_, x5_);
    x5_ = XLD((R(9)+0x4ull), 4);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(10)+0x18ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(10)+0x1cull), 4));
    x2_ = x5_;
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x6_, x1_);
    x3_ = x5_;
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(9)), 4);
    XSTS((R(4)+0x50ull), x7_, 4);
    x0_ = x4_;
    x1_ = x4_;
    XSTS((R(4)+0x54ull), x6_, 4);
    XST((R(11)+0xffffffffffffffc0ull), x8_, 4);
    x8_ = XLD((R(9)+0x8ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    x7_ = x8_;
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    x6_ = x8_;
    x_MULSS(&x2_, XLD((R(10)+0xcull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    x_MULSS(&x3_, XLD((R(10)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_MULSS(&x5_, XLD((R(10)+0x14ull), 4));
    x_MULSS(&x7_, XLD((R(10)+0x18ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x6_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x4_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x1_, x3_);
    XSTS((R(4)+0x40ull), x7_, 4);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x8_, x4_);
    XSTS((R(4)+0x44ull), x6_, 4);
    XST((R(11)+0xffffffffffffffb0ull), x8_, 4);
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    x8_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x7_ = x8_;
    x4_ = XLD((R(0)), 4);
    x6_ = x8_;
    x_MULSS(&x7_, XLD((R(10)+0x18ull), 4));
    x2_ = x5_;
    x_MULSS(&x6_, XLD((R(10)+0x1cull), 4));
    x3_ = x5_;
    x_MULSS(&x2_, XLD((R(10)+0xcull), 4));
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(10)+0x10ull), 4));
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_MULSS(&x5_, XLD((R(10)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x0_, x2_);
    R(2) = (R(1)+0x58ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    x_MULSS(&x4_, XLD((R(10)+0x8ull), 4));
    R(9) = (R(11)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(1), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(11)+0xffffffffffffffb8ull);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x30ull), x7_, 4);
    x_ADDSS(&x8_, x4_);
    XSTS((R(4)+0x34ull), x6_, 4);
    XST((R(11)+0xffffffffffffffa0ull), x8_, 4);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(11)+0xffffffffffffff98ull);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ab4cd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a86130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4cf3; }
    goto L_1ab4cd6;
L_1ab4cd6:
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4d30; }
    goto L_1ab4ce3;
L_1ab4ce3:
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab4d15; }
    goto L_1ab4cef;
L_1ab4cef:
    ST8((R(2)+0x18ull), 0x1ull);
    goto L_1ab4cf3;
L_1ab4cf3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab4cf5;
L_1ab4cf5:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1ab4d15:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab4d29; }
    goto L_1ab4d1d;
L_1ab4d1d:
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(2)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab4d27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab4cf3;
L_1ab4d29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab4d2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab4cf3;
L_1ab4d30:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab4d32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab4cf5;
}

void F_1ab4d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ab4d40:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)+0x4ull), 4);
    R(3) = R(1);
    x4_ = XLD((R(8)), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x34ull), 4));
    x0_ = x4_;
    R(7) = R(2);
    R(2) = LDS64((R(4)+0xc0ull));
    x_MULSS(&x0_, XLD((R(1)+0x28ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x3_, XLD((R(1)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x3cull), 4));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_ADDSS(&x1_, x3_);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDSS(&x4_, x5_);
    x8_ = XLD((R(8)+0x8ull), 4);
    x7_ = x8_;
    x6_ = x8_;
    x_MULSS(&x7_, XLD((R(1)+0x40ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x44ull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x48ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x7_, XLD((R(1)+0x4cull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x50ull), 4));
    x_ADDSS(&x8_, XLD((R(1)+0x54ull), 4));
    R(1) = (uint32_t)(LD8((R(1)+0x21ull)));
    XSTS((R(4)+0x50ull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x54ull), x6_, 4);
    XST((R(11)+0xffffffffffffffc0ull), x8_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(9);
    if (CC_NE(&F)) {
    R(0) = R(2);
    }
    if (CC_NE(&F)) {
    R(2) = R(9);
    }
    x8_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x7_ = x8_;
    x4_ = XLD((R(0)), 4);
    x6_ = x8_;
    x_MULSS(&x7_, XLD((R(3)+0x40ull), 4));
    x0_ = x4_;
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    x_MULSS(&x6_, XLD((R(3)+0x44ull), 4));
    x1_ = x4_;
    x_MULSS(&x8_, XLD((R(3)+0x48ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(3)+0x34ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(3)+0x38ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x3cull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, XLD((R(3)+0x30ull), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, XLD((R(3)+0x4cull), 4));
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x6_, XLD((R(3)+0x50ull), 4));
    XSTS((R(4)+0x40ull), x7_, 4);
    x_ADDSS(&x8_, XLD((R(3)+0x54ull), 4));
    XSTS((R(4)+0x44ull), x6_, 4);
    XST((R(11)+0xffffffffffffffb0ull), x8_, 4);
    x8_ = XLD((R(2)+0x8ull), 4);
    x7_ = x8_;
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x7_, XLD((R(3)+0x40ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x44ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x48ull), 4));
    x5_ = XLD((R(2)+0x4ull), 4);
    R(1) = (R(3)+0x68ull);
    x4_ = XLD((R(2)), 4);
    R(9) = (R(11)+0xffffffffffffffa8ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(2) = (R(3)+0x58ull);
    x0_ = x4_;
    R(8) = (R(11)+0xffffffffffffffb8ull);
    x_MULSS(&x0_, XLD((R(3)+0x28ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(3)+0x34ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(3)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x3cull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, XLD((R(3)+0x30ull), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, XLD((R(3)+0x4cull), 4));
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x6_, XLD((R(3)+0x50ull), 4));
    XSTS((R(4)+0x30ull), x7_, 4);
    x_ADDSS(&x8_, XLD((R(3)+0x54ull), 4));
    XSTS((R(4)+0x34ull), x6_, 4);
    XST((R(11)+0xffffffffffffffa0ull), x8_, 4);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(11)+0xffffffffffffff98ull);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ab4f58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a86130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4f79; }
    goto L_1ab4f5c;
L_1ab4f5c:
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab4fb6; }
    goto L_1ab4f69;
L_1ab4f69:
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab4f9b; }
    goto L_1ab4f75;
L_1ab4f75:
    ST8((R(2)+0x18ull), 0x1ull);
    goto L_1ab4f79;
L_1ab4f79:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab4f7b;
L_1ab4f7b:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1ab4f9b:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab4faf; }
    goto L_1ab4fa3;
L_1ab4fa3:
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(2)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab4fadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab4f79;
L_1ab4faf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab4fb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab4f79;
L_1ab4fb6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab4fb8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab4f7b;
}

void F_1ab4fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1ab4fc0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)+0x4ull), 4);
    R(0) = (R(1)+0x44ull);
    x3_ = XLD((R(8)+0x8ull), 4);
    R(10) = R(9);
    R(9) = LDS64((R(4)+0x90ull));
    x2_ = x3_;
    x4_ = x5_;
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(3) = R(1);
    x7_ = XLD((R(8)), 4);
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBSS(&x3_, XLD((R(10)+0x8ull), 4));
    x_SUBSS(&x5_, XLD((R(10)+0x4ull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(9)+0x8ull), 4));
    x6_ = x7_;
    STS64((R(4)+0x28ull), R(0));
    x_SUBSS(&x7_, XLD((R(10)), 4));
    x_SUBSS(&x6_, XLD((R(9)), 4));
    x0_ = x3_;
    STS64((R(4)+0x20ull), R(1));
    x_MULSS(&x0_, x4_);
    R(1) = (R(4)+0x30ull);
    R(11) = R(8);
    R(7) = R(2);
    x1_ = x5_;
    R(8) = R(10);
    x_MULSS(&x1_, x2_);
    R(2) = R(11);
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x7_, x5_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_SUBSS(&x3_, x0_);
    XSTS((R(4)+0x38ull), x7_, 4);
    XSTS((R(4)+0x34ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab5085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1a83180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab50a6; }
    goto L_1ab5089;
L_1ab5089:
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab50d8; }
    goto L_1ab5096;
L_1ab5096:
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab50bd; }
    goto L_1ab50a2;
L_1ab50a2:
    ST8((R(2)+0x18ull), 0x1ull);
    goto L_1ab50a6;
L_1ab50a6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab50a8;
L_1ab50a8:
    R(3) = LDS64((R(4)+0x70ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1ab50bd:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab50d1; }
    goto L_1ab50c5;
L_1ab50c5:
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(2)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ab50cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ab50a6;
L_1ab50d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ab50d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ab50a6;
L_1ab50d8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ab50daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ab50a8;
}

void F_1ab50e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1ab50e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x10ull));
    R(7) = R(2);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(3) = R(1);
    x5_ = XLD((R(8)+0x8ull), 4);
    x0_ = x2_;
    R(2) = LDS64((R(4)+0x130ull));
    x3_ = x5_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x4_ = x5_;
    R(1) = (uint32_t)(LD8((R(1)+0x21ull)));
    x_MULSS(&x5_, XLD((R(10)+0x20ull), 4));
    x1_ = x2_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULSS(&x2_, XLD((R(10)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    R(0) = R(9);
    x_MULSS(&x3_, XLD((R(10)+0x18ull), 4));
    if (CC_NE(&F)) {
    R(0) = R(2);
    }
    if (CC_NE(&F)) {
    R(2) = R(9);
    }
    x_MULSS(&x4_, XLD((R(10)+0x1cull), 4));
    x12_ = XLD((R(8)), 4);
    x11_ = XLD((R(0)), 4);
    x14_ = x12_;
    x_MULSS(&x14_, XLD((R(10)), 4));
    x13_ = x12_;
    x_MULSS(&x13_, XLD((R(10)+0x4ull), 4));
    x9_ = x11_;
    x_MULSS(&x12_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x14_, x0_);
    x8_ = XLD((R(2)+0x8ull), 4);
    x10_ = x11_;
    x_ADDSS(&x13_, x1_);
    x7_ = x8_;
    x_ADDSS(&x12_, x2_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x0_ = x2_;
    x_ADDSS(&x14_, x3_);
    x1_ = x2_;
    x_ADDSS(&x13_, x4_);
    x_ADDSS(&x12_, x5_);
    x5_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x14_, 4);
    x3_ = x5_;
    x4_ = x5_;
    XSTS((R(4)+0x54ull), x13_, 4);
    XSTS((R(4)+0x58ull), x12_, 4);
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_MULSS(&x5_, XLD((R(10)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x14ull), 4));
    x_MULSS(&x9_, XLD((R(10)), 4));
    x_MULSS(&x10_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x11_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(10)+0x18ull), 4));
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x4_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x10_, x1_);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x11_, x5_);
    x0_ = x2_;
    x5_ = x8_;
    x_ADDSS(&x10_, x4_);
    XSTS((R(4)+0x40ull), x9_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x44ull), x10_, 4);
    x_MULSS(&x5_, XLD((R(10)+0x18ull), 4));
    x_MULSS(&x7_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x6_ = XLD((R(2)), 4);
    R(0) = (R(3)+0x44ull);
    x3_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x3_, XLD((R(10)), 4));
    R(1) = (R(3)+0x28ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(4)+0x30ull);
    x1_ = x2_;
    R(8) = (R(4)+0x40ull);
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x60ull);
    x_MULSS(&x2_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x4_ = x6_;
    x_MULSS(&x6_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x3_, x5_);
    x5_ = x14_;
    x_ADDSS(&x6_, x2_);
    x2_ = x12_;
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x12_, x11_);
    x_SUBSS(&x14_, x9_);
    x_SUBSS(&x5_, x3_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x3_ = x13_;
    x_ADDSS(&x6_, x8_);
    x_ADDSS(&x4_, x7_);
    x0_ = x12_;
    x_SUBSS(&x13_, x10_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x2_, x6_);
    XSTS((R(4)+0x38ull), x6_, 4);
    x_SUBSS(&x3_, x4_);
    XSTS((R(4)+0x34ull), x4_, 4);
    x1_ = x13_;
    x_MULSS(&x13_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x14_, x3_);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x1_, 4);
    x_SUBSS(&x14_, x13_);
    XSTS((R(4)+0x64ull), x12_, 4);
    XSTS((R(4)+0x68ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab5377ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a83180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab5398; }
    goto L_1ab537b;
L_1ab537b:
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab53f4; }
    goto L_1ab5388;
L_1ab5388:
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab53d9; }
    goto L_1ab5394;
L_1ab5394:
    ST8((R(2)+0x18ull), 0x1ull);
    goto L_1ab5398;
L_1ab5398:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab539a;
L_1ab539a:
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
L_1ab53d9:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab53ed; }
    goto L_1ab53e1;
L_1ab53e1:
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(2)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ab53ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ab5398;
L_1ab53ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ab53f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ab5398;
L_1ab53f4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ab53f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ab539a;
}

void F_1ab5400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ab5400:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = LDS64((R(4)+0xe0ull));
    R(7) = R(2);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(2) = (R(11)+0xffffffffffffffa8ull);
    x3_ = XLD((R(8)), 4);
    R(3) = R(1);
    x_UNPCKLPS(&x3_, x0_);
    R(8) = (R(11)+0xffffffffffffff98ull);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(4)+0x60ull), x3_, 16);
    x3_ = XLD((R(9)), 4);
    R(9) = (R(11)+0xffffffffffffff88ull);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x50ull), x3_, 16);
    x3_ = XLD((R(0)), 4);
    R(0) = (R(11)+0xffffffffffffffc8ull);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x34ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(11)+0xffffffffffffffd8ull);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(1)+0x30ull), 4);
    XSTS((R(4)+0x40ull), x3_, 16);
    x3_ = XLD((R(1)+0x2cull), 4);
    R(1) = (R(11)+0xffffffffffffffb8ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(11)+0xffffffffffffffe8ull);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x70ull), x3_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ab54c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a74860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x28ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1ab54fc; }
    goto L_1ab54df;
L_1ab54df:
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab554c; }
    goto L_1ab54ec;
L_1ab54ec:
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab550f; }
    goto L_1ab54f8;
L_1ab54f8:
    ST8((R(2)+0x18ull), 0x1ull);
    goto L_1ab54fc;
L_1ab54fc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1ab550f:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab5534; }
    goto L_1ab5517;
L_1ab5517:
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(8));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = LD32((R(2)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x8ull), r_);
    }
    R(3) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1ab5534:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1ab554c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ab5560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ab5560:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x10ull));
    R(7) = R(2);
    x4_ = XLD((R(8)), 4);
    R(3) = R(1);
    x3_ = XLD((R(8)+0x4ull), 4);
    x5_ = x4_;
    R(2) = LDS64((R(4)+0x110ull));
    x0_ = x3_;
    x_MULSS(&x5_, XLD((R(10)), 4));
    x1_ = x3_;
    R(1) = (uint32_t)(LD8((R(1)+0x21ull)));
    R(0) = R(9);
    x_MULSS(&x3_, XLD((R(10)+0x14ull), 4));
    x2_ = x4_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULSS(&x2_, XLD((R(10)+0x4ull), 4));
    if (CC_NE(&F)) {
    R(0) = R(2);
    }
    if (CC_NE(&F)) {
    R(2) = R(9);
    }
    x_MULSS(&x4_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x4_, x3_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDSS(&x5_, x0_);
    x8_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x2_, x1_);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(10)+0x18ull), 4));
    x_XORPS(&x1_, x1_);
    x_MULSS(&x7_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x4_, x8_);
    x8_ = XLD((R(0)+0x8ull), 4);
    x3_ = x5_;
    x6_ = x8_;
    x7_ = x8_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x4_);
    x4_ = XLD((R(0)), 4);
    x_UNPCKLPS(&x3_, x2_);
    x5_ = x4_;
    XSTS((R(4)+0x60ull), x3_, 16);
    x2_ = x4_;
    x3_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x5_, XLD((R(10)), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(10)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x4_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(10)+0x18ull), 4));
    x_MULSS(&x7_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x5_, x6_);
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x4_, x8_);
    x8_ = XLD((R(2)+0x8ull), 4);
    x6_ = x8_;
    x3_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x3_, x4_);
    x_ADDSS(&x2_, x7_);
    x7_ = x8_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x50ull), x3_, 16);
    x3_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x6_, XLD((R(10)+0x18ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_MULSS(&x7_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x4_ = XLD((R(2)), 4);
    R(0) = (R(11)+0xffffffffffffff98ull);
    x1_ = x3_;
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x3_, XLD((R(10)+0x14ull), 4));
    R(0) = (R(11)+0xffffffffffffffa8ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    R(0) = (R(11)+0xffffffffffffffb8ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x50ull);
    x5_ = x4_;
    R(2) = (R(4)+0x60ull);
    x_MULSS(&x5_, XLD((R(10)), 4));
    R(1) = (R(11)+0xffffffffffffff88ull);
    x2_ = x4_;
    x_MULSS(&x4_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(3)+0x34ull), 4);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x2_, x7_);
    x3_ = x5_;
    x_UNPCKLPS(&x3_, x4_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(3)+0x30ull), 4);
    XSTS((R(4)+0x40ull), x3_, 16);
    x3_ = XLD((R(3)+0x2cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x70ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1ab5782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a74860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x110ull), x0_, 4);
    x0_ = XLDS((R(4)+0x110ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x28ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1ab57b7; }
    goto L_1ab579a;
L_1ab579a:
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab57f4; }
    goto L_1ab57a7;
L_1ab57a7:
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab57d9; }
    goto L_1ab57b3;
L_1ab57b3:
    ST8((R(2)+0x18ull), 0x1ull);
    goto L_1ab57b7;
L_1ab57b7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab57b9;
L_1ab57b9:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1ab57d9:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ab57ed; }
    goto L_1ab57e1;
L_1ab57e1:
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(2)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x8ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab57ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab57b7;
L_1ab57ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab57f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab57b7;
L_1ab57f4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab57f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab57b9;
}

void F_1ab5800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab5800:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x38ull), 4);
    R(6) = R(8);
    R(3) = LDS64((R(4)+0x160ull));
    R(5) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    XST((R(0)+0x8ull), x1_, 4);
    x2_ = XLD((R(2)+0x3cull), 4);
    XST((R(0)+0x10ull), x2_, 4);
    x3_ = XLD((R(8)), 4);
    x11_ = XLD((R(9)), 4);
    x14_ = XLD((R(9)+0x4ull), 4);
    x6_ = x11_;
    x4_ = XLD((R(9)+0x8ull), 4);
    x5_ = x14_;
    x13_ = XLDS(0x1f6db88ull, 4);
    x15_ = XLD((R(3)), 4);
    x0_ = x13_;
    x12_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x0_, x1_);
    x7_ = XLD((R(3)+0x8ull), 4);
    x9_ = x15_;
    x_MULSS(&x6_, x1_);
    x8_ = x12_;
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x4_, x1_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x8_, x2_);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x2_, x0_);
    R(8) = (R(4)+0x38ull);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(2)), 16);
    x_ADDSS(&x2_, x5_);
    XSTS((R(4)+0x58ull), x0_, 16);
    x0_ = XLD((R(2)+0x10ull), 8);
    x_ADDSS(&x1_, x4_);
    XSTS((R(4)+0x30ull), x0_, 8);
    x_ADDSS(&x3_, x9_);
    x0_ = XLD((R(2)+0x34ull), 4);
    x_ADDSS(&x2_, x8_);
    R(2) = (R(4)+0x48ull);
    x_ADDSS(&x1_, x7_);
    XSTS((R(4)+0x38ull), x3_, 4);
    XSTS((R(4)+0x3cull), x2_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XST((R(0)+0x18ull), x0_, 4);
    R(14) = LD64((R(1)+0x20ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1ab5954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab7890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x28ull));
    x9_ = XLD((R(0)), 4);
    x5_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x9_, x9_);
    x10_ = XLD((R(1)), 4);
    x7_ = x5_;
    x6_ = XLD((R(0)+0x4ull), 4);
    x3_ = x10_;
    x8_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x6_, x6_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x8_, x8_);
    x4_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    { uint64_t a_ = LD8((R(5)+0x38ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x1_ = x4_;
    R(2) = (uint32_t)(0x409ull);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x160ull), x1_, 4);
    x1_ = x10_;
    x0_ = XLDS((R(4)+0x160ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x3_);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x158ull), x1_, 4);
    x1_ = x2_;
    x0_ = XLDS((R(4)+0x158ull), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x10_, x2_);
    x2_ = XLDS((R(4)+0x150ull), 4);
    x_MULSS(&x2_, XLD((R(5)+0x4cull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x160ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x10_, x5_);
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x150ull), x2_, 4);
    x9_ = x5_;
    x_ADDSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x10_, x7_);
    XSTS((R(4)+0x160ull), x1_, 4);
    x8_ = x5_;
    XSTS((R(4)+0x158ull), x0_, 4);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x10_, XLD((R(1)+0x18ull), 4));
    XSTS((R(4)+0x28ull), x10_, 4);
    x10_ = x5_;
    if (CC_E(&F)) { goto L_1ab5d8e; }
    goto L_1ab5ad2;
L_1ab5ad2:
    x_SUBSS(&x12_, XLD((R(6)+0x4ull), 4));
    x_SUBSS(&x11_, XLD((R(6)), 4));
    x8_ = XLD((R(7)+0x8ull), 4);
    x_SUBSS(&x8_, XLDS((R(4)+0x20ull), 4));
    x_SUBSS(&x14_, XLD((R(6)+0x4ull), 4));
    x_SUBSS(&x15_, XLD((R(6)), 4));
    x2_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x20ull), 4));
    R(0) = LD64((R(5)+0x30ull));
    x0_ = x8_;
    XSTS((R(4)+0x24ull), x12_, 4);
    x12_ = x14_;
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x8_, x15_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x14_, x15_);
    x_SUBSS(&x12_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x11_, x14_);
    x_SUBSS(&x8_, x0_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab5bf0; }
    goto L_1ab5b4f;
L_1ab5b4f:
    x3_ = XLDS((R(4)+0x140ull), 4);
    x9_ = x8_;
    x_MULSS(&x9_, XLD((R(0)+0x4ull), 4));
    x10_ = x8_;
    x_MULSS(&x10_, XLD((R(0)+0x10ull), 4));
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x8_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x9_, x0_);
    x4_ = XLDS((R(4)+0x148ull), 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x12_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x10_, x0_);
    x1_ = x11_;
    x_MULSS(&x11_, XLD((R(0)+0x20ull), 4));
    x0_ = XLD((R(14)+0x4ull), 4);
    x_ADDSS(&x8_, x12_);
    x_MULSS(&x0_, XLD((R(14)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x10_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1ab5ced; }
    goto L_1ab5be2;
L_1ab5be2:
    x0_ = x3_;
    x3_ = x4_;
    x4_ = x0_;
    goto L_1ab5ced;
L_1ab5bf0:
    x3_ = XLD((R(1)+0x4ull), 4);
    x6_ = XLD((R(1)+0xcull), 4);
    x4_ = XLD((R(1)+0x8ull), 4);
    x7_ = x6_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x2_ = XLD((R(1)), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x5_ = x12_;
    x_MULSS(&x5_, x2_);
    x10_ = x12_;
    x_MULSS(&x10_, x4_);
    x1_ = x11_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x7_, x6_);
    x9_ = x11_;
    x0_ = x8_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x9_, x0_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x0_ = x7_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x12_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x10_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x8_, x2_);
    x1_ = x5_;
    x_MULSS(&x5_, x4_);
    x4_ = XLDS((R(4)+0x148ull), 4);
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x140ull), 4);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x7_, x11_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x8_, x5_);
    x_XORPS(&x5_, x5_);
    goto L_1ab5ced;
L_1ab5ced:
    x0_ = x9_;
    x2_ = x10_;
    x_MULSS(&x0_, x9_);
    x1_ = x8_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1ab5d30; }
    goto L_1ab5d1c;
L_1ab5d1c:
    x_DIVSS(&x13_, x0_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x8_, x13_);
    goto L_1ab5d30;
L_1ab5d30:
    { uint64_t a_ = LD8((R(5)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab5d75; }
    goto L_1ab5d36;
L_1ab5d36:
    R(0) = LD64((R(5)+0x40ull));
    x2_ = x10_;
    x0_ = x9_;
    x1_ = x8_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1ab5d75; }
    goto L_1ab5d61;
L_1ab5d61:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x9_, x0_);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x8_, x0_);
    goto L_1ab5d75;
L_1ab5d75:
    x1_ = XLDS((R(4)+0x160ull), 4);
    R(2) = (uint32_t)(0x40bull);
    x2_ = XLDS((R(4)+0x150ull), 4);
    goto L_1ab5da0;
L_1ab5d8e:
    x3_ = XLDS((R(4)+0x140ull), 4);
    x4_ = XLDS((R(4)+0x148ull), 4);
    goto L_1ab5da0;
L_1ab5da0:
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab5dac; }
    goto L_1ab5da8;
L_1ab5da8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ab5e14;
L_1ab5dac:
    x0_ = XLDS((R(4)+0x58ull), 16);
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 8);
    XST((R(1)+0x10ull), x0_, 8);
    x0_ = XLDS((R(4)+0x158ull), 4);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(2));
    XST((R(1)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    XST((R(1)+0x24ull), x0_, 4);
    XST((R(1)+0x1cull), x1_, 4);
    XST((R(1)+0x28ull), x9_, 4);
    XST((R(1)+0x2cull), x10_, 4);
    XST((R(1)+0x30ull), x8_, 4);
    XST((R(1)+0x34ull), x2_, 4);
    XST((R(1)+0x38ull), x3_, 4);
    XST((R(1)+0x3cull), x4_, 4);
    goto L_1ab5e14;
L_1ab5e14:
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ab5e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ab5e60:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6e550ull, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x88ull), (uint64_t)(uint32_t)R(1));
    R(0) = R(8);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS32((R(4)+0x70ull), 0xffffffffull);
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(9));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab6206; }
    goto L_1ab5ed3;
L_1ab5ed3:
    x7_ = XLDS(0x1f6db88ull, 4);
    x8_ = XLDS(0x1f6d91cull, 4);
    x6_ = XLD((R(5)+0x78ull), 4);
    goto L_1ab5ef0;
L_1ab5ef0:
    R(0) = (uint32_t)(LD32((R(0))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ab61e4; }
    goto L_1ab5f10;
L_1ab5f10:
    R(11) = (R(3)+0xf8ull);
    R(7) = (uint32_t)((R(0)+R(0)*2));
    goto L_1ab5f20;
L_1ab5f20:
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x18ull));
    if (CC_E(&F)) { goto L_1ab5f3d; }
    goto L_1ab5f2a;
L_1ab5f2a:
    R(8) = (uint32_t)(LD16((R(0)+R(7)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(7)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(7)*2+0x4ull)));
    goto L_1ab5f4b;
L_1ab5f3d:
    R(8) = (uint32_t)(LD32((R(0)+R(7)*4)));
    R(9) = (uint32_t)(LD32((R(0)+R(7)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(0)+R(7)*4+0x8ull)));
    goto L_1ab5f4b;
L_1ab5f4b:
    R(2) = LD64((R(3)+0x20ull));
    x_XORPS(&x1_, x1_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(3)+0xe8ull);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    R(15) = (R(2)+R(1)*4);
    x2_ = XLD((R(15)+0x4ull), 4);
    R(9) = R(11);
    x5_ = XLD((R(15)), 4);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(2)+R(1)*4), 4);
    R(12) = (R(2)+R(1)*4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(12)+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x4_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    R(13) = (R(2)+R(1)*4);
    x3_ = XLD((R(13)), 4);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x2_ = XLD((R(13)+0x4ull), 4);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(3)+0x50ull), 4);
    x1_ = x0_;
    STS64((R(4)+0x30ull), R(0));
    x_MAXSS(&x1_, x7_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(3)+0xd8ull), 16);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x5_;
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MAXPS(&x1_, x4_);
    x_MINPS(&x5_, x4_);
    x_MAXPS(&x1_, x3_);
    x_MINPS(&x5_, x3_);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x2_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1ab6052ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a84710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab61c3; }
    goto L_1ab605a;
L_1ab605a:
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(1) = (uint32_t)(0x1ull);
    x2_ = XLD((R(3)+0x50ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(3)+0xc9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    ST64((R(5)+0xffffffffffffff98ull), 0x0ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(1));
    if (CC_E(&F)) { goto L_1ab616e; }
    goto L_1ab608d;
L_1ab608d:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x8cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab61b9; }
    goto L_1ab609a;
L_1ab609a:
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x70ull), 8);
    XST((R(3)+0x58ull), x0_, 16);
    x0_ = XLDS((R(4)+0x7cull), 16);
    XST((R(3)+0x68ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    ST16((R(3)+0x70ull), (uint64_t)(uint16_t)R(1));
    XST((R(3)+0x74ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    XST((R(3)+0x84ull), x0_, 4);
    XST((R(3)+0x88ull), x1_, 4);
    ST64((R(3)+0x90ull), R(0));
    XST((R(3)+0x8cull), x2_, 4);
    x_MINSS(&x2_, x6_);
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(3)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x4ull)));
    ST32((R(3)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    x6_ = x2_;
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12))));
    ST32((R(3)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x4ull)));
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13))));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x4ull)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x8ull)));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(0));
    ST8((R(3)+0xc8ull), (uint64_t)(uint8_t)R(1));
    goto L_1ab61b9;
L_1ab616e:
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(2));
    R(9) = R(12);
    XST((R(5)+0x70ull), x6_, 4);
    R(2) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(2));
    R(8) = R(15);
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab619full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab622f; }
    goto L_1ab61a7;
L_1ab61a7:
    x0_ = XLD((R(5)+0x70ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1ab61b9; }
    goto L_1ab61b1;
L_1ab61b1:
    XST((R(3)+0x50ull), x0_, 4);
    x6_ = x0_;
    goto L_1ab61b9;
L_1ab61b9:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab622f; }
    goto L_1ab61c3;
L_1ab61c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(11) = (R(3)+0xf8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab61d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab5f20; }
    goto L_1ab61d8;
L_1ab61d8:
    R(1) = (uint32_t)(LD32((R(5)+0x88ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD32((R(5)+0x78ull)));
    goto L_1ab61e4;
L_1ab61e4:
    R(0) = LD64((R(5)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x88ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0x80ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab6200ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab5ef0; }
    goto L_1ab6206;
L_1ab6206:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab6208;
L_1ab6208:
    R(11) = (R(4)+0x128ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1ab622f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ab6231ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ab6208;
}

void F_1ab6240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1ab6240:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6e550ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(9);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(3) = R(1);
    ST32((R(5)+0xffffffffffffff80ull), 0xffffffffull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(0) = R(8);
    ST16((R(5)+0xffffffffffffff88ull), (uint64_t)(uint16_t)R(9));
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab65e2; }
    goto L_1ab62af;
L_1ab62af:
    x6_ = XLDS(0x1f6db88ull, 4);
    x7_ = XLDS(0x1f6d91cull, 4);
    goto L_1ab62c0;
L_1ab62c0:
    R(0) = (uint32_t)(LD32((R(0))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ab65c8; }
    goto L_1ab62e0;
L_1ab62e0:
    R(11) = (R(3)+0x100ull);
    R(7) = (uint32_t)((R(0)+R(0)*2));
    goto L_1ab62f0;
L_1ab62f0:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x20ull));
    if (CC_E(&F)) { goto L_1ab630d; }
    goto L_1ab62fa;
L_1ab62fa:
    R(8) = (uint32_t)(LD16((R(0)+R(7)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(7)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(7)*2+0x4ull)));
    goto L_1ab631b;
L_1ab630d:
    R(8) = (uint32_t)(LD32((R(0)+R(7)*4)));
    R(9) = (uint32_t)(LD32((R(0)+R(7)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(0)+R(7)*4+0x8ull)));
    goto L_1ab631b;
L_1ab631b:
    R(2) = LD64((R(3)+0x28ull));
    x_XORPS(&x1_, x1_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(3)+0xf0ull);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    R(12) = (R(2)+R(1)*4);
    x2_ = XLD((R(12)+0x4ull), 4);
    R(9) = R(11);
    x5_ = XLD((R(12)), 4);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(2)+R(1)*4), 4);
    R(13) = (R(2)+R(1)*4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(13)+0x8ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(13)+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x4_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    R(0) = (R(2)+R(1)*4);
    x3_ = XLD((R(0)), 4);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    x2_ = XLD((R(0)+0x4ull), 4);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(3)+0x58ull), 4);
    x1_ = x0_;
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(3)+0xe0ull), 16);
    x_MAXSS(&x1_, x6_);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = x5_;
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MAXPS(&x1_, x4_);
    x_MINPS(&x5_, x4_);
    x_MAXPS(&x1_, x3_);
    x_MINPS(&x5_, x3_);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1ab6423ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1a84710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab65a9; }
    goto L_1ab642b;
L_1ab642b:
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(1) = (uint32_t)(0x1ull);
    x2_ = XLD((R(3)+0x58ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(3)+0xd1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(5)+0xffffffffffffffa4ull), x2_, 4);
    ST64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    ST16((R(5)+0xffffffffffffff88ull), (uint64_t)(uint16_t)R(1));
    if (CC_E(&F)) { goto L_1ab6544; }
    goto L_1ab645c;
L_1ab645c:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x94ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab659f; }
    goto L_1ab6469;
L_1ab6469:
    R(2) = LDS64((R(4)+0x68ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 8);
    XST((R(3)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 16);
    XST((R(3)+0x70ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    ST16((R(3)+0x78ull), (uint64_t)(uint16_t)R(1));
    XST((R(3)+0x7cull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    XST((R(3)+0x8cull), x0_, 4);
    XST((R(3)+0x90ull), x1_, 4);
    ST64((R(3)+0x98ull), R(0));
    XST((R(3)+0x94ull), x2_, 4);
    x0_ = XLD((R(14)), 4);
    x_MINSS(&x0_, x2_);
    XST((R(14)), x0_, 4);
    R(0) = (uint32_t)(LD32((R(12))));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x4ull)));
    ST32((R(3)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13))));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x4ull)));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x8ull)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(3)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(3)+0xccull), (uint64_t)(uint32_t)R(0));
    ST8((R(3)+0xd0ull), (uint64_t)(uint8_t)R(1));
    goto L_1ab659f;
L_1ab6544:
    R(1) = LD64((R(3)+0x10ull));
    R(2) = (R(4)+0x50ull);
    x0_ = XLD((R(14)), 4);
    R(9) = R(13);
    STS64((R(4)+0x30ull), R(2));
    R(8) = R(12);
    R(2) = (R(4)+0x40ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(0) = LD64((R(1)));
    STS64((R(4)+0x28ull), R(2));
    R(2) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(4)+0x70ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab6581ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab6609; }
    goto L_1ab6589;
L_1ab6589:
    x0_ = XLDS((R(4)+0x40ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab659f; }
    goto L_1ab6595;
L_1ab6595:
    XST((R(14)), x0_, 4);
    XST((R(3)+0x58ull), x0_, 4);
    goto L_1ab659f;
L_1ab659f:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab6609; }
    goto L_1ab65a9;
L_1ab65a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(11) = (R(3)+0x100ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ab65b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ab62f0; }
    goto L_1ab65be;
L_1ab65be:
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD32((R(5)+0x68ull)));
    goto L_1ab65c8;
L_1ab65c8:
    R(0) = LD64((R(5)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0x70ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ab65dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ab62c0; }
    goto L_1ab65e2;
L_1ab65e2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab65e4;
L_1ab65e4:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1ab6609:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1ab660bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1ab65e4;
}

void F_1ab6610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_1ab6610:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(0) = R(8);
    XST((R(5)+0xfffffffffffffff3ull), x0_, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLDS(0x1f6e550ull, 16);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x7ull), x0_, 16);
    R(3) = R(1);
    ST32((R(5)+0xffffffffffffffe7ull), 0xffffffffull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST16((R(5)+0xffffffffffffffefull), (uint64_t)(uint16_t)R(8));
    XST((R(5)+0xfffffffffffffff7ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab688a; }
    goto L_1ab6677;
L_1ab6677:
    x6_ = XLD((R(5)+0x6full), 4);
    x2_ = XLD((R(5)+0xbull), 4);
    goto L_1ab6690;
L_1ab6690:
    R(12) = (uint32_t)(LD32((R(0))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ab6876; }
    goto L_1ab66ae;
L_1ab66ae:
    R(7) = (uint32_t)((R(12)+R(12)*2));
    goto L_1ab66b2;
L_1ab66b2:
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x18ull));
    if (CC_E(&F)) { goto L_1ab66cf; }
    goto L_1ab66bc;
L_1ab66bc:
    R(8) = (uint32_t)(LD16((R(0)+R(7)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(7)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(7)*2+0x4ull)));
    goto L_1ab66dd;
L_1ab66cf:
    R(8) = (uint32_t)(LD32((R(0)+R(7)*4)));
    R(9) = (uint32_t)(LD32((R(0)+R(7)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(0)+R(7)*4+0x8ull)));
    goto L_1ab66dd;
L_1ab66dd:
    { uint64_t a_ = LD8((R(3)+0xc9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LD64((R(3)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(15) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(2)+R(1)*4);
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((R(6)+R(12)));
    ST16((R(5)+0xffffffffffffffefull), (uint64_t)(uint16_t)R(1));
    ST32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_1ab680a; }
    goto L_1ab672b;
L_1ab672b:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x8cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab6854; }
    goto L_1ab6738;
L_1ab6738:
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe7ull), 8);
    XST((R(3)+0x58ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff3ull), 16);
    XST((R(3)+0x68ull), x1_, 8);
    x1_ = XLD((R(5)+0x7ull), 4);
    ST16((R(3)+0x70ull), (uint64_t)(uint16_t)R(1));
    XST((R(3)+0x74ull), x0_, 16);
    x0_ = XLD((R(5)+0x3ull), 4);
    XST((R(3)+0x84ull), x0_, 4);
    x0_ = XLD((R(5)+0xfull), 4);
    XST((R(3)+0x88ull), x1_, 4);
    x1_ = XLD((R(5)+0x13ull), 4);
    XST((R(3)+0x90ull), x0_, 4);
    x0_ = x2_;
    XST((R(3)+0x8cull), x2_, 4);
    x_MINSS(&x0_, x6_);
    XST((R(3)+0x94ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(3)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x4ull)));
    ST32((R(3)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(3)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x4ull)));
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(10));
    ST8((R(3)+0xc8ull), (uint64_t)(uint8_t)R(1));
    goto L_1ab6851;
L_1ab680a:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (R(5)+0xffffffffffffffc7ull);
    STS64((R(4)+0x30ull), R(8));
    R(9) = R(15);
    XST((R(5)+0x67ull), x6_, 4);
    R(8) = (R(5)+0x67ull);
    STS64((R(4)+0x28ull), R(8));
    R(8) = R(11);
    R(0) = LD64((R(1)));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xffffffffffffffd7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab6839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab68af; }
    goto L_1ab683d;
L_1ab683d:
    x0_ = XLD((R(5)+0x67ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x2_ = XLD((R(5)+0xbull), 4);
    if (CC_AE(&F)) { goto L_1ab6854; }
    goto L_1ab684c;
L_1ab684c:
    XST((R(3)+0x50ull), x0_, 4);
    goto L_1ab6851;
L_1ab6851:
    x6_ = x0_;
    goto L_1ab6854;
L_1ab6854:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab68af; }
    goto L_1ab685e;
L_1ab685e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1ab6866ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_1ab66b2; }
    goto L_1ab686c;
L_1ab686c:
    R(0) = LD64((R(5)+0x77ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD32((R(5)+0x6full)));
    goto L_1ab6876;
L_1ab6876:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    ST64((R(5)+0x77ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1ab6884ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_1ab6690; }
    goto L_1ab688a;
L_1ab688a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab688c;
L_1ab688c:
    R(3) = LDS64((R(4)+0xf8ull));
    x6_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_1ab68af:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1ab68b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_1ab688c;
}

void F_1ab68c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1ab68c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    STS32((R(5)+0xfffffffffffffff7ull), 0xffffffffull);
    R(14) = R(9);
    XSTS((R(5)+0x3ull), x0_, 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLDS(0x1f6e550ull, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(5)+0x17ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(0));
    R(3) = R(1);
    STS16((R(5)+0xffffffffffffffffull), (uint64_t)(uint16_t)R(9));
    XSTS((R(5)+0x7ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab6b4e; }
    goto L_1ab6927;
L_1ab6927:
    x2_ = XLDS((R(5)+0x1bull), 4);
    goto L_1ab6930;
L_1ab6930:
    R(13) = (uint32_t)(LD32((R(8))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ab6b39; }
    goto L_1ab694e;
L_1ab694e:
    R(7) = (uint32_t)((R(13)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1ab6960;
L_1ab6960:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x20ull));
    if (CC_E(&F)) { goto L_1ab697d; }
    goto L_1ab696a;
L_1ab696a:
    R(8) = (uint32_t)(LD16((R(0)+R(7)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(7)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(7)*2+0x4ull)));
    goto L_1ab698b;
L_1ab697d:
    R(8) = (uint32_t)(LD32((R(0)+R(7)*4)));
    R(9) = (uint32_t)(LD32((R(0)+R(7)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(0)+R(7)*4+0x8ull)));
    goto L_1ab698b;
L_1ab698b:
    { uint64_t a_ = LD8((R(3)+0xd1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LD64((R(3)+0x28ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(12) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(2)+R(1)*4);
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((R(6)+R(13)));
    STS16((R(5)+0xffffffffffffffffull), (uint64_t)(uint16_t)R(1));
    STS32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_1ab6ac2; }
    goto L_1ab69d9;
L_1ab69d9:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x94ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab6b14; }
    goto L_1ab69e6;
L_1ab69e6:
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(3)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0x3ull), 16);
    XST((R(3)+0x70ull), x1_, 8);
    x1_ = XLDS((R(5)+0x17ull), 4);
    ST16((R(3)+0x78ull), (uint64_t)(uint16_t)R(1));
    XST((R(3)+0x7cull), x0_, 16);
    x0_ = XLDS((R(5)+0x13ull), 4);
    XST((R(3)+0x8cull), x0_, 4);
    x0_ = XLDS((R(5)+0x1full), 4);
    XST((R(3)+0x90ull), x1_, 4);
    x1_ = XLDS((R(5)+0x23ull), 4);
    XST((R(3)+0x98ull), x0_, 4);
    XST((R(3)+0x94ull), x2_, 4);
    XST((R(3)+0x9cull), x1_, 4);
    x0_ = XLD((R(14)), 4);
    x_MINSS(&x0_, x2_);
    XST((R(14)), x0_, 4);
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x4ull)));
    ST32((R(3)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12))));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x4ull)));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+0xc8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0xccull), (uint64_t)(uint32_t)R(10));
    ST8((R(3)+0xd0ull), (uint64_t)(uint8_t)R(1));
    goto L_1ab6b14;
L_1ab6ac2:
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (R(5)+0xffffffffffffffcfull);
    x0_ = XLD((R(14)), 4);
    R(9) = R(12);
    STS64((R(4)+0x30ull), R(8));
    R(8) = (R(5)+0xffffffffffffffc7ull);
    STS64((R(4)+0x28ull), R(8));
    R(8) = R(11);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 4);
    R(0) = LD64((R(1)));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xffffffffffffffe7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab6af6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab6b6b; }
    goto L_1ab6afa;
L_1ab6afa:
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)), 4)).f[0]);
    x2_ = XLDS((R(5)+0x1bull), 4);
    if (CC_AE(&F)) { goto L_1ab6b14; }
    goto L_1ab6b0a;
L_1ab6b0a:
    XST((R(14)), x0_, 4);
    XST((R(3)+0x58ull), x0_, 4);
    goto L_1ab6b14;
L_1ab6b14:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab6b6b; }
    goto L_1ab6b1e;
L_1ab6b1e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1ab6b26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1ab6960; }
    goto L_1ab6b2c;
L_1ab6b2c:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcbull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0x77ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x6full)));
    goto L_1ab6b39;
L_1ab6b39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x77ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1ab6b48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1ab6930; }
    goto L_1ab6b4e;
L_1ab6b4e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab6b50;
L_1ab6b50:
    R(3) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1ab6b6b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1ab6b6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1ab6b50;
}

void F_1ab6b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab6b70:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6e550ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = R(8);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS32((R(4)+0x70ull), 0xffffffffull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(8));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab71a0; }
    goto L_1ab6c16;
L_1ab6c16:
    x10_ = XLDS((R(5)+0xa8ull), 4);
    goto L_1ab6c20;
L_1ab6c20:
    R(12) = (uint32_t)(LD32((R(0))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ab7189; }
    goto L_1ab6c3e;
L_1ab6c3e:
    R(7) = (uint32_t)((R(12)+R(12)*2));
    goto L_1ab6c42;
L_1ab6c42:
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x18ull));
    if (CC_E(&F)) { goto L_1ab6c5f; }
    goto L_1ab6c4c;
L_1ab6c4c:
    R(8) = (uint32_t)(LD16((R(0)+R(7)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(7)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(7)*2+0x4ull)));
    goto L_1ab6c6d;
L_1ab6c5f:
    R(8) = (uint32_t)(LD32((R(0)+R(7)*4)));
    R(9) = (uint32_t)(LD32((R(0)+R(7)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(0)+R(7)*4+0x8ull)));
    goto L_1ab6c6d;
L_1ab6c6d:
    { uint64_t a_ = LD8((R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LD64((R(3)+0x20ull));
    x11_ = XLD((R(3)+0x40ull), 4);
    x12_ = XLD((R(3)+0x44ull), 4);
    x13_ = x11_;
    x6_ = XLD((R(3)+0x3cull), 4);
    x0_ = x12_;
    x7_ = XLD((R(3)+0x4cull), 4);
    x14_ = x12_;
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x5_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    R(11) = (R(2)+R(1)*4);
    x4_ = XLD((R(11)), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x1_ = XLD((R(2)+R(1)*4), 4);
    R(15) = (R(2)+R(1)*4);
    x2_ = XLD((R(15)+0x4ull), 4);
    x_SUBSS(&x1_, x4_);
    x3_ = XLD((R(15)+0x8ull), 4);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x3_, XLD((R(11)+0x8ull), 4));
    R(1) = (R(0)+R(0)*2);
    x15_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    R(2) = (R(2)+R(1)*4);
    x_SUBSS(&x15_, XLD((R(11)+0x8ull), 4));
    x8_ = XLD((R(2)), 4);
    x9_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x8_, x4_);
    x_SUBSS(&x9_, x5_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(5)+0xb8ull), x2_, 4);
    x_MULSS(&x13_, x15_);
    x_MULSS(&x14_, x8_);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x4cull), x15_, 4);
    x_SUBSS(&x13_, x0_);
    XSTS((R(5)+0xa0ull), x3_, 4);
    x0_ = x6_;
    XSTS((R(4)+0x44ull), x9_, 4);
    x_MULSS(&x0_, x15_);
    x15_ = x6_;
    x_MULSS(&x15_, x9_);
    x_SUBSS(&x14_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x15_, x0_);
    x8_ = x14_;
    x_MULSS(&x8_, x2_);
    x0_ = x13_;
    x_MULSS(&x0_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    if (CC_NE(&F)) { goto L_1ab6ec4; }
    goto L_1ab6d9c;
L_1ab6d9c:
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1ab716b; }
    goto L_1ab6daa;
L_1ab6daa:
    x4_ = XLD((R(3)+0x30ull), 4);
    x3_ = x8_;
    x9_ = XLD((R(3)+0x34ull), 4);
    x2_ = XLD((R(3)+0x38ull), 4);
    x_SUBSS(&x9_, x5_);
    x_SUBSS(&x4_, XLD((R(11)), 4));
    x_SUBSS(&x2_, XLD((R(11)+0x8ull), 4));
    x_MULSS(&x3_, x7_);
    x5_ = x9_;
    x_MULSS(&x5_, x14_);
    x0_ = x4_;
    x7_ = x3_;
    x_MULSS(&x0_, x13_);
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x3_, x8_);
    x1_ = x2_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1ab716b; }
    goto L_1ab6e0b;
L_1ab6e0b:
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1ab716b; }
    goto L_1ab6e14;
L_1ab6e14:
    x0_ = x2_;
    x1_ = x9_;
    x_MULSS(&x0_, XLDS((R(5)+0xb8ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xa0ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x9_, XLDS((R(4)+0x40ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLDS((R(5)+0xb8ull), 4));
    x_MULSS(&x0_, XLDS((R(5)+0xa0ull), 4));
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x4_, x9_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x6_, x11_);
    x_ADDSS(&x6_, x12_);
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1ab716b; }
    goto L_1ab6e79;
L_1ab6e79:
    x0_ = x6_;
    x_ADDSS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1ab716b; }
    goto L_1ab6e89;
L_1ab6e89:
    x_MULSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x4cull), 4));
    x3_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x_DIVSS(&x3_, x8_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x4_);
    x4_ = x3_;
    x_MULSS(&x4_, x5_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x3_, x6_);
    goto L_1ab6fef;
L_1ab6ec4:
    x0_ = x8_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1ab716b; }
    goto L_1ab6edc;
L_1ab6edc:
    x5_ = XLD((R(3)+0x30ull), 4);
    x3_ = XLD((R(3)+0x34ull), 4);
    x_SUBSS(&x5_, x4_);
    x2_ = XLD((R(3)+0x38ull), 4);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x3_, XLD((R(11)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(11)+0x8ull), 4));
    x_DIVSS(&x9_, x8_);
    x0_ = x5_;
    x8_ = x7_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x4_ = x3_;
    x_MULSS(&x4_, x14_);
    x1_ = x2_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x4_, x9_);
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1ab716b; }
    goto L_1ab6f44;
L_1ab6f44:
    x_ADDSS(&x7_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1ab716b; }
    goto L_1ab6f55;
L_1ab6f55:
    x1_ = x3_;
    x0_ = x2_;
    x_MULSS(&x3_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x0_, XLDS((R(5)+0xb8ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xa0ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x40ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(5)+0xa0ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0xb8ull), 4));
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x5_, x3_);
    x3_ = x6_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x3_, x11_);
    x_ADDSS(&x3_, x12_);
    x_MULSS(&x3_, x9_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1ab716b; }
    goto L_1ab6fc0;
L_1ab6fc0:
    x0_ = x3_;
    x_ADDSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1ab716b; }
    goto L_1ab6fd0;
L_1ab6fd0:
    x_MULSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x2_, x9_);
    goto L_1ab6fef;
L_1ab6fef:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffff9cull), x3_, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XSTS((R(5)+0xffffffffffffff98ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x2_, 4);
    if (CC_B(&F)) { goto L_1ab716b; }
    goto L_1ab700a;
L_1ab700a:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x50ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1ab716b; }
    goto L_1ab7014;
L_1ab7014:
    { uint64_t a_ = LD8((R(3)+0xc9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(6)+R(12)));
    R(1) = (uint32_t)(0x1ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(1));
    if (CC_E(&F)) { goto L_1ab710d; }
    goto L_1ab7033;
L_1ab7033:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x8cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab715d; }
    goto L_1ab7040;
L_1ab7040:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 8);
    XST((R(3)+0x58ull), x0_, 16);
    x0_ = XLDS((R(4)+0x7cull), 16);
    XST((R(3)+0x68ull), x1_, 8);
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    ST16((R(3)+0x70ull), (uint64_t)(uint16_t)R(1));
    XST((R(3)+0x74ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    XST((R(3)+0x84ull), x0_, 4);
    XST((R(3)+0x88ull), x1_, 4);
    XST((R(3)+0x8cull), x2_, 4);
    x_MINSS(&x2_, x10_);
    XST((R(3)+0x90ull), x4_, 4);
    XST((R(3)+0x94ull), x3_, 4);
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(3)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x4ull)));
    x10_ = x2_;
    ST32((R(3)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(3)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x4ull)));
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(10));
    ST8((R(3)+0xc8ull), (uint64_t)(uint8_t)R(1));
    goto L_1ab715d;
L_1ab710d:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x30ull), R(8));
    R(9) = R(15);
    XSTS((R(4)+0x50ull), x10_, 4);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(8));
    R(8) = R(11);
    R(0) = LD64((R(1)));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(4)+0x60ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab7140ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab71f5; }
    goto L_1ab7148;
L_1ab7148:
    x0_ = XLDS((R(4)+0x50ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1ab715d; }
    goto L_1ab7154;
L_1ab7154:
    XST((R(3)+0x50ull), x0_, 4);
    x10_ = x0_;
    goto L_1ab715d;
L_1ab715d:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab71f5; }
    goto L_1ab716b;
L_1ab716b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab7173ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab6c42; }
    goto L_1ab7179;
L_1ab7179:
    R(0) = LDS64((R(5)+0xb0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    goto L_1ab7189;
L_1ab7189:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    STS64((R(5)+0xb0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab719aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab6c20; }
    goto L_1ab71a0;
L_1ab71a0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab71a2;
L_1ab71a2:
    R(11) = (R(4)+0x158ull);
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
L_1ab71f5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab71f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab71a2;
}

void F_1ab7200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab7200:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb0ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6e550ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    STS32((R(4)+0x70ull), 0xffffffffull);
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(9));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(9));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab7835; }
    goto L_1ab72aa;
L_1ab72aa:
    goto L_1ab72b0;
L_1ab72b0:
    R(13) = (uint32_t)(LD32((R(8))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ab781c; }
    goto L_1ab72ce;
L_1ab72ce:
    R(7) = (uint32_t)((R(13)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1ab72e0;
L_1ab72e0:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x20ull));
    if (CC_E(&F)) { goto L_1ab72fd; }
    goto L_1ab72ea;
L_1ab72ea:
    R(8) = (uint32_t)(LD16((R(0)+R(7)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(7)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(7)*2+0x4ull)));
    goto L_1ab730b;
L_1ab72fd:
    R(8) = (uint32_t)(LD32((R(0)+R(7)*4)));
    R(9) = (uint32_t)(LD32((R(0)+R(7)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(0)+R(7)*4+0x8ull)));
    goto L_1ab730b;
L_1ab730b:
    { uint64_t a_ = LD8((R(3)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LD64((R(3)+0x28ull));
    x10_ = XLD((R(3)+0x48ull), 4);
    x11_ = XLD((R(3)+0x4cull), 4);
    x12_ = x10_;
    x6_ = XLD((R(3)+0x44ull), 4);
    x0_ = x11_;
    x7_ = XLD((R(3)+0x54ull), 4);
    x13_ = x11_;
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x4_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    R(11) = (R(2)+R(1)*4);
    x5_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x1_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    R(12) = (R(2)+R(1)*4);
    x15_ = XLD((R(12)), 4);
    x_SUBSS(&x1_, x4_);
    x2_ = XLD((R(12)+0x8ull), 4);
    x_SUBSS(&x15_, x3_);
    R(1) = (R(0)+R(0)*2);
    x14_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    R(2) = (R(2)+R(1)*4);
    x8_ = XLD((R(2)), 4);
    x_SUBSS(&x14_, x5_);
    x9_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x8_, x3_);
    x_SUBSS(&x9_, x4_);
    XSTS((R(4)+0x48ull), x1_, 4);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x12_, x14_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x13_, x8_);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0x50ull), x8_, 4);
    XSTS((R(4)+0x40ull), x14_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x14_ = x6_;
    x_MULSS(&x14_, x9_);
    x_SUBSS(&x13_, x0_);
    XSTS((R(4)+0x44ull), x2_, 4);
    x0_ = x10_;
    XSTS((R(4)+0x4cull), x9_, 4);
    x_MULSS(&x0_, x8_);
    x8_ = x13_;
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x14_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x15_);
    x1_ = x14_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    if (CC_NE(&F)) { goto L_1ab7552; }
    goto L_1ab7437;
L_1ab7437:
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1ab77fa; }
    goto L_1ab7445;
L_1ab7445:
    x4_ = XLD((R(3)+0x38ull), 4);
    x9_ = XLD((R(3)+0x3cull), 4);
    x_SUBSS(&x4_, x3_);
    x2_ = XLD((R(3)+0x40ull), 4);
    x3_ = x8_;
    x_SUBSS(&x9_, XLD((R(11)+0x4ull), 4));
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x3_, x7_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x7_ = x3_;
    x5_ = x9_;
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x3_, x8_);
    x_MULSS(&x5_, x13_);
    x1_ = x2_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1ab77fa; }
    goto L_1ab74a4;
L_1ab74a4:
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1ab77fa; }
    goto L_1ab74ad;
L_1ab74ad:
    x0_ = x2_;
    x1_ = x9_;
    x_MULSS(&x0_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x2_, x15_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x9_, x15_);
    x0_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x4_, x9_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x6_, x11_);
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1ab77fa; }
    goto L_1ab7507;
L_1ab7507:
    x0_ = x6_;
    x_ADDSS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1ab77fa; }
    goto L_1ab7517;
L_1ab7517:
    x_MULSS(&x2_, XLDS((R(4)+0x4cull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x40ull), 4));
    x3_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_DIVSS(&x3_, x8_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x4_);
    x4_ = x3_;
    x_MULSS(&x4_, x5_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x3_, x6_);
    goto L_1ab7671;
L_1ab7552:
    x0_ = x8_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1ab77fa; }
    goto L_1ab756a;
L_1ab756a:
    x5_ = XLD((R(3)+0x38ull), 4);
    x2_ = XLD((R(3)+0x40ull), 4);
    x_SUBSS(&x5_, x3_);
    x3_ = XLD((R(3)+0x3cull), 4);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x3_, x4_);
    x_SUBSS(&x2_, XLD((R(11)+0x8ull), 4));
    x_DIVSS(&x9_, x8_);
    x4_ = x5_;
    x8_ = x7_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x0_ = x3_;
    x_MULSS(&x4_, x12_);
    x1_ = x2_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x4_, x9_);
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1ab77fa; }
    goto L_1ab75d0;
L_1ab75d0:
    x_ADDSS(&x7_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1ab77fa; }
    goto L_1ab75e1;
L_1ab75e1:
    x1_ = x3_;
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x15_);
    x0_ = x5_;
    x_MULSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x_SUBSS(&x5_, x3_);
    x3_ = x6_;
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x3_, x10_);
    x_ADDSS(&x3_, x11_);
    x_MULSS(&x3_, x9_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1ab77fa; }
    goto L_1ab7642;
L_1ab7642:
    x0_ = x3_;
    x_ADDSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1ab77fa; }
    goto L_1ab7652;
L_1ab7652:
    x_MULSS(&x2_, XLDS((R(4)+0x4cull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x2_, x9_);
    goto L_1ab7671;
L_1ab7671:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffff9cull), x3_, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XSTS((R(5)+0xffffffffffffff98ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x2_, 4);
    if (CC_B(&F)) { goto L_1ab77fa; }
    goto L_1ab768c;
L_1ab768c:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x58ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1ab77fa; }
    goto L_1ab7696;
L_1ab7696:
    { uint64_t a_ = LD8((R(3)+0xd1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(6)+R(13)));
    R(1) = (uint32_t)(0x1ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(1));
    if (CC_E(&F)) { goto L_1ab7797; }
    goto L_1ab76b5;
L_1ab76b5:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x94ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab77ec; }
    goto L_1ab76c2;
L_1ab76c2:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 8);
    XST((R(3)+0x60ull), x0_, 16);
    x0_ = XLDS((R(4)+0x7cull), 16);
    XST((R(3)+0x70ull), x1_, 8);
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    ST16((R(3)+0x78ull), (uint64_t)(uint16_t)R(1));
    XST((R(3)+0x7cull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    XST((R(3)+0x8cull), x0_, 4);
    XST((R(3)+0x90ull), x1_, 4);
    XST((R(3)+0x94ull), x2_, 4);
    XST((R(3)+0x98ull), x4_, 4);
    XST((R(3)+0x9cull), x3_, 4);
    x0_ = XLD((R(14)), 4);
    x_MINSS(&x0_, x2_);
    XST((R(14)), x0_, 4);
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x4ull)));
    ST32((R(3)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12))));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x4ull)));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+0xc8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0xccull), (uint64_t)(uint32_t)R(10));
    ST8((R(3)+0xd0ull), (uint64_t)(uint8_t)R(1));
    goto L_1ab77ec;
L_1ab7797:
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(14)), 4);
    R(9) = R(12);
    STS64((R(4)+0x30ull), R(8));
    R(8) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(8));
    R(8) = R(11);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(0) = LD64((R(1)));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(4)+0x60ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1ab77ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab788a; }
    goto L_1ab77d6;
L_1ab77d6:
    x0_ = XLDS((R(4)+0x40ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ab77ec; }
    goto L_1ab77e2;
L_1ab77e2:
    XST((R(14)), x0_, 4);
    XST((R(3)+0x58ull), x0_, 4);
    goto L_1ab77ec;
L_1ab77ec:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab788a; }
    goto L_1ab77fa;
L_1ab77fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab7802ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab72e0; }
    goto L_1ab7808;
L_1ab7808:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0xa0ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x98ull)));
    goto L_1ab781c;
L_1ab781c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xa0ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab782full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab72b0; }
    goto L_1ab7835;
L_1ab7835:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab7837;
L_1ab7837:
    R(11) = (R(4)+0x150ull);
    R(3) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1ab788a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ab788cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ab7837;
}

void F_1ab7890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1ab7890:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x18ull), 4);
    x4_ = XLD((R(1)+0x14ull), 4);
    x2_ = XLD((R(1)+0x10ull), 4);
    x1_ = x4_;
    XSTS((R(4)+0x60ull), x6_, 16);
    x0_ = x2_;
    x6_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_ADDSS(&x6_, x6_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x7_ = x5_;
    x8_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x8_, x8_);
    x9_ = XLD((R(8)), 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x9_);
    XST((R(11)+0xffffffffffffffa8ull), x11_, 16);
    x11_ = x4_;
    XST((R(11)+0xffffffffffffff98ull), x12_, 16);
    x12_ = x2_;
    XSTS((R(4)), x13_, 16);
    x13_ = XLD((R(1)+0xcull), 4);
    x3_ = x13_;
    x_MULSS(&x11_, x9_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x12_, x8_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x12_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x4_, x3_);
    x0_ = x13_;
    x_MULSS(&x13_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x12_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    x9_ = x5_;
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x12_, XLD((R(1)), 4));
    x0_ = x7_;
    x_SUBSS(&x13_, x2_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x11_, x5_);
    x8_ = x5_;
    x_MULSS(&x0_, x6_);
    x6_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x13_, x5_);
    x5_ = x6_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x8_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_ADDSS(&x13_, x7_);
    x7_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x13_, x4_);
    x1_ = x7_;
    x4_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x11_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x13_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x13_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x2_ = x9_;
    x0_ = x7_;
    x_MULSS(&x2_, x12_);
    R(0) = R(2);
    x_MULSS(&x0_, x11_);
    x3_ = x9_;
    x1_ = x4_;
    x_MULSS(&x9_, x13_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x13_);
    x13_ = XLDS((R(4)), 16);
    x_MULSS(&x6_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    XST((R(2)), x2_, 4);
    x_MULSS(&x4_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x6_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x9_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    XST((R(2)+0x4ull), x3_, 4);
    x_ADDSS(&x9_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    XST((R(2)+0x8ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1ab7ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1ab7ae0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x70ull), x6_, 16);
    x0_ = x4_;
    x6_ = XLD((R(8)+0x8ull), 4);
    x3_ = x4_;
    XSTS((R(4)+0x60ull), x7_, 16);
    x1_ = x6_;
    x7_ = XLD((R(8)+0xcull), 4);
    x2_ = x6_;
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x4ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x8_, x8_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x9_ = x7_;
    x10_ = XLD((R(8)), 4);
    x5_ = x10_;
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x8_);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x8ull), 4);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x11_, x11_);
    x12_ = XLD((R(2)), 4);
    XSTS((R(4)), x13_, 16);
    x_ADDSS(&x12_, x12_);
    x13_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x9_, x13_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x10_;
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    XST((R(1)), x3_, 4);
    x0_ = x9_;
    x_SUBSS(&x10_, x4_);
    x_MULSS(&x9_, x11_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x10_, x6_);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0x8ull), x10_, 4);
    x6_ = XLD((R(8)+0xcull), 4);
    x12_ = XLD((R(2)+0xcull), 4);
    x9_ = x6_;
    x11_ = XLD((R(8)), 4);
    x_ADDSS(&x12_, x12_);
    x8_ = XLD((R(2)+0x10ull), 4);
    x5_ = x11_;
    x10_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x8_, x8_);
    x4_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x10_, x10_);
    x7_ = XLD((R(8)+0x8ull), 4);
    x0_ = x4_;
    x_MULSS(&x9_, x6_);
    x_MULSS(&x5_, x12_);
    x_SUBSS(&x9_, x13_);
    x_MULSS(&x0_, x8_);
    x3_ = x4_;
    x_MULSS(&x3_, x10_);
    x1_ = x7_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x10_);
    x0_ = x7_;
    x2_ = x7_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x3_, x0_);
    x1_ = x11_;
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x11_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x9_, x10_);
    x1_ = x4_;
    x_MULSS(&x1_, x5_);
    XST((R(1)+0xcull), x3_, 4);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x11_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x11_, x6_);
    XST((R(1)+0x10ull), x2_, 4);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x11_, x7_);
    XST((R(1)+0x14ull), x11_, 4);
    x6_ = XLD((R(8)+0xcull), 4);
    x11_ = XLD((R(8)), 4);
    x9_ = x6_;
    x7_ = XLD((R(8)+0x8ull), 4);
    x5_ = x11_;
    x4_ = XLD((R(8)+0x4ull), 4);
    x1_ = x7_;
    x12_ = XLD((R(2)+0x18ull), 4);
    x0_ = x4_;
    x8_ = XLD((R(2)+0x1cull), 4);
    x_ADDSS(&x12_, x12_);
    x10_ = XLD((R(2)+0x20ull), 4);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x10_, x10_);
    x_MULSS(&x9_, x6_);
    x3_ = x4_;
    x2_ = x7_;
    x_MULSS(&x5_, x12_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x9_, x13_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x10_);
    x0_ = x7_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x11_;
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x6_);
    XST((R(1)+0x18ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x5_);
    x1_ = x4_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x11_, x8_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x11_, x4_);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x11_, x6_);
    XST((R(1)+0x1cull), x2_, 4);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x11_, x7_);
    XST((R(1)+0x20ull), x11_, 4);
    x5_ = XLD((R(8)+0xcull), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x9_ = x5_;
    x12_ = XLD((R(8)), 4);
    x0_ = x3_;
    x6_ = XLD((R(8)+0x8ull), 4);
    x4_ = x12_;
    x11_ = XLD((R(2)+0x24ull), 4);
    x1_ = x6_;
    x8_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x11_, x11_);
    x10_ = XLD((R(2)+0x2cull), 4);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x10_, x10_);
    x_MULSS(&x9_, x5_);
    x7_ = x3_;
    x2_ = x6_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x9_, x13_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    x0_ = x9_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x0_, x11_);
    x1_ = x12_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = x12_;
    x_MULSS(&x12_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x7_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x12_, x3_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x7_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x2_, x5_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x12_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(8)+0x14ull), 4));
    XST((R(1)+0x24ull), x7_, 4);
    XST((R(1)+0x2cull), x12_, 4);
    XST((R(1)+0x28ull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1ab7f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ab7f70:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x268ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    XSTS((R(4)+0x1c0ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    R(8) = R(2);
    rt_ucomi(&F, x14_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    R(13) = (R(8)+0x4ull);
    R(11) = R(9);
    R(2) = R(1);
    if (CC_NE(&F)) { goto L_1ab7fca; }
    goto L_1ab7fb8;
L_1ab7fb8:
    rt_ucomi(&F, x14_.f[0], (XLD((R(13)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ab7fca; }
    goto L_1ab7fbf;
L_1ab7fbf:
    rt_ucomi(&F, x14_.f[0], (XLD((R(13)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ab7fca; }
    goto L_1ab7fc6;
L_1ab7fc6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab7fcc;
L_1ab7fca:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ab7fcc;
L_1ab7fcc:
    R(12) = (uint32_t)(LD8((R(8)+0x20ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    } }
    STS64((R(4)+0x2a0ull), R(3));
    STS64((R(4)+0x260ull), R(7));
    R(7) = LDS64((R(5)+0x1c0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1ab7ffa; }
    goto L_1ab7ff1;
L_1ab7ff1:
    { uint64_t a_ = LD8((R(7))), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab7ffa; }
    goto L_1ab7ff6;
L_1ab7ff6:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ab7ffc;
L_1ab7ffa:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab7ffc;
L_1ab7ffc:
    STS64((R(4)+0x258ull), R(14));
    R(10) = (R(1)+0xd0ull);
    XSTS((R(4)+0x240ull), x6_, 16);
    XSTS((R(4)+0x230ull), x7_, 16);
    XSTS((R(4)+0x220ull), x8_, 16);
    XSTS((R(4)+0x210ull), x9_, 16);
    XSTS((R(4)+0x200ull), x10_, 16);
    XSTS((R(4)+0x1f0ull), x11_, 16);
    XSTS((R(4)+0x1e0ull), x12_, 16);
    XSTS((R(4)+0x1d0ull), x13_, 16);
    XSTS((R(4)+0x1b0ull), x15_, 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab830a; }
    goto L_1ab8066;
L_1ab8066:
    { uint64_t a_ = LDS32((R(5)+0x1c8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ab830a; }
    goto L_1ab8073;
L_1ab8073:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_XORPS(&x13_, x13_);
    x15_ = XLD((R(1)+0x58ull), 4);
    R(1) = (R(6)+0x10ull);
    R(0) = (uint32_t)(LD16((R(7))));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab81d1; }
    goto L_1ab80bb;
L_1ab80bb:
    { uint64_t a_ = LD32((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab80d9; }
    goto L_1ab80c0;
L_1ab80c0:
    { uint64_t a_ = LD32((R(6)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab80d9; }
    goto L_1ab80c6;
L_1ab80c6:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab80d9; }
    goto L_1ab80cc;
L_1ab80cc:
    { uint64_t a_ = LD32((R(6)+0xcull)), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab81d1; }
    goto L_1ab80d9;
L_1ab80d9:
    x12_ = XLD((R(6)+0x8ull), 4);
    x2_ = x14_;
    x11_ = XLD((R(6)+0x4ull), 4);
    x1_ = x12_;
    x7_ = XLD((R(6)+0xcull), 4);
    x_ADDSS(&x1_, x12_);
    x9_ = XLD((R(6)), 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x11_);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    x5_ = x12_;
    STS32((R(5)+0xffffffffffffffacull), 0x0ull);
    x10_ = x11_;
    STS32((R(5)+0xffffffffffffffbcull), 0x0ull);
    x3_ = x12_;
    x8_ = x9_;
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x8_, x9_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_MULSS(&x10_, x0_);
    x6_ = x7_;
    x_MULSS(&x12_, x0_);
    x4_ = x7_;
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x8_);
    x1_ = x7_;
    x_MULSS(&x11_, x8_);
    x_SUBSS(&x2_, x3_);
    x0_ = x5_;
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x1_, x11_);
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 4);
    x_SUBSS(&x11_, x7_);
    x_SUBSS(&x14_, x9_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x_ADDSS(&x4_, x5_);
    x0_ = x12_;
    x_SUBSS(&x12_, x6_);
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffffa0ull), x11_, 4);
    x1_ = x14_;
    x_SUBSS(&x14_, x10_);
    x_SUBSS(&x1_, x3_);
    XSTS((R(5)+0xffffffffffffffb0ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x14_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    goto L_1ab81d1;
L_1ab81d1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab8206; }
    goto L_1ab81d6;
L_1ab81d6:
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab81e7; }
    goto L_1ab81db;
L_1ab81db:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab81e7; }
    goto L_1ab81e1;
L_1ab81e1:
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab8206; }
    goto L_1ab81e7;
L_1ab81e7:
    x0_ = XLD((R(1)), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x1_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    goto L_1ab8206;
L_1ab8206:
    x0_ = XLDS((R(5)+0x1b8ull), 4);
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(6) = LDS64((R(5)+0x1b0ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(8) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(5)+0x1c8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = LDS64((R(5)+0x1d0ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (R(5)+0x1c8ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = R(6);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) {
    R(9) = R(14);
    }
    XSTS((R(4)+0x30ull), x15_, 4);
    R(1) = R(11);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1ab8274ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b48a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab8280; }
    goto L_1ab8278;
L_1ab8278:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1ab8db9;
L_1ab8280:
    { uint64_t a_ = LD8((R(7))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (uint32_t)(0x409ull);
    if (CC_E(&F)) { goto L_1ab82f6; }
    goto L_1ab828c;
L_1ab828c:
    R(1) = (uint32_t)(0x40bull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab82fe; }
    goto L_1ab8296;
L_1ab8296:
    x3_ = XLD((R(3)+0x28ull), 4);
    x4_ = XLD((R(3)+0x2cull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x5_ = XLD((R(3)+0x30ull), 4);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1ab82db; }
    goto L_1ab82ca;
L_1ab82ca:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    goto L_1ab82db;
L_1ab82db:
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x4_, 4);
    XST((R(3)+0x30ull), x5_, 4);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1ab8db9;
L_1ab82f6:
    ST64((R(3)+0x28ull), R(14));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(14));
    goto L_1ab82fe;
L_1ab82fe:
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1ab8db9;
L_1ab830a:
    x11_ = XLD((R(6)+0x8ull), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f70010ull, 4);
    x15_ = x14_;
    x9_ = XLD((R(6)+0x4ull), 4);
    x1_ = x11_;
    STS64((R(4)+0x250ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab8543; }
    goto L_1ab833c;
L_1ab833c:
    x10_ = XLD((R(6)), 4);
    x12_ = XLD((R(6)+0xcull), 4);
    x5_ = x10_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x13_ = x12_;
    x7_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(6)+0x14ull), 4));
    x6_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x6_, XLD((R(6)+0x18ull), 4));
    x8_ = XLD((R(9)), 4);
    x_SUBSS(&x8_, XLD((R(6)+0x10ull), 4));
    R(1) = LDS64((R(5)+0x1b0ull));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x13_, x12_);
    x_MULSS(&x5_, x8_);
    x_SUBSS(&x13_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x7_);
    x4_ = x13_;
    x3_ = x13_;
    x_MULSS(&x3_, x7_);
    x2_ = x13_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x4_, x8_);
    x1_ = x9_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x6_ = x10_;
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x4_, 4);
    x0_ = x9_;
    x4_ = x13_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(1)), 4);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x64ull), x3_, 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x3_);
    x5_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x5_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x68ull), x2_, 4);
    x0_ = x11_;
    x_ADDSS(&x6_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    x2_ = x13_;
    x_MULSS(&x13_, x3_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x3_ = XLDS((R(5)+0x1b8ull), 4);
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x4_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x10_, x9_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x10_, x12_);
    x_SUBSS(&x13_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x13_, x11_);
    XSTS((R(4)+0x54ull), x2_, 4);
    XSTS((R(4)+0x58ull), x13_, 4);
    x_XORPS(&x13_, x13_);
    goto L_1ab8931;
L_1ab8543:
    x10_ = XLD((R(6)+0xcull), 4);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    x13_ = XLD((R(6)), 4);
    R(2) = (R(5)+0x10ull);
    x8_ = XLD((R(6)+0x10ull), 4);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x6_ = XLD((R(6)+0x14ull), 4);
    x_XORPS(&x8_, x0_);
    x5_ = XLD((R(6)+0x18ull), 4);
    x_XORPS(&x6_, x0_);
    x_XORPS(&x5_, x0_);
    XSTS((R(5)+0xfffffffffffffffcull), x10_, 4);
    x15_ = x13_;
    x7_ = x10_;
    x_XORPS(&x15_, x0_);
    x_MULSS(&x7_, x10_);
    x14_ = x9_;
    XSTS((R(5)+0xfffffffffffffff0ull), x15_, 4);
    x_XORPS(&x14_, x0_);
    x12_ = x11_;
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x12_, x0_);
    XSTS((R(5)+0xfffffffffffffff4ull), x14_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x4_ = x9_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x2_ = x7_;
    x_MULSS(&x5_, x0_);
    x3_ = x7_;
    x0_ = x13_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x4_, x0_);
    XSTS((R(5)+0xfffffffffffffff8ull), x12_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x13_, x6_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(5)), x3_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x8_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x13_, x9_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x13_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x1_ = x0_;
    x_SUBSS(&x7_, x13_);
    x_DIVSS(&x1_, XLD((R(13)+0x4ull), 4));
    XSTS((R(5)+0x4ull), x2_, 4);
    x2_ = x0_;
    x_ADDSS(&x7_, x11_);
    XSTS((R(5)+0x14ull), x1_, 4);
    x_DIVSS(&x0_, XLD((R(13)+0x8ull), 4));
    x_DIVSS(&x2_, XLD((R(13)), 4));
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(13)+0xcull), 16);
    XSTS((R(5)+0x8ull), x7_, 4);
    XSTS((R(5)+0x1cull), x0_, 16);
    XSTS((R(5)+0x10ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab86bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a67370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x1b0ull));
    R(15) = (R(5)+0x30ull);
    x15_ = XLD((R(0)), 4);
    XSTS((R(5)+0x30ull), x15_, 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0x34ull), x5_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    x14_ = XLD((R(0)+0xcull), 4);
    XSTS((R(5)+0x3cull), x14_, 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(5)+0x40ull), x3_, 4);
    x4_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(5)+0x44ull), x4_, 4);
    x13_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x5_, 4);
    XSTS((R(5)+0x48ull), x13_, 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    XSTS((R(5)+0x4cull), x1_, 4);
    x8_ = x1_;
    x2_ = XLD((R(0)+0x20ull), 4);
    XSTS((R(5)+0x50ull), x2_, 4);
    x9_ = x2_;
    x10_ = XLD((R(0)+0x24ull), 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(5)+0x198ull), x0_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    XSTS((R(4)+0x78ull), x3_, 4);
    XSTS((R(4)+0x7cull), x4_, 4);
    XSTS((R(5)+0x54ull), x10_, 4);
    x12_ = XLD((R(0)+0x28ull), 4);
    XSTS((R(5)+0x58ull), x12_, 4);
    x11_ = XLD((R(0)+0x2cull), 4);
    R(0) = LDS64((R(5)+0x1a8ull));
    XSTS((R(5)+0x5cull), x11_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x7_ = x0_;
    x_MULSS(&x4_, x1_);
    x2_ = x1_;
    x_MULSS(&x3_, x1_);
    x1_ = x5_;
    x5_ = XLDS((R(5)+0x198ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x5_, x0_);
    x6_ = x0_;
    x_MULSS(&x6_, x15_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x5_, x4_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x4_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x6_, x2_);
    x3_ = x0_;
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x11_, x5_);
    x5_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x7_, x0_);
    x1_ = XLD((R(1)), 4);
    XSTS((R(4)+0x68ull), x11_, 4);
    x_ADDSS(&x6_, x10_);
    x10_ = x1_;
    XSTS((R(4)+0x64ull), x12_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    x6_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x6_, x0_);
    x0_ = XLD((R(1)+0x4ull), 4);
    x2_ = x0_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x5_, x0_);
    x8_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_XORPS(&x13_, x13_);
    x9_ = XLDS((R(5)+0x198ull), 4);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x9_, x1_);
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x10_, x15_);
    x_ADDSS(&x9_, x5_);
    x_XORPS(&x4_, x4_);
    x_ADDSS(&x10_, x2_);
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x10_, x3_);
    x2_ = x8_;
    XSTS((R(4)+0x54ull), x8_, 4);
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    XSTS((R(4)+0x58ull), x9_, 4);
    x0_ = x10_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1ab890a; }
    goto L_1ab88de;
L_1ab88de:
    x0_ = x14_;
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x54ull), x8_, 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    goto L_1ab890a;
L_1ab890a:
    R(2) = LDS64((R(5)+0x190ull));
    x3_ = x4_;
    x_MULSS(&x3_, XLDS((R(5)+0x1b8ull), 4));
    x15_ = x14_;
    R(10) = LDS64((R(5)+0xffffffffffffffe0ull));
    x_DIVSS(&x15_, x4_);
    x_ADDSS(&x3_, XLDS(0x1f6d91cull, 4));
    goto L_1ab8931;
L_1ab8931:
    R(8) = (uint32_t)(LDS32((R(5)+0x1c8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ab8d20; }
    goto L_1ab8942;
L_1ab8942:
    R(0) = (uint32_t)(LD16((R(7))));
    R(8) = R(10);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLD((R(2)+0x58ull), 4);
    R(2) = (R(4)+0x50ull);
    R(7) = LDS64((R(5)+0x1d0ull));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS16((R(5)+0x1c8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x1_ = XLDS(0x1f6f840ull, 16);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(1) = (R(5)+0x1c8ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    STS64((R(4)+0x40ull), R(1));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x60ull);
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x28ull), x3_, 4);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1ab89ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b48a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab89da; }
    goto L_1ab89d2;
L_1ab89d2:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1ab8db1;
L_1ab89da:
    x_MULSS(&x15_, XLD((R(7)+0x34ull), 4));
    R(8) = (R(7)+0x1cull);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(13);
    XST((R(7)+0x34ull), x15_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab89f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab7890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(6)+0xcull), 4);
    R(1) = (uint32_t)(0x409ull);
    x9_ = XLD((R(6)+0x4ull), 4);
    x8_ = x12_;
    x10_ = XLD((R(6)), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x11_ = XLD((R(6)+0x8ull), 4);
    x_ADDSS(&x5_, x5_);
    x6_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x8_, x12_);
    x1_ = x5_;
    x4_ = x5_;
    x_MULSS(&x4_, x9_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x0_ = x7_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x9_);
    x3_ = x6_;
    x_MULSS(&x3_, x10_);
    x2_ = x6_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x4_, x12_);
    x1_ = x3_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x7_, x10_);
    x1_ = x3_;
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x4_, XLD((R(6)+0x10ull), 4));
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x8_;
    XST((R(7)+0x1cull), x4_, 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(13)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(13)), 4));
    x_ADDSS(&x2_, XLD((R(6)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(13)+0x8ull), 4));
    x_ADDSS(&x7_, x3_);
    XST((R(7)+0x20ull), x2_, 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    x_ADDSS(&x7_, XLD((R(6)+0x18ull), 4));
    XST((R(7)+0x24ull), x7_, 4);
    if (CC_AE(&F)) { goto L_1ab8b2e; }
    goto L_1ab8b1e;
L_1ab8b1e:
    x0_ = XLD((R(7)+0x38ull), 4);
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(0));
    XST((R(7)+0x3cull), x0_, 4);
    goto L_1ab8b2e;
L_1ab8b2e:
    R(0) = LDS64((R(5)+0x1c0ull));
    { uint64_t a_ = LD8((R(0))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab8d0a; }
    goto L_1ab8b3e;
L_1ab8b3e:
    x5_ = XLD((R(7)+0x2cull), 4);
    R(1) = (uint32_t)(0x40bull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab8baf; }
    goto L_1ab8b4d;
L_1ab8b4d:
    x2_ = XLD((R(7)+0x28ull), 4);
    x6_ = x5_;
    x3_ = XLD((R(7)+0x30ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(15)), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(15)+0x8ull), 4));
    x7_ = x5_;
    x_MULSS(&x6_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x1cull), 4));
    x_MULSS(&x7_, XLD((R(15)+0x10ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(15)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(15)+0xcull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, XLD((R(15)+0x20ull), 4));
    goto L_1ab8c61;
L_1ab8baf:
    x2_ = XLD((R(7)+0x30ull), 4);
    x_ADDSS(&x5_, x5_);
    x4_ = XLD((R(7)+0x28ull), 4);
    x_ADDSS(&x2_, x2_);
    x_ADDSS(&x4_, x4_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x1_ = x2_;
    x3_ = x4_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x10_);
    x7_ = x4_;
    x_MULSS(&x7_, x11_);
    x6_ = x2_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, x9_);
    x0_ = x5_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x1_ = x3_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x6_, x12_);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x5_, x10_);
    x1_ = x3_;
    x_MULSS(&x8_, x2_);
    x_SUBSS(&x5_, x4_);
    x_MULSS(&x7_, x12_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x5_, x8_);
    goto L_1ab8c61;
L_1ab8c61:
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x7_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1ab8cab; }
    goto L_1ab8c97;
L_1ab8c97:
    x_DIVSS(&x14_, x0_);
    x_MULSS(&x6_, x14_);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x5_, x14_);
    goto L_1ab8cab;
L_1ab8cab:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab8ced; }
    goto L_1ab8cb0;
L_1ab8cb0:
    R(0) = LDS64((R(5)+0x1b0ull));
    x2_ = x7_;
    x0_ = x6_;
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1ab8ced; }
    goto L_1ab8cdc;
L_1ab8cdc:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x0_);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x5_, x0_);
    goto L_1ab8ced;
L_1ab8ced:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(7)+0x28ull), x6_, 4);
    XST((R(7)+0x2cull), x7_, 4);
    XST((R(7)+0x30ull), x5_, 4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(1));
    goto L_1ab8db1;
L_1ab8d0a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(7)+0x28ull), R(14));
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(1));
    goto L_1ab8db1;
L_1ab8d20:
    R(0) = LDS64((R(5)+0x1d0ull));
    { uint64_t b_ = (uint64_t)(uint8_t)R(3), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    x0_ = XLD((R(2)+0x58ull), 4);
    R(2) = (R(4)+0x50ull);
    STS64((R(5)+0x70ull), R(0));
    R(0) = (uint32_t)(LD16((R(7))));
    STS64((R(5)+0xa0ull), R(1));
    R(1) = (R(5)+0x70ull);
    STS64((R(4)+0x40ull), R(1));
    R(1) = 0x1abddc0ull;
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(4)+0x60ull);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(0));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x7cull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(8) = R(10);
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(5)+0xacull), x15_, 4);
    STS32((R(5)+0x78ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x80ull), R(13));
    STS64((R(5)+0x88ull), R(6));
    STS64((R(5)+0x90ull), R(15));
    STS8((R(5)+0xa8ull), (uint64_t)(uint8_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1ab8daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b48620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS32((R(5)+0x78ull)));
    goto L_1ab8db1;
L_1ab8db1:
    R(15) = LDS64((R(4)+0x250ull));
    goto L_1ab8db9;
L_1ab8db9:
    x15_ = XLDS((R(4)+0x1b0ull), 16);
    x13_ = XLDS((R(4)+0x1d0ull), 16);
    x12_ = XLDS((R(4)+0x1e0ull), 16);
    x11_ = XLDS((R(4)+0x1f0ull), 16);
    x10_ = XLDS((R(4)+0x200ull), 16);
    x9_ = XLDS((R(4)+0x210ull), 16);
    x8_ = XLDS((R(4)+0x220ull), 16);
    x7_ = XLDS((R(4)+0x230ull), 16);
    x6_ = XLDS((R(4)+0x240ull), 16);
    R(14) = LDS64((R(4)+0x258ull));
    R(7) = LDS64((R(4)+0x260ull));
    R(3) = LDS64((R(4)+0x2a0ull));
    x14_ = XLDS((R(4)+0x1c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x268ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
