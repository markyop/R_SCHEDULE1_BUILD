#define LIFTED 1
#include "rt.h"
void F_1a85cf0(CPU* __restrict);
void F_1aa1b20(CPU* __restrict);
void F_1b477d0(CPU* __restrict);
void F_1b47bd0(CPU* __restrict);
void F_1b47fb0(CPU* __restrict);
void F_1b48620(CPU* __restrict);
void F_1b48a50(CPU* __restrict);
void F_1b48ff0(CPU* __restrict);
void F_1b494d0(CPU* __restrict);
void F_1b49970(CPU* __restrict);
void F_1b49e20(CPU* __restrict);
void F_1b4a350(CPU* __restrict);
void F_1b4a830(CPU* __restrict);
void F_1b4ab40(CPU* __restrict);
void F_1b4adf0(CPU* __restrict);
void F_1b4b370(CPU* __restrict);
void F_1b4bc20(CPU* __restrict);
void F_1b4c430(CPU* __restrict);
void F_1b4ce50(CPU* __restrict);
void F_1b4d6a0(CPU* __restrict);
void F_1b4de60(CPU* __restrict);
void F_1b4e690(CPU* __restrict);
void F_1b4ee80(CPU* __restrict);
void F_1b4f330(CPU* __restrict);
void F_1b4fab0(CPU* __restrict);
void F_1b501c0(CPU* __restrict);

void F_1b48620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b48620:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(5)+0xb8ull), 4);
    R(11) = R(9);
    R(9) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    R(10) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(8) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(0) = LDS64((R(5)+0xc8ull));
    R(2) = LD64((R(10)));
    x4_ = XLD((R(8)+0x8ull), 4);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LDS64((R(5)+0xd0ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = (uint32_t)(0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XSTS((R(4)+0x70ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b488fa; }
    goto L_1b4869c;
L_1b4869c:
    x10_ = XLD((R(11)+0x4ull), 4);
    x7_ = XLD((R(11)), 4);
    x0_ = x10_;
    x3_ = XLD((R(8)+0x4ull), 4);
    x5_ = x7_;
    x2_ = XLD((R(8)), 4);
    x8_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x0_, x3_);
    x1_ = x8_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x170ull), x6_, 16);
    XSTS((R(4)+0x140ull), x9_, 16);
    x9_ = XLD((R(11)+0x10ull), 4);
    XSTS((R(4)+0x120ull), x11_, 16);
    x6_ = x9_;
    x11_ = XLD((R(11)+0x18ull), 4);
    x_MULSS(&x5_, x2_);
    XSTS((R(4)+0x110ull), x12_, 16);
    x12_ = XLD((R(11)+0x14ull), 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, x2_);
    XSTS((R(4)+0x100ull), x13_, 16);
    x0_ = x12_;
    x13_ = XLD((R(11)+0x20ull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0xf0ull), x14_, 16);
    x14_ = XLD((R(11)+0x28ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0xe0ull), x15_, 16);
    x15_ = XLD((R(11)+0x24ull), 4);
    x0_ = x15_;
    XSTS((R(5)+0xc8ull), x5_, 4);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x8ull), 4);
    x1_ = x13_;
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    x5_ = XLD((R(11)+0x30ull), 4);
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0xd0ull), x6_, 4);
    XSTS((R(4)+0x5cull), x6_, 4);
    x6_ = XLD((R(11)+0x38ull), 4);
    XSTS((R(5)+0xc0ull), x1_, 4);
    x1_ = x14_;
    x0_ = XLDS((R(5)+0xc0ull), 4);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(11)+0x34ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(1)), 4);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x7_, x5_);
    XSTS((R(5)+0xc0ull), x0_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x10_, x7_);
    x7_ = XLD((R(1)), 4);
    XSTS((R(5)+0xb8ull), x1_, 4);
    x1_ = x3_;
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x0_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x10_, x8_);
    x8_ = x0_;
    XSTS((R(5)+0xb8ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x8_, x10_);
    x10_ = x7_;
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x15_, x4_);
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x7_, x2_);
    x2_ = XLDS((R(5)+0xd0ull), 4);
    x4_ = XLDS((R(5)+0xc0ull), 4);
    x_MULSS(&x13_, x5_);
    x_MULSS(&x9_, x5_);
    x5_ = XLDS((R(5)+0xc8ull), 4);
    x_ADDSS(&x15_, x13_);
    x13_ = XLDS((R(4)+0x100ull), 16);
    x_ADDSS(&x12_, x9_);
    x_MULSS(&x3_, x14_);
    x9_ = XLDS((R(4)+0x140ull), 16);
    x_MULSS(&x11_, x6_);
    x_MULSS(&x14_, x6_);
    x_ADDSS(&x7_, x3_);
    x6_ = XLDS((R(4)+0x170ull), 16);
    x_ADDSS(&x12_, x11_);
    x11_ = XLDS((R(4)+0x120ull), 16);
    x_ADDSS(&x15_, x14_);
    x14_ = XLDS((R(4)+0xf0ull), 16);
    x_SUBSS(&x10_, x12_);
    x12_ = XLDS((R(4)+0x110ull), 16);
    x_SUBSS(&x7_, x15_);
    x15_ = XLDS((R(4)+0xe0ull), 16);
    goto L_1b48927;
L_1b488fa:
    x5_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x8_ = XLD((R(1)), 4);
    x10_ = XLD((R(1)+0x4ull), 4);
    x7_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    XSTS((R(4)+0x5cull), x2_, 4);
    XSTS((R(4)+0x60ull), x4_, 4);
    goto L_1b48927;
L_1b48927:
    x1_ = x4_;
    XSTS((R(4)+0x6cull), x7_, 4);
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(10)+0xcull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x160ull), 16);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x68ull), x10_, 4);
    x1_ = XLD((R(10)+0x14ull), 4);
    x10_ = XLDS((R(4)+0x130ull), 16);
    x_ADDSS(&x5_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x64ull), x8_, 4);
    x8_ = XLDS((R(4)+0x150ull), 16);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x4_);
    x4_ = x3_;
    x_SUBSS(&x4_, x1_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x2_, x2_);
    x_SUBSS(&x4_, x5_);
    x_SUBSS(&x1_, x5_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MINSS(&x4_, x1_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b489d8; }
    goto L_1b489d5;
L_1b489d5:
    x0_ = x4_;
    goto L_1b489d8;
L_1b489d8:
    R(0) = LD64((R(2)+0x20ull));
    x1_ = XLD((R(10)+0x38ull), 16);
    R(1) = LD64((R(10)+0x20ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)+0x28ull));
    XSTS((R(4)+0x78ull), x0_, 4);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x7cull), 0xffffffffull);
    XSTS((R(4)+0x30ull), x1_, 16);
    x0_ = XLD((R(10)+0x2cull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48a35; }
    goto L_1b48a1e;
L_1b48a1e:
    R(2) = (uint32_t)(LD32((R(10)+0x28ull)));
    R(8) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b48a2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b47bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b48a35:
    R(2) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b48a42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b494d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b48a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b48a50:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(5)+0xc0ull), 4);
    R(3) = R(9);
    R(9) = LD64((R(8)));
    R(10) = R(8);
    R(8) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    R(7) = (uint32_t)(0x0ull);
    x4_ = XLD((R(2)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48ce2; }
    goto L_1b48ac5;
L_1b48ac5:
    x8_ = XLD((R(3)), 4);
    x3_ = XLD((R(2)+0x4ull), 4);
    x5_ = x8_;
    x2_ = XLD((R(2)), 4);
    x9_ = XLD((R(3)+0x8ull), 4);
    x10_ = XLD((R(3)+0x10ull), 4);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x6_ = x10_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(3)+0x4ull), 4);
    x0_ = x11_;
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(3)+0x18ull), 4);
    x_MULSS(&x0_, x3_);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLD((R(3)+0x14ull), 4);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x5_, x0_);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLD((R(3)+0x20ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x7_ = x14_;
    x_MULSS(&x7_, x2_);
    x2_ = XLD((R(1)), 4);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x6_, x0_);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x0_ = XLD((R(3)+0x24ull), 4);
    x1_ = x12_;
    x15_ = XLD((R(3)+0x28ull), 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x6_, x1_);
    x1_ = x15_;
    XSTS((R(5)+0xc8ull), x5_, 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x0_);
    x4_ = XLD((R(1)+0x8ull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x7_, x1_);
    XSTS((R(5)+0xa0ull), x6_, 4);
    x1_ = x8_;
    XSTS((R(4)+0x68ull), x5_, 4);
    x5_ = XLD((R(3)+0x34ull), 4);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x5_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x6cull), x6_, 4);
    x6_ = XLD((R(3)+0x30ull), 4);
    x_MULSS(&x8_, x6_);
    XSTS((R(5)+0xd0ull), x7_, 4);
    XSTS((R(5)+0xc0ull), x1_, 4);
    x1_ = x9_;
    x0_ = XLDS((R(5)+0xc0ull), 4);
    x_ADDSS(&x11_, x8_);
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x70ull), x7_, 4);
    x7_ = XLD((R(3)+0x38ull), 4);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x9_, x7_);
    x1_ = x12_;
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x11_, x9_);
    x_MULSS(&x1_, x4_);
    x8_ = x0_;
    XSTS((R(5)+0xc0ull), x0_, 4);
    x0_ = x13_;
    x9_ = x10_;
    x_MULSS(&x9_, x2_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x8_, x11_);
    x_MULSS(&x13_, x5_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x9_, x1_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_ADDSS(&x13_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x10_ = x14_;
    x_MULSS(&x10_, x2_);
    x1_ = x15_;
    x2_ = XLD((R(3)+0x24ull), 4);
    x0_ = x2_;
    x_MULSS(&x14_, x6_);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x9_, x13_);
    x5_ = XLDS((R(5)+0xc8ull), 4);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x_ADDSS(&x2_, x14_);
    x_MULSS(&x1_, x4_);
    x4_ = XLDS((R(5)+0xd0ull), 4);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x_MULSS(&x15_, x7_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x15_);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    x_SUBSS(&x10_, x2_);
    x2_ = XLDS((R(5)+0xa0ull), 4);
    goto L_1b48d0e;
L_1b48ce2:
    x5_ = XLD((R(2)), 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x8_ = XLD((R(1)), 4);
    x9_ = XLD((R(1)+0x4ull), 4);
    x10_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    XSTS((R(4)+0x6cull), x2_, 4);
    XSTS((R(4)+0x70ull), x4_, 4);
    goto L_1b48d0e;
L_1b48d0e:
    x1_ = x4_;
    XSTS((R(4)+0x7cull), x10_, 4);
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(10)+0xcull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x4_, x10_);
    x10_ = XLDS((R(4)+0x130ull), 16);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x78ull), x9_, 4);
    x1_ = XLD((R(10)+0x14ull), 4);
    x9_ = XLDS((R(4)+0x140ull), 16);
    x_ADDSS(&x5_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x74ull), x8_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x4_);
    x4_ = x3_;
    x_SUBSS(&x4_, x1_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x2_, x2_);
    x_SUBSS(&x4_, x5_);
    x_SUBSS(&x1_, x5_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MINSS(&x4_, x1_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b48db9; }
    goto L_1b48db6;
L_1b48db6:
    x0_ = x4_;
    goto L_1b48db9;
L_1b48db9:
    R(0) = LD64((R(9)+0x20ull));
    x1_ = XLD((R(10)+0x38ull), 16);
    R(1) = LD64((R(10)+0x20ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(9)+0x28ull));
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(9)+0x8ull));
    STS64((R(4)+0x60ull), R(0));
    STS32((R(5)+0xffffffffffffff8cull), 0xffffffffull);
    XSTS((R(4)+0x40ull), x1_, 16);
    x0_ = XLD((R(10)+0x2cull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48e19; }
    goto L_1b48dfd;
L_1b48dfd:
    R(2) = (uint32_t)(LD32((R(10)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (R(4)+0x30ull);
    if (CC_E(&F)) { goto L_1b48e12; }
    goto L_1b48e0b;
L_1b48e0b:
    R(4) -= 8; STS64(R(4), 0x1b48e10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b477d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b48e33;
L_1b48e12:
    R(4) -= 8; STS64(R(4), 0x1b48e17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b47fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b48e33;
L_1b48e19:
    R(2) = (uint32_t)(LD32((R(9)+0x18ull)));
    R(1) = (R(4)+0x30ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48e2e; }
    goto L_1b48e27;
L_1b48e27:
    R(4) -= 8; STS64(R(4), 0x1b48e2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b48ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b48e33;
L_1b48e2e:
    R(4) -= 8; STS64(R(4), 0x1b48e33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b49970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b48e33;
L_1b48e33:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48fbe; }
    goto L_1b48e3f;
L_1b48e3f:
    R(0) = LDS64((R(5)+0xb0ull));
    x1_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x8_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = x8_;
    XSTS((R(5)+0xc0ull), x1_, 4);
    x_SUBSS(&x0_, x2_);
    x6_ = XLDS((R(5)+0xc0ull), 4);
    XST((R(0)+0x3cull), x1_, 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, XLDS((R(5)+0xffffffffffffffd0ull), 16));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xc8ull), x2_, 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0x38ull), x2_, 4);
    XSTS((R(5)+0xb8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xc8ull), 4);
    x1_ = XLDS((R(5)+0xb8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    x1_ = x5_;
    x_SUBPS(&x5_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_SUBPS(&x1_, XLDS((R(5)+0xffffffffffffffd0ull), 16));
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 201);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 210);
    x_SHUFPS(&x1_, x1_, 201);
    x_SHUFPS(&x5_, x5_, 210);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x7_, x0_);
    x_SUBPS(&x7_, x5_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48f51; }
    goto L_1b48efc;
L_1b48efc:
    x1_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x1_, x6_, 0);
    x_MULPS(&x1_, XLD((R(3)), 16));
    x_SHUFPS(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD((R(3)+0x10ull), 16));
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_MULPS(&x0_, XLD((R(3)+0x10ull), 16));
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x1_, XLD((R(3)+0x30ull), 16));
    XST((R(0)+0x1cull), x1_, 16);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 0);
    x_MULPS(&x1_, XLD((R(3)), 16));
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x7_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(4)+0x20ull), x1_, 16);
    goto L_1b48f5a;
L_1b48f51:
    XST((R(0)+0x1cull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    goto L_1b48f5a;
L_1b48f5a:
    x3_ = XLDS((R(4)+0x20ull), 4);
    x4_ = XLDS((R(4)+0x24ull), 4);
    x2_ = x3_;
    x5_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b48fac; }
    goto L_1b48f98;
L_1b48f98:
    x_DIVSS(&x8_, x1_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x5_, x8_);
    goto L_1b48fac;
L_1b48fac:
    XST((R(0)+0x28ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(0)+0x2cull), x4_, 4);
    XST((R(0)+0x30ull), x5_, 4);
    goto L_1b48fbe;
L_1b48fbe:
    R(11) = (R(4)+0x180ull);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(3) = LD64((R(11)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b48ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b48ff0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x30ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = (uint32_t)(LD32((R(1)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(3) = LD64((R(1)+0x20ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(9) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    goto L_1b49062;
L_1b49062:
    R(1) = (R(10)+R(10)*2);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b49078; }
    goto L_1b4906b;
L_1b4906b:
    R(7) = (uint32_t)(LD32((R(3)+R(1)*4)));
    R(6) = (uint32_t)(LD32((R(3)+R(1)*4+0x4ull)));
    R(5) = (uint32_t)(LD32((R(3)+R(1)*4+0x8ull)));
    goto L_1b4908a;
L_1b49078:
    R(0) = LD64((R(9)+0x28ull));
    R(7) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(6) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(5) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4908a;
L_1b4908a:
    x1_ = XLD((R(9)+0x3cull), 4);
    x13_ = XLD((R(9)+0x40ull), 4);
    x15_ = x1_;
    x14_ = XLD((R(9)+0x38ull), 4);
    x0_ = x13_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x4_ = XLD((R(14)+R(8)*4+0x4ull), 4);
    x7_ = XLD((R(14)+R(8)*4+0x8ull), 4);
    x2_ = XLD((R(14)+R(8)*4), 4);
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x10_ = XLD((R(14)+R(2)*4), 4);
    x11_ = XLD((R(14)+R(2)*4+0x4ull), 4);
    x12_ = XLD((R(14)+R(2)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x5_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x4_, x5_);
    x3_ = XLD((R(14)+R(1)*4), 4);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x10_, x3_);
    x_SUBSS(&x11_, x5_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x12_, x6_);
    x_MULSS(&x15_, x7_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x13_, x2_);
    x_SUBSS(&x15_, x0_);
    XSTS((R(4)+0xd0ull), x2_, 4);
    x0_ = x14_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x14_, x4_);
    XSTS((R(4)+0xd8ull), x4_, 4);
    x_SUBSS(&x13_, x0_);
    XSTS((R(4)+0xe0ull), x7_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x14_, x1_);
    x8_ = x13_;
    x_MULSS(&x8_, x11_);
    x1_ = x14_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b492c6; }
    goto L_1b49184;
L_1b49184:
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b49467; }
    goto L_1b49192;
L_1b49192:
    x2_ = XLD((R(9)+0x44ull), 4);
    x7_ = XLD((R(9)+0x48ull), 4);
    x_SUBSS(&x2_, x3_);
    x4_ = XLD((R(9)+0x4cull), 4);
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x4_, x6_);
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(9)+0x50ull), 4));
    x0_ = x2_;
    x6_ = x7_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x6_, x13_);
    x9_ = x5_;
    x_XORPS(&x9_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x5_, x8_);
    x1_ = x4_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b4945e; }
    goto L_1b491f5;
L_1b491f5:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1b4945e; }
    goto L_1b491fe;
L_1b491fe:
    x3_ = x7_;
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0x38ull), 4));
    x_SUBSS(&x2_, x7_);
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(9)+0x3cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x40ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    x9_ = XLDS(0x1f6db88ull, 4);
    if (CC_B(&F)) { goto L_1b49467; }
    goto L_1b49267;
L_1b49267:
    x0_ = x7_;
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1b49467; }
    goto L_1b49277;
L_1b49277:
    x_MULSS(&x4_, XLDS((R(4)+0xd8ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0xd0ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0xe0ull), 4));
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b49467; }
    goto L_1b492a6;
L_1b492a6:
    x3_ = x9_;
    x_DIVSS(&x3_, x8_);
    x2_ = x3_;
    x5_ = x3_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x3_, x7_);
    goto L_1b49401;
L_1b492c6:
    x0_ = x8_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b49467; }
    goto L_1b492de;
L_1b492de:
    x4_ = XLD((R(9)+0x44ull), 4);
    x2_ = XLD((R(9)+0x4cull), 4);
    x_SUBSS(&x4_, x3_);
    x3_ = XLD((R(9)+0x48ull), 4);
    x_SUBSS(&x2_, x6_);
    x7_ = XLD((R(9)+0x50ull), 4);
    x_SUBSS(&x3_, x5_);
    x_DIVSS(&x9_, x8_);
    x0_ = x4_;
    x8_ = x7_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x5_ = x3_;
    x_MULSS(&x5_, x13_);
    x1_ = x2_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x5_, x9_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b4945e; }
    goto L_1b49342;
L_1b49342:
    x_ADDSS(&x7_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b4945e; }
    goto L_1b49353;
L_1b49353:
    x6_ = x3_;
    x0_ = x2_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x6_, x12_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(9)+0x38ull), 4));
    x_SUBSS(&x4_, x3_);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(9)+0x3cull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(9)+0x40ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x9_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b4945e; }
    goto L_1b493b8;
L_1b493b8:
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b4945e; }
    goto L_1b493c8;
L_1b493c8:
    x_MULSS(&x2_, XLDS((R(4)+0xd8ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLDS((R(4)+0xd0ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0xe0ull), 4));
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x9_);
    x9_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b49467; }
    goto L_1b49401;
L_1b49401:
    rt_ucomi(&F, x2_.f[0], (XLD((R(9)+0x58ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b49467; }
    goto L_1b49408;
L_1b49408:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(14)+R(1)*4), 16);
    XST((R(9)+0x80ull), x0_, 16);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(14)+R(1)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    XST((R(9)+0x90ull), x0_, 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(0x1ull);
    x0_ = XLD((R(14)+R(1)*4), 16);
    XST((R(9)+0xa0ull), x0_, 16);
    XST((R(9)+0x58ull), x2_, 4);
    XST((R(9)+0x60ull), x5_, 4);
    XST((R(9)+0x64ull), x3_, 4);
    ST32((R(9)+0x5cull), (uint64_t)(uint32_t)R(10));
    goto L_1b49478;
L_1b4945e:
    x9_ = XLDS(0x1f6db88ull, 4);
    goto L_1b49467;
L_1b49467:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b49472ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b49062; }
    goto L_1b49478;
L_1b49478:
    x14_ = XLDS((R(4)+0x10ull), 16);
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b494d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b494d0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x9_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b49530;
L_1b49530:
    R(2) = LD64((R(3)+0x20ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4954d; }
    goto L_1b4953d;
L_1b4953d:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b49562;
L_1b4954d:
    R(0) = LD64((R(3)+0x28ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b49562;
L_1b49562:
    { uint64_t a_ = LD32((R(3)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = LD64((R(3)+0x30ull));
    x1_ = XLD((R(3)+0x3cull), 4);
    x13_ = XLD((R(3)+0x40ull), 4);
    x15_ = x1_;
    x14_ = XLD((R(3)+0x38ull), 4);
    x0_ = x13_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x6_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    R(11) = (R(2)+R(1)*4);
    x7_ = XLD((R(11)+0x8ull), 4);
    x5_ = XLD((R(11)), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x10_ = XLD((R(2)+R(1)*4), 4);
    R(8) = (R(2)+R(1)*4);
    x11_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x10_, x5_);
    x12_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x11_, x6_);
    R(1) = (R(0)+R(0)*2);
    x3_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    R(9) = (R(2)+R(1)*4);
    x4_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x3_, x6_);
    x2_ = XLD((R(9)), 4);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x12_, x7_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x15_, x4_);
    x_MULSS(&x13_, x2_);
    x_SUBSS(&x15_, x0_);
    XSTS((R(4)+0x100ull), x2_, 4);
    x0_ = x14_;
    XSTS((R(4)+0x108ull), x3_, 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x14_, x3_);
    x_SUBSS(&x13_, x0_);
    XSTS((R(4)+0x110ull), x4_, 4);
    x0_ = x15_;
    x_SUBSS(&x14_, x1_);
    x_MULSS(&x0_, x10_);
    x8_ = x13_;
    x_MULSS(&x8_, x11_);
    x1_ = x14_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    if (CC_E(&F)) { goto L_1b497a4; }
    goto L_1b49667;
L_1b49667:
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b49911; }
    goto L_1b49675;
L_1b49675:
    x2_ = XLD((R(3)+0x44ull), 4);
    x7_ = XLD((R(3)+0x48ull), 4);
    x_SUBSS(&x2_, x5_);
    x4_ = XLD((R(3)+0x4cull), 4);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x4_, XLD((R(11)+0x8ull), 4));
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(3)+0x50ull), 4));
    x6_ = x7_;
    x0_ = x2_;
    x_MULSS(&x6_, x13_);
    x1_ = x4_;
    x9_ = x5_;
    x_MULSS(&x0_, x15_);
    x_XORPS(&x9_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x5_, x8_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b49908; }
    goto L_1b496d6;
L_1b496d6:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1b49908; }
    goto L_1b496df;
L_1b496df:
    x3_ = x7_;
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(3)+0x38ull), 4));
    x_SUBSS(&x2_, x7_);
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(3)+0x3cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0x40ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    x9_ = XLDS(0x1f6db88ull, 4);
    if (CC_B(&F)) { goto L_1b49911; }
    goto L_1b49745;
L_1b49745:
    x0_ = x7_;
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1b49911; }
    goto L_1b49755;
L_1b49755:
    x_MULSS(&x4_, XLDS((R(4)+0x108ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0x100ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x110ull), 4));
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b49911; }
    goto L_1b49784;
L_1b49784:
    x3_ = x9_;
    x_DIVSS(&x3_, x8_);
    x2_ = x3_;
    x5_ = x3_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x3_, x7_);
    goto L_1b498d0;
L_1b497a4:
    x0_ = x8_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b49911; }
    goto L_1b497bc;
L_1b497bc:
    x4_ = XLD((R(3)+0x44ull), 4);
    x3_ = XLD((R(3)+0x48ull), 4);
    x_SUBSS(&x4_, x5_);
    x2_ = XLD((R(3)+0x4cull), 4);
    x_SUBSS(&x3_, x6_);
    x_DIVSS(&x9_, x8_);
    x_SUBSS(&x2_, x7_);
    x7_ = XLD((R(3)+0x50ull), 4);
    x5_ = x3_;
    x0_ = x4_;
    x_MULSS(&x5_, x13_);
    x8_ = x7_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x15_);
    x1_ = x2_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x5_, x9_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b49908; }
    goto L_1b4981c;
L_1b4981c:
    x_ADDSS(&x7_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b49908; }
    goto L_1b4982d;
L_1b4982d:
    x6_ = x3_;
    x0_ = x2_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x6_, x12_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x38ull), 4));
    x_SUBSS(&x4_, x3_);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(3)+0x3cull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x40ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x9_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b49908; }
    goto L_1b4988b;
L_1b4988b:
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b49908; }
    goto L_1b49897;
L_1b49897:
    x_MULSS(&x2_, XLDS((R(4)+0x108ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLDS((R(4)+0x100ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x110ull), 4));
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x9_);
    x9_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b49911; }
    goto L_1b498d0;
L_1b498d0:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x58ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b49911; }
    goto L_1b498d6;
L_1b498d6:
    R(1) = LD64((R(3)+0xb8ull));
    R(2) = R(11);
    XSTS((R(4)+0x38ull), x3_, 4);
    XSTS((R(4)+0x30ull), x5_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x1b498fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b49911; }
    goto L_1b49901;
L_1b49901:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b4991f;
L_1b49908:
    x9_ = XLDS(0x1f6db88ull, 4);
    goto L_1b49911;
L_1b49911:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b49919ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b49530; }
    goto L_1b4991f;
L_1b4991f:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b49970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b49970:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x9_ = XLDS(0x1f6db88ull, 4);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    goto L_1b499d0;
L_1b499d0:
    R(2) = LD64((R(8)+0x20ull));
    R(1) = (R(9)+R(9)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b499eb; }
    goto L_1b499dd;
L_1b499dd:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(3) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b499fe;
L_1b499eb:
    R(0) = LD64((R(8)+0x28ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(3) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b499fe;
L_1b499fe:
    { uint64_t a_ = LD32((R(8)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(0)+R(0)*2);
    R(1) = LD64((R(8)+0x30ull));
    x1_ = XLD((R(8)+0x3cull), 4);
    x13_ = XLD((R(8)+0x40ull), 4);
    x15_ = x1_;
    x14_ = XLD((R(8)+0x38ull), 4);
    x0_ = x13_;
    x3_ = XLD((R(1)+R(2)*4+0x4ull), 4);
    x4_ = XLD((R(1)+R(2)*4+0x8ull), 4);
    x2_ = XLD((R(1)+R(2)*4), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x10_ = XLD((R(1)+R(3)*4), 4);
    x11_ = XLD((R(1)+R(3)*4+0x4ull), 4);
    x12_ = XLD((R(1)+R(3)*4+0x8ull), 4);
    R(11) = (R(0)+R(0)*2);
    x6_ = XLD((R(1)+R(11)*4+0x4ull), 4);
    x7_ = XLD((R(1)+R(11)*4+0x8ull), 4);
    x_SUBSS(&x3_, x6_);
    x5_ = XLD((R(1)+R(11)*4), 4);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x10_, x5_);
    x_SUBSS(&x11_, x6_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x12_, x7_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x15_, x4_);
    x_MULSS(&x13_, x2_);
    x_SUBSS(&x15_, x0_);
    XSTS((R(4)+0xb0ull), x2_, 4);
    x0_ = x14_;
    XSTS((R(4)+0xb8ull), x3_, 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x14_, x3_);
    x_SUBSS(&x13_, x0_);
    XSTS((R(4)+0xc0ull), x4_, 4);
    x0_ = x15_;
    x_SUBSS(&x14_, x1_);
    x_MULSS(&x0_, x10_);
    x8_ = x13_;
    x_MULSS(&x8_, x11_);
    x1_ = x14_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    if (CC_E(&F)) { goto L_1b49c3f; }
    goto L_1b49afa;
L_1b49afa:
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b49dc3; }
    goto L_1b49b08;
L_1b49b08:
    x2_ = XLD((R(8)+0x44ull), 4);
    x7_ = XLD((R(8)+0x48ull), 4);
    x_SUBSS(&x2_, x5_);
    x4_ = XLD((R(8)+0x4cull), 4);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x4_, XLD((R(1)+R(11)*4+0x8ull), 4));
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(8)+0x50ull), 4));
    x6_ = x7_;
    x0_ = x2_;
    x_MULSS(&x6_, x13_);
    x1_ = x4_;
    x9_ = x5_;
    x_MULSS(&x0_, x15_);
    x_XORPS(&x9_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x5_, x8_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b49dba; }
    goto L_1b49b6e;
L_1b49b6e:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1b49dba; }
    goto L_1b49b77;
L_1b49b77:
    x3_ = x7_;
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0x38ull), 4));
    x_SUBSS(&x2_, x7_);
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(8)+0x3cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+0x40ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    x9_ = XLDS(0x1f6db88ull, 4);
    if (CC_B(&F)) { goto L_1b49dc3; }
    goto L_1b49be0;
L_1b49be0:
    x0_ = x7_;
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1b49dc3; }
    goto L_1b49bf0;
L_1b49bf0:
    x_MULSS(&x4_, XLDS((R(4)+0xb8ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0xb0ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0xc0ull), 4));
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b49dc3; }
    goto L_1b49c1f;
L_1b49c1f:
    x3_ = x9_;
    x_DIVSS(&x3_, x8_);
    x2_ = x3_;
    x5_ = x3_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x3_, x7_);
    goto L_1b49d76;
L_1b49c3f:
    x0_ = x8_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b49dc3; }
    goto L_1b49c57;
L_1b49c57:
    x4_ = XLD((R(8)+0x44ull), 4);
    x3_ = XLD((R(8)+0x48ull), 4);
    x_SUBSS(&x4_, x5_);
    x2_ = XLD((R(8)+0x4cull), 4);
    x_SUBSS(&x3_, x6_);
    x_DIVSS(&x9_, x8_);
    x_SUBSS(&x2_, x7_);
    x7_ = XLD((R(8)+0x50ull), 4);
    x5_ = x3_;
    x0_ = x4_;
    x_MULSS(&x5_, x13_);
    x8_ = x7_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x15_);
    x1_ = x2_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x5_, x9_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b49dba; }
    goto L_1b49cbb;
L_1b49cbb:
    x_ADDSS(&x7_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b49dba; }
    goto L_1b49ccc;
L_1b49ccc:
    x6_ = x3_;
    x0_ = x2_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x6_, x12_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(8)+0x38ull), 4));
    x_SUBSS(&x4_, x3_);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(8)+0x3cull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(8)+0x40ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x9_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b49dba; }
    goto L_1b49d31;
L_1b49d31:
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b49dba; }
    goto L_1b49d3d;
L_1b49d3d:
    x_MULSS(&x2_, XLDS((R(4)+0xb8ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLDS((R(4)+0xb0ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0xc0ull), 4));
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x9_);
    x9_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b49dc3; }
    goto L_1b49d76;
L_1b49d76:
    rt_ucomi(&F, x2_.f[0], (XLD((R(8)+0x58ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b49dc3; }
    goto L_1b49d7d;
L_1b49d7d:
    x0_ = XLD((R(1)+R(11)*4), 16);
    XST((R(8)+0x80ull), x0_, 16);
    x0_ = XLD((R(1)+R(3)*4), 16);
    XST((R(8)+0x90ull), x0_, 16);
    x0_ = XLD((R(1)+R(2)*4), 16);
    XST((R(8)+0xa0ull), x0_, 16);
    XST((R(8)+0x58ull), x2_, 4);
    XST((R(8)+0x60ull), x5_, 4);
    XST((R(8)+0x64ull), x3_, 4);
    ST32((R(8)+0x5cull), (uint64_t)(uint32_t)R(9));
    goto L_1b49dc3;
L_1b49dba:
    x9_ = XLDS(0x1f6db88ull, 4);
    goto L_1b49dc3;
L_1b49dc3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b49dceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b499d0; }
    goto L_1b49dd4;
L_1b49dd4:
    x14_ = XLDS((R(4)+0x10ull), 16);
    R(11) = (R(4)+0xa0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b49e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_1b49e20:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(12) = R(1);
    R(5) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b49e60;
L_1b49e60:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(5)*4+0x20ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b49faa; }
    goto L_1b49e89;
L_1b49e89:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)+0x20ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(3)+0x5cull), 4);
    XSTS((R(4)+0x478ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x3_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(3)+0x30ull), 16));
    x2_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x2_, x4_);
    x_SUBPS(&x3_, x1_);
    x_SUBPS(&x0_, x2_);
    x1_ = x3_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x3_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b49faa; }
    goto L_1b49f55;
L_1b49f55:
    R(7) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b49fa3; }
    goto L_1b49f5f;
L_1b49f5f:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b49f70;
L_1b49f70:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b49f7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b49f97; }
    goto L_1b49f7e;
L_1b49f7e:
    R(2) = (uint32_t)(LD32((R(3)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a342; }
    goto L_1b49f8a;
L_1b49f8a:
    R(0) = LD64((R(3)+0x68ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_1b49f97;
L_1b49f97:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b49f9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b49f70; }
    goto L_1b49fa1;
L_1b49fa1:
    goto L_1b49faa;
L_1b49fa3:
    ST32((R(4)+R(5)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b49faa;
L_1b49faa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a0d0; }
    goto L_1b49fb3;
L_1b49fb3:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)+0x20ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(3)+0x5cull), 4);
    XSTS((R(4)+0x478ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x3_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(3)+0x30ull), 16));
    x2_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x2_, x4_);
    x_SUBPS(&x3_, x1_);
    x_SUBPS(&x0_, x2_);
    x1_ = x3_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x3_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a0d0; }
    goto L_1b4a07f;
L_1b4a07f:
    R(7) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a0c8; }
    goto L_1b4a089;
L_1b4a089:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4a095;
L_1b4a095:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b4a09full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a0bc; }
    goto L_1b4a0a3;
L_1b4a0a3:
    R(2) = (uint32_t)(LD32((R(3)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a342; }
    goto L_1b4a0af;
L_1b4a0af:
    R(0) = LD64((R(3)+0x68ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4a0bc;
L_1b4a0bc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a0c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a095; }
    goto L_1b4a0c6;
L_1b4a0c6:
    goto L_1b4a0d0;
L_1b4a0c8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4a0d0;
L_1b4a0d0:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    x7_ = XLD((R(3)+0x5cull), 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    x_MULPS(&x4_, XLD((R(3)+0x20ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x0_, x3_);
    x3_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x0_, XLD((R(3)+0x30ull), 16));
    XSTS((R(4)+0x478ull), x7_, 4);
    x2_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x2_, x4_);
    x_SUBPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x2_);
    x1_ = x3_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x3_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a1f0; }
    goto L_1b4a19f;
L_1b4a19f:
    R(7) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a1e8; }
    goto L_1b4a1a9;
L_1b4a1a9:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4a1b5;
L_1b4a1b5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b4a1bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a1dc; }
    goto L_1b4a1c3;
L_1b4a1c3:
    R(2) = (uint32_t)(LD32((R(3)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a342; }
    goto L_1b4a1cf;
L_1b4a1cf:
    R(0) = LD64((R(3)+0x68ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4a1dc;
L_1b4a1dc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a1e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a1b5; }
    goto L_1b4a1e6;
L_1b4a1e6:
    goto L_1b4a1f0;
L_1b4a1e8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4a1f0;
L_1b4a1f0:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)+0x20ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x2_ = XLD((R(3)+0x50ull), 16);
    x_CVTDQ2PS(&x0_, x3_);
    XSTS((R(4)+0x478ull), x7_, 4);
    x_MULPS(&x0_, XLD((R(3)+0x30ull), 16));
    x1_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x1_, x4_);
    x_SUBPS(&x2_, x0_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x0_, x6_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x2_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a307; }
    goto L_1b4a2b3;
L_1b4a2b3:
    R(7) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a2ff; }
    goto L_1b4a2bd;
L_1b4a2bd:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4a2d0;
L_1b4a2d0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b4a2daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a2f3; }
    goto L_1b4a2de;
L_1b4a2de:
    R(2) = (uint32_t)(LD32((R(3)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a342; }
    goto L_1b4a2e6;
L_1b4a2e6:
    R(0) = LD64((R(3)+0x68ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4a2f3;
L_1b4a2f3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a2fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a2d0; }
    goto L_1b4a2fd;
L_1b4a2fd:
    goto L_1b4a307;
L_1b4a2ff:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4a307;
L_1b4a307:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a309ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b49e60; }
    goto L_1b4a30f;
L_1b4a30f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4a311;
L_1b4a311:
    x7_ = XLDS((R(4)+0x420ull), 16);
    R(11) = (R(4)+0x440ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x6_ = XLDS((R(4)+0x430ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1b4a342:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a347ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a311;
}

void F_1b4a350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_1b4a350:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(12) = R(1);
    R(5) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4a390;
L_1b4a390:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(5)*4+0x20ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b4a4c5; }
    goto L_1b4a3b9;
L_1b4a3b9:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)+0x20ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(6)+0x5cull), 4);
    XSTS((R(4)+0x478ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x3_ = XLD((R(6)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(6)+0x30ull), 16));
    x2_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x2_, x4_);
    x_SUBPS(&x3_, x1_);
    x_SUBPS(&x0_, x2_);
    x1_ = x3_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x3_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a4c5; }
    goto L_1b4a485;
L_1b4a485:
    R(3) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a4be; }
    goto L_1b4a48e;
L_1b4a48e:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4a4a0;
L_1b4a4a0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b4a4aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a81d; }
    goto L_1b4a4b2;
L_1b4a4b2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a4baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a4a0; }
    goto L_1b4a4bc;
L_1b4a4bc:
    goto L_1b4a4c5;
L_1b4a4be:
    ST32((R(4)+R(5)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b4a4c5;
L_1b4a4c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a5d6; }
    goto L_1b4a4ce;
L_1b4a4ce:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)+0x20ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(6)+0x5cull), 4);
    XSTS((R(4)+0x478ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x3_ = XLD((R(6)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(6)+0x30ull), 16));
    x2_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x2_, x4_);
    x_SUBPS(&x3_, x1_);
    x_SUBPS(&x0_, x2_);
    x1_ = x3_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x3_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a5d6; }
    goto L_1b4a59a;
L_1b4a59a:
    R(3) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a5ce; }
    goto L_1b4a5a3;
L_1b4a5a3:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4a5b0;
L_1b4a5b0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b4a5baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a81d; }
    goto L_1b4a5c2;
L_1b4a5c2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a5caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a5b0; }
    goto L_1b4a5cc;
L_1b4a5cc:
    goto L_1b4a5d6;
L_1b4a5ce:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4a5d6;
L_1b4a5d6:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    x7_ = XLD((R(6)+0x5cull), 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    x_MULPS(&x4_, XLD((R(6)+0x20ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x0_, x3_);
    x3_ = XLD((R(6)+0x50ull), 16);
    x_MULPS(&x0_, XLD((R(6)+0x30ull), 16));
    XSTS((R(4)+0x478ull), x7_, 4);
    x2_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x2_, x4_);
    x_SUBPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x2_);
    x1_ = x3_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x3_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a6e6; }
    goto L_1b4a6a5;
L_1b4a6a5:
    R(3) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a6de; }
    goto L_1b4a6ae;
L_1b4a6ae:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4a6c0;
L_1b4a6c0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b4a6caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a81d; }
    goto L_1b4a6d2;
L_1b4a6d2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a6daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a6c0; }
    goto L_1b4a6dc;
L_1b4a6dc:
    goto L_1b4a6e6;
L_1b4a6de:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4a6e6;
L_1b4a6e6:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)+0x20ull), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x2_ = XLD((R(6)+0x50ull), 16);
    x_CVTDQ2PS(&x0_, x3_);
    XSTS((R(4)+0x478ull), x7_, 4);
    x_MULPS(&x0_, XLD((R(6)+0x30ull), 16));
    x1_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x1_, x4_);
    x_SUBPS(&x2_, x0_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x0_, x6_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x2_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a7e2; }
    goto L_1b4a7a9;
L_1b4a7a9:
    R(3) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4a7da; }
    goto L_1b4a7b2;
L_1b4a7b2:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4a7c0;
L_1b4a7c0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b4a7caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4a81d; }
    goto L_1b4a7ce;
L_1b4a7ce:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a7d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a7c0; }
    goto L_1b4a7d8;
L_1b4a7d8:
    goto L_1b4a7e2;
L_1b4a7da:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4a7e2;
L_1b4a7e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a7e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a390; }
    goto L_1b4a7ea;
L_1b4a7ea:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4a7ec;
L_1b4a7ec:
    x7_ = XLDS((R(4)+0x420ull), 16);
    R(11) = (R(4)+0x440ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x6_ = XLDS((R(4)+0x430ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1b4a81d:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b4a822ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b4a7ec;
}

void F_1b4a830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b4a830:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    R(14) = R(9);
    R(5) = (uint32_t)(LDS32((R(4)+0x170ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LD64((R(2)));
    x_MULSS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffff38ull), (uint64_t)(uint32_t)R(3));
    ST32((R(0)+0xffffffffffffff3cull), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0xffffffffffffff40ull), R(14));
    XST((R(0)+0x8ull), x0_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4aa14; }
    goto L_1b4a87d;
L_1b4a87d:
    x2_ = XLD((R(8)), 4);
    x4_ = XLD((R(8)+0x4ull), 4);
    x3_ = XLD((R(8)+0x8ull), 4);
    x1_ = XLD((R(1)), 4);
    x5_ = XLD((R(8)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(8)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(8)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x0_ = x8_;
    x9_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(8)+0x20ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLD((R(8)+0x28ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLD((R(8)+0x34ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLD((R(8)+0x24ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLD((R(8)+0x30ull), 4);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLD((R(8)+0x38ull), 4);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(1)), 4);
    XSTS((R(4)+0x170ull), x1_, 4);
    x1_ = x9_;
    x0_ = XLDS((R(4)+0x170ull), 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x0_, x1_);
    x1_ = x9_;
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x1_, x6_);
    x3_ = x0_;
    x_MULSS(&x6_, x15_);
    x0_ = x8_;
    x_MULSS(&x11_, x15_);
    x15_ = XLD((R(0)+0xffffffffffffff48ull), 16);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x0_, x7_);
    x4_ = x2_;
    x_MULSS(&x8_, x13_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x2_, x8_);
    x8_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x13_, x12_);
    x12_ = XLD((R(0)+0xffffffffffffff78ull), 16);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(0)+0xffffffffffffffa8ull), 16);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x10_, x14_);
    x_MULSS(&x5_, x14_);
    x14_ = XLD((R(0)+0xffffffffffffff58ull), 16);
    x_ADDSS(&x13_, x10_);
    x10_ = XLD((R(0)+0xffffffffffffff98ull), 16);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x13_, x11_);
    x11_ = XLD((R(0)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x7_, x6_);
    x6_ = XLD((R(0)+0xffffffffffffffd8ull), 16);
    x_SUBSS(&x2_, x13_);
    x13_ = XLD((R(0)+0xffffffffffffff68ull), 16);
    x_SUBSS(&x4_, x7_);
    x7_ = XLD((R(0)+0xffffffffffffffc8ull), 16);
    goto L_1b4aa22;
L_1b4aa14:
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    goto L_1b4aa22;
L_1b4aa22:
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    R(0) = LD64((R(9)+0x20ull));
    x1_ = XLD((R(2)+0x38ull), 16);
    R(1) = LD64((R(2)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(9)+0x28ull));
    XSTS((R(4)+0x68ull), x2_, 4);
    x_ADDSS(&x2_, x2_);
    XSTS((R(4)+0x64ull), x4_, 4);
    x_ADDSS(&x4_, x4_);
    XSTS((R(4)+0x60ull), x3_, 4);
    x_ADDSS(&x3_, x3_);
    XSTS((R(4)+0x7cull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(9)+0x8ull));
    XSTS((R(4)+0x74ull), x4_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x50ull), x1_, 16);
    x0_ = XLD((R(2)+0x2cull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4aac5; }
    goto L_1b4aa96;
L_1b4aa96:
    R(2) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(8) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b4aaa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b49e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x178ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b4aac5:
    STS64((R(4)+0x158ull), R(6));
    STS64((R(4)+0x160ull), R(7));
    R(7) = (uint32_t)(LD32((R(9)+0x18ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4aae3;
L_1b4aae3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b4aaefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4ab04; }
    goto L_1b4aaf3;
L_1b4aaf3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4ab36; }
    goto L_1b4aaf7;
L_1b4aaf7:
    ST32((R(14)+R(3)*4), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4ab04;
L_1b4ab04:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4ab0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4aae3; }
    goto L_1b4ab0e;
L_1b4ab0e:
    R(1) = LDS64((R(4)+0x178ull));
    R(7) = LDS64((R(4)+0x160ull));
    R(6) = LDS64((R(4)+0x158ull));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b4ab36:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4ab38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4ab0e;
}

void F_1b4ab40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b4ab40:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    R(9) = LD64((R(2)));
    x_MULSS(&x0_, x0_);
    XST((R(0)+0x10ull), x0_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4acfb; }
    goto L_1b4ab6a;
L_1b4ab6a:
    x2_ = XLD((R(8)), 4);
    x4_ = XLD((R(8)+0x4ull), 4);
    x3_ = XLD((R(8)+0x8ull), 4);
    x1_ = XLD((R(1)), 4);
    x5_ = XLD((R(8)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x0_ = x8_;
    x9_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)+0x20ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0x28ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)+0x34ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLD((R(8)+0x24ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLD((R(8)+0x30ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(8)+0x38ull), 4);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(1)), 4);
    XSTS((R(4)+0x130ull), x1_, 4);
    x1_ = x9_;
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x0_, x1_);
    x1_ = x9_;
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x1_, x6_);
    x3_ = x0_;
    x_MULSS(&x6_, x15_);
    x0_ = x8_;
    x_MULSS(&x11_, x15_);
    x15_ = XLD((R(0)+0xffffffffffffff58ull), 16);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x0_, x7_);
    x4_ = x2_;
    x_MULSS(&x8_, x13_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x2_, x8_);
    x8_ = XLD((R(0)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x13_, x12_);
    x12_ = XLD((R(0)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x10_, x14_);
    x_MULSS(&x5_, x14_);
    x14_ = XLD((R(0)+0xffffffffffffff68ull), 16);
    x_ADDSS(&x13_, x10_);
    x10_ = XLD((R(0)+0xffffffffffffffa8ull), 16);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x13_, x11_);
    x11_ = XLD((R(0)+0xffffffffffffff98ull), 16);
    x_ADDSS(&x7_, x6_);
    x6_ = XLD((R(0)+0xffffffffffffffe8ull), 16);
    x_SUBSS(&x2_, x13_);
    x13_ = XLD((R(0)+0xffffffffffffff78ull), 16);
    x_SUBSS(&x4_, x7_);
    x7_ = XLD((R(0)+0xffffffffffffffd8ull), 16);
    goto L_1b4ad09;
L_1b4acfb:
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    goto L_1b4ad09;
L_1b4ad09:
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    R(0) = LD64((R(9)+0x20ull));
    x1_ = XLD((R(2)+0x38ull), 16);
    R(1) = LD64((R(2)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(9)+0x28ull));
    XSTS((R(4)+0x68ull), x2_, 4);
    x_ADDSS(&x2_, x2_);
    XSTS((R(4)+0x64ull), x4_, 4);
    x_ADDSS(&x4_, x4_);
    XSTS((R(4)+0x60ull), x3_, 4);
    x_ADDSS(&x3_, x3_);
    XSTS((R(4)+0x7cull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(9)+0x8ull));
    XSTS((R(4)+0x74ull), x4_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x50ull), x1_, 16);
    x0_ = XLD((R(2)+0x2cull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4ad92; }
    goto L_1b4ad7d;
L_1b4ad7d:
    R(2) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(8) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b4ad8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4a350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b4ad92:
    STS64((R(4)+0x140ull), R(3));
    STS64((R(4)+0x120ull), R(7));
    R(7) = (uint32_t)(LD32((R(9)+0x18ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4adb0;
L_1b4adb0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b4adbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4adf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4adcc; }
    goto L_1b4adc0;
L_1b4adc0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4adc8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4adb0; }
    goto L_1b4adca;
L_1b4adca:
    goto L_1b4add1;
L_1b4adcc:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b4add1;
L_1b4add1:
    R(3) = LDS64((R(4)+0x140ull));
    R(7) = LDS64((R(4)+0x120ull));
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b4adf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b4adf0:
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = R(1);
    XSTS((R(4)+0xa0ull), x6_, 16);
    R(1) = LD64((R(1)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4ae1f; }
    goto L_1b4ae0c;
L_1b4ae0c:
    R(2) = (R(0)+R(0)*2);
    R(9) = (uint32_t)(LD32((R(1)+R(2)*4)));
    R(10) = (uint32_t)(LD32((R(1)+R(2)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4+0x8ull)));
    goto L_1b4ae37;
L_1b4ae1f:
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0x8ull));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4ae37;
L_1b4ae37:
    R(2) = LD64((R(8)+0x10ull));
    R(11) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(0)*2);
    x5_ = XLD((R(2)+R(1)*4), 4);
    x4_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    x1_ = x5_;
    x_SUBSS(&x1_, XLD((R(8)+0x40ull), 4));
    x6_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x2_ = x4_;
    x_SUBSS(&x2_, XLD((R(8)+0x44ull), 4));
    x0_ = x6_;
    x_SUBSS(&x0_, XLD((R(8)+0x48ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(8)+0x4cull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b4aea9; }
    goto L_1b4ae94;
L_1b4ae94:
    R(0) = (uint32_t)(0x1ull);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b4aea9:
    x0_ = XLD((R(2)+R(11)*4), 4);
    x3_ = XLD((R(8)+0x40ull), 4);
    x2_ = XLD((R(8)+0x48ull), 4);
    x_SUBSS(&x3_, x5_);
    XSTS((R(4)+0x90ull), x7_, 16);
    x_SUBSS(&x2_, x6_);
    XSTS((R(4)+0x80ull), x8_, 16);
    x7_ = x0_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_SUBSS(&x7_, x5_);
    x9_ = XLD((R(2)+R(11)*4+0x4ull), 4);
    XSTS((R(4)+0x60ull), x10_, 16);
    x_SUBSS(&x9_, x4_);
    XSTS((R(4)+0x50ull), x11_, 16);
    x1_ = x2_;
    x11_ = XLD((R(8)+0x44ull), 4);
    XSTS((R(4)+0x40ull), x12_, 16);
    x8_ = x11_;
    XSTS((R(4)+0x30ull), x13_, 16);
    x_SUBSS(&x8_, x4_);
    x13_ = XLD((R(2)+R(10)*4), 4);
    XSTS((R(4)+0x20ull), x14_, 16);
    x_SUBSS(&x13_, x5_);
    x14_ = XLD((R(2)+R(10)*4+0x4ull), 4);
    XSTS((R(4)), x0_, 4);
    x_SUBSS(&x14_, x4_);
    x0_ = XLD((R(2)+R(11)*4+0x8ull), 4);
    x10_ = x8_;
    x12_ = x0_;
    x_MULSS(&x8_, x9_);
    XSTS((R(4)+0x4ull), x0_, 4);
    x_SUBSS(&x12_, x6_);
    XSTS((R(4)+0x10ull), x15_, 16);
    x0_ = x3_;
    x15_ = XLD((R(2)+R(10)*4+0x8ull), 4);
    x_MULSS(&x10_, x14_);
    x_SUBSS(&x15_, x6_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x2_, x12_);
    XSTS((R(4)+0xd0ull), x9_, 4);
    x_XORPS(&x9_, x9_);
    x_ADDSS(&x10_, x1_);
    XSTS((R(4)+0xd8ull), x7_, 4);
    XSTS((R(4)+0xc0ull), x12_, 4);
    x_ADDSS(&x8_, x2_);
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b4afca; }
    goto L_1b4afc0;
L_1b4afc0:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1b4b2e7; }
    goto L_1b4afca;
L_1b4afca:
    x3_ = XLD((R(8)+0x40ull), 4);
    x7_ = x11_;
    x_SUBSS(&x7_, XLD((R(2)+R(10)*4+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(2)+R(10)*4), 4));
    x2_ = XLD((R(8)+0x48ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+R(10)*4+0x8ull), 4));
    x12_ = x7_;
    x_MULSS(&x7_, XLDS((R(4)+0xd0ull), 4));
    x0_ = x3_;
    x_MULSS(&x12_, x14_);
    x_MULSS(&x3_, XLDS((R(4)+0xd8ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0xc0ull), 4));
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x12_, x1_);
    rt_ucomi(&F, x12_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b4b059; }
    goto L_1b4b03a;
L_1b4b03a:
    rt_ucomi(&F, x7_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b4b059; }
    goto L_1b4b040;
L_1b4b040:
    x5_ = XLD((R(2)+R(10)*4), 4);
    x4_ = XLD((R(2)+R(10)*4+0x4ull), 4);
    x6_ = XLD((R(2)+R(10)*4+0x8ull), 4);
    goto L_1b4b2e7;
L_1b4b059:
    x1_ = x7_;
    x0_ = x12_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    XSTS((R(4)+0x8ull), x1_, 4);
    if (CC_A(&F)) { goto L_1b4b0c3; }
    goto L_1b4b07a;
L_1b4b07a:
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b4b0c3; }
    goto L_1b4b080;
L_1b4b080:
    rt_ucomi(&F, x12_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b4b0c3; }
    goto L_1b4b086;
L_1b4b086:
    x0_ = x10_;
    x_SUBSS(&x0_, x12_);
    x_DIVSS(&x10_, x0_);
    x_MULSS(&x13_, x10_);
    x_MULSS(&x14_, x10_);
    x_MULSS(&x15_, x10_);
    x_ADDSS(&x13_, x5_);
    x_ADDSS(&x14_, x4_);
    x_ADDSS(&x15_, x6_);
    x5_ = x13_;
    x4_ = x14_;
    x6_ = x15_;
    goto L_1b4b2e7;
L_1b4b0c3:
    x_SUBSS(&x11_, XLD((R(2)+R(11)*4+0x4ull), 4));
    x0_ = XLD((R(8)+0x40ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)), 4));
    x1_ = XLD((R(8)+0x48ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x4ull), 4));
    x3_ = XLDS((R(4)+0xd8ull), 4);
    x2_ = x11_;
    x_MULSS(&x2_, x14_);
    XSTS((R(4)), x0_, 4);
    x_MULSS(&x0_, x13_);
    XSTS((R(4)+0x4ull), x1_, 4);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_MULSS(&x11_, x1_);
    x_ADDSS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    x_ADDSS(&x11_, x0_);
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b4b16b; }
    goto L_1b4b146;
L_1b4b146:
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b4b16b; }
    goto L_1b4b14c;
L_1b4b14c:
    x0_ = XLD((R(2)+R(11)*4), 4);
    x4_ = XLD((R(2)+R(11)*4+0x4ull), 4);
    x5_ = x0_;
    x0_ = XLD((R(2)+R(11)*4+0x8ull), 4);
    x6_ = x0_;
    goto L_1b4b2e7;
L_1b4b16b:
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0xd8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x10_);
    x10_ = XLDS((R(4)+0xd8ull), 4);
    x_SUBSS(&x10_, x0_);
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b4b1e6; }
    goto L_1b4b19a;
L_1b4b19a:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b4b1e6; }
    goto L_1b4b1a0;
L_1b4b1a0:
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b4b1e6; }
    goto L_1b4b1a6;
L_1b4b1a6:
    x0_ = x8_;
    x_SUBSS(&x0_, x11_);
    x_DIVSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0xc0ull), 4);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x0_, x6_);
    x5_ = x3_;
    x4_ = x1_;
    x6_ = x0_;
    goto L_1b4b2e7;
L_1b4b1e6:
    x1_ = x11_;
    x0_ = x2_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b4b26e; }
    goto L_1b4b200;
L_1b4b200:
    x_SUBSS(&x7_, x12_);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b4b26e; }
    goto L_1b4b20b;
L_1b4b20b:
    x_SUBSS(&x2_, x11_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b4b26e; }
    goto L_1b4b216;
L_1b4b216:
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_ADDSS(&x2_, x7_);
    x4_ = XLD((R(2)+R(11)*4+0x4ull), 4);
    x5_ = x0_;
    x_SUBSS(&x5_, XLD((R(2)+R(10)*4), 4));
    x_SUBSS(&x4_, XLD((R(2)+R(10)*4+0x4ull), 4));
    x_DIVSS(&x7_, x2_);
    x2_ = XLD((R(2)+R(11)*4+0x8ull), 4);
    x6_ = x2_;
    x_MULSS(&x5_, x7_);
    x_SUBSS(&x6_, XLD((R(2)+R(10)*4+0x8ull), 4));
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x5_, XLD((R(2)+R(10)*4), 4));
    x_ADDSS(&x4_, XLD((R(2)+R(10)*4+0x4ull), 4));
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x6_, XLD((R(2)+R(10)*4+0x8ull), 4));
    goto L_1b4b2e7;
L_1b4b26e:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x1_, x10_);
    x2_ = XLDS((R(4)+0xd0ull), 4);
    x7_ = XLDS((R(4)+0xc0ull), 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x8ull), 4));
    x_DIVSS(&x0_, x1_);
    x1_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x8ull), 4));
    x_MULSS(&x1_, x10_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x14_, x1_);
    x_ADDSS(&x13_, x5_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x14_, x4_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x15_, x6_);
    x_MULSS(&x7_, x0_);
    x5_ = x3_;
    x4_ = x2_;
    x_ADDSS(&x5_, x13_);
    x6_ = x7_;
    x_ADDSS(&x4_, x14_);
    x_ADDSS(&x6_, x15_);
    goto L_1b4b2e7;
L_1b4b2e7:
    x_SUBSS(&x4_, XLD((R(8)+0x44ull), 4));
    x_SUBSS(&x6_, XLD((R(8)+0x48ull), 4));
    x_SUBSS(&x5_, XLD((R(8)+0x40ull), 4));
    x0_ = XLD((R(8)+0x4cull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x4_, x6_);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b4b370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b4b370:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(0) = R(1);
    XSTS((R(4)+0x430ull), x6_, 16);
    R(5) = (uint32_t)(0x1ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4b3b0;
L_1b4b3b0:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(5)*4+0x30ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b4b5d8; }
    goto L_1b4b3d9;
L_1b4b3d9:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x488ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x488ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4b5d8; }
    goto L_1b4b491;
L_1b4b491:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4b5d8; }
    goto L_1b4b4f3;
L_1b4b4f3:
    R(7) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b5d1; }
    goto L_1b4b501;
L_1b4b501:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(12) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4b520;
L_1b4b520:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b53f; }
    goto L_1b4b530;
L_1b4b530:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4b556;
L_1b4b53f:
    R(0) = LD64((R(3)+0xb8ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4b556;
L_1b4b556:
    R(9) = LD64((R(3)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(3)+0x40ull);
    R(1) = (R(9)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(3)+0xc8ull);
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1b4b595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b5be; }
    goto L_1b4b599;
L_1b4b599:
    R(2) = (uint32_t)(LD32((R(3)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x104ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bbf2; }
    goto L_1b4b5ab;
L_1b4b5ab:
    R(0) = LD64((R(3)+0x108ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4b5be;
L_1b4b5be:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4b5c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4b520; }
    goto L_1b4b5cc;
L_1b4b5cc:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4b5d8;
L_1b4b5d1:
    ST32((R(4)+R(5)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b4b5d8;
L_1b4b5d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b7e5; }
    goto L_1b4b5e1;
L_1b4b5e1:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x488ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x488ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4b7e5; }
    goto L_1b4b699;
L_1b4b699:
    x0_ = XLD((R(3)+0x50ull), 16);
    R(13) = (R(3)+0x40ull);
    x_MULPS(&x0_, x4_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x4_, x4_, 210);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x2_, x5_);
    x_ADDPS(&x1_, XLD((R(13)), 16));
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4b7e5; }
    goto L_1b4b700;
L_1b4b700:
    R(7) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b7dd; }
    goto L_1b4b70e;
L_1b4b70e:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(15) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4b730;
L_1b4b730:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b74f; }
    goto L_1b4b740;
L_1b4b740:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4b766;
L_1b4b74f:
    R(0) = LD64((R(3)+0xb8ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4b766;
L_1b4b766:
    R(9) = LD64((R(3)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(15));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = (R(3)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x1b4b7a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b7ca; }
    goto L_1b4b7a5;
L_1b4b7a5:
    R(2) = (uint32_t)(LD32((R(3)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x104ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bbf2; }
    goto L_1b4b7b7;
L_1b4b7b7:
    R(0) = LD64((R(3)+0x108ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4b7ca;
L_1b4b7ca:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4b7d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4b730; }
    goto L_1b4b7d8;
L_1b4b7d8:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4b7e5;
L_1b4b7dd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4b7e5;
L_1b4b7e5:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x488ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x488ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4b9e5; }
    goto L_1b4b89d;
L_1b4b89d:
    x0_ = XLD((R(3)+0x50ull), 16);
    R(13) = (R(3)+0x40ull);
    x_MULPS(&x0_, x4_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x4_, x4_, 210);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x2_, x0_);
    x_ADDPS(&x1_, XLD((R(13)), 16));
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4b9e5; }
    goto L_1b4b907;
L_1b4b907:
    R(7) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b9dd; }
    goto L_1b4b915;
L_1b4b915:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(15) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4b930;
L_1b4b930:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b94f; }
    goto L_1b4b940;
L_1b4b940:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4b966;
L_1b4b94f:
    R(0) = LD64((R(3)+0xb8ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4b966;
L_1b4b966:
    R(9) = LD64((R(3)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(15));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = (R(3)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x1b4b9a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4b9ca; }
    goto L_1b4b9a5;
L_1b4b9a5:
    R(2) = (uint32_t)(LD32((R(3)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x104ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bbf2; }
    goto L_1b4b9b7;
L_1b4b9b7:
    R(0) = LD64((R(3)+0x108ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4b9ca;
L_1b4b9ca:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4b9d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4b930; }
    goto L_1b4b9d8;
L_1b4b9d8:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4b9e5;
L_1b4b9dd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4b9e5;
L_1b4b9e5:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x488ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x488ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4bbe1; }
    goto L_1b4ba99;
L_1b4ba99:
    x0_ = XLD((R(3)+0x50ull), 16);
    R(12) = (R(3)+0x40ull);
    x_MULPS(&x0_, x4_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x4_, x4_, 210);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x2_, x6_);
    x_ADDPS(&x1_, XLD((R(12)), 16));
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4bbe1; }
    goto L_1b4bb00;
L_1b4bb00:
    R(7) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bbd9; }
    goto L_1b4bb0e;
L_1b4bb0e:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(14) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4bb30;
L_1b4bb30:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bb4f; }
    goto L_1b4bb40;
L_1b4bb40:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4bb66;
L_1b4bb4f:
    R(0) = LD64((R(3)+0xb8ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4bb66;
L_1b4bb66:
    R(9) = LD64((R(3)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(14));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = (R(3)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x1b4bba1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bbc6; }
    goto L_1b4bba5;
L_1b4bba5:
    R(2) = (uint32_t)(LD32((R(3)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x104ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bbf2; }
    goto L_1b4bbb3;
L_1b4bbb3:
    R(0) = LD64((R(3)+0x108ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4bbc6;
L_1b4bbc6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4bbceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4bb30; }
    goto L_1b4bbd4;
L_1b4bbd4:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4bbe1;
L_1b4bbd9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4bbe1;
L_1b4bbe1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bbf9; }
    goto L_1b4bbe5;
L_1b4bbe5:
    R(0) = LDS64((R(4)+0x480ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4bbedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4b3b0;
L_1b4bbf2:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b4bbfb;
L_1b4bbf9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4bbfb;
L_1b4bbfb:
    x6_ = XLDS((R(4)+0x430ull), 16);
    R(3) = LDS64((R(4)+0x490ull));
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b4bc20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b4bc20:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(0) = R(1);
    XSTS((R(4)+0x430ull), x6_, 16);
    R(5) = (uint32_t)(0x1ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4bc60;
L_1b4bc60:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(5)*4+0x30ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b4be67; }
    goto L_1b4bc89;
L_1b4bc89:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x488ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x488ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4be67; }
    goto L_1b4bd41;
L_1b4bd41:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4be67; }
    goto L_1b4bda3;
L_1b4bda3:
    R(7) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4be60; }
    goto L_1b4bdb1;
L_1b4bdb1:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(12) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4bdd0;
L_1b4bdd0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bdef; }
    goto L_1b4bde0;
L_1b4bde0:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4be06;
L_1b4bdef:
    R(0) = LD64((R(3)+0xb8ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4be06;
L_1b4be06:
    R(9) = LD64((R(3)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(3)+0x40ull);
    R(1) = (R(9)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(3)+0xc8ull);
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1b4be45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c3fd; }
    goto L_1b4be4d;
L_1b4be4d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4be55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4bdd0; }
    goto L_1b4be5b;
L_1b4be5b:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4be67;
L_1b4be60:
    ST32((R(4)+R(5)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b4be67;
L_1b4be67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c044; }
    goto L_1b4be70;
L_1b4be70:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x488ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x488ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c044; }
    goto L_1b4bf28;
L_1b4bf28:
    x0_ = XLD((R(3)+0x50ull), 16);
    R(13) = (R(3)+0x40ull);
    x_MULPS(&x0_, x4_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x4_, x4_, 210);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x2_, x5_);
    x_ADDPS(&x1_, XLD((R(13)), 16));
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c044; }
    goto L_1b4bf8f;
L_1b4bf8f:
    R(7) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c03c; }
    goto L_1b4bf9d;
L_1b4bf9d:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(15) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4bfb0;
L_1b4bfb0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4bfcf; }
    goto L_1b4bfc0;
L_1b4bfc0:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4bfe6;
L_1b4bfcf:
    R(0) = LD64((R(3)+0xb8ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4bfe6;
L_1b4bfe6:
    R(9) = LD64((R(3)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(15));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = (R(3)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x1b4c021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c3fd; }
    goto L_1b4c029;
L_1b4c029:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4c031ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4bfb0; }
    goto L_1b4c037;
L_1b4c037:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4c044;
L_1b4c03c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4c044;
L_1b4c044:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x488ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x488ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c224; }
    goto L_1b4c0fc;
L_1b4c0fc:
    x0_ = XLD((R(3)+0x50ull), 16);
    R(13) = (R(3)+0x40ull);
    x_MULPS(&x0_, x4_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x4_, x4_, 210);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x2_, x0_);
    x_ADDPS(&x1_, XLD((R(13)), 16));
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c224; }
    goto L_1b4c166;
L_1b4c166:
    R(7) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c21c; }
    goto L_1b4c174;
L_1b4c174:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(15) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4c190;
L_1b4c190:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c1af; }
    goto L_1b4c1a0;
L_1b4c1a0:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4c1c6;
L_1b4c1af:
    R(0) = LD64((R(3)+0xb8ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4c1c6;
L_1b4c1c6:
    R(9) = LD64((R(3)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(15));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = (R(3)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x1b4c201ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c3fd; }
    goto L_1b4c209;
L_1b4c209:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4c211ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4c190; }
    goto L_1b4c217;
L_1b4c217:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4c224;
L_1b4c21c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4c224;
L_1b4c224:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x488ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x488ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c3ec; }
    goto L_1b4c2d8;
L_1b4c2d8:
    x0_ = XLD((R(3)+0x50ull), 16);
    R(12) = (R(3)+0x40ull);
    x_MULPS(&x0_, x4_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x4_, x4_, 210);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x2_, x6_);
    x_ADDPS(&x1_, XLD((R(12)), 16));
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c3ec; }
    goto L_1b4c33f;
L_1b4c33f:
    R(7) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c3e4; }
    goto L_1b4c34d;
L_1b4c34d:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(14) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4c360;
L_1b4c360:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c37f; }
    goto L_1b4c370;
L_1b4c370:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4c396;
L_1b4c37f:
    R(0) = LD64((R(3)+0xb8ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4c396;
L_1b4c396:
    R(9) = LD64((R(3)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(14));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = (R(3)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x1b4c3d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c3fd; }
    goto L_1b4c3d5;
L_1b4c3d5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4c3ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4c360; }
    goto L_1b4c3df;
L_1b4c3df:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4c3ec;
L_1b4c3e4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4c3ec;
L_1b4c3ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c404; }
    goto L_1b4c3f0;
L_1b4c3f0:
    R(0) = LDS64((R(4)+0x480ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4c3f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4bc60;
L_1b4c3fd:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b4c406;
L_1b4c404:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4c406;
L_1b4c406:
    x6_ = XLDS((R(4)+0x430ull), 16);
    R(3) = LDS64((R(4)+0x490ull));
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b4c430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b4c430:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffc60ull);
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(2));
    R(0) = R(1);
    XSTS((R(4)+0x490ull), x6_, 16);
    R(13) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4c470;
L_1b4c470:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD32((R(5)+R(13)*4+0xffffffffffffff90ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(5)+0x3f8ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x40ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b4c6ff; }
    goto L_1b4c4a6;
L_1b4c4a6:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x2cull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(5)+0x3e8ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(5)+0x3e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c6ff; }
    goto L_1b4c55a;
L_1b4c55a:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c6ff; }
    goto L_1b4c5bc;
L_1b4c5bc:
    R(7) = (uint32_t)(LD32((R(8)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c6f7; }
    goto L_1b4c5ca;
L_1b4c5ca:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(10) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (R(3)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4c5f0;
L_1b4c5f0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c610; }
    goto L_1b4c600;
L_1b4c600:
    R(14) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(15) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(12) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4c628;
L_1b4c610:
    R(0) = LD64((R(3)+0xb8ull));
    R(14) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(15) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(12) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4c628;
L_1b4c628:
    R(1) = LD64((R(3)+0xc0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (R(1)+R(2)*4);
    STS64((R(5)+0xffffffffffffff88ull), R(2));
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (R(1)+R(9)*4);
    STS64((R(4)+0x30ull), R(9));
    R(9) = R(11);
    R(0) = (R(0)+R(0)*2);
    STS64((R(4)+0x38ull), R(0));
    R(1) = (R(1)+R(0)*4);
    R(0) = (R(3)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1b4c674ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c6cb; }
    goto L_1b4c678;
L_1b4c678:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LDS64((R(5)+0xffffffffffffff88ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(12));
    R(9) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x30ull));
    R(8) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x38ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = LD64((R(3)+0x108ull));
    R(0) = (R(4)+0x48ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x100ull)); R(4) -= 8; STS64(R(4), 0x1b4c6c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4ce17; }
    goto L_1b4c6cb;
L_1b4c6cb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(10) = (R(3)+0xecull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(11) = (R(3)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4c6e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4c5f0; }
    goto L_1b4c6e7;
L_1b4c6e7:
    R(8) = LDS64((R(4)+0x40ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LDS32((R(5)+0x3f8ull)));
    goto L_1b4c6ff;
L_1b4c6f7:
    ST32((R(5)+R(13)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(7));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1b4c6ff;
L_1b4c6ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c95b; }
    goto L_1b4c708;
L_1b4c708:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x28ull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(5)+0x3e8ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(5)+0x3e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c95b; }
    goto L_1b4c7bc;
L_1b4c7bc:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4c95b; }
    goto L_1b4c81e;
L_1b4c81e:
    R(7) = (uint32_t)(LD32((R(8)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c951; }
    goto L_1b4c82c;
L_1b4c82c:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(10) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (R(3)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4c850;
L_1b4c850:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c870; }
    goto L_1b4c860;
L_1b4c860:
    R(14) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(15) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(12) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4c888;
L_1b4c870:
    R(0) = LD64((R(3)+0xb8ull));
    R(14) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(15) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(12) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4c888;
L_1b4c888:
    R(1) = LD64((R(3)+0xc0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (R(1)+R(2)*4);
    STS64((R(5)+0x3f8ull), R(2));
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (R(1)+R(9)*4);
    STS64((R(4)+0x38ull), R(9));
    R(9) = R(11);
    R(0) = (R(0)+R(0)*2);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(1)+R(0)*4);
    R(0) = (R(3)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1b4c8d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4c931; }
    goto L_1b4c8db;
L_1b4c8db:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LDS64((R(5)+0x3f8ull));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(12));
    R(9) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x38ull));
    R(8) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = LD64((R(3)+0x108ull));
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x100ull)); R(4) -= 8; STS64(R(4), 0x1b4c929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4ce17; }
    goto L_1b4c931;
L_1b4c931:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(10) = (R(3)+0xecull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(11) = (R(3)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4c947ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4c850; }
    goto L_1b4c94d;
L_1b4c94d:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4c95b;
L_1b4c951:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4c95b;
L_1b4c95b:
    R(8) = LDS64((R(4)+0x40ull));
    x_XORPS(&x6_, x6_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    STS32((R(5)+0x3e8ull), 0x3f000000ull);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x24ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(5)+0x3e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4cbc0; }
    goto L_1b4ca14;
L_1b4ca14:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4cbc0; }
    goto L_1b4ca79;
L_1b4ca79:
    R(7) = (uint32_t)(LD32((R(8)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4cbb6; }
    goto L_1b4ca87;
L_1b4ca87:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(10) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (R(3)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4cab0;
L_1b4cab0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4cad0; }
    goto L_1b4cac0;
L_1b4cac0:
    R(14) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(15) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(12) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4cae8;
L_1b4cad0:
    R(0) = LD64((R(3)+0xb8ull));
    R(14) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(15) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(12) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4cae8;
L_1b4cae8:
    R(1) = LD64((R(3)+0xc0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (R(1)+R(2)*4);
    STS64((R(5)+0x3f8ull), R(2));
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (R(1)+R(9)*4);
    STS64((R(4)+0x38ull), R(9));
    R(9) = R(11);
    R(0) = (R(0)+R(0)*2);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(1)+R(0)*4);
    R(0) = (R(3)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1b4cb37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4cb91; }
    goto L_1b4cb3b;
L_1b4cb3b:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LDS64((R(5)+0x3f8ull));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(12));
    R(9) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x38ull));
    R(8) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = LD64((R(3)+0x108ull));
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x100ull)); R(4) -= 8; STS64(R(4), 0x1b4cb89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4ce17; }
    goto L_1b4cb91;
L_1b4cb91:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(10) = (R(3)+0xecull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(11) = (R(3)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4cba7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4cab0; }
    goto L_1b4cbad;
L_1b4cbad:
    R(8) = LDS64((R(4)+0x40ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4cbc0;
L_1b4cbb6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4cbc0;
L_1b4cbc0:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(5)+0x3e8ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(5)+0x3e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4ce06; }
    goto L_1b4cc70;
L_1b4cc70:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x6_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4ce06; }
    goto L_1b4ccd2;
L_1b4ccd2:
    R(7) = (uint32_t)(LD32((R(8)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4cdfc; }
    goto L_1b4cce0;
L_1b4cce0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(10) = (R(3)+0xecull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (R(3)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b4cd00;
L_1b4cd00:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4cd20; }
    goto L_1b4cd10;
L_1b4cd10:
    R(14) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(15) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(12) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4cd38;
L_1b4cd20:
    R(0) = LD64((R(3)+0xb8ull));
    R(14) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(15) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(12) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4cd38;
L_1b4cd38:
    R(1) = LD64((R(3)+0xc0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (R(1)+R(2)*4);
    STS64((R(5)+0x3f8ull), R(2));
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (R(1)+R(9)*4);
    STS64((R(4)+0x38ull), R(9));
    R(9) = R(11);
    R(0) = (R(0)+R(0)*2);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(1)+R(0)*4);
    R(0) = (R(3)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1b4cd87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4cddc; }
    goto L_1b4cd8b;
L_1b4cd8b:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LDS64((R(5)+0x3f8ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(12));
    R(9) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x38ull));
    R(8) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = LD64((R(3)+0x108ull));
    R(0) = (R(4)+0x78ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x100ull)); R(4) -= 8; STS64(R(4), 0x1b4cdd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4ce17; }
    goto L_1b4cddc;
L_1b4cddc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(10) = (R(3)+0xecull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(11) = (R(3)+0xc8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4cdf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4cd00; }
    goto L_1b4cdf8;
L_1b4cdf8:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4ce06;
L_1b4cdfc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(7));
    goto L_1b4ce06;
L_1b4ce06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4ce1e; }
    goto L_1b4ce0b;
L_1b4ce0b:
    R(0) = LDS64((R(5)+0x3e0ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4ce12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4c470;
L_1b4ce17:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b4ce20;
L_1b4ce1e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4ce20;
L_1b4ce20:
    x6_ = XLDS((R(4)+0x490ull), 16);
    R(3) = LDS64((R(4)+0x4f0ull));
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b4ce50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b4ce50:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(5) = (uint32_t)(0x1ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4ce90;
L_1b4ce90:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(5)*4+0x20ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b4d0a3; }
    goto L_1b4ceb9;
L_1b4ceb9:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(10)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d0a3; }
    goto L_1b4cf75;
L_1b4cf75:
    x0_ = XLD((R(10)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(10)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(10)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(10)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d0a3; }
    goto L_1b4cfde;
L_1b4cfde:
    R(3) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d09c; }
    goto L_1b4cfeb;
L_1b4cfeb:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4d000;
L_1b4d000:
    R(2) = LD64((R(10)+0xb0ull));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d01e; }
    goto L_1b4d010;
L_1b4d010:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(6) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4d034;
L_1b4d01e:
    R(0) = LD64((R(10)+0xb8ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(6) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4d034;
L_1b4d034:
    R(9) = LD64((R(10)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b4d060ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d08c; }
    goto L_1b4d064;
L_1b4d064:
    R(2) = (uint32_t)(LD32((R(10)+0x130ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x134ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d693; }
    goto L_1b4d078;
L_1b4d078:
    R(0) = LD64((R(10)+0x138ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(10)+0x130ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4d08c;
L_1b4d08c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4d094ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4d000; }
    goto L_1b4d09a;
L_1b4d09a:
    goto L_1b4d0a3;
L_1b4d09c:
    ST32((R(4)+R(5)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b4d0a3;
L_1b4d0a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d294; }
    goto L_1b4d0ac;
L_1b4d0ac:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(10)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d294; }
    goto L_1b4d168;
L_1b4d168:
    x0_ = XLD((R(10)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(10)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(10)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(10)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d294; }
    goto L_1b4d1d1;
L_1b4d1d1:
    R(3) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d28c; }
    goto L_1b4d1de;
L_1b4d1de:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4d1f0;
L_1b4d1f0:
    R(2) = LD64((R(10)+0xb0ull));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d20e; }
    goto L_1b4d200;
L_1b4d200:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(6) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4d224;
L_1b4d20e:
    R(0) = LD64((R(10)+0xb8ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(6) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4d224;
L_1b4d224:
    R(9) = LD64((R(10)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b4d250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d27c; }
    goto L_1b4d254;
L_1b4d254:
    R(2) = (uint32_t)(LD32((R(10)+0x130ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x134ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d693; }
    goto L_1b4d268;
L_1b4d268:
    R(0) = LD64((R(10)+0x138ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(10)+0x130ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4d27c;
L_1b4d27c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4d284ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4d1f0; }
    goto L_1b4d28a;
L_1b4d28a:
    goto L_1b4d294;
L_1b4d28c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4d294;
L_1b4d294:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(10)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d484; }
    goto L_1b4d350;
L_1b4d350:
    x0_ = XLD((R(10)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(10)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(10)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(10)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d484; }
    goto L_1b4d3bc;
L_1b4d3bc:
    R(3) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d47c; }
    goto L_1b4d3c9;
L_1b4d3c9:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4d3e0;
L_1b4d3e0:
    R(2) = LD64((R(10)+0xb0ull));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d3fe; }
    goto L_1b4d3f0;
L_1b4d3f0:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(6) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4d414;
L_1b4d3fe:
    R(0) = LD64((R(10)+0xb8ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(6) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4d414;
L_1b4d414:
    R(9) = LD64((R(10)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b4d440ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d46c; }
    goto L_1b4d444;
L_1b4d444:
    R(2) = (uint32_t)(LD32((R(10)+0x130ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x134ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d693; }
    goto L_1b4d458;
L_1b4d458:
    R(0) = LD64((R(10)+0x138ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(10)+0x130ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4d46c;
L_1b4d46c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4d474ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4d3e0; }
    goto L_1b4d47a;
L_1b4d47a:
    goto L_1b4d484;
L_1b4d47c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4d484;
L_1b4d484:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(10)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d660; }
    goto L_1b4d53c;
L_1b4d53c:
    x0_ = XLD((R(10)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(10)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(10)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(10)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x2_, x6_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d660; }
    goto L_1b4d5a5;
L_1b4d5a5:
    R(3) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d658; }
    goto L_1b4d5b2;
L_1b4d5b2:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4d5c0;
L_1b4d5c0:
    R(2) = LD64((R(10)+0xb0ull));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d5de; }
    goto L_1b4d5d0;
L_1b4d5d0:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(6) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4d5f4;
L_1b4d5de:
    R(0) = LD64((R(10)+0xb8ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(6) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4d5f4;
L_1b4d5f4:
    R(9) = LD64((R(10)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b4d620ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d648; }
    goto L_1b4d624;
L_1b4d624:
    R(2) = (uint32_t)(LD32((R(10)+0x130ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x134ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d693; }
    goto L_1b4d634;
L_1b4d634:
    R(0) = LD64((R(10)+0x138ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(10)+0x130ull), (uint64_t)(uint32_t)R(0));
    goto L_1b4d648;
L_1b4d648:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4d650ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4d5c0; }
    goto L_1b4d656;
L_1b4d656:
    goto L_1b4d660;
L_1b4d658:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4d660;
L_1b4d660:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4d662ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4ce90; }
    goto L_1b4d668;
L_1b4d668:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4d66a;
L_1b4d66a:
    x6_ = XLDS((R(4)+0x420ull), 16);
    R(11) = (R(4)+0x430ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b4d693:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4d698ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4d66a;
}

void F_1b4d6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b4d6a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = (uint32_t)(0x1ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4d6e0;
L_1b4d6e0:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(6)*4+0x20ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b4d8cb; }
    goto L_1b4d709;
L_1b4d709:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(10)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d8cb; }
    goto L_1b4d7c5;
L_1b4d7c5:
    x0_ = XLD((R(10)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(10)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(10)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(10)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4d8cb; }
    goto L_1b4d82e;
L_1b4d82e:
    R(3) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d8c4; }
    goto L_1b4d83b;
L_1b4d83b:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4d850;
L_1b4d850:
    R(2) = LD64((R(10)+0xb0ull));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4d86e; }
    goto L_1b4d860;
L_1b4d860:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(5) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4d884;
L_1b4d86e:
    R(0) = LD64((R(10)+0xb8ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(5) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4d884;
L_1b4d884:
    R(9) = LD64((R(10)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b4d8b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4de4b; }
    goto L_1b4d8b8;
L_1b4d8b8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4d8c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4d850; }
    goto L_1b4d8c2;
L_1b4d8c2:
    goto L_1b4d8cb;
L_1b4d8c4:
    ST32((R(4)+R(6)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b4d8cb;
L_1b4d8cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4da9c; }
    goto L_1b4d8d4;
L_1b4d8d4:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(10)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4da9c; }
    goto L_1b4d990;
L_1b4d990:
    x0_ = XLD((R(10)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(10)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(10)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(10)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4da9c; }
    goto L_1b4d9f9;
L_1b4d9f9:
    R(3) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4da94; }
    goto L_1b4da06;
L_1b4da06:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4da20;
L_1b4da20:
    R(2) = LD64((R(10)+0xb0ull));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4da3e; }
    goto L_1b4da30;
L_1b4da30:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(5) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4da54;
L_1b4da3e:
    R(0) = LD64((R(10)+0xb8ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(5) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4da54;
L_1b4da54:
    R(9) = LD64((R(10)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b4da80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4de4b; }
    goto L_1b4da88;
L_1b4da88:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4da90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4da20; }
    goto L_1b4da92;
L_1b4da92:
    goto L_1b4da9c;
L_1b4da94:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4da9c;
L_1b4da9c:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(10)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4dc5c; }
    goto L_1b4db58;
L_1b4db58:
    x0_ = XLD((R(10)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(10)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(10)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(10)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4dc5c; }
    goto L_1b4dbc4;
L_1b4dbc4:
    R(3) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4dc54; }
    goto L_1b4dbd1;
L_1b4dbd1:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4dbe0;
L_1b4dbe0:
    R(2) = LD64((R(10)+0xb0ull));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4dbfe; }
    goto L_1b4dbf0;
L_1b4dbf0:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(5) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4dc14;
L_1b4dbfe:
    R(0) = LD64((R(10)+0xb8ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(5) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4dc14;
L_1b4dc14:
    R(9) = LD64((R(10)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b4dc40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4de4b; }
    goto L_1b4dc48;
L_1b4dc48:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4dc50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4dbe0; }
    goto L_1b4dc52;
L_1b4dc52:
    goto L_1b4dc5c;
L_1b4dc54:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4dc5c;
L_1b4dc5c:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(10)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4de18; }
    goto L_1b4dd14;
L_1b4dd14:
    x0_ = XLD((R(10)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(10)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(10)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(10)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x2_, x6_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4de18; }
    goto L_1b4dd7d;
L_1b4dd7d:
    R(3) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4de10; }
    goto L_1b4dd8a;
L_1b4dd8a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4dda0;
L_1b4dda0:
    R(2) = LD64((R(10)+0xb0ull));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4ddbe; }
    goto L_1b4ddb0;
L_1b4ddb0:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(5) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4ddd4;
L_1b4ddbe:
    R(0) = LD64((R(10)+0xb8ull));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(5) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b4ddd4;
L_1b4ddd4:
    R(9) = LD64((R(10)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = R(10);
    R(4) -= 8; STS64(R(4), 0x1b4de00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4de4b; }
    goto L_1b4de04;
L_1b4de04:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4de0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4dda0; }
    goto L_1b4de0e;
L_1b4de0e:
    goto L_1b4de18;
L_1b4de10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_1b4de18;
L_1b4de18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4de1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4d6e0; }
    goto L_1b4de20;
L_1b4de20:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4de22;
L_1b4de22:
    x6_ = XLDS((R(4)+0x420ull), 16);
    R(11) = (R(4)+0x430ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b4de4b:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b4de50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b4de22;
}

void F_1b4de60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b4de60:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(2)));
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4e24d; }
    goto L_1b4dec5;
L_1b4dec5:
    x3_ = XLD((R(8)+0x30ull), 4);
    x2_ = XLD((R(8)+0x34ull), 4);
    x4_ = XLD((R(8)+0x38ull), 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    x0_ = XLD((R(8)), 4);
    x14_ = XLD((R(8)+0x8ull), 4);
    x15_ = XLD((R(8)+0x10ull), 4);
    x1_ = x14_;
    x13_ = XLD((R(8)+0x14ull), 4);
    x11_ = XLD((R(8)+0x18ull), 4);
    x8_ = XLD((R(1)+0x24ull), 4);
    x7_ = XLD((R(1)+0x2cull), 4);
    x12_ = XLD((R(8)+0x20ull), 4);
    x10_ = XLD((R(8)+0x24ull), 4);
    x9_ = XLD((R(8)+0x28ull), 4);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x4_);
    x_XORPS(&x5_, x6_);
    XSTS((R(4)+0x3cull), x5_, 4);
    x5_ = x13_;
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x3_ = x8_;
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(1)+0x28ull), 4);
    x_XORPS(&x5_, x6_);
    XST((R(5)+0x138ull), x5_, 4);
    x5_ = x10_;
    x_MULSS(&x5_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(8)), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x8_, x12_);
    x0_ = XLD((R(1)+0x30ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(1)+0x38ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    XSTS((R(4)+0x4cull), x1_, 4);
    x1_ = x4_;
    x_XORPS(&x5_, x6_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x140ull), x5_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x5_ = x7_;
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x3_, x1_);
    x6_ = x7_;
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x6_, x11_);
    x5_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x8_, x7_);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(5)+0x138ull), 4);
    x_ADDSS(&x0_, x3_);
    x3_ = x5_;
    XST((R(5)+0x138ull), x0_, 4);
    x0_ = XLD((R(5)+0x140ull), 4);
    x_ADDSS(&x0_, x8_);
    XST((R(5)+0x140ull), x0_, 4);
    x8_ = XLD((R(1)+0x18ull), 4);
    x4_ = x5_;
    x7_ = XLD((R(8)), 4);
    x15_ = x8_;
    x2_ = XLD((R(1)+0x1cull), 4);
    x12_ = x8_;
    x6_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x1_ = x2_;
    x_MULSS(&x3_, x14_);
    XST((R(5)+0x148ull), x8_, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    x_MULSS(&x8_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x5_, x9_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x4_, x11_);
    x2_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x15_, x7_);
    x_ADDSS(&x8_, x5_);
    x5_ = XLD((R(1)+0x14ull), 4);
    XST((R(5)+0x148ull), x15_, 4);
    x15_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x12_, x15_);
    XSTS((R(4)+0x44ull), x8_, 4);
    x8_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x30ull), x12_, 4);
    x12_ = XLD((R(5)+0x148ull), 4);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x12_, x3_);
    x3_ = x5_;
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x3_, x14_);
    x14_ = x8_;
    x4_ = x5_;
    x_MULSS(&x14_, x7_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x4_, x11_);
    XST((R(5)+0x148ull), x12_, 4);
    x12_ = x8_;
    x_MULSS(&x8_, XLD((R(8)+0x20ull), 4));
    XSTS((R(4)+0x34ull), x14_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x12_, x15_);
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x14_ = x12_;
    XSTS((R(4)+0x38ull), x12_, 4);
    x_ADDSS(&x14_, x1_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x2_;
    x1_ = x2_;
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x0_, x6_);
    x5_ = XLD((R(1)+0x8ull), 4);
    x6_ = XLD((R(1)), 4);
    x_ADDSS(&x14_, x4_);
    x3_ = x5_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x3_, XLD((R(8)+0x8ull), 4));
    x4_ = x5_;
    x_MULSS(&x5_, x9_);
    x9_ = x6_;
    x_MULSS(&x9_, x7_);
    x7_ = x6_;
    x_MULSS(&x7_, x15_);
    XSTS((R(4)+0x38ull), x14_, 4);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x6_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x9_, x0_);
    x11_ = XLD((R(5)+0x148ull), 4);
    x_ADDSS(&x7_, x1_);
    x12_ = XLDS((R(4)+0x30ull), 4);
    x10_ = x14_;
    x13_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x6_, x2_);
    x14_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS((R(4)+0x34ull), 4);
    x15_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x7_, x4_);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x0_ = XLD((R(5)+0x138ull), 4);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x44ull), 4);
    goto L_1b4e2af;
L_1b4e24d:
    x0_ = XLD((R(1)+0x28ull), 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    x9_ = XLD((R(1)), 4);
    x7_ = XLD((R(1)+0x4ull), 4);
    x6_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    x10_ = XLD((R(1)+0x10ull), 4);
    x8_ = XLD((R(1)+0x14ull), 4);
    x11_ = XLD((R(1)+0x18ull), 4);
    x12_ = XLD((R(1)+0x1cull), 4);
    x5_ = XLD((R(1)+0x20ull), 4);
    x15_ = XLD((R(1)+0x24ull), 4);
    x13_ = XLD((R(1)+0x30ull), 4);
    x4_ = XLD((R(1)+0x34ull), 4);
    x14_ = XLD((R(1)+0x38ull), 4);
    XST((R(5)+0x138ull), x0_, 4);
    XST((R(5)+0x140ull), x1_, 4);
    goto L_1b4e2af;
L_1b4e2af:
    R(0) = (uint32_t)(LD32((R(5)+0x150ull)));
    x2_ = x7_;
    R(2) = LD64((R(11)+0x20ull));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(5)+0x140ull), 4));
    R(8) = LD64((R(11)+0x28ull));
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    ST64((R(5)+0x58ull), R(9));
    R(9) = LD64((R(11)+0x8ull));
    x_MULSS(&x0_, x9_);
    ST32((R(5)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x6cull)));
    XST((R(5)+0x18ull), x9_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x24ull), x7_, 4);
    x0_ = x3_;
    XST((R(5)+0x30ull), x6_, 4);
    x_MULSS(&x0_, x15_);
    ST32((R(5)+0x50ull), 0x0ull);
    XST((R(5)+0xffffffffffffffa0ull), x9_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 4);
    x1_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x6_, 4);
    x_MULSS(&x1_, XLD((R(5)+0x140ull), 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x1cull), x3_, 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0x3cull), x2_, 4);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(5)+0x138ull), 4));
    ST64((R(5)), R(2));
    XST((R(5)+0xffffffffffffffc4ull), x3_, 4);
    XST((R(5)+0x28ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x34ull), x8_, 4);
    x0_ = x11_;
    XST((R(5)+0x20ull), x11_, 4);
    x_MULSS(&x0_, x15_);
    ST64((R(5)+0x8ull), R(8));
    XST((R(5)+0x2cull), x12_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0x38ull), x5_, 4);
    x1_ = x5_;
    XSTS((R(4)+0x70ull), x15_, 4);
    x_MULSS(&x1_, XLD((R(5)+0x140ull), 4));
    ST64((R(5)+0x10ull), R(9));
    XST((R(5)+0xffffffffffffffa4ull), x10_, 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0x40ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(5)+0x138ull), 4));
    XST((R(5)+0xffffffffffffffa8ull), x5_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x8_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffb8ull), x11_, 4);
    x0_ = XLD((R(5)+0x138ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(5)+0x140ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(10)+0x2cull), 16);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffc8ull), x12_, 4);
    x1_ = XLD((R(10)+0x38ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x9_, x1_);
    XST((R(5)+0x44ull), x2_, 4);
    x_ANDPS(&x7_, x1_);
    x_ADDSS(&x9_, x0_);
    x_ANDPS(&x6_, x1_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x6_, x0_);
    x_ANDPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x9_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 4);
    R(1) = LD64((R(10)+0x20ull));
    x_ADDSS(&x3_, x0_);
    R(0) = (uint32_t)(LD32((R(5)+0x6cull)));
    x_ANDPS(&x10_, x1_);
    x15_ = XLDS((R(4)+0x170ull), 16);
    x_ADDSS(&x10_, x0_);
    XST((R(5)+0xffffffffffffff94ull), x4_, 4);
    x_ANDPS(&x8_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x13_, 4);
    x_ADDSS(&x8_, x0_);
    XST((R(5)+0xfffffffffffffff4ull), x3_, 4);
    x_ANDPS(&x11_, x1_);
    XST((R(5)+0xffffffffffffff98ull), x14_, 4);
    x_ADDSS(&x11_, x0_);
    XST((R(5)+0xffffffffffffffd4ull), x10_, 4);
    x_ANDPS(&x12_, x1_);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x12_, x0_);
    XST((R(5)+0xffffffffffffffe4ull), x8_, 4);
    x_ANDPS(&x5_, x1_);
    x_ADDSS(&x5_, x0_);
    x2_ = x4_;
    x_MULSS(&x2_, x3_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x1_ = x14_;
    x9_ = XLDS((R(4)+0x1d0ull), 16);
    x3_ = x4_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x2_, x0_);
    x10_ = XLDS((R(4)+0x1c0ull), 16);
    x0_ = x13_;
    x_MULSS(&x4_, x8_);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x13_, x6_);
    x1_ = x14_;
    x6_ = XLDS((R(4)+0x200ull), 16);
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    x_ADDSS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x190ull), 16);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x14_, x5_);
    XST((R(5)+0xffffffffffffffe8ull), x11_, 4);
    x11_ = XLDS((R(4)+0x1b0ull), 16);
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xfffffffffffffff8ull), x12_, 4);
    x_ADDSS(&x4_, x14_);
    x14_ = XLDS((R(4)+0x180ull), 16);
    x12_ = XLDS((R(4)+0x1a0ull), 16);
    XST((R(5)+0xffffffffffffffd8ull), x5_, 4);
    XST((R(5)+0xffffffffffffff84ull), x3_, 4);
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4e5a9; }
    goto L_1b4e581;
L_1b4e581:
    R(2) = (uint32_t)(LD32((R(10)+0x28ull)));
    R(8) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1b4e58full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4b370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x158ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD32((R(5)+0x50ull)));
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b4e5a9:
    STS64((R(4)+0x218ull), R(3));
    R(3) = (uint32_t)(LD32((R(11)+0x18ull)));
    STS64((R(4)+0x210ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4e5c7;
L_1b4e5c7:
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4e5df; }
    goto L_1b4e5d0;
L_1b4e5d0:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4e5f0;
L_1b4e5df:
    R(10) = (uint32_t)(LD16((R(8)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(8)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(8)+R(1)*2+0x4ull)));
    goto L_1b4e5f0;
L_1b4e5f0:
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(9)+R(1)*4);
    R(0) = (R(5)+0x3cull);
    R(9) = (R(5)+0x18ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b4e629ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4e646; }
    goto L_1b4e62d;
L_1b4e62d:
    R(2) = (uint32_t)(LD32((R(5)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0x54ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4e664; }
    goto L_1b4e635;
L_1b4e635:
    R(0) = LD64((R(5)+0x58ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(LD32((R(5)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b4e649;
L_1b4e646:
    R(2) = (uint32_t)(LD32((R(5)+0x50ull)));
    goto L_1b4e649;
L_1b4e649:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4e668; }
    goto L_1b4e653;
L_1b4e653:
    R(9) = LD64((R(5)+0x10ull));
    R(8) = LD64((R(5)+0x8ull));
    R(2) = LD64((R(5)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4e65full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4e5c7;
L_1b4e664:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b4e66a;
L_1b4e668:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4e66a;
L_1b4e66a:
    R(1) = LD64((R(5)+0x158ull));
    R(7) = LDS64((R(4)+0x210ull));
    R(3) = LDS64((R(4)+0x218ull));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b4e690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b4e690:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(2)));
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4ea7d; }
    goto L_1b4e6f5;
L_1b4e6f5:
    x3_ = XLD((R(8)+0x30ull), 4);
    x2_ = XLD((R(8)+0x34ull), 4);
    x4_ = XLD((R(8)+0x38ull), 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    x0_ = XLD((R(8)), 4);
    x14_ = XLD((R(8)+0x8ull), 4);
    x15_ = XLD((R(8)+0x10ull), 4);
    x1_ = x14_;
    x13_ = XLD((R(8)+0x14ull), 4);
    x11_ = XLD((R(8)+0x18ull), 4);
    x8_ = XLD((R(1)+0x24ull), 4);
    x7_ = XLD((R(1)+0x2cull), 4);
    x12_ = XLD((R(8)+0x20ull), 4);
    x10_ = XLD((R(8)+0x24ull), 4);
    x9_ = XLD((R(8)+0x28ull), 4);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x4_);
    x_XORPS(&x5_, x6_);
    XSTS((R(4)+0x3cull), x5_, 4);
    x5_ = x13_;
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x3_ = x8_;
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(1)+0x28ull), 4);
    x_XORPS(&x5_, x6_);
    XST((R(5)+0x128ull), x5_, 4);
    x5_ = x10_;
    x_MULSS(&x5_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(8)), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x8_, x12_);
    x0_ = XLD((R(1)+0x30ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(1)+0x38ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    XSTS((R(4)+0x4cull), x1_, 4);
    x1_ = x4_;
    x_XORPS(&x5_, x6_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x130ull), x5_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x5_ = x7_;
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x3_, x1_);
    x6_ = x7_;
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x6_, x11_);
    x5_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x8_, x7_);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(5)+0x128ull), 4);
    x_ADDSS(&x0_, x3_);
    x3_ = x5_;
    XST((R(5)+0x128ull), x0_, 4);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_ADDSS(&x0_, x8_);
    XST((R(5)+0x130ull), x0_, 4);
    x8_ = XLD((R(1)+0x18ull), 4);
    x4_ = x5_;
    x7_ = XLD((R(8)), 4);
    x15_ = x8_;
    x2_ = XLD((R(1)+0x1cull), 4);
    x12_ = x8_;
    x6_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x1_ = x2_;
    x_MULSS(&x3_, x14_);
    XST((R(5)+0x138ull), x8_, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    x_MULSS(&x8_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x5_, x9_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x4_, x11_);
    x2_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x15_, x7_);
    x_ADDSS(&x8_, x5_);
    x5_ = XLD((R(1)+0x14ull), 4);
    XST((R(5)+0x138ull), x15_, 4);
    x15_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x12_, x15_);
    XSTS((R(4)+0x44ull), x8_, 4);
    x8_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x30ull), x12_, 4);
    x12_ = XLD((R(5)+0x138ull), 4);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x12_, x3_);
    x3_ = x5_;
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x3_, x14_);
    x14_ = x8_;
    x4_ = x5_;
    x_MULSS(&x14_, x7_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x4_, x11_);
    XST((R(5)+0x138ull), x12_, 4);
    x12_ = x8_;
    x_MULSS(&x8_, XLD((R(8)+0x20ull), 4));
    XSTS((R(4)+0x34ull), x14_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x12_, x15_);
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x14_ = x12_;
    XSTS((R(4)+0x38ull), x12_, 4);
    x_ADDSS(&x14_, x1_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x2_;
    x1_ = x2_;
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x0_, x6_);
    x5_ = XLD((R(1)+0x8ull), 4);
    x6_ = XLD((R(1)), 4);
    x_ADDSS(&x14_, x4_);
    x3_ = x5_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x3_, XLD((R(8)+0x8ull), 4));
    x4_ = x5_;
    x_MULSS(&x5_, x9_);
    x9_ = x6_;
    x_MULSS(&x9_, x7_);
    x7_ = x6_;
    x_MULSS(&x7_, x15_);
    XSTS((R(4)+0x38ull), x14_, 4);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x6_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x9_, x0_);
    x11_ = XLD((R(5)+0x138ull), 4);
    x_ADDSS(&x7_, x1_);
    x12_ = XLDS((R(4)+0x30ull), 4);
    x10_ = x14_;
    x13_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x6_, x2_);
    x14_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS((R(4)+0x34ull), 4);
    x15_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x7_, x4_);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x0_ = XLD((R(5)+0x128ull), 4);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x44ull), 4);
    goto L_1b4eadf;
L_1b4ea7d:
    x0_ = XLD((R(1)+0x28ull), 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    x9_ = XLD((R(1)), 4);
    x7_ = XLD((R(1)+0x4ull), 4);
    x6_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    x10_ = XLD((R(1)+0x10ull), 4);
    x8_ = XLD((R(1)+0x14ull), 4);
    x11_ = XLD((R(1)+0x18ull), 4);
    x12_ = XLD((R(1)+0x1cull), 4);
    x5_ = XLD((R(1)+0x20ull), 4);
    x15_ = XLD((R(1)+0x24ull), 4);
    x13_ = XLD((R(1)+0x30ull), 4);
    x4_ = XLD((R(1)+0x34ull), 4);
    x14_ = XLD((R(1)+0x38ull), 4);
    XST((R(5)+0x128ull), x0_, 4);
    XST((R(5)+0x130ull), x1_, 4);
    goto L_1b4eadf;
L_1b4eadf:
    R(2) = LD64((R(11)+0x20ull));
    x2_ = x7_;
    R(8) = LD64((R(11)+0x28ull));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(5)+0x130ull), 4));
    R(9) = LD64((R(11)+0x8ull));
    R(0) = (uint32_t)(LD32((R(5)+0x5cull)));
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x9_);
    ST64((R(5)), R(2));
    XST((R(5)+0x18ull), x9_, 4);
    XST((R(5)+0x24ull), x7_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x30ull), x6_, 4);
    x0_ = x3_;
    XST((R(5)+0x1cull), x3_, 4);
    x_MULSS(&x0_, x15_);
    ST64((R(5)+0x8ull), R(8));
    XST((R(5)+0xffffffffffffffa0ull), x9_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 4);
    x1_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x6_, 4);
    x_MULSS(&x1_, XLD((R(5)+0x130ull), 4));
    ST64((R(5)+0x10ull), R(9));
    XST((R(5)+0xffffffffffffffc4ull), x3_, 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0x3cull), x2_, 4);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(5)+0x128ull), 4));
    XST((R(5)+0x28ull), x10_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x34ull), x8_, 4);
    x0_ = x11_;
    XST((R(5)+0x20ull), x11_, 4);
    x_MULSS(&x0_, x15_);
    XST((R(5)+0x2cull), x12_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0x38ull), x5_, 4);
    x1_ = x5_;
    XSTS((R(4)+0x70ull), x15_, 4);
    x_MULSS(&x1_, XLD((R(5)+0x130ull), 4));
    XST((R(5)+0xffffffffffffffa8ull), x5_, 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0x40ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(5)+0x128ull), 4));
    XST((R(5)+0xffffffffffffffb4ull), x8_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x11_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffc8ull), x12_, 4);
    x0_ = XLD((R(5)+0x128ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(5)+0x130ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(10)+0x2cull), 16);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(10)+0x38ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x9_, x1_);
    XST((R(5)+0x44ull), x2_, 4);
    x_ANDPS(&x7_, x1_);
    x_ADDSS(&x9_, x0_);
    x_ANDPS(&x6_, x1_);
    x_ADDSS(&x7_, x0_);
    x_ANDPS(&x3_, x1_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x3_, x0_);
    x_ANDPS(&x10_, x1_);
    x_ADDSS(&x10_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x9_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x3_, 4);
    R(1) = LD64((R(10)+0x20ull));
    x_ANDPS(&x8_, x1_);
    R(0) = (uint32_t)(LD32((R(5)+0x5cull)));
    x_ADDSS(&x8_, x0_);
    x15_ = XLDS((R(4)+0x160ull), 16);
    x_ANDPS(&x11_, x1_);
    XST((R(5)+0xffffffffffffff94ull), x4_, 4);
    x_ADDSS(&x11_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x13_, 4);
    x_ANDPS(&x12_, x1_);
    XST((R(5)+0xffffffffffffff98ull), x14_, 4);
    x_ADDSS(&x12_, x0_);
    XST((R(5)+0xffffffffffffffd4ull), x10_, 4);
    x_ANDPS(&x5_, x1_);
    XST((R(5)+0xffffffffffffffe4ull), x8_, 4);
    x_ADDSS(&x5_, x0_);
    XST((R(5)+0xffffffffffffffe8ull), x11_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x2_ = x4_;
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    x9_ = XLDS((R(4)+0x1c0ull), 16);
    x1_ = x14_;
    x_MULSS(&x2_, x3_);
    x3_ = x4_;
    x_MULSS(&x1_, x11_);
    x11_ = XLDS((R(4)+0x1a0ull), 16);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x10_);
    x0_ = x13_;
    x10_ = XLDS((R(4)+0x1b0ull), 16);
    x_MULSS(&x4_, x8_);
    x8_ = XLDS((R(4)+0x1d0ull), 16);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x13_, x6_);
    x1_ = x14_;
    x6_ = XLDS((R(4)+0x1f0ull), 16);
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x1e0ull), 16);
    x_ADDSS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x180ull), 16);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x14_, x5_);
    XST((R(5)+0xfffffffffffffff8ull), x12_, 4);
    x12_ = XLDS((R(4)+0x190ull), 16);
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffd8ull), x5_, 4);
    x_ADDSS(&x4_, x14_);
    x14_ = XLDS((R(4)+0x170ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    XST((R(5)+0xffffffffffffff84ull), x3_, 4);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4edb4; }
    goto L_1b4ed9d;
L_1b4ed9d:
    R(2) = (uint32_t)(LD32((R(10)+0x28ull)));
    R(8) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1b4edabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4bc20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b4edb4:
    STS64((R(4)+0x208ull), R(3));
    R(3) = (uint32_t)(LD32((R(11)+0x18ull)));
    STS64((R(4)+0x200ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b4edd2;
L_1b4edd2:
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4edea; }
    goto L_1b4eddb;
L_1b4eddb:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4edfb;
L_1b4edea:
    R(10) = (uint32_t)(LD16((R(8)+R(1)*2)));
    R(11) = (uint32_t)(LD16((R(8)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(8)+R(1)*2+0x4ull)));
    goto L_1b4edfb;
L_1b4edfb:
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(9)+R(1)*4);
    R(0) = (R(5)+0x3cull);
    R(9) = (R(5)+0x18ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b4ee34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4ee54; }
    goto L_1b4ee38;
L_1b4ee38:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4ee50; }
    goto L_1b4ee42;
L_1b4ee42:
    R(9) = LD64((R(5)+0x10ull));
    R(8) = LD64((R(5)+0x8ull));
    R(2) = LD64((R(5)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4ee4eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4edd2;
L_1b4ee50:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4ee59;
L_1b4ee54:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b4ee59;
L_1b4ee59:
    R(3) = LDS64((R(4)+0x208ull));
    R(7) = LDS64((R(4)+0x200ull));
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b4ee80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b4ee80:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x24ull), 4);
    R(10) = R(2);
    x4_ = XLD((R(1)+0x28ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    R(11) = LD64((R(2)));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(1)+0x1cull), 4);
    R(2) = LD64((R(11)+0x20ull));
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(1)+0x20ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x0_ = x12_;
    x13_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x0_, x5_);
    ST64((R(5)+0x40ull), R(8));
    R(8) = LD64((R(11)+0x28ull));
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLD((R(1)+0x4ull), 4);
    x2_ = x14_;
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLD((R(1)+0x8ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    ST64((R(5)+0x48ull), R(9));
    R(9) = LD64((R(11)+0x8ull));
    x_MULSS(&x2_, x4_);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x8ull), x12_, 4);
    XST((R(5)+0x14ull), x14_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x20ull), x15_, 4);
    x0_ = x10_;
    XST((R(5)+0xcull), x10_, 4);
    x_MULSS(&x0_, x5_);
    ST64((R(5)+0xfffffffffffffff0ull), R(2));
    XST((R(5)+0x18ull), x11_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0x24ull), x13_, 4);
    x1_ = x13_;
    XST((R(5)+0x10ull), x7_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    ST64((R(5)+0xfffffffffffffff8ull), R(8));
    XST((R(5)+0x1cull), x8_, 4);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0x28ull), x9_, 4);
    XST((R(5)+0x2cull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, x4_);
    ST64((R(5)), R(9));
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(4)+0x64ull), x4_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x12_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    x_XORPS(&x2_, x3_);
    XST((R(5)+0x30ull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)+0x2cull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(10)+0x38ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0x34ull), x2_, 4);
    x2_ = XLD((R(1)+0x2cull), 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_ANDPS(&x12_, x1_);
    x2_ = XLD((R(1)+0x38ull), 4);
    x_ADDSS(&x12_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(5)+0xffffffffffffff94ull), x11_, 4);
    x_ANDPS(&x11_, x1_);
    XST((R(5)+0xffffffffffffffa4ull), x13_, 4);
    x_ADDSS(&x11_, x0_);
    XST((R(5)+0xffffffffffffffb4ull), x10_, 4);
    x_ANDPS(&x13_, x1_);
    x_ANDPS(&x10_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x14_, 4);
    x_ADDSS(&x10_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x15_, 4);
    x_ADDSS(&x13_, x0_);
    XST((R(5)+0xffffffffffffff98ull), x9_, 4);
    x_ANDPS(&x14_, x1_);
    XST((R(5)+0xffffffffffffffa8ull), x7_, 4);
    x_ANDPS(&x15_, x1_);
    XST((R(5)+0xffffffffffffffb8ull), x8_, 4);
    x_ADDSS(&x14_, x0_);
    XST((R(5)+0xffffffffffffffc4ull), x11_, 4);
    x_ADDSS(&x15_, x0_);
    XST((R(5)+0xffffffffffffffe4ull), x10_, 4);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xffffffffffffffd4ull), x13_, 4);
    x_ANDPS(&x8_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x12_, 4);
    x_ANDPS(&x9_, x1_);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    x1_ = XLD((R(1)+0x30ull), 4);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x14_, 4);
    x_ADDSS(&x9_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x15_, 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    R(1) = LD64((R(10)+0x20ull));
    x_MULSS(&x10_, x0_);
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x10_, x12_);
    x12_ = XLDS((R(4)+0x180ull), 16);
    x_ADDSS(&x11_, x14_);
    x14_ = XLDS((R(4)+0x160ull), 16);
    XST((R(5)+0xffffffffffffffd8ull), x7_, 4);
    x_ADDSS(&x13_, x15_);
    x15_ = XLDS((R(4)+0x150ull), 16);
    XST((R(5)+0xffffffffffffffe8ull), x8_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x9_, 4);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x10_, x7_);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    x_ADDSS(&x11_, x8_);
    x8_ = XLDS((R(4)+0x1c0ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    x_ADDSS(&x13_, x9_);
    x9_ = XLDS((R(4)+0x1b0ull), 16);
    XSTS((R(4)+0x70ull), x10_, 4);
    x10_ = XLDS((R(4)+0x1a0ull), 16);
    XSTS((R(4)+0x74ull), x11_, 4);
    x11_ = XLDS((R(4)+0x190ull), 16);
    XSTS((R(4)+0x78ull), x13_, 4);
    x13_ = XLDS((R(4)+0x170ull), 16);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4f1d5; }
    goto L_1b4f1be;
L_1b4f1be:
    R(2) = (uint32_t)(LD32((R(10)+0x28ull)));
    R(8) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b4f1ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4c430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b4f1d5:
    STS64((R(4)+0x218ull), R(3));
    R(3) = (uint32_t)(LD32((R(11)+0x18ull)));
    STS64((R(4)+0x220ull), R(6));
    STS64((R(4)+0x228ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x1f8ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(4)+0x1f0ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(4)+0x1e8ull), R(14));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    STS64((R(4)+0x1e0ull), R(15));
    goto L_1b4f220;
L_1b4f220:
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4f238; }
    goto L_1b4f229;
L_1b4f229:
    R(6) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(14) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(15) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4f249;
L_1b4f238:
    R(6) = (uint32_t)(LD16((R(8)+R(1)*2)));
    R(14) = (uint32_t)(LD16((R(8)+R(1)*2+0x2ull)));
    R(15) = (uint32_t)(LD16((R(8)+R(1)*2+0x4ull)));
    goto L_1b4f249;
L_1b4f249:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (R(9)+R(12)*4);
    R(13) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(9)+R(13)*4);
    R(0) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(0)*4);
    ST64((R(5)+0x110ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x8ull);
    R(0) = (R(5)+0x2cull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b4f28bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a85cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4f2cd; }
    goto L_1b4f28f;
L_1b4f28f:
    R(0) = LD64((R(5)));
    R(1) = LD64((R(5)+0x110ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(14));
    R(9) = (R(0)+R(12)*4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(0)+R(1)*4);
    R(1) = LD64((R(5)+0x48ull));
    R(8) = (R(0)+R(13)*4);
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(5)+0x40ull)); R(4) -= 8; STS64(R(4), 0x1b4f2c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4f2e8; }
    goto L_1b4f2cd;
L_1b4f2cd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4f2e8; }
    goto L_1b4f2d7;
L_1b4f2d7:
    R(9) = LD64((R(5)));
    R(8) = LD64((R(5)+0xfffffffffffffff8ull));
    R(2) = LD64((R(5)+0xfffffffffffffff0ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4f2e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4f220;
L_1b4f2e8:
    R(14) = LDS64((R(4)+0x1e8ull));
    R(13) = LDS64((R(4)+0x1f0ull));
    R(12) = LDS64((R(4)+0x1f8ull));
    R(7) = LDS64((R(4)+0x228ull));
    R(6) = LDS64((R(4)+0x220ull));
    R(3) = LDS64((R(4)+0x218ull));
    R(15) = LDS64((R(4)+0x1e0ull));
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b4f330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b4f330:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x18ull), 4);
    R(3) = R(2);
    R(7) = LD64((R(2)));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x190ull)));
    ST32((R(5)+0x94ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x78ull), x0_, 4);
    ST32((R(5)+0x90ull), 0x0ull);
    ST64((R(5)+0x98ull), R(9));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4f613; }
    goto L_1b4f3b6;
L_1b4f3b6:
    x3_ = XLD((R(1)+0x4ull), 4);
    x4_ = XLD((R(1)+0x8ull), 4);
    x0_ = x3_;
    x5_ = XLD((R(8)), 4);
    x1_ = x4_;
    x15_ = XLD((R(8)+0x30ull), 4);
    x14_ = XLD((R(8)+0x34ull), 4);
    x7_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(1)), 4);
    x6_ = XLD((R(8)+0x8ull), 4);
    x8_ = XLD((R(8)+0x10ull), 4);
    x10_ = XLD((R(8)+0x14ull), 4);
    x9_ = XLD((R(8)+0x18ull), 4);
    x11_ = XLD((R(8)+0x20ull), 4);
    x13_ = XLD((R(8)+0x24ull), 4);
    x12_ = XLD((R(8)+0x28ull), 4);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(8)+0x38ull), 4));
    XST((R(5)+0x190ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x190ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x0_, x2_);
    x2_ = XLD((R(1)), 4);
    x_MULSS(&x2_, x8_);
    XST((R(5)+0x190ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(8)+0x38ull), 4));
    XST((R(5)+0x170ull), x2_, 4);
    x2_ = x10_;
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x170ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x0_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, x14_);
    XST((R(5)+0x170ull), x0_, 4);
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x0_, x4_);
    x4_ = XLD((R(8)+0x38ull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0x180ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x180ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x190ull), 4);
    XST((R(5)+0x60ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x0_, x2_);
    x2_ = XLD((R(5)+0x170ull), 4);
    XST((R(5)+0x64ull), x2_, 4);
    x2_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0x180ull), x0_, 4);
    XST((R(5)+0x68ull), x0_, 4);
    x_MULSS(&x5_, x15_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x7_, x5_);
    x5_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0x178ull), x1_, 4);
    x1_ = x3_;
    x0_ = XLD((R(5)+0x178ull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x0_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x3_, x12_);
    x6_ = x0_;
    x_MULSS(&x9_, x4_);
    x0_ = x2_;
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x6_, x7_);
    x_MULSS(&x0_, x10_);
    x7_ = x5_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x10_, x14_);
    x0_ = XLD((R(5)+0x180ull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x13_, x14_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x10_, x8_);
    x_ADDSS(&x13_, x11_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x13_, x12_);
    x_SUBSS(&x7_, x10_);
    x_SUBSS(&x5_, x13_);
    goto L_1b4f64f;
L_1b4f613:
    x0_ = XLD((R(1)), 4);
    x6_ = XLD((R(1)+0xcull), 4);
    x7_ = XLD((R(1)+0x10ull), 4);
    x5_ = XLD((R(1)+0x14ull), 4);
    XST((R(5)+0x190ull), x0_, 4);
    XST((R(5)+0x60ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0x170ull), x0_, 4);
    XST((R(5)+0x64ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    goto L_1b4f64f;
L_1b4f64f:
    XST((R(5)+0x70ull), x7_, 4);
    x_SUBSS(&x7_, XLD((R(5)+0x170ull), 4));
    XST((R(5)+0x6cull), x6_, 4);
    x_SUBSS(&x6_, XLD((R(5)+0x190ull), 4));
    XST((R(5)+0x74ull), x5_, 4);
    x_SUBSS(&x5_, x0_);
    x2_ = x7_;
    XST((R(5)+0x80ull), x7_, 4);
    x_MULSS(&x2_, x7_);
    x0_ = x6_;
    XST((R(5)+0x7cull), x6_, 4);
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x84ull), x5_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(5)+0x88ull), x2_, 4);
    if (CC_E(&F)) { goto L_1b4f6c0; }
    goto L_1b4f6b4;
L_1b4f6b4:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x2_);
    goto L_1b4f6c0;
L_1b4f6c0:
    R(2) = (R(4)+0x20ull);
    XST((R(5)+0x8cull), x0_, 4);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b4f6d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x44ull), 4);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x0_ = x5_;
    x4_ = XLDS((R(4)+0x4cull), 4);
    x14_ = XLDS((R(4)+0x24ull), 4);
    x12_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x14_;
    x15_ = XLDS((R(4)+0x28ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    x1_ = x15_;
    x10_ = XLDS((R(4)+0x2cull), 4);
    x11_ = XLDS((R(4)+0x30ull), 4);
    x13_ = XLDS((R(4)+0x34ull), 4);
    x7_ = XLDS((R(4)+0x38ull), 4);
    x8_ = XLDS((R(4)+0x3cull), 4);
    x9_ = XLDS((R(4)+0x40ull), 4);
    R(2) = LD64((R(7)+0x20ull));
    R(8) = LD64((R(7)+0x28ull));
    R(9) = LD64((R(7)+0x8ull));
    R(0) = (uint32_t)(LD32((R(5)+0xacull)));
    x_MULSS(&x2_, x6_);
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x4_);
    ST64((R(5)+0x10ull), R(2));
    x_MULSS(&x0_, x12_);
    ST64((R(5)+0x18ull), R(8));
    XST((R(5)+0x28ull), x12_, 4);
    XST((R(5)+0x34ull), x14_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x40ull), x15_, 4);
    x0_ = x10_;
    XST((R(5)+0x2cull), x10_, 4);
    x_MULSS(&x0_, x5_);
    ST64((R(5)+0x20ull), R(9));
    XST((R(5)+0x38ull), x11_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0x44ull), x13_, 4);
    x1_ = x13_;
    XST((R(5)+0x30ull), x7_, 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0x3cull), x8_, 4);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0x48ull), x9_, 4);
    XST((R(5)+0x4cull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, x6_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffffb0ull), x12_, 4);
    x_MULSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffb4ull), x11_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffb8ull), x9_, 4);
    x1_ = x9_;
    XST((R(5)+0xffffffffffffffc0ull), x14_, 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffc4ull), x13_, 4);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffc8ull), x7_, 4);
    XST((R(5)+0x50ull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, x6_);
    XST((R(5)+0xffffffffffffffd0ull), x15_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffd8ull), x8_, 4);
    x0_ = XLD((R(3)+0x2cull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(3)+0x38ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0x54ull), x2_, 4);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_ANDPS(&x10_, x1_);
    x2_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x10_, x0_);
    R(1) = LD64((R(3)+0x20ull));
    x_ANDPS(&x11_, x1_);
    R(0) = (uint32_t)(LD32((R(5)+0xacull)));
    x_ANDPS(&x13_, x1_);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    x_ADDSS(&x11_, x0_);
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x13_, x0_);
    XST((R(5)+0x4ull), x10_, 4);
    x_ANDPS(&x12_, x1_);
    x_ADDSS(&x12_, x0_);
    x_ANDPS(&x14_, x1_);
    x_ADDSS(&x14_, x0_);
    x_ANDPS(&x15_, x1_);
    XST((R(5)+0xffffffffffffffe4ull), x11_, 4);
    x_ADDSS(&x15_, x0_);
    XST((R(5)+0xfffffffffffffff4ull), x13_, 4);
    x_ANDPS(&x7_, x1_);
    x_ADDSS(&x7_, x0_);
    x_ANDPS(&x8_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x12_, 4);
    x_ANDPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x8_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x14_, 4);
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x13_, x0_);
    XST((R(5)), x15_, 4);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x10_, x12_);
    XST((R(5)+0xfffffffffffffff8ull), x7_, 4);
    x_ADDSS(&x11_, x14_);
    XST((R(5)+0x8ull), x8_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x9_, 4);
    x_ADDSS(&x13_, x15_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x10_, x7_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x_ADDSS(&x11_, x8_);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x_ADDSS(&x13_, x9_);
    XST((R(5)+0xffffffffffffff90ull), x10_, 4);
    XST((R(5)+0xffffffffffffff94ull), x11_, 4);
    XST((R(5)+0xffffffffffffff98ull), x13_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4f99a; }
    goto L_1b4f974;
L_1b4f974:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b4f981ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4ce50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x198ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD32((R(5)+0x90ull)));
    goto L_1b4fa5f;
L_1b4f99a:
    R(10) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    goto L_1b4f9b0;
L_1b4f9b0:
    R(1) = (R(10)+R(10)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4f9c7; }
    goto L_1b4f9b9;
L_1b4f9b9:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(7) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b4f9d8;
L_1b4f9c7:
    R(11) = (uint32_t)(LD16((R(8)+R(1)*2)));
    R(7) = (uint32_t)(LD16((R(8)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(8)+R(1)*2+0x4ull)));
    goto L_1b4f9d8;
L_1b4f9d8:
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b4f9ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4fa2c; }
    goto L_1b4fa03;
L_1b4fa03:
    R(2) = (uint32_t)(LD32((R(5)+0x90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0x94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4fa4e; }
    goto L_1b4fa11;
L_1b4fa11:
    R(0) = LD64((R(5)+0x98ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(LD32((R(5)+0x90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0x90ull), (uint64_t)(uint32_t)R(2));
    goto L_1b4fa32;
L_1b4fa2c:
    R(2) = (uint32_t)(LD32((R(5)+0x90ull)));
    goto L_1b4fa32;
L_1b4fa32:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4fa52; }
    goto L_1b4fa3d;
L_1b4fa3d:
    R(9) = LD64((R(5)+0x20ull));
    R(8) = LD64((R(5)+0x18ull));
    R(2) = LD64((R(5)+0x10ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4fa49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4f9b0;
L_1b4fa4e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b4fa54;
L_1b4fa52:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b4fa54;
L_1b4fa54:
    R(1) = LD64((R(5)+0x198ull));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b4fa5f;
L_1b4fa5f:
    R(11) = (R(4)+0x250ull);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b4fab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b4fab0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x18ull), 4);
    R(3) = R(2);
    R(7) = LD64((R(2)));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    XST((R(5)+0x78ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4fd76; }
    goto L_1b4fb19;
L_1b4fb19:
    x3_ = XLD((R(1)+0x4ull), 4);
    x4_ = XLD((R(1)+0x8ull), 4);
    x0_ = x3_;
    x5_ = XLD((R(8)), 4);
    x1_ = x4_;
    x15_ = XLD((R(8)+0x30ull), 4);
    x14_ = XLD((R(8)+0x34ull), 4);
    x7_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(1)), 4);
    x6_ = XLD((R(8)+0x8ull), 4);
    x8_ = XLD((R(8)+0x10ull), 4);
    x10_ = XLD((R(8)+0x14ull), 4);
    x9_ = XLD((R(8)+0x18ull), 4);
    x11_ = XLD((R(8)+0x20ull), 4);
    x13_ = XLD((R(8)+0x24ull), 4);
    x12_ = XLD((R(8)+0x28ull), 4);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(8)+0x38ull), 4));
    XST((R(5)+0x170ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x170ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x0_, x2_);
    x2_ = XLD((R(1)), 4);
    x_MULSS(&x2_, x8_);
    XST((R(5)+0x170ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(8)+0x38ull), 4));
    XST((R(5)+0x178ull), x2_, 4);
    x2_ = x10_;
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x0_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, x14_);
    XST((R(5)+0x178ull), x0_, 4);
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x0_, x4_);
    x4_ = XLD((R(8)+0x38ull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0x188ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x188ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x170ull), 4);
    XST((R(5)+0x60ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x0_, x2_);
    x2_ = XLD((R(5)+0x178ull), 4);
    XST((R(5)+0x64ull), x2_, 4);
    x2_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0x188ull), x0_, 4);
    XST((R(5)+0x68ull), x0_, 4);
    x_MULSS(&x5_, x15_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x7_, x5_);
    x5_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0x180ull), x1_, 4);
    x1_ = x3_;
    x0_ = XLD((R(5)+0x180ull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x0_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x3_, x12_);
    x6_ = x0_;
    x_MULSS(&x9_, x4_);
    x0_ = x2_;
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x6_, x7_);
    x_MULSS(&x0_, x10_);
    x7_ = x5_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x10_, x14_);
    x0_ = XLD((R(5)+0x188ull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x13_, x14_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x10_, x8_);
    x_ADDSS(&x13_, x11_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x13_, x12_);
    x_SUBSS(&x7_, x10_);
    x_SUBSS(&x5_, x13_);
    goto L_1b4fdb2;
L_1b4fd76:
    x0_ = XLD((R(1)), 4);
    x6_ = XLD((R(1)+0xcull), 4);
    x7_ = XLD((R(1)+0x10ull), 4);
    x5_ = XLD((R(1)+0x14ull), 4);
    XST((R(5)+0x170ull), x0_, 4);
    XST((R(5)+0x60ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0x178ull), x0_, 4);
    XST((R(5)+0x64ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    goto L_1b4fdb2;
L_1b4fdb2:
    XST((R(5)+0x70ull), x7_, 4);
    x_SUBSS(&x7_, XLD((R(5)+0x178ull), 4));
    XST((R(5)+0x6cull), x6_, 4);
    x_SUBSS(&x6_, XLD((R(5)+0x170ull), 4));
    XST((R(5)+0x74ull), x5_, 4);
    x_SUBSS(&x5_, x0_);
    x2_ = x7_;
    XST((R(5)+0x80ull), x7_, 4);
    x_MULSS(&x2_, x7_);
    x0_ = x6_;
    XST((R(5)+0x7cull), x6_, 4);
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x84ull), x5_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(5)+0x88ull), x2_, 4);
    if (CC_E(&F)) { goto L_1b4fe23; }
    goto L_1b4fe17;
L_1b4fe17:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x2_);
    goto L_1b4fe23;
L_1b4fe23:
    R(2) = (R(4)+0x20ull);
    XST((R(5)+0x8cull), x0_, 4);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b4fe39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x44ull), 4);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x0_ = x5_;
    x4_ = XLDS((R(4)+0x4cull), 4);
    x14_ = XLDS((R(4)+0x24ull), 4);
    x12_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x14_;
    x15_ = XLDS((R(4)+0x28ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    x1_ = x15_;
    x10_ = XLDS((R(4)+0x2cull), 4);
    x11_ = XLDS((R(4)+0x30ull), 4);
    x13_ = XLDS((R(4)+0x34ull), 4);
    x7_ = XLDS((R(4)+0x38ull), 4);
    x8_ = XLDS((R(4)+0x3cull), 4);
    x9_ = XLDS((R(4)+0x40ull), 4);
    R(2) = LD64((R(7)+0x20ull));
    R(8) = LD64((R(7)+0x28ull));
    R(9) = LD64((R(7)+0x8ull));
    R(0) = (uint32_t)(LD32((R(5)+0xacull)));
    x_MULSS(&x2_, x6_);
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x4_);
    ST64((R(5)+0x10ull), R(2));
    x_MULSS(&x0_, x12_);
    ST64((R(5)+0x18ull), R(8));
    XST((R(5)+0x28ull), x12_, 4);
    XST((R(5)+0x34ull), x14_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x40ull), x15_, 4);
    x0_ = x10_;
    XST((R(5)+0x2cull), x10_, 4);
    x_MULSS(&x0_, x5_);
    ST64((R(5)+0x20ull), R(9));
    XST((R(5)+0x38ull), x11_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0x44ull), x13_, 4);
    x1_ = x13_;
    XST((R(5)+0x30ull), x7_, 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0x3cull), x8_, 4);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0x48ull), x9_, 4);
    XST((R(5)+0x4cull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, x6_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffffb0ull), x12_, 4);
    x_MULSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffb4ull), x11_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffb8ull), x9_, 4);
    x1_ = x9_;
    XST((R(5)+0xffffffffffffffc0ull), x14_, 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffc4ull), x13_, 4);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffc8ull), x7_, 4);
    XST((R(5)+0x50ull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, x6_);
    XST((R(5)+0xffffffffffffffd0ull), x15_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffd8ull), x8_, 4);
    x0_ = XLD((R(3)+0x2cull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(3)+0x38ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_XORPS(&x2_, x3_);
    XST((R(5)+0x54ull), x2_, 4);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_ANDPS(&x10_, x1_);
    x2_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x10_, x0_);
    R(1) = LD64((R(3)+0x20ull));
    x_ANDPS(&x11_, x1_);
    R(0) = (uint32_t)(LD32((R(5)+0xacull)));
    x_ANDPS(&x13_, x1_);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    x_ADDSS(&x11_, x0_);
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x13_, x0_);
    XST((R(5)+0x4ull), x10_, 4);
    x_ANDPS(&x12_, x1_);
    x_ADDSS(&x12_, x0_);
    x_ANDPS(&x14_, x1_);
    x_ADDSS(&x14_, x0_);
    x_ANDPS(&x15_, x1_);
    XST((R(5)+0xffffffffffffffe4ull), x11_, 4);
    x_ADDSS(&x15_, x0_);
    XST((R(5)+0xfffffffffffffff4ull), x13_, 4);
    x_ANDPS(&x7_, x1_);
    x_ADDSS(&x7_, x0_);
    x_ANDPS(&x8_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x12_, 4);
    x_ANDPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x8_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x14_, 4);
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x13_, x0_);
    XST((R(5)), x15_, 4);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x10_, x12_);
    XST((R(5)+0xfffffffffffffff8ull), x7_, 4);
    x_ADDSS(&x11_, x14_);
    XST((R(5)+0x8ull), x8_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x9_, 4);
    x_ADDSS(&x13_, x15_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x10_, x7_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x_ADDSS(&x11_, x8_);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x_ADDSS(&x13_, x9_);
    XST((R(5)+0xffffffffffffff90ull), x10_, 4);
    XST((R(5)+0xffffffffffffff94ull), x11_, 4);
    XST((R(5)+0xffffffffffffff98ull), x13_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b500e9; }
    goto L_1b500d7;
L_1b500d7:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b500e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b4d6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b50175;
L_1b500e9:
    R(10) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    goto L_1b50100;
L_1b50100:
    R(1) = (R(10)+R(10)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b50117; }
    goto L_1b50109;
L_1b50109:
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(7) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b50128;
L_1b50117:
    R(11) = (uint32_t)(LD16((R(8)+R(1)*2)));
    R(7) = (uint32_t)(LD16((R(8)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(8)+R(1)*2+0x4ull)));
    goto L_1b50128;
L_1b50128:
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(9) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b5014full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b501c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b50170; }
    goto L_1b50153;
L_1b50153:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5016c; }
    goto L_1b5015e;
L_1b5015e:
    R(9) = LD64((R(5)+0x20ull));
    R(8) = LD64((R(5)+0x18ull));
    R(2) = LD64((R(5)+0x10ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5016aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b50100;
L_1b5016c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b50175;
L_1b50170:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b50175;
L_1b50175:
    R(11) = (R(4)+0x250ull);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
