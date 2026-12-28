#define LIFTED 1
#include "rt.h"
void F_1535de0(CPU* __restrict);
void F_1660060(CPU* __restrict);
void F_16639f0(CPU* __restrict);
void F_1663d00(CPU* __restrict);
void F_1664360(CPU* __restrict);
void F_1664e10(CPU* __restrict);
void F_1680450(CPU* __restrict);
void F_1680ec0(CPU* __restrict);
void F_1688a70(CPU* __restrict);
void F_168a0b0(CPU* __restrict);
void F_168b6a0(CPU* __restrict);
void F_168bcf0(CPU* __restrict);
void F_168c1d0(CPU* __restrict);
void F_168c3e0(CPU* __restrict);
void F_168c780(CPU* __restrict);
void F_168d0e0(CPU* __restrict);
void F_168da00(CPU* __restrict);
void F_168e180(CPU* __restrict);
void F_168ec50(CPU* __restrict);
void F_168f3d0(CPU* __restrict);
void F_168fc90(CPU* __restrict);
void F_168fdf0(CPU* __restrict);
void F_16a0480(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_6455b0(CPU* __restrict);
void F_7e6280(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);

void F_1688a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1688a70:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x12f0ull);
    R(4) -= 8; STS64(R(4), 0x1688a8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1298ull), R(3));
    R(1) = (R(5)+0x9d0ull);
    XSTS((R(5)+0x1230ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1220ull), x7_, 16);
    R(15) = R(9);
    XSTS((R(5)+0x1210ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x1200ull), x9_, 16);
    XSTS((R(5)+0x11f0ull), x10_, 16);
    XSTS((R(5)+0x11e0ull), x11_, 16);
    XSTS((R(5)+0x11d0ull), x12_, 16);
    XSTS((R(5)+0x11c0ull), x13_, 16);
    XSTS((R(5)+0x11b0ull), x14_, 16);
    XSTS((R(5)+0x11a0ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x12_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa70ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xa90ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0xa80ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xaa0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xac0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xab0ull), x1_, 16);
    x1_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    x12_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x2b0ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(5)+0x970ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    R(4) -= 8; STS64(R(4), 0x1688bc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(14) = (R(7)+0x80ull);
    x_PSHUFD(&x3_, XLD((R(14)+0x20ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x6_, XLD((R(14)+0x20ull), 16), 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(14)+0x10ull), 16), 0);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x1_, XLD((R(0)), 16), 0);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xaf0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(14)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0x9f0ull), x6_, 16);
    XSTS((R(5)+0xa20ull), x5_, 16);
    XSTS((R(5)+0xad0ull), x1_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xae0ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(14)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0x9e0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(14)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xa00ull), x6_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(14)), 16), 170);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xa10ull), x3_, 16);
    XSTS((R(5)+0xa30ull), x5_, 16);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(14)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(14)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(14)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x9_ = XLDS(0x1f6e410ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x11_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xa40ull), x3_, 16);
    XSTS((R(5)+0xa50ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(14)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xb10ull), x5_, 16);
    XSTS((R(5)+0xa60ull), x4_, 16);
    XSTS((R(5)+0xb00ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xb20ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(14)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0x500ull), x1_, 16);
    XSTS((R(5)+0xdd0ull), x3_, 16);
    XSTS((R(5)+0xdf0ull), x4_, 16);
    XSTS((R(5)+0xde0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xe00ull), x5_, 16);
    XSTS((R(5)+0xe10ull), x6_, 16);
    XSTS((R(5)+0xb30ull), x4_, 16);
    XSTS((R(5)+0xb40ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xb50ull), x6_, 16);
    XSTS((R(5)+0xeb0ull), x0_, 16);
    XSTS((R(5)+0xe20ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x510ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x520ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x4d0ull), x1_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x4e0ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x4f0ull), x2_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x230ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6b0ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(5)+0x6d0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x6e0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x1_, x9_, 85);
    XSTS((R(5)+0x6c0ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_PSHUFD(&x1_, x8_, 85);
    XSTS((R(5)+0x710ull), x0_, 16);
    XSTS((R(5)+0x6f0ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    x_PSHUFD(&x1_, x11_, 85);
    XSTS((R(5)+0x730ull), x0_, 16);
    XSTS((R(5)+0x720ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1688e5e; }
    goto L_1688e57;
L_1688e57:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_1688e61;
L_1688e5e:
    x_XORPS(&x0_, x0_);
    goto L_1688e61;
L_1688e61:
    R(8) = LDS64((R(5)+0x12a0ull));
    x_XORPS(&x2_, x2_);
    x1_ = XLDS(0x1f6ea10ull, 16);
    x14_ = x0_;
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x14_, x14_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x2a0ull);
    { uint64_t a_ = LD8((R(8)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x300ull);
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(2)));
    R(1) = (R(2)+0x20ull);
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    STS64((R(5)+0x78ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x460ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x470ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x540ull), x0_, 16);
    XSTS((R(5)+0x550ull), x0_, 16);
    XSTS((R(5)+0x560ull), x0_, 16);
    XSTS((R(5)+0x570ull), x0_, 16);
    XSTS((R(5)+0x5c0ull), x0_, 16);
    XSTS((R(5)+0x5f0ull), x0_, 16);
    XSTS((R(5)+0x600ull), x0_, 16);
    XSTS((R(5)+0x630ull), x0_, 16);
    STS64((R(5)+0x70ull), R(0));
    XSTS((R(5)+0x490ull), x1_, 16);
    XSTS((R(5)+0x530ull), x2_, 16);
    XSTS((R(5)+0x580ull), x2_, 16);
    XSTS((R(5)+0x590ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5e0ull), x2_, 16);
    XSTS((R(5)+0x610ull), x2_, 16);
    XSTS((R(5)+0x620ull), x2_, 16);
    XSTS((R(5)+0x640ull), x2_, 16);
    XSTS((R(5)+0x650ull), x2_, 16);
    XSTS((R(5)+0x660ull), x2_, 16);
    XSTS((R(5)+0x670ull), x2_, 16);
    XSTS((R(5)+0x680ull), x2_, 16);
    XSTS((R(5)+0x690ull), x2_, 16);
    XSTS((R(5)+0x6a0ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1689002; }
    goto L_1688fa4;
L_1688fa4:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xec0ull), x11_, 16);
    XSTS((R(5)+0xf80ull), x0_, 16);
    XSTS((R(5)+0xe60ull), x0_, 16);
    XSTS((R(5)+0xf60ull), x8_, 16);
    XSTS((R(5)+0xf70ull), x9_, 16);
    XSTS((R(5)+0xb60ull), x9_, 16);
    XSTS((R(5)+0xb70ull), x8_, 16);
    XSTS((R(5)+0xb80ull), x11_, 16);
    XSTS((R(5)+0xe30ull), x9_, 16);
    XSTS((R(5)+0xe40ull), x8_, 16);
    XSTS((R(5)+0xe50ull), x11_, 16);
    goto L_168918e;
L_1689002:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1689163; }
    goto L_168900b;
L_168900b:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1689035; }
    goto L_1689017;
L_1689017:
    x9_ = XLD((R(14)), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(14)+0x10ull), 16);
    x11_ = XLD((R(14)+0x20ull), 16);
    x12_ = XLDS(0x1f6e830ull, 16);
    goto L_168917e;
L_1689035:
    x0_ = XLD((R(7)+0xd0ull), 16);
    x_XORPS(&x7_, x7_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 170);
    x3_ = XLDS(0x1f6e890ull, 16);
    x2_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 170);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x4_, x0_, 113);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x6_, x0_, 142);
    x_MULPS(&x3_, x6_);
    XSTS((R(5)+0x760ull), x2_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x740ull), x9_, 16);
    XSTS((R(5)+0x780ull), x8_, 16);
    XSTS((R(5)+0x7b0ull), x11_, 16);
    XSTS((R(5)+0x7a0ull), x1_, 16);
    XSTS((R(5)+0x750ull), x3_, 16);
    XSTS((R(5)+0x770ull), x2_, 16);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0xea0ull), x7_, 16);
    XSTS((R(5)+0x1e0ull), x7_, 16);
    x9_ = x2_;
    XSTS((R(5)+0xe70ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x790ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    XSTS((R(5)+0x890ull), x1_, 16);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x2_, x5_);
    x8_ = x1_;
    XSTS((R(5)+0xe80ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e9a0ull, 16));
    XSTS((R(5)+0x7c0ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x7d0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7e0ull), x1_, 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x1_;
    XSTS((R(5)+0xe90ull), x1_, 16);
    goto L_1689195;
L_1689163:
    x11_ = XLD((R(7)+0x60ull), 16);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x1d0ull), x11_, 16);
    goto L_168917e;
L_168917e:
    XSTS((R(5)+0x1c0ull), x8_, 16);
    XSTS((R(5)+0x1b0ull), x9_, 16);
    goto L_168918e;
L_168918e:
    XSTS((R(5)+0x1e0ull), x0_, 16);
    goto L_1689195;
L_1689195:
    { uint64_t a_ = LD8((R(3)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x15_, x15_);
    x2_ = XLD((R(7)+0xfcull), 8);
    x_XORPS(&x10_, x10_);
    x0_ = XLD((R(3)+0x14ull), 4);
    x1_ = XLD((R(3)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULSS(&x0_, x12_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULSS(&x1_, x12_);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(5)+0x7f0ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xb0ull), x15_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xb90ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x2_ = XLD((R(7)+0xf0ull), 8);
    XSTS((R(5)+0xbb0ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xba0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xbc0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xbe0ull), x0_, 16);
    XSTS((R(5)+0xbd0ull), x1_, 16);
    if (CC_NE(&F)) { goto L_1689284; }
    goto L_1689253;
L_1689253:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168925c; }
    goto L_1689258;
L_1689258:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1689284; }
    goto L_168925c;
L_168925c:
    R(2) = (R(7)+0xc0ull);
    R(8) = (R(7)+0x60ull);
    R(1) = (R(5)+0x800ull);
    R(4) -= 8; STS64(R(4), 0x1689273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x12a0ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xb0ull), x0_, 16);
    goto L_1689284;
L_1689284:
    x_XORPS(&x1_, x1_);
    x_PSHUFD(&x2_, x11_, 170);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x6_, x6_);
    x0_ = x12_;
    x5_ = x12_;
    x0_.q[0] = x12_.q[1];
    x_UNPCKLPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x6_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x12_, 85);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x5_, x1_);
    x0_ = x7_;
    x3_ = x7_;
    XSTS((R(5)+0x820ull), x7_, 16);
    XSTS((R(5)+0xc00ull), x7_, 16);
    x4_ = x5_;
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x810ull), x6_, 16);
    XSTS((R(5)+0xc10ull), x6_, 16);
    XSTS((R(5)+0x830ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xbf0ull), x5_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x840ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x850ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x8_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x7_, x6_);
    XSTS((R(5)+0x880ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x860ull), x4_, 16);
    XSTS((R(5)+0x870ull), x3_, 16);
    XSTS((R(5)+0x8b0ull), x5_, 16);
    XSTS((R(5)+0xc40ull), x4_, 16);
    XSTS((R(5)+0x8a0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x980ull), x2_, 16);
    XSTS((R(5)+0xc30ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0xed0ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0xee0ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0xef0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0xf00ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0xf10ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0xf20ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0xf30ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0xf40ull), x1_, 16);
    XSTS((R(5)+0xf50ull), x0_, 16);
    XSTS((R(5)+0x8c0ull), x7_, 16);
    XSTS((R(5)+0xc20ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 0);
    XSTS((R(5)+0x4a0ull), x1_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x12_, 170);
    x_PSHUFD(&x0_, x12_, 85);
    XSTS((R(5)+0x4c0ull), x1_, 16);
    XSTS((R(5)+0x4b0ull), x0_, 16);
    R(1) = LD64((R(8)+0x10ull));
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168945a; }
    goto L_1689455;
L_1689455:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1689469;
L_168945a:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1689469;
L_1689469:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(1)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(0x9ull);
    STS64((R(5)+0x10ull), R(6));
    STS32((R(5)+0x1288ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(9) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1689515; }
    goto L_168949f;
L_168949f:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16894d8; }
    goto L_16894ac;
L_16894ac:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_16894bf; }
    goto L_16894b5;
L_16894b5:
    R(0) = 0xffffffffffffff0ull;
    goto L_16894bf;
L_16894bf:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x16894c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1689512; }
    goto L_16894d8;
L_16894d8:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1288ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1689507ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x12a0ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_1689512;
L_1689512:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1689515;
L_1689515:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x80ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1689586; }
    goto L_1689529;
L_1689529:
    R(2) = LDS64((R(5)+0x12a8ull));
    R(0) = (R(5)+0xff0ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x1290ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x86ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)));
    R(2) = R(10);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(8));
    R(8) = R(11);
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1689586ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1689586;
L_1689586:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_168a023; }
    goto L_1689590;
L_1689590:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = LDS64((R(5)+0x12a8ull));
    goto L_16895b0;
L_16895b0:
    R(9) = LDS64((R(5)+0x12a0ull));
    R(1) = (R(5)+0xa0ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0xf0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0xf0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x110ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x100ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x130ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x120ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x280ull), x0_, 16);
    XSTS((R(5)+0x140ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x2a0ull), x0_, 16);
    XSTS((R(5)+0x290ull), x1_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    XSTS((R(5)+0x60ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x10_, 16);
    XSTS((R(5)+0xd0ull), x2_, 16);
    XSTS((R(5)+0xa0ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x70ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x78ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x280ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x16896dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x140ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xb0ull), 16));
    x9_ = XLDS((R(5)+0x110ull), 16);
    x8_ = XLDS((R(5)+0x100ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0xf0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x140ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(14)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(14)+0x30ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)), 16), 0);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x9_;
    x_ADDPS(&x6_, x2_);
    XSTS((R(5)+0x180ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(14)+0x30ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 85);
    x_PSHUFD(&x0_, XLD((R(14)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)), 16), 85);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x2_, x3_);
    x11_ = XLDS((R(5)+0x90ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0xc80ull), x10_, 16);
    XSTS((R(5)+0xc90ull), x10_, 16);
    XSTS((R(5)+0xca0ull), x10_, 16);
    XSTS((R(5)+0x190ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(14)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(14)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(14)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x240ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = x14_;
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x220ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x230ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0xc50ull), x3_, 16);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xc70ull), x0_, 16);
    x_ADDPS(&x5_, x1_);
    XSTS((R(5)+0x180ull), x6_, 16);
    XSTS((R(5)+0xc60ull), x1_, 16);
    XSTS((R(5)+0x1a0ull), x4_, 16);
    XSTS((R(5)+0x190ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x8d0ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x8f0ull), x1_, 16);
    XSTS((R(5)+0x8e0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x900ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x200ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x250ull), x10_, 16);
    XSTS((R(5)+0x260ull), x10_, 16);
    XSTS((R(5)+0x270ull), x10_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x1f0ull), x3_, 16);
    XSTS((R(5)+0x200ull), x5_, 16);
    if (CC_E(&F)) { goto L_1689ac3; }
    goto L_1689905;
L_1689905:
    { uint64_t a_ = LD32((R(15)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1689ac3; }
    goto L_1689913;
L_1689913:
    x4_ = XLDS((R(5)+0x60ull), 16);
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0xa0ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x910ull), x2_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0x28ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x48ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x3cull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    XSTS((R(5)+0x2cull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x4cull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x40ull), x0_, 4);
    XSTS((R(5)+0x50ull), x1_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    x2_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x24ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x44ull), x0_, 4);
    x0_ = XLDS((R(5)+0x18ull), 16);
    XSTS((R(5)+0x34ull), x1_, 4);
    x1_ = XLDS((R(5)+0x48ull), 16);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x28ull), 16);
    x_SHUFPS(&x1_, x1_, 147);
    x_MULPS(&x4_, x0_);
    memcpy(&x1_, &x2_, 4);
    x0_ = XLDS((R(5)+0x38ull), 16);
    XSTS((R(5)+0x90ull), x11_, 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x60ull), x4_, 16);
    XSTS((R(5)+0xcb0ull), x11_, 16);
    XSTS((R(5)+0xcc0ull), x4_, 16);
    x_ADDPS(&x0_, x10_);
    XSTS((R(5)+0xcd0ull), x11_, 16);
    XSTS((R(5)+0xce0ull), x11_, 16);
    XSTS((R(5)+0xcf0ull), x4_, 16);
    XSTS((R(5)+0xd00ull), x11_, 16);
    x_SHUFPS(&x1_, x1_, 57);
    XSTS((R(5)+0x250ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x10_);
    XSTS((R(5)+0x260ull), x1_, 16);
    goto L_1689ac7;
L_1689ac3:
    x4_ = XLDS((R(5)+0x60ull), 16);
    goto L_1689ac7;
L_1689ac7:
    x2_ = x11_;
    XSTS((R(5)+0x930ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x2c0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf90ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x250ull);
    x0_ = x10_;
    XSTS((R(5)+0x940ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x500ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x6b0ull);
    XSTS((R(5)+0x920ull), x2_, 16);
    R(0) = (R(5)+0x440ull);
    x_MAXPS(&x2_, x15_);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0x120ull);
    R(0) = (R(5)+0x4a0ull);
    R(1) = (R(5)+0x180ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x280ull);
    XSTS((R(5)+0x990ull), x10_, 16);
    x1_ = x2_;
    STS64((R(4)+0x30ull), R(0));
    x_MAXPS(&x1_, x3_);
    R(0) = (R(5)+0x4d0ull);
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x9a0ull), x10_, 16);
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x3_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x5_, x12_);
    x_MINPS(&x3_, x5_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xc0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x960ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x9b0ull), x1_, 16);
    XSTS((R(5)+0x440ull), x1_, 16);
    XSTS((R(5)+0x950ull), x0_, 16);
    XSTS((R(5)+0x9c0ull), x0_, 16);
    XSTS((R(5)+0x450ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1689c0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168f3d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1689dcd; }
    goto L_1689c1d;
L_1689c1d:
    x0_ = XLDS((R(5)+0x2c0ull), 16);
    R(0) = (R(5)+0xe0ull);
    x1_ = XLDS((R(5)+0x2d0ull), 16);
    R(9) = (R(5)+0x380ull);
    R(1) = LDS64((R(5)+0x1290ull));
    R(8) = (R(5)+0x460ull);
    XSTS((R(5)+0x380ull), x0_, 16);
    R(2) = (R(5)+0xd0ull);
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x390ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x300ull), 16);
    XSTS((R(5)+0x3b0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x310ull), 16);
    XSTS((R(5)+0x3c0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x320ull), 16);
    XSTS((R(5)+0x3d0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x330ull), 16);
    XSTS((R(5)+0x3e0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x340ull), 16);
    XSTS((R(5)+0x3f0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x350ull), 16);
    XSTS((R(5)+0x400ull), x0_, 16);
    x0_ = XLDS((R(5)+0x360ull), 16);
    XSTS((R(5)+0x410ull), x1_, 16);
    x1_ = XLDS((R(5)+0x370ull), 16);
    XSTS((R(5)+0x420ull), x0_, 16);
    XSTS((R(5)+0x430ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1689cf6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x3c0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x390ull), 16));
    x6_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3a0ull), 16));
    x4_ = XLDS((R(5)+0x3b0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x380ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd10ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd20ull), x10_, 16);
    XSTS((R(5)+0xd30ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x2_ = x3_;
    x1_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd60ull), x3_, 16);
    XSTS((R(5)+0xd40ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xd50ull), x0_, 16);
    XSTS((R(5)+0x160ull), x0_, 16);
    goto L_1689eb9;
L_1689dcd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1689ec7; }
    goto L_1689dd6;
L_1689dd6:
    x5_ = XLDS((R(5)+0x300ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2d0ull), 16));
    x6_ = XLDS((R(5)+0x310ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x2e0ull), 16));
    x4_ = XLDS((R(5)+0x2f0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x2c0ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd70ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd80ull), x10_, 16);
    XSTS((R(5)+0xd90ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x1_ = x3_;
    x2_ = x3_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ANDPS(&x3_, x7_);
    XSTS((R(5)+0xdb0ull), x0_, 16);
    XSTS((R(5)+0x160ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xe0ull), x0_, 16);
    XSTS((R(5)+0xda0ull), x7_, 16);
    XSTS((R(5)+0xdc0ull), x3_, 16);
    goto L_1689eb9;
L_1689eb9:
    XSTS((R(5)+0x170ull), x3_, 16);
    XSTS((R(5)+0x150ull), x7_, 16);
    goto L_1689ec7;
L_1689ec7:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1689f27; }
    goto L_1689ed3;
L_1689ed3:
    x0_ = x13_;
    R(0) = (R(5)+0x5b0ull);
    x_MULPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    R(9) = (R(15)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x210ull);
    R(0) = (R(5)+0x530ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x210ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1689f27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1689f27;
L_1689f27:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xff0ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x460ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x150ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x5b0ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x530ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x2c0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1280ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf90ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x280ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x180ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(14));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x80ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x168a00cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x168a017ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16895b0; }
    goto L_168a01d;
L_168a01d:
    R(3) = (uint32_t)(LDS32((R(5)+0x1288ull)));
    goto L_168a023;
L_168a023:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x168a045ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1298ull));
    x6_ = XLDS((R(5)+0x1230ull), 16);
    x7_ = XLDS((R(5)+0x1220ull), 16);
    x8_ = XLDS((R(5)+0x1210ull), 16);
    x9_ = XLDS((R(5)+0x1200ull), 16);
    x10_ = XLDS((R(5)+0x11f0ull), 16);
    x11_ = XLDS((R(5)+0x11e0ull), 16);
    x12_ = XLDS((R(5)+0x11d0ull), 16);
    x13_ = XLDS((R(5)+0x11c0ull), 16);
    x14_ = XLDS((R(5)+0x11b0ull), 16);
    x15_ = XLDS((R(5)+0x11a0ull), 16);
    R(4) = (R(5)+0x1240ull);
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
}

void F_168a0b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168a0b0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x12f0ull);
    R(4) -= 8; STS64(R(4), 0x168a0cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1298ull), R(3));
    R(1) = (R(5)+0x950ull);
    XSTS((R(5)+0x1230ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1220ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1210ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x1200ull), x9_, 16);
    XSTS((R(5)+0x11f0ull), x10_, 16);
    XSTS((R(5)+0x11e0ull), x11_, 16);
    XSTS((R(5)+0x11d0ull), x12_, 16);
    XSTS((R(5)+0x11c0ull), x13_, 16);
    XSTS((R(5)+0x11b0ull), x14_, 16);
    XSTS((R(5)+0x11a0ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x12_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x9b0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x9d0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0x9c0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x9e0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xa00ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x9f0ull), x1_, 16);
    x1_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    x12_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x200ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(5)+0x8f0ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    R(4) -= 8; STS64(R(4), 0x168a207ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x1_, XLD((R(0)), 16), 0);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xa30ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0x970ull), x6_, 16);
    XSTS((R(5)+0x9a0ull), x5_, 16);
    XSTS((R(5)+0xa10ull), x1_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xa20ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0x960ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0x980ull), x6_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0x990ull), x3_, 16);
    XSTS((R(5)+0xdd0ull), x5_, 16);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    x9_ = XLDS(0x1f6e410ull, 16);
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x11_ = XLDS(0x1f6e800ull, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x0_ = XLD((R(7)+0x30ull), 16);
    XSTS((R(5)+0xde0ull), x3_, 16);
    XSTS((R(5)+0xaa0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0xad0ull), x1_, 16);
    XSTS((R(5)+0xeb0ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x1_, x9_, 85);
    XSTS((R(5)+0xee0ull), x1_, 16);
    x_PSHUFD(&x1_, x8_, 85);
    XSTS((R(5)+0xf10ull), x1_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    x_PSHUFD(&x1_, x11_, 85);
    XSTS((R(5)+0xec0ull), x4_, 16);
    XSTS((R(5)+0xa40ull), x4_, 16);
    XSTS((R(5)+0xf70ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xa50ull), x5_, 16);
    XSTS((R(5)+0xa60ull), x6_, 16);
    XSTS((R(5)+0xf60ull), x3_, 16);
    XSTS((R(5)+0xdf0ull), x4_, 16);
    XSTS((R(5)+0xe00ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0xac0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0xe10ull), x6_, 16);
    XSTS((R(5)+0xf80ull), x0_, 16);
    XSTS((R(5)+0xe20ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0xab0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0xae0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x230ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0xed0ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(5)+0xef0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0xf00ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0xf20ull), x0_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    XSTS((R(5)+0xf30ull), x0_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    XSTS((R(5)+0xf50ull), x0_, 16);
    XSTS((R(5)+0xa70ull), x4_, 16);
    XSTS((R(5)+0xa80ull), x5_, 16);
    XSTS((R(5)+0xa90ull), x6_, 16);
    XSTS((R(5)+0xaf0ull), x2_, 16);
    XSTS((R(5)+0xf40ull), x1_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_168a49e; }
    goto L_168a497;
L_168a497:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_168a4a1;
L_168a49e:
    x_XORPS(&x0_, x0_);
    goto L_168a4a1;
L_168a4a1:
    R(8) = LDS64((R(5)+0x12a0ull));
    x_XORPS(&x2_, x2_);
    x1_ = XLDS(0x1f6ea10ull, 16);
    x14_ = x0_;
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x14_, x14_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x2a0ull);
    { uint64_t a_ = LD8((R(8)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x300ull);
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(2)));
    R(1) = (R(2)+0x20ull);
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    STS64((R(5)+0x78ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x430ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x450ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x440ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x480ull), x0_, 16);
    XSTS((R(5)+0x490ull), x0_, 16);
    XSTS((R(5)+0x4a0ull), x0_, 16);
    XSTS((R(5)+0x4b0ull), x0_, 16);
    XSTS((R(5)+0x500ull), x0_, 16);
    XSTS((R(5)+0x530ull), x0_, 16);
    XSTS((R(5)+0x540ull), x0_, 16);
    XSTS((R(5)+0x570ull), x0_, 16);
    STS64((R(5)+0x70ull), R(0));
    XSTS((R(5)+0x460ull), x1_, 16);
    XSTS((R(5)+0x470ull), x2_, 16);
    XSTS((R(5)+0x4c0ull), x2_, 16);
    XSTS((R(5)+0x4d0ull), x2_, 16);
    XSTS((R(5)+0x4e0ull), x2_, 16);
    XSTS((R(5)+0x4f0ull), x2_, 16);
    XSTS((R(5)+0x510ull), x2_, 16);
    XSTS((R(5)+0x520ull), x2_, 16);
    XSTS((R(5)+0x550ull), x2_, 16);
    XSTS((R(5)+0x560ull), x2_, 16);
    XSTS((R(5)+0x580ull), x2_, 16);
    XSTS((R(5)+0x590ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5c0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5e0ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168a642; }
    goto L_168a5e4;
L_168a5e4:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x680ull), x11_, 16);
    XSTS((R(5)+0x6b0ull), x0_, 16);
    XSTS((R(5)+0xe60ull), x0_, 16);
    XSTS((R(5)+0x690ull), x8_, 16);
    XSTS((R(5)+0x6a0ull), x9_, 16);
    XSTS((R(5)+0xb00ull), x9_, 16);
    XSTS((R(5)+0xb10ull), x8_, 16);
    XSTS((R(5)+0xb20ull), x11_, 16);
    XSTS((R(5)+0xe30ull), x9_, 16);
    XSTS((R(5)+0xe40ull), x8_, 16);
    XSTS((R(5)+0xe50ull), x11_, 16);
    goto L_168a7ce;
L_168a642:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168a7a3; }
    goto L_168a64b;
L_168a64b:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168a675; }
    goto L_168a657;
L_168a657:
    x9_ = XLD((R(15)), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(15)+0x10ull), 16);
    x11_ = XLD((R(15)+0x20ull), 16);
    x12_ = XLDS(0x1f6e830ull, 16);
    goto L_168a7be;
L_168a675:
    x0_ = XLD((R(7)+0xd0ull), 16);
    x_XORPS(&x7_, x7_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 170);
    x3_ = XLDS(0x1f6e890ull, 16);
    x2_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 170);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x4_, x0_, 113);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x6_, x0_, 142);
    x_MULPS(&x3_, x6_);
    XSTS((R(5)+0x6e0ull), x2_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x6c0ull), x9_, 16);
    XSTS((R(5)+0x700ull), x8_, 16);
    XSTS((R(5)+0x730ull), x11_, 16);
    XSTS((R(5)+0x720ull), x1_, 16);
    XSTS((R(5)+0x6d0ull), x3_, 16);
    XSTS((R(5)+0x6f0ull), x2_, 16);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0xea0ull), x7_, 16);
    XSTS((R(5)+0x1e0ull), x7_, 16);
    x9_ = x2_;
    XSTS((R(5)+0xe70ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x710ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    XSTS((R(5)+0x810ull), x1_, 16);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x2_, x5_);
    x8_ = x1_;
    XSTS((R(5)+0xe80ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e9a0ull, 16));
    XSTS((R(5)+0x740ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x750ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x760ull), x1_, 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x1_;
    XSTS((R(5)+0xe90ull), x1_, 16);
    goto L_168a7d5;
L_168a7a3:
    x11_ = XLD((R(7)+0x60ull), 16);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x1d0ull), x11_, 16);
    goto L_168a7be;
L_168a7be:
    XSTS((R(5)+0x1c0ull), x8_, 16);
    XSTS((R(5)+0x1b0ull), x9_, 16);
    goto L_168a7ce;
L_168a7ce:
    XSTS((R(5)+0x1e0ull), x0_, 16);
    goto L_168a7d5;
L_168a7d5:
    { uint64_t a_ = LD8((R(3)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x15_, x15_);
    x2_ = XLD((R(7)+0xfcull), 8);
    x_XORPS(&x10_, x10_);
    x0_ = XLD((R(3)+0x14ull), 4);
    x1_ = XLD((R(3)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULSS(&x0_, x12_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULSS(&x1_, x12_);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(5)+0x770ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xb0ull), x15_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xb30ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x2_ = XLD((R(7)+0xf0ull), 8);
    XSTS((R(5)+0xb50ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xb40ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xb60ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xb80ull), x0_, 16);
    XSTS((R(5)+0xb70ull), x1_, 16);
    if (CC_NE(&F)) { goto L_168a8c4; }
    goto L_168a893;
L_168a893:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168a89c; }
    goto L_168a898;
L_168a898:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168a8c4; }
    goto L_168a89c;
L_168a89c:
    R(2) = (R(7)+0xc0ull);
    R(8) = (R(7)+0x60ull);
    R(1) = (R(5)+0x780ull);
    R(4) -= 8; STS64(R(4), 0x168a8b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x12a0ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xb0ull), x0_, 16);
    goto L_168a8c4;
L_168a8c4:
    x_XORPS(&x1_, x1_);
    x_PSHUFD(&x2_, x11_, 170);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x6_, x6_);
    x0_ = x12_;
    x5_ = x12_;
    x0_.q[0] = x12_.q[1];
    x_UNPCKLPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x6_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x12_, 85);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x5_, x1_);
    x0_ = x7_;
    x3_ = x7_;
    XSTS((R(5)+0x7a0ull), x7_, 16);
    XSTS((R(5)+0xba0ull), x7_, 16);
    x4_ = x5_;
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x790ull), x6_, 16);
    XSTS((R(5)+0xbb0ull), x6_, 16);
    XSTS((R(5)+0x7b0ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xb90ull), x5_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x7c0ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x7d0ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x8_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x7_, x6_);
    XSTS((R(5)+0x800ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x7e0ull), x4_, 16);
    XSTS((R(5)+0x7f0ull), x3_, 16);
    XSTS((R(5)+0x830ull), x5_, 16);
    XSTS((R(5)+0xbe0ull), x4_, 16);
    XSTS((R(5)+0x820ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x900ull), x2_, 16);
    XSTS((R(5)+0xbd0ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0x5f0ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0x600ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x610ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0x620ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0x630ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0x640ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0x650ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0x660ull), x1_, 16);
    XSTS((R(5)+0x670ull), x0_, 16);
    XSTS((R(5)+0x840ull), x7_, 16);
    XSTS((R(5)+0xbc0ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 0);
    R(1) = LD64((R(8)+0x10ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xbf0ull), x1_, 16);
    x_PSHUFD(&x1_, x12_, 170);
    x_PSHUFD(&x0_, x12_, 85);
    XSTS((R(5)+0xc10ull), x1_, 16);
    XSTS((R(5)+0xc00ull), x0_, 16);
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168aa9a; }
    goto L_168aa95;
L_168aa95:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_168aaa9;
L_168aa9a:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_168aaa9;
L_168aaa9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(1)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(0x9ull);
    STS64((R(5)+0x10ull), R(6));
    STS32((R(5)+0x1288ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(9) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168ab55; }
    goto L_168aadf;
L_168aadf:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_168ab18; }
    goto L_168aaec;
L_168aaec:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_168aaff; }
    goto L_168aaf5;
L_168aaf5:
    R(0) = 0xffffffffffffff0ull;
    goto L_168aaff;
L_168aaff:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x168ab08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168ab52; }
    goto L_168ab18;
L_168ab18:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1288ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x168ab47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x12a0ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_168ab52;
L_168ab52:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_168ab55;
L_168ab55:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x80ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168abc6; }
    goto L_168ab69;
L_168ab69:
    R(2) = LDS64((R(5)+0x12a8ull));
    R(0) = (R(5)+0xff0ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x1290ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x86ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)));
    R(2) = R(10);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(8));
    R(8) = R(11);
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x168abc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_168abc6;
L_168abc6:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_168b612; }
    goto L_168abd0;
L_168abd0:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = LDS64((R(5)+0x12a8ull));
    goto L_168abf0;
L_168abf0:
    R(9) = LDS64((R(5)+0x12a0ull));
    R(1) = (R(5)+0xa0ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0xf0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0xf0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x110ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x100ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x130ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x120ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x260ull), x0_, 16);
    XSTS((R(5)+0x140ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x280ull), x0_, 16);
    XSTS((R(5)+0x270ull), x1_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    XSTS((R(5)+0x60ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x10_, 16);
    XSTS((R(5)+0xd0ull), x2_, 16);
    XSTS((R(5)+0xa0ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x70ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x78ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x260ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x168ad1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x140ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xb0ull), 16));
    x9_ = XLDS((R(5)+0x110ull), 16);
    x8_ = XLDS((R(5)+0x100ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0xf0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x140ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 0);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x9_;
    x_ADDPS(&x6_, x2_);
    XSTS((R(5)+0x180ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 85);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 85);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x2_, x3_);
    x11_ = XLDS((R(5)+0x90ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0xc50ull), x10_, 16);
    XSTS((R(5)+0xc60ull), x10_, 16);
    XSTS((R(5)+0xc70ull), x10_, 16);
    XSTS((R(5)+0xd00ull), x10_, 16);
    XSTS((R(5)+0x190ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x250ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = x14_;
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x230ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x240ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0xc20ull), x3_, 16);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xc40ull), x0_, 16);
    x_ADDPS(&x5_, x1_);
    XSTS((R(5)+0x180ull), x6_, 16);
    XSTS((R(5)+0xc30ull), x1_, 16);
    XSTS((R(5)+0x1a0ull), x4_, 16);
    XSTS((R(5)+0x190ull), x5_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x850ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x870ull), x1_, 16);
    XSTS((R(5)+0x860ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x880ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x210ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x220ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x210ull), x3_, 16);
    XSTS((R(5)+0x220ull), x5_, 16);
    if (CC_E(&F)) { goto L_168b0f3; }
    goto L_168af35;
L_168af35:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168b0f3; }
    goto L_168af43;
L_168af43:
    x4_ = XLDS((R(5)+0x60ull), 16);
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0xa0ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x890ull), x2_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0x28ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x48ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x3cull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    XSTS((R(5)+0x2cull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x4cull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x40ull), x0_, 4);
    XSTS((R(5)+0x50ull), x1_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    x2_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x24ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x44ull), x0_, 4);
    x0_ = XLDS((R(5)+0x18ull), 16);
    XSTS((R(5)+0x34ull), x1_, 4);
    x1_ = XLDS((R(5)+0x48ull), 16);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x28ull), 16);
    x_SHUFPS(&x1_, x1_, 147);
    x_MULPS(&x4_, x0_);
    memcpy(&x1_, &x2_, 4);
    x0_ = XLDS((R(5)+0x38ull), 16);
    XSTS((R(5)+0x90ull), x11_, 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x60ull), x4_, 16);
    XSTS((R(5)+0xc80ull), x11_, 16);
    XSTS((R(5)+0xc90ull), x4_, 16);
    x_ADDPS(&x0_, x10_);
    XSTS((R(5)+0xca0ull), x11_, 16);
    XSTS((R(5)+0xcb0ull), x11_, 16);
    XSTS((R(5)+0xcc0ull), x4_, 16);
    XSTS((R(5)+0xcd0ull), x11_, 16);
    x_SHUFPS(&x1_, x1_, 57);
    XSTS((R(5)+0xce0ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x10_);
    XSTS((R(5)+0xcf0ull), x1_, 16);
    goto L_168b0f7;
L_168b0f3:
    x4_ = XLDS((R(5)+0x60ull), 16);
    goto L_168b0f7;
L_168b0f7:
    x2_ = x11_;
    XSTS((R(5)+0x8b0ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x290ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfc0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xf90ull);
    R(9) = (R(5)+0x410ull);
    STS64((R(4)+0x20ull), R(0));
    x0_ = x10_;
    XSTS((R(5)+0x8c0ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(8) = (R(5)+0x5f0ull);
    XSTS((R(5)+0x8a0ull), x2_, 16);
    R(2) = (R(5)+0x120ull);
    x_MAXPS(&x2_, x15_);
    R(1) = (R(5)+0x180ull);
    XSTS((R(5)+0x910ull), x10_, 16);
    x1_ = x2_;
    XSTS((R(5)+0x920ull), x10_, 16);
    x_MAXPS(&x1_, x3_);
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x3_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x5_, x12_);
    x_MINPS(&x3_, x5_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xc0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x8e0ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x930ull), x1_, 16);
    XSTS((R(5)+0x410ull), x1_, 16);
    XSTS((R(5)+0x8d0ull), x0_, 16);
    XSTS((R(5)+0x940ull), x0_, 16);
    XSTS((R(5)+0x420ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x168b1fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168b3bc; }
    goto L_168b20c;
L_168b20c:
    x0_ = XLDS((R(5)+0x290ull), 16);
    R(0) = (R(5)+0xe0ull);
    x1_ = XLDS((R(5)+0x2a0ull), 16);
    R(9) = (R(5)+0x350ull);
    R(1) = LDS64((R(5)+0x1290ull));
    R(8) = (R(5)+0x430ull);
    XSTS((R(5)+0x350ull), x0_, 16);
    R(2) = (R(5)+0xd0ull);
    x0_ = XLDS((R(5)+0x2b0ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x360ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2c0ull), 16);
    XSTS((R(5)+0x370ull), x0_, 16);
    x0_ = XLDS((R(5)+0x2d0ull), 16);
    XSTS((R(5)+0x380ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2e0ull), 16);
    XSTS((R(5)+0x390ull), x0_, 16);
    x0_ = XLDS((R(5)+0x2f0ull), 16);
    XSTS((R(5)+0x3a0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x300ull), 16);
    XSTS((R(5)+0x3b0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x310ull), 16);
    XSTS((R(5)+0x3c0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x320ull), 16);
    XSTS((R(5)+0x3d0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x330ull), 16);
    XSTS((R(5)+0x3e0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x340ull), 16);
    XSTS((R(5)+0x3f0ull), x0_, 16);
    XSTS((R(5)+0x400ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x168b2e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x390ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x360ull), 16));
    x6_ = XLDS((R(5)+0x3a0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x370ull), 16));
    x4_ = XLDS((R(5)+0x380ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x350ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd10ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd20ull), x10_, 16);
    XSTS((R(5)+0xd30ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x2_ = x3_;
    x1_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd60ull), x3_, 16);
    XSTS((R(5)+0xd40ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xd50ull), x0_, 16);
    XSTS((R(5)+0x160ull), x0_, 16);
    goto L_168b4a8;
L_168b3bc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168b4b6; }
    goto L_168b3c5;
L_168b3c5:
    x5_ = XLDS((R(5)+0x2d0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2a0ull), 16));
    x6_ = XLDS((R(5)+0x2e0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x2b0ull), 16));
    x4_ = XLDS((R(5)+0x2c0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x290ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd70ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd80ull), x10_, 16);
    XSTS((R(5)+0xd90ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x1_ = x3_;
    x2_ = x3_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ANDPS(&x3_, x7_);
    XSTS((R(5)+0xdb0ull), x0_, 16);
    XSTS((R(5)+0x160ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xe0ull), x0_, 16);
    XSTS((R(5)+0xda0ull), x7_, 16);
    XSTS((R(5)+0xdc0ull), x3_, 16);
    goto L_168b4a8;
L_168b4a8:
    XSTS((R(5)+0x170ull), x3_, 16);
    XSTS((R(5)+0x150ull), x7_, 16);
    goto L_168b4b6;
L_168b4b6:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168b516; }
    goto L_168b4c2;
L_168b4c2:
    x0_ = x13_;
    R(0) = (R(5)+0x4f0ull);
    x_MULPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x1f0ull);
    R(0) = (R(5)+0x470ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x1f0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x168b516ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_168b516;
L_168b516:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xff0ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x430ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x150ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x4f0ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x470ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x290ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1280ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x200ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf90ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x260ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x180ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x80ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x168b5fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x168b606ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_168abf0; }
    goto L_168b60c;
L_168b60c:
    R(3) = (uint32_t)(LDS32((R(5)+0x1288ull)));
    goto L_168b612;
L_168b612:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x168b634ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1298ull));
    x6_ = XLDS((R(5)+0x1230ull), 16);
    x7_ = XLDS((R(5)+0x1220ull), 16);
    x8_ = XLDS((R(5)+0x1210ull), 16);
    x9_ = XLDS((R(5)+0x1200ull), 16);
    x10_ = XLDS((R(5)+0x11f0ull), 16);
    x11_ = XLDS((R(5)+0x11e0ull), 16);
    x12_ = XLDS((R(5)+0x11d0ull), 16);
    x13_ = XLDS((R(5)+0x11c0ull), 16);
    x14_ = XLDS((R(5)+0x11b0ull), 16);
    x15_ = XLDS((R(5)+0x11a0ull), 16);
    R(4) = (R(5)+0x1240ull);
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
}

void F_168b6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168b6a0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x418ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    R(0) = LDS64((R(4)+0x440ull));
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x_PSHUFD(&x2_, XLD((R(2)+0x20ull), 16), 0);
    x_MULPS(&x2_, XLD((R(8)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(2)+0x10ull), 16), 0);
    x_MULPS(&x3_, XLD((R(8)+0x10ull), 16));
    x_PSHUFD(&x9_, XLD((R(2)), 16), 0);
    x_MULPS(&x9_, XLD((R(8)), 16));
    x_PSHUFD(&x11_, XLD((R(2)), 16), 85);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x11_, XLD((R(8)), 16));
    x_PSHUFD(&x2_, XLD((R(2)+0x20ull), 16), 85);
    x_MULPS(&x2_, XLD((R(8)+0x20ull), 16));
    x_PSHUFD(&x8_, XLD((R(2)), 16), 170);
    x_ADDPS(&x9_, x3_);
    x_MULPS(&x8_, XLD((R(8)), 16));
    x_PSHUFD(&x3_, XLD((R(2)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(8)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(0)+0x20ull), 16), 0);
    x_MULPS(&x4_, XLD((R(1)+0x20ull), 16));
    x_PSHUFD(&x6_, XLD((R(0)), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(2)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(8)+0x20ull), 16));
    x_MULPS(&x6_, XLD((R(1)), 16));
    x12_ = XLDS(0x1f6f270ull, 16);
    x_ADDPS(&x11_, x3_);
    x_PSHUFD(&x3_, XLD((R(2)+0x10ull), 16), 170);
    x_MULPS(&x3_, XLD((R(8)+0x10ull), 16));
    x14_ = XLD((R(1)), 16);
    x15_ = XLD((R(1)+0x10ull), 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    x_SUBPS(&x11_, XLD((R(9)+0x10ull), 16));
    x_ADDPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x9_, 16);
    x_SUBPS(&x9_, XLD((R(9)), 16));
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x160ull), x14_, 16);
    x2_ = x11_;
    XSTS((R(4)+0x40ull), x11_, 16);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x8_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x30ull), 16), 85);
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x50ull), x8_, 16);
    x_SUBPS(&x8_, XLD((R(9)+0x20ull), 16));
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)+0x170ull), x15_, 16);
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x0_, x2_);
    x7_ = x2_;
    x_PSHUFD(&x2_, XLD((R(0)+0x30ull), 16), 0);
    x_MULPS(&x0_, XLD(0x21a3c60ull, 16));
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x10ull), 16), 0);
    x_MULPS(&x2_, XLD((R(1)+0x10ull), 16));
    x_CMPPS(&x7_, x12_, 2);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    XSTS((R(4)+0x70ull), x0_, 16);
    x_ANDNPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_ADDPS(&x2_, x4_);
    XSTS((R(4)), x0_, 16);
    XSTS((R(4)+0x180ull), x0_, 16);
    x_ADDPS(&x6_, x2_);
    XSTS((R(4)+0x190ull), x6_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x20ull), 16), 85);
    x10_ = x6_;
    x_MULPS(&x4_, XLD((R(1)+0x20ull), 16));
    x_PSHUFD(&x2_, XLD((R(0)+0x10ull), 16), 85);
    x_MULPS(&x2_, XLD((R(1)+0x10ull), 16));
    x_PSHUFD(&x5_, XLD((R(0)), 16), 85);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x30ull), 16), 170);
    x_MULPS(&x5_, XLD((R(1)), 16));
    XSTS((R(4)+0xe0ull), x13_, 16);
    x_ADDPS(&x2_, x4_);
    XSTS((R(4)+0xf0ull), x13_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x20ull), 16), 170);
    x_MULPS(&x4_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)), 16), 170);
    x_MULPS(&x3_, XLD((R(1)), 16));
    R(0) = LDS64((R(4)+0x450ull));
    XSTS((R(4)+0x1a0ull), x5_, 16);
    x_ADDPS(&x2_, x4_);
    x0_ = XLD((R(0)+0x10ull), 16);
    R(0) = LDS64((R(4)+0x460ull));
    x_ADDPS(&x3_, x2_);
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x458ull));
    x_MULPS(&x1_, x0_);
    x4_ = x3_;
    XSTS((R(4)+0x1b0ull), x3_, 16);
    x_MULPS(&x1_, x7_);
    x7_ = x3_;
    x_ADDPS(&x1_, XLD((R(0)), 16));
    x_MULPS(&x11_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x9_);
    x9_ = x5_;
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x9_, x11_);
    XSTS((R(4)+0x1d0ull), x11_, 16);
    x_SUBPS(&x10_, x0_);
    XSTS((R(4)+0x1c0ull), x0_, 16);
    x_SUBPS(&x7_, x1_);
    XSTS((R(4)+0x1e0ull), x1_, 16);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x4_, x9_);
    x0_ = x10_;
    XSTS((R(4)+0x1f0ull), x10_, 16);
    x_MULPS(&x0_, x3_);
    x3_ = x7_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x5_, x7_);
    XSTS((R(4)+0xa0ull), x0_, 16);
    XSTS((R(4)+0xb0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    XSTS((R(4)+0x90ull), x4_, 16);
    x_SUBPS(&x4_, x5_);
    XSTS((R(4)+0x200ull), x9_, 16);
    XSTS((R(4)+0x210ull), x7_, 16);
    XSTS((R(4)+0x80ull), x5_, 16);
    x2_ = x3_;
    XSTS((R(4)+0x20ull), x3_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x4_;
    XSTS((R(4)+0x10ull), x4_, 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x12_, x2_, 1);
    x_MULPS(&x1_, x0_);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    R(0) = LDS64((R(4)+0x468ull));
    x_MULPS(&x2_, x3_);
    x3_ = x7_;
    x_MULPS(&x0_, x4_);
    x6_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x470ull));
    x4_ = x6_;
    XSTS((R(4)+0x110ull), x2_, 16);
    XSTS((R(4)+0x100ull), x0_, 16);
    { XMM t_ = x12_; x_PSRAD(&t_, immx(31)); x12_ = t_; }
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 0);
    x_ANDPS(&x0_, x12_);
    x_PSHUFD(&x11_, XLD((R(0)), 16), 0);
    x_ANDPS(&x2_, x12_);
    x_PSHUFD(&x8_, XLD((R(0)), 16), 85);
    x_PSHUFD(&x5_, XLD((R(0)), 16), 170);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x4_, x2_);
    XSTS((R(4)+0xd0ull), x0_, 16);
    XSTS((R(4)+0x120ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)+0x20ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x20ull), 16), 85);
    XSTS((R(4)+0xc0ull), x2_, 16);
    XSTS((R(4)+0x130ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x30ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x11_, x10_);
    x_PSHUFD(&x2_, XLD((R(0)+0x30ull), 16), 85);
    x_MULPS(&x8_, x10_);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x5_, x10_);
    x3_ = x7_;
    XSTS((R(4)+0x140ull), x6_, 16);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x20ull), 16), 170);
    x_ADDPS(&x11_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 85);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x2_, XLD((R(0)+0x30ull), 16), 170);
    XSTS((R(4)+0x150ull), x4_, 16);
    XSTS((R(4)+0x10ull), x6_, 16);
    x_ADDPS(&x1_, x3_);
    XSTS((R(4)+0x20ull), x4_, 16);
    x_ADDPS(&x7_, x2_);
    XSTS((R(4)+0x220ull), x6_, 16);
    x3_ = x6_;
    XSTS((R(4)+0x230ull), x4_, 16);
    XSTS((R(4)+0x240ull), x13_, 16);
    XSTS((R(4)+0x250ull), x11_, 16);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x280ull), x11_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 170);
    R(0) = LDS64((R(4)+0x478ull));
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x260ull), x8_, 16);
    x0_ = XLD((R(0)+0x60ull), 16);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x2_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x1_, x7_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x5_, x1_);
    XSTS((R(4)+0x290ull), x8_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x270ull), x5_, 16);
    XSTS((R(4)+0x2a0ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x70ull), 16);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x2b0ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x2c0ull), x2_, 16);
    x0_ = XLD((R(0)+0x80ull), 16);
    R(11) = (R(11));
    x1_ = XLD((R(0)+0x50ull), 16);
    R(1) = LDS64((R(4)+0x480ull));
    x_MULPS(&x0_, x13_);
    x_MULPS(&x1_, x4_);
    x4_ = XLDS((R(4)), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    R(0) = LDS64((R(4)+0x490ull));
    XST((R(1)), x3_, 16);
    x3_ = x5_;
    XST((R(1)+0x10ull), x2_, 16);
    x2_ = x4_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x1_);
    XST((R(1)+0x20ull), x0_, 16);
    x_ADDPS(&x2_, x0_);
    x1_ = XLD((R(1)+0x10ull), 16);
    x_ADDPS(&x1_, x15_);
    XSTS((R(4)+0x2d0ull), x0_, 16);
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x0_, x14_);
    XSTS((R(4)+0x300ull), x2_, 16);
    XSTS((R(4)+0x2f0ull), x1_, 16);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x2_, 16);
    x2_ = x5_;
    x1_ = XLD((R(1)+0x10ull), 16);
    x_SUBPS(&x5_, x4_);
    x_ADDPS(&x3_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x1_, x8_);
    XSTS((R(4)+0x2e0ull), x0_, 16);
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x0_, x11_);
    XSTS((R(4)+0x330ull), x3_, 16);
    XSTS((R(4)+0x320ull), x1_, 16);
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x1_, 16);
    x1_ = x8_;
    XST((R(0)+0x50ull), x3_, 16);
    x_SUBPS(&x8_, x15_);
    x_SUBPS(&x1_, XLD((R(1)+0x10ull), 16));
    x_SUBPS(&x2_, XLD((R(1)+0x20ull), 16));
    XSTS((R(4)+0x310ull), x0_, 16);
    x0_ = x11_;
    x_SUBPS(&x0_, XLD((R(1)), 16));
    x_SUBPS(&x11_, x14_);
    XSTS((R(4)+0x350ull), x1_, 16);
    XSTS((R(4)+0x360ull), x2_, 16);
    XST((R(0)+0x60ull), x0_, 16);
    XST((R(0)+0x70ull), x1_, 16);
    x1_ = x15_;
    XST((R(0)+0x80ull), x2_, 16);
    x2_ = x4_;
    x_SUBPS(&x1_, XLD((R(1)+0x10ull), 16));
    x_SUBPS(&x2_, XLD((R(1)+0x20ull), 16));
    XSTS((R(4)+0x340ull), x0_, 16);
    x0_ = x14_;
    x_SUBPS(&x0_, XLD((R(1)), 16));
    XST((R(0)+0x90ull), x0_, 16);
    XST((R(0)+0xa0ull), x1_, 16);
    XST((R(0)+0xb0ull), x2_, 16);
    R(0) = LDS64((R(4)+0x488ull));
    XST((R(0)), x11_, 16);
    XST((R(0)+0x10ull), x8_, 16);
    XST((R(0)+0x20ull), x5_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_168bcf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168bcf0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x348ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x370ull));
    R(10) = R(1);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6f530ull, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x3_ = x11_;
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x1_ = XLD((R(9)), 16);
    x0_ = XLD((R(8)+0x10ull), 16);
    x14_ = XLD((R(0)+0x20ull), 16);
    x13_ = XLD((R(0)+0x10ull), 16);
    x12_ = XLD((R(0)), 16);
    x2_ = XLD((R(8)+0x20ull), 16);
    x15_ = XLDS(0x1f702d0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLD((R(8)), 16));
    XSTS((R(4)+0x10ull), x0_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    x_MULPS(&x14_, x0_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x12_, x0_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x0_, XLDS(0x1f6f7a0ull, 16));
    XSTS((R(4)+0x20ull), x2_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)), x1_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_MULPS(&x7_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    x_CVTPS2DQ(&x0_, x7_);
    x2_ = x7_;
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
    x_MULPS(&x15_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x15_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x15_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x15_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x15_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x7_);
    x_MULPS(&x15_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x7_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x7_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x2_ = x15_;
    R(0) = LDS64((R(4)+0x378ull));
    x8_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)), 16);
    x3_ = XLD((R(0)), 16);
    x_ADDPS(&x7_, x1_);
    R(2) = LDS64((R(4)+0x388ull));
    x1_ = x15_;
    x_MULPS(&x1_, x8_);
    x0_ = x9_;
    x_MULPS(&x0_, x15_);
    x_MULPS(&x7_, x11_);
    XSTS((R(4)+0xa0ull), x1_, 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    x_MULPS(&x2_, x10_);
    x5_ = x7_;
    x4_ = x7_;
    x_MULPS(&x5_, x13_);
    x6_ = x7_;
    x_MULPS(&x4_, x14_);
    XSTS((R(4)+0xb0ull), x2_, 16);
    XSTS((R(4)+0xd0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x6_, x12_);
    XSTS((R(4)+0xe0ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    x1_ = x5_;
    XSTS((R(4)+0x100ull), x5_, 16);
    x_MULPS(&x1_, XLD((R(0)+0x30ull), 16));
    XSTS((R(4)+0xc0ull), x6_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = x4_;
    XSTS((R(4)+0x110ull), x4_, 16);
    x_MULPS(&x0_, XLD((R(0)+0x60ull), 16));
    x_MULPS(&x3_, x6_);
    x2_ = x6_;
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x70ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, XLD((R(0)+0x80ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x5_, XLD((R(0)+0x50ull), 16));
    XSTS((R(4)+0xf0ull), x6_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x120ull), x3_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x6_);
    x4_ = x15_;
    XST((R(2)), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x4_, x13_);
    x_ADDPS(&x0_, x5_);
    x1_ = x7_;
    x5_ = x15_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x5_, x12_);
    XSTS((R(4)+0x140ull), x0_, 16);
    x_MULPS(&x15_, x14_);
    XST((R(2)+0x10ull), x2_, 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = x7_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x7_, x10_);
    XSTS((R(4)+0x150ull), x5_, 16);
    XSTS((R(4)+0x160ull), x4_, 16);
    x_SUBPS(&x5_, x0_);
    x_SUBPS(&x4_, x1_);
    XSTS((R(4)+0x170ull), x15_, 16);
    XSTS((R(4)+0x130ull), x2_, 16);
    x_SUBPS(&x15_, x7_);
    XSTS((R(4)+0x180ull), x0_, 16);
    XSTS((R(4)+0x190ull), x1_, 16);
    XSTS((R(4)+0x1b0ull), x5_, 16);
    XSTS((R(4)+0x1a0ull), x7_, 16);
    XSTS((R(4)+0x1c0ull), x4_, 16);
    x0_ = XLD((R(0)+0x60ull), 16);
    R(11) = (R(11));
    x1_ = XLD((R(0)+0x30ull), 16);
    x2_ = x5_;
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    R(1) = LDS64((R(4)+0x390ull));
    x3_ = XLD((R(0)), 16);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x15_);
    x_MULPS(&x3_, x5_);
    XSTS((R(4)+0x1d0ull), x15_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x70ull), 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x1e0ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x80ull), 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x1f0ull), x2_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    R(0) = LDS64((R(4)+0x398ull));
    XST((R(1)), x3_, 16);
    XST((R(1)+0x10ull), x2_, 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, x1_);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(2)+0x10ull), 16));
    x2_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x2_, XLD((R(2)+0x20ull), 16));
    XSTS((R(4)+0x200ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    x_ADDPS(&x0_, XLD((R(10)), 16));
    XSTS((R(4)+0x220ull), x1_, 16);
    XSTS((R(4)+0x230ull), x2_, 16);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x2_, 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(1)+0x10ull), 16));
    x2_ = XLD((R(1)+0x20ull), 16);
    x_ADDPS(&x2_, XLD((R(10)+0x20ull), 16));
    XSTS((R(4)+0x210ull), x0_, 16);
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x0_, XLD((R(10)), 16));
    XSTS((R(4)+0x250ull), x1_, 16);
    XSTS((R(4)+0x260ull), x2_, 16);
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x1_, 16);
    XST((R(0)+0x50ull), x2_, 16);
    x1_ = XLD((R(10)), 16);
    x_SUBPS(&x1_, XLD((R(2)), 16));
    x2_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x2_, XLD((R(2)+0x10ull), 16));
    x3_ = XLD((R(10)+0x20ull), 16);
    x_SUBPS(&x3_, XLD((R(2)+0x20ull), 16));
    XST((R(0)+0x60ull), x1_, 16);
    XSTS((R(4)+0x270ull), x1_, 16);
    XST((R(0)+0x70ull), x2_, 16);
    XSTS((R(4)+0x280ull), x2_, 16);
    XST((R(0)+0x80ull), x3_, 16);
    x1_ = XLD((R(10)), 16);
    x2_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(1)), 16));
    x_SUBPS(&x2_, XLD((R(1)+0x10ull), 16));
    XSTS((R(4)+0x290ull), x3_, 16);
    x3_ = XLD((R(10)+0x20ull), 16);
    x_SUBPS(&x3_, XLD((R(1)+0x20ull), 16));
    XST((R(0)+0x90ull), x1_, 16);
    XST((R(0)+0xa0ull), x2_, 16);
    XSTS((R(4)+0x240ull), x0_, 16);
    XST((R(0)+0xb0ull), x3_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_168c1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_168c1d0:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x50ull), R(5));
    R(13) = R(1);
    STS64((R(4)+0x60ull), R(7));
    R(15) = R(2);
    STS64((R(4)+0x28ull), R(12));
    R(7) = R(9);
    R(12) = (R(9)+0xffffffffffffffffull);
    STS64((R(4)+0x20ull), R(14));
    R(5) = R(12);
    R(14) = (R(8)+0xfffffffffffffff0ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_168c226; }
    goto L_168c219;
L_168c219:
    R(8) = R(14);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x168c224ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_16a0480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_168c28b;
L_168c226:
    R(3) = R(12);
    STS64((R(4)+0x58ull), R(6));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(7) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(6) = (R(3)+R(2));
    R(8) = (R(7)+R(2));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x168c24dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_16a0480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(5);
    R(8) = (R(3)+R(5));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x168c25full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_16a0480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = R(14);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(14);
    R(4) -= 8; STS64(R(4), 0x168c273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_16a0480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = R(2);
    R(1) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x168c281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_16a0480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x58ull));
    goto L_168c28b;
L_168c28b:
    x1_ = XLD((R(5)), 16);
    R(3) = 0xffffffffffffffffull;
    R(10) = R(12);
    x0_ = XLD((R(14)), 16);
    R(2) = R(3);
    XST((R(5)), x0_, 16);
    R(5) = LDS64((R(4)+0x50ull));
    XST((R(14)), x1_, 16);
    goto L_168c2b0;
L_168c2b0:
    R(9) = LD64((R(14)+0x8ull));
    R(8) = (R(15)+0x8ull);
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_168c2c2;
L_168c2c2:
    R(0) = LD64((R(8)+0x10ull));
    R(8) = (R(8)+0x10ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(11) = R(2);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168c2dc; }
    goto L_168c2d5;
L_168c2d5:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = LD32((R(8)+0xfffffffffffffff8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_168c2dc;
L_168c2dc:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168c2e8; }
    goto L_168c2e3;
L_168c2e3:
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x168c2e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_168c2c2; }
    goto L_168c2e8;
L_168c2e8:
    R(0) = R(10);
    R(8) = (R(15)+0x8ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_168c300;
L_168c300:
    R(1) = LD64((R(8)+0xfffffffffffffff0ull));
    R(8) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168c317; }
    goto L_168c310;
L_168c310:
    R(1) = (uint32_t)(LD32((R(8)+0xfffffffffffffff8ull)));
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_168c317;
L_168c317:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168c323; }
    goto L_168c31e;
L_168c31e:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x168c321ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_168c300; }
    goto L_168c323;
L_168c323:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)), 16);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_168c34d; }
    goto L_168c335;
L_168c335:
    R(0) = R(10);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(15)+R(0)*8), 16);
    XST((R(1)), x0_, 16);
    XST((R(15)+R(0)*8), x1_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x168c348ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_168c2b0;
L_168c34d:
    x0_ = XLD((R(14)), 16);
    R(0) = (R(7)+0xfffffffffffffffeull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(12) = LDS64((R(4)+0x28ull));
    XST((R(1)), x0_, 16);
    XST((R(14)), x1_, 16);
    R(14) = LDS64((R(4)+0x20ull));
    if (CC_LE(&F)) { goto L_168c3ab; }
    goto L_168c373;
L_168c373:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_168c390;
L_168c390:
    x0_ = XLD((R(0)), 16);
    R(0) = (R(0)+0xfffffffffffffff0ull);
    x1_ = XLD((R(1)), 16);
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x10ull);
    XST((R(0)+0x10ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x168c3a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_168c390; }
    goto L_168c3ab;
L_168c3ab:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(15)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(13)), R(2));
    ST64((R(13)+0x8ull), R(0));
    R(0) = R(13);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_168c3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_168c3e0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = R(2);
    x4_ = XLDS(0x1f6f970ull, 16);
    R(6) = R(1);
    XSTS((R(4)), x4_, 16);
    if (CC_E(&F)) { goto L_168c606; }
    goto L_168c408;
L_168c408:
    R(8) = LDS64((R(4)+0x80ull));
    R(11) = LDS64((R(4)+0x78ull));
    ST64((R(0)+0x10ull), R(3));
    R(3) = (uint32_t)(0x8ull);
    ST64((R(0)+0xfffffffffffffff0ull), R(5));
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    R(7) = (R(2)*8);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(12) = LDS64((R(4)+0x90ull));
    R(5) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    { uint64_t a_ = R(12), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(13) = LDS64((R(4)+0xa0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(14) = (R(4));
    R(0) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x50ull), R(0));
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_168c480;
L_168c480:
    R(0) = LD64((R(6)+0x10ull));
    R(2) = (uint32_t)((R(3)+0xfffffffffffffff8ull));
    R(10) = (uint32_t)(LD32((R(0)+R(7))));
    R(0) = LD64((R(9)));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = LDS64((R(4)+0x60ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(9)+0x1e0ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = LDS64((R(4)+0x70ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0xc0ull));
    R(0) = LD64((R(9)+0x60ull));
    x0_ = XLD((R(0)+R(10)*4), 4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)*4), 4));
    XST((R(11)+R(2)*4), x0_, 4);
    R(2) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    R(0) = LD64((R(9)+0x20ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = LDS64((R(4)+0x60ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(9)+0x200ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = LDS64((R(4)+0x70ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x80ull));
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(0)+R(10)*4), 4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)*4), 4));
    XST((R(11)+R(2)*4), x0_, 4);
    R(0) = LD64((R(9)+0x40ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = LDS64((R(4)+0x60ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(9)+0x220ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = LDS64((R(4)+0x70ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(9)+0xa0ull));
    R(1) = LD64((R(9)+0x100ull));
    x0_ = XLD((R(0)+R(10)*4), 4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)*4), 4));
    XST((R(11)+R(2)*4), x0_, 4);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168c56e; }
    goto L_168c55f;
L_168c55f:
    R(0) = LD64((R(9)+0x4c0ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    ST32((R(14)+R(8)), (uint64_t)(uint32_t)R(1));
    goto L_168c56e;
L_168c56e:
    { uint64_t a_ = LDS8((R(4)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x88ull));
    R(0) = (uint32_t)(LD32((R(0)+R(10)*4)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x98ull));
    R(0) = (uint32_t)(LD32((R(0)+R(10)*4)));
    ST32((R(12)+R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x3c0ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    ST32((R(8)+R(13)), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(9)+0x380ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = LDS64((R(4)+0x50ull));
    ST32((R(0)+R(8)), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_168c5c6; }
    goto L_168c5ba;
L_168c5ba:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*4)));
    ST32((R(15)+R(8)), (uint64_t)(uint32_t)R(1));
    goto L_168c5c6;
L_168c5c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x168c5d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_168c480; }
    goto L_168c5da;
L_168c5da:
    x4_ = XLDS((R(4)), 16);
    R(15) = LDS64((R(4)+0x10ull));
    R(14) = LDS64((R(4)+0x18ull));
    R(13) = LDS64((R(4)+0x20ull));
    R(12) = LDS64((R(4)+0x28ull));
    R(7) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x58ull));
    goto L_168c748;
L_168c606:
    R(0) = LD64((R(9)+0x40ull));
    R(11) = LDS64((R(4)+0x78ull));
    x2_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(9)+0x20ull));
    x1_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(9)));
    x0_ = XLD((R(0)+R(2)*4), 16);
    XST((R(8)), x0_, 16);
    XST((R(8)+0x10ull), x1_, 16);
    XST((R(8)+0x20ull), x2_, 16);
    R(0) = LD64((R(9)+0x220ull));
    x3_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(9)+0x200ull));
    x1_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(9)+0x1e0ull));
    x0_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LDS64((R(4)+0x70ull));
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x3_, 16);
    R(8) = LD64((R(9)+0x100ull));
    R(0) = LD64((R(9)+0xa0ull));
    R(1) = LD64((R(9)+0x80ull));
    R(2) = LD64((R(9)+0x60ull));
    x2_ = XLD((R(8)+R(10)*4), 16);
    R(8) = LD64((R(9)+0xe0ull));
    x_ADDPS(&x2_, XLD((R(0)+R(10)*4), 16));
    x1_ = XLD((R(8)+R(10)*4), 16);
    R(8) = LD64((R(9)+0xc0ull));
    x_ADDPS(&x1_, XLD((R(1)+R(10)*4), 16));
    x0_ = XLD((R(8)+R(10)*4), 16);
    x_ADDPS(&x0_, XLD((R(2)+R(10)*4), 16));
    XST((R(11)+0x10ull), x1_, 16);
    XST((R(11)+0x20ull), x2_, 16);
    XST((R(11)), x0_, 16);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168c6ca; }
    goto L_168c6be;
L_168c6be:
    R(0) = LD64((R(9)+0x4c0ull));
    x4_ = XLD((R(0)+R(10)*4), 16);
    goto L_168c6ca;
L_168c6ca:
    { uint64_t a_ = LDS8((R(4)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x88ull));
    x0_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LDS64((R(4)+0x80ull));
    XST((R(0)), x0_, 16);
    R(0) = LDS64((R(4)+0x98ull));
    x1_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LDS64((R(4)+0x90ull));
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(9)+0x3c0ull));
    x0_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LDS64((R(4)+0xa0ull));
    XST((R(0)), x0_, 16);
    R(0) = LD64((R(9)+0x380ull));
    x1_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LDS64((R(4)+0xa8ull));
    XST((R(0)), x1_, 16);
    if (CC_E(&F)) { goto L_168c748; }
    goto L_168c734;
L_168c734:
    R(0) = LD64((R(6)+0x8ull));
    x0_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LDS64((R(4)+0xb8ull));
    XST((R(0)), x0_, 16);
    goto L_168c748;
L_168c748:
    x1_ = XLD((R(11)+0x10ull), 16);
    x2_ = x4_;
    x0_ = XLD((R(11)+0x20ull), 16);
    x_MULPS(&x2_, XLD((R(11)), 16));
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x4_);
    XST((R(11)), x2_, 16);
    XST((R(11)+0x10ull), x1_, 16);
    XST((R(11)+0x20ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_168c780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168c780:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x908ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x930ull));
    R(10) = R(1);
    x5_ = XLD((R(1)+0x20ull), 16);
    x_SUBPS(&x5_, XLD((R(9)+0x20ull), 16));
    x4_ = XLD((R(1)+0x10ull), 16);
    x_SUBPS(&x4_, XLD((R(9)+0x10ull), 16));
    x3_ = XLD((R(1)), 16);
    x_SUBPS(&x3_, XLD((R(9)), 16));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x2_ = x5_;
    x_MULPS(&x2_, x5_);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x_ADDPS(&x2_, x1_);
    x11_ = XLDS(0x1f6f270ull, 16);
    x10_ = XLDS(0x1f6fb80ull, 16);
    x6_ = x11_;
    x9_ = XLDS(0x1f6f6c0ull, 16);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x6_, x2_, 1);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x14_ = x6_;
    x13_ = x6_;
    x_ANDNPS(&x14_, XLD((R(8)+0x80ull), 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_ANDNPS(&x13_, XLD((R(8)+0x70ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x10_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x2_, x1_);
    x12_ = x2_;
    x1_ = x2_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x12_, x3_);
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x14_, x0_);
    x0_ = x6_;
    x_ANDPS(&x0_, x1_);
    x3_ = x14_;
    x_MULPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_ORPS(&x13_, x0_);
    x_ANDPS(&x12_, x6_);
    x5_ = x13_;
    x_ANDNPS(&x6_, XLD((R(8)+0x60ull), 16));
    x1_ = x14_;
    x_MULPS(&x1_, XLD((R(0)), 16));
    x_ORPS(&x12_, x6_);
    x_MULPS(&x5_, XLD((R(0)), 16));
    x2_ = x12_;
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x4_ = x12_;
    x_MULPS(&x4_, XLD((R(0)+0x20ull), 16));
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(0)+0x20ull), 16));
    x_SUBPS(&x5_, x2_);
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x3_, x0_);
    x2_ = x5_;
    x0_ = x4_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_ADDPS(&x2_, x0_);
    R(0) = LDS64((R(4)+0x948ull));
    x8_ = x12_;
    x15_ = XLDS(0x1f6f530ull, 16);
    x6_ = x14_;
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x11_, x2_, 1);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x7_ = x11_;
    x_ANDNPS(&x7_, XLD((R(8)+0x10ull), 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x9_, x1_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x10_, x0_);
    x0_ = x11_;
    x_MULPS(&x10_, x9_);
    x2_ = x10_;
    x1_ = x10_;
    x_MULPS(&x1_, x4_);
    x4_ = x11_;
    x_ANDNPS(&x4_, XLD((R(8)+0x20ull), 16));
    x_MULPS(&x10_, x5_);
    x5_ = x11_;
    x_MULPS(&x2_, x3_);
    x3_ = x13_;
    x_ANDPS(&x0_, x10_);
    x_ORPS(&x4_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x11_, XLD((R(8)), 16));
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x7_, x0_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x5_, x2_);
    x_MULPS(&x8_, x7_);
    x_ORPS(&x5_, x11_);
    x2_ = x13_;
    x_MULPS(&x6_, x5_);
    x0_ = x14_;
    x_MULPS(&x0_, x7_);
    x1_ = x12_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x5_, x0_);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x7_, x0_);
    x_SUBPS(&x8_, x2_);
    x_MULPS(&x0_, x4_);
    x4_ = x15_;
    XSTS((R(4)+0x90ull), x5_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    x1_ = x0_;
    x_MULPS(&x6_, x0_);
    x_MULPS(&x8_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x14_, x0_);
    x_MULPS(&x1_, x3_);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLDS(0x1f6ffe0ull, 16);
    XSTS((R(4)+0xa0ull), x6_, 16);
    XSTS((R(4)+0x80ull), x1_, 16);
    x1_ = XLDS(0x1f70010ull, 16);
    x0_ = x1_;
    XSTS((R(4)+0xb0ull), x8_, 16);
    x_XORPS(&x0_, XLD((R(2)), 16));
    x5_ = x1_;
    x_XORPS(&x5_, XLD((R(2)+0x10ull), 16));
    x7_ = x1_;
    x_XORPS(&x7_, XLD((R(2)+0x20ull), 16));
    x_MULPS(&x4_, x0_);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x8_ = XLDS(0x1f702d0ull, 16);
    x2_ = x4_;
    x11_ = XLDS(0x1f702a0ull, 16);
    x6_ = x8_;
    x10_ = XLDS(0x1f6fd80ull, 16);
    x12_ = XLDS(0x1f6fbf0ull, 16);
    x14_ = XLDS(0x1f6fd00ull, 16);
    x3_ = XLDS(0x1f6f590ull, 16);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x11_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x6_, x2_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLDS(0x1f70120ull, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x4_ = x15_;
    x_MULPS(&x4_, x5_);
    x5_ = XLDS(0x1f6f590ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x3_ = x5_;
    XSTS((R(4)+0x50ull), x2_, 16);
    x2_ = x4_;
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x4_, x6_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    XSTS((R(4)), x2_, 16);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x15_, x7_);
    x2_ = x5_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_ANDPS(&x4_, x13_);
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x9_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x9_, x8_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x9_, x10_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x9_, x0_);
    x_CVTPS2DQ(&x0_, x15_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x9_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x9_, x2_);
    x2_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x15_, x6_);
    x6_ = x9_;
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x4_, x10_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x15_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x4_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x15_, x1_);
    x7_ = x4_;
    XSTS((R(4)+0x10ull), x4_, 16);
    x_ANDPS(&x15_, x13_);
    x_SUBPS(&x5_, x15_);
    x15_ = x4_;
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)), 16);
    x0_ = x14_;
    x_MULPS(&x15_, x14_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x9_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x6_, x15_);
    x_SUBPS(&x7_, x0_);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x3_ = x10_;
    x_XORPS(&x13_, XLDS(0x1f70010ull, 16));
    x8_ = x10_;
    x5_ = XLDS(0x1f70010ull, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x_XORPS(&x5_, x1_);
    x_MULPS(&x15_, x1_);
    x1_ = x6_;
    x_MULPS(&x13_, x9_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x14_, x10_);
    x_MULPS(&x3_, x2_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x4_, x10_);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x0_ = x3_;
    x_MULPS(&x8_, x9_);
    x_ADDPS(&x15_, x2_);
    x2_ = XLDS((R(4)+0x80ull), 16);
    x12_ = x13_;
    x9_ = XLDS((R(4)+0x90ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x9_);
    x11_ = x15_;
    x_MULPS(&x12_, x10_);
    x_MULPS(&x11_, x10_);
    XSTS((R(4)+0x10ull), x13_, 16);
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)), x14_, 16);
    x_MULPS(&x14_, x10_);
    x0_ = x4_;
    x_MULPS(&x0_, x2_);
    x10_ = x13_;
    x_MULPS(&x10_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x12_, x1_);
    x13_ = XLDS((R(4)), 16);
    x1_ = x7_;
    x_MULPS(&x13_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x11_, x0_);
    x_MULPS(&x1_, x9_);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0xa0ull), 16);
    x_ADDPS(&x11_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x9_);
    x9_ = x15_;
    x_MULPS(&x9_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x15_, XLDS((R(4)+0x40ull), 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x14_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x10_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0xb0ull), 16);
    x_ADDPS(&x9_, x1_);
    x1_ = x8_;
    x_MULPS(&x3_, x2_);
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = XLDS((R(4)+0xc0ull), 16);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x0_, x6_);
    XSTS((R(4)+0x10ull), x0_, 16);
    R(8) = LDS64((R(4)+0x958ull));
    x3_ = x13_;
    R(0) = LDS64((R(4)+0x950ull));
    R(2) = LDS64((R(4)+0x960ull));
    R(1) = LDS64((R(4)+0x968ull));
    x6_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x6_, XLD((R(0)+0x10ull), 16));
    x_MULPS(&x7_, x1_);
    x_MULPS(&x8_, x1_);
    x1_ = x12_;
    x_MULPS(&x4_, x2_);
    x0_ = x6_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x5_, x2_);
    x2_ = XLD((R(8)+0x20ull), 16);
    x_ADDPS(&x15_, x4_);
    x_MULPS(&x3_, x2_);
    x4_ = x14_;
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x15_, x7_);
    x7_ = XLDS((R(4)), 16);
    x_MULPS(&x7_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x7_, x5_);
    x_MULPS(&x6_, x15_);
    x5_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x5_, XLD((R(0)), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x5_, XLD((R(8)), 16));
    x_ADDPS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x8_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x5_);
    XSTS((R(4)), x7_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x5_);
    XST((R(2)), x4_, 16);
    x4_ = x14_;
    x_ADDPS(&x3_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    XST((R(2)+0x10ull), x3_, 16);
    x3_ = x13_;
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    XST((R(2)+0x20ull), x1_, 16);
    x1_ = x12_;
    x2_ = XLD((R(8)+0x20ull), 16);
    x5_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x5_, XLD((R(0)+0x10ull), 16));
    x6_ = XLD((R(0)), 16);
    x_ADDPS(&x6_, XLD((R(8)), 16));
    x_MULPS(&x4_, x2_);
    x0_ = x5_;
    x_MULPS(&x3_, x2_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x5_, x15_);
    x_ADDPS(&x4_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x1_);
    XST((R(1)), x4_, 16);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    XST((R(1)+0x10ull), x3_, 16);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    XST((R(1)+0x20ull), x1_, 16);
    x4_ = XLD((R(8)+0x10ull), 16);
    x_XORPS(&x0_, XLD((R(0)+0x10ull), 16));
    x7_ = x14_;
    x2_ = XLD((R(8)+0x20ull), 16);
    x_ADDPS(&x4_, x0_);
    x3_ = XLD((R(0)), 16);
    x6_ = x13_;
    x_ADDPS(&x3_, XLD((R(8)), 16));
    x5_ = XLDS((R(4)), 16);
    x1_ = x12_;
    x_MULPS(&x7_, x2_);
    x_MULPS(&x6_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x5_, x2_);
    x2_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x15_);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x7_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x5_, x4_);
    x4_ = XLDS((R(4)), 16);
    x_ADDPS(&x6_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(8)+0x20ull), 16);
    x_MULPS(&x14_, x1_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x13_, x1_);
    x_MULPS(&x4_, x1_);
    x0_ = x3_;
    x_XORPS(&x0_, XLD((R(0)+0x10ull), 16));
    x_XORPS(&x3_, XLD((R(0)), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x3_, XLD((R(8)), 16));
    x1_ = XLD((R(2)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    R(0) = LDS64((R(4)+0x970ull));
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x12_, x3_);
    x_MULPS(&x10_, x3_);
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x8_, x3_);
    x0_ = x2_;
    x_MULPS(&x2_, x15_);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x14_, x12_);
    x_ADDPS(&x4_, x2_);
    x2_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x2_, XLD((R(10)+0x20ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, XLD((R(2)), 16));
    x_ADDPS(&x4_, x8_);
    x_ADDPS(&x13_, x10_);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x2_, 16);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, XLD((R(1)), 16));
    x1_ = XLD((R(1)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = XLD((R(1)+0x20ull), 16);
    x_ADDPS(&x3_, XLD((R(10)+0x20ull), 16));
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x1_, 16);
    XST((R(0)+0x50ull), x3_, 16);
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    x_ADDPS(&x0_, x7_);
    x2_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x2_, x5_);
    XST((R(0)+0x60ull), x0_, 16);
    XST((R(0)+0x70ull), x1_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(11) = (R(11));
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    XST((R(0)+0x80ull), x2_, 16);
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x0_, x14_);
    x_ADDPS(&x13_, XLD((R(10)+0x10ull), 16));
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x_ADDPS(&x1_, x4_);
    XST((R(0)+0x90ull), x0_, 16);
    XST((R(0)+0xa0ull), x13_, 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(0)+0xb0ull), x1_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_168d0e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168d0e0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x518ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 16);
    R(10) = R(1);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6f530ull, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x4_ = x7_;
    x8_ = XLDS(0x1f702d0ull, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x6_ = x8_;
    x9_ = XLDS(0x1f6fd80ull, 16);
    XSTS((R(4)), x0_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f702a0ull, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6fbf0ull, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6ffe0ull, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1f6fd00ull, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x3_ = x14_;
    x15_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(2)+0x10ull), 16);
    x_XORPS(&x15_, x0_);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)+0xd0ull), x15_, 16);
    x_XORPS(&x0_, XLD((R(2)), 16));
    x_MULPS(&x4_, x0_);
    XSTS((R(4)+0xb0ull), x0_, 16);
    XSTS((R(4)+0xc0ull), x5_, 16);
    x_MULPS(&x5_, x7_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x12_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x6_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x6_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, x13_);
    x_ADDPS(&x6_, x2_);
    x_MULPS(&x6_, x3_);
    x3_ = x14_;
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f70120ull, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x12_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    XSTS((R(4)+0x20ull), x2_, 16);
    x3_ = x14_;
    x_MULPS(&x15_, x7_);
    x_CVTPS2DQ(&x0_, x5_);
    x2_ = x5_;
    x_ADDPS(&x5_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x12_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x2_, x9_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x5_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x3_ = x14_;
    x_SUBPS(&x5_, x1_);
    XSTS((R(4)+0x10ull), x2_, 16);
    x2_ = x14_;
    x_ANDPS(&x5_, x12_);
    x_SUBPS(&x2_, x5_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x4_, x9_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x15_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x4_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x4_, x2_);
    x2_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x15_, x6_);
    x_ANDPS(&x2_, x12_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x14_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x14_, x8_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x14_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x14_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x14_, x0_);
    x_CVTPS2DQ(&x0_, x15_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x14_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x14_, x3_);
    x3_ = XLDS(0x1f6f590ull, 16);
    x_SUBPS(&x15_, x1_);
    x_ANDPS(&x15_, x12_);
    x_SUBPS(&x3_, x15_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x2_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x8_);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x2_, x9_);
    x6_ = XLDS((R(4)), 16);
    x8_ = x14_;
    x15_ = XLD((R(9)), 16);
    x9_ = x14_;
    x_MULPS(&x0_, x10_);
    x5_ = x14_;
    x_XORPS(&x14_, XLDS((R(4)), 16));
    x7_ = x4_;
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x1_, x1_);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x9_, x12_);
    x10_ = x11_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x13_);
    x0_ = x12_;
    XSTS((R(4)+0x80ull), x14_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x14_, x4_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x8_, x1_);
    x_XORPS(&x6_, x1_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x11_;
    x_MULPS(&x8_, x4_);
    x_MULPS(&x10_, x4_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x7_, x2_);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    x_SUBPS(&x8_, x0_);
    x0_ = x12_;
    XSTS((R(4)+0x3b0ull), x10_, 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x9_);
    x_MULPS(&x9_, x1_);
    x1_ = XLD((R(9)+0x30ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(9)+0x60ull), 16);
    x_MULPS(&x12_, x11_);
    x_ADDPS(&x9_, x2_);
    XSTS((R(4)+0x90ull), x2_, 16);
    x2_ = XLD((R(9)), 16);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x15_, x8_);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x350ull), x7_, 16);
    x0_ = XLD((R(9)+0x60ull), 16);
    x_MULPS(&x0_, x9_);
    XSTS((R(4)+0x380ull), x8_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x360ull), x3_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x390ull), x5_, 16);
    XSTS((R(4)+0x3c0ull), x6_, 16);
    XSTS((R(4)+0x370ull), x14_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x3a0ull), x9_, 16);
    x0_ = XLD((R(9)+0x60ull), 16);
    XSTS((R(4)+0x10ull), x12_, 16);
    XSTS((R(4)+0x3d0ull), x12_, 16);
    XSTS((R(4)+0x40ull), x2_, 16);
    x_ADDPS(&x15_, x1_);
    XSTS((R(4)+0x3e0ull), x2_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    x_MULPS(&x0_, x12_);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x410ull), x15_, 16);
    x_ADDPS(&x1_, x0_);
    x13_ = XLD((R(9)+0x10ull), 16);
    x0_ = XLD((R(9)), 16);
    x12_ = XLD((R(9)+0x10ull), 16);
    R(8) = LDS64((R(4)+0x548ull));
    R(0) = LDS64((R(4)+0x540ull));
    x11_ = XLD((R(9)+0x20ull), 16);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x13_, x7_);
    x_MULPS(&x12_, x8_);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x11_, x7_);
    x1_ = XLD((R(9)+0x40ull), 16);
    x7_ = XLD((R(9)+0x20ull), 16);
    x_MULPS(&x1_, x3_);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x440ull), x0_, 16);
    x0_ = XLD((R(9)+0x70ull), 16);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x7_, x8_);
    x8_ = XLD((R(9)+0x20ull), 16);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x8_, x10_);
    x0_ = XLD((R(9)+0x70ull), 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x13_, x1_);
    x1_ = XLD((R(9)+0x40ull), 16);
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x3f0ull), x13_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(9)+0x70ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x12_, x1_);
    x1_ = XLD((R(9)+0x40ull), 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x420ull), x12_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(9)+0x50ull), 16);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(8)+0x20ull), 16);
    XSTS((R(4)+0x100ull), x3_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x450ull), x0_, 16);
    x0_ = XLD((R(9)+0x80ull), 16);
    x_MULPS(&x0_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(9)+0x80ull), 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x11_, x1_);
    x1_ = XLD((R(9)+0x50ull), 16);
    x_MULPS(&x1_, x5_);
    x5_ = XLD((R(8)), 16);
    XSTS((R(4)+0x400ull), x11_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(9)+0x80ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(9)+0x50ull), 16);
    x_MULPS(&x1_, x6_);
    x6_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x6_, XLD((R(0)+0x10ull), 16));
    XSTS((R(4)+0x430ull), x7_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)), 16);
    x_XORPS(&x0_, XLDS((R(4)), 16));
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x4_ = x6_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x8_, x1_);
    x_MULPS(&x4_, x15_);
    x1_ = x5_;
    XSTS((R(4)+0xe0ull), x5_, 16);
    XSTS((R(4)+0xf0ull), x6_, 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x460ull), x8_, 16);
    R(2) = LDS64((R(4)+0x550ull));
    x_ADDPS(&x4_, x1_);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x2_ = x6_;
    R(1) = LDS64((R(4)+0x558ull));
    x1_ = x5_;
    x9_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x3_;
    x_MULPS(&x0_, x10_);
    XST((R(2)), x4_, 16);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x5_, x11_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x110ull), x4_, 16);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x6_, x5_);
    XST((R(2)+0x10ull), x2_, 16);
    XST((R(2)+0x20ull), x6_, 16);
    x4_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x4_, XLD((R(0)+0x10ull), 16));
    x5_ = XLD((R(8)), 16);
    x_ADDPS(&x5_, XLD((R(0)), 16));
    XSTS((R(4)+0x130ull), x6_, 16);
    x6_ = XLD((R(8)+0x20ull), 16);
    x3_ = x6_;
    XSTS((R(4)+0x120ull), x2_, 16);
    x2_ = x6_;
    XSTS((R(4)+0x160ull), x6_, 16);
    x1_ = x5_;
    XSTS((R(4)+0x140ull), x5_, 16);
    x_MULPS(&x1_, x9_);
    x0_ = x4_;
    x_MULPS(&x0_, x15_);
    x_MULPS(&x3_, x14_);
    x_MULPS(&x6_, x8_);
    XSTS((R(4)+0x150ull), x4_, 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x10_);
    x0_ = x4_;
    x_MULPS(&x4_, x7_);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_ADDPS(&x6_, x4_);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x13_);
    XST((R(1)), x3_, 16);
    x_ADDPS(&x6_, x5_);
    XSTS((R(4)+0x170ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x190ull), x6_, 16);
    XST((R(1)+0x10ull), x2_, 16);
    XST((R(1)+0x20ull), x6_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_XORPS(&x0_, XLDS((R(4)), 16));
    x6_ = XLD((R(8)+0x10ull), 16);
    x3_ = XLD((R(0)), 16);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x3_, XLD((R(8)), 16));
    XSTS((R(4)+0x180ull), x2_, 16);
    x2_ = XLD((R(8)+0x20ull), 16);
    x0_ = x2_;
    XSTS((R(4)+0x1c0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    x5_ = x6_;
    x_MULPS(&x5_, x15_);
    x1_ = x3_;
    x_MULPS(&x1_, x9_);
    x4_ = x6_;
    XSTS((R(4)+0x1a0ull), x3_, 16);
    x_ADDPS(&x5_, x0_);
    XSTS((R(4)+0x1b0ull), x6_, 16);
    x_MULPS(&x4_, x12_);
    x0_ = x2_;
    x_ADDPS(&x5_, x1_);
    XSTS((R(4)+0x1d0ull), x5_, 16);
    x_MULPS(&x0_, x10_);
    x1_ = x3_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x3_, x11_);
    x_MULPS(&x6_, x7_);
    XSTS((R(4)+0x200ull), x5_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(8)+0x20ull), 16);
    x_MULPS(&x14_, x1_);
    x_ADDPS(&x6_, x2_);
    x_MULPS(&x10_, x1_);
    x2_ = XLD((R(0)), 16);
    x_XORPS(&x2_, XLDS((R(4)), 16));
    x_ADDPS(&x2_, XLD((R(8)), 16));
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x6_, x3_);
    x3_ = XLD((R(0)+0x10ull), 16);
    R(0) = LDS64((R(4)+0x560ull));
    x_XORPS(&x3_, XLDS((R(4)), 16));
    x_ADDPS(&x3_, XLD((R(8)+0x10ull), 16));
    XSTS((R(4)+0x250ull), x1_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    x_MULPS(&x9_, x2_);
    x_MULPS(&x13_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x15_);
    x_MULPS(&x11_, x2_);
    XSTS((R(4)+0x230ull), x2_, 16);
    x2_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x14_, x0_);
    x_ADDPS(&x2_, XLD((R(10)+0x20ull), 16));
    XSTS((R(4)+0x2d0ull), x1_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x14_, x9_);
    XSTS((R(4)+0x240ull), x3_, 16);
    XSTS((R(4)+0x2e0ull), x2_, 16);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x1f0ull), x6_, 16);
    x0_ = XLD((R(2)), 16);
    x_ADDPS(&x0_, XLD((R(10)), 16));
    x_ADDPS(&x8_, x3_);
    XSTS((R(4)+0x220ull), x6_, 16);
    XSTS((R(4)+0x1e0ull), x4_, 16);
    x_ADDPS(&x10_, x13_);
    XSTS((R(4)+0x210ull), x4_, 16);
    XSTS((R(4)+0x260ull), x14_, 16);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 16);
    x_ADDPS(&x8_, x11_);
    XST((R(0)+0x20ull), x2_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    x2_ = XLD((R(1)+0x20ull), 16);
    x_ADDPS(&x2_, XLD((R(10)+0x20ull), 16));
    XSTS((R(4)+0x2c0ull), x0_, 16);
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x0_, XLD((R(10)), 16));
    XSTS((R(4)+0x300ull), x1_, 16);
    XSTS((R(4)+0x270ull), x10_, 16);
    XSTS((R(4)+0x280ull), x8_, 16);
    XSTS((R(4)+0x290ull), x14_, 16);
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x1_, 16);
    XST((R(0)+0x50ull), x2_, 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    x_ADDPS(&x6_, XLD((R(10)+0x20ull), 16));
    XSTS((R(4)+0x2f0ull), x0_, 16);
    x_ADDPS(&x1_, x4_);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, x5_);
    XSTS((R(4)+0x2a0ull), x10_, 16);
    XSTS((R(4)+0x2b0ull), x8_, 16);
    XSTS((R(4)+0x310ull), x2_, 16);
    XSTS((R(4)+0x330ull), x1_, 16);
    XSTS((R(4)+0x340ull), x6_, 16);
    XSTS((R(4)+0x320ull), x0_, 16);
    XST((R(0)+0x60ull), x0_, 16);
    R(11) = (R(11));
    XST((R(0)+0x70ull), x1_, 16);
    XST((R(0)+0x80ull), x6_, 16);
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    x_ADDPS(&x0_, x14_);
    x_ADDPS(&x8_, XLD((R(10)+0x20ull), 16));
    x_ADDPS(&x1_, x10_);
    XST((R(0)+0x90ull), x0_, 16);
    XST((R(0)+0xa0ull), x1_, 16);
    XST((R(0)+0xb0ull), x8_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_168da00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168da00:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x3d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 16);
    R(10) = R(1);
    x3_ = XLDS(0x1f6f590ull, 16);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f702d0ull, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x6_ = x9_;
    x10_ = XLDS(0x1f6fd80ull, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f702a0ull, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6fbf0ull, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1f6f530ull, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1f6ffe0ull, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x4_ = XLD((R(2)), 16);
    x8_ = XLD((R(2)+0x20ull), 16);
    x_XORPS(&x4_, x0_);
    x5_ = XLD((R(2)+0x10ull), 16);
    x_XORPS(&x8_, x0_);
    x15_ = XLDS(0x1f6fd00ull, 16);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)+0x90ull), x4_, 16);
    x_MULPS(&x4_, x13_);
    XSTS((R(4)+0xa0ull), x5_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x11_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, x15_);
    x_ADDPS(&x6_, x2_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f70120ull, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x4_ = x13_;
    x_MULPS(&x4_, x5_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    XSTS((R(4)+0x20ull), x2_, 16);
    x5_ = XLDS(0x1f6f590ull, 16);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_ = x5_;
    x_MULPS(&x13_, x8_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x5_;
    XSTS((R(4)+0x10ull), x2_, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x6_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x2_ = x13_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x7_, x9_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x7_, x10_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x13_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x7_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x7_, x3_);
    x3_ = x5_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x9_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x4_, x10_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x4_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x6_, x1_);
    x_ANDPS(&x6_, x14_);
    x_SUBPS(&x5_, x6_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x2_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x2_, x10_);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x6_ = x4_;
    x3_ = XLDS((R(4)+0x10ull), 16);
    x8_ = x10_;
    x_MULPS(&x0_, x11_);
    x14_ = x9_;
    x_MULPS(&x8_, x7_);
    x11_ = x10_;
    x_XORPS(&x11_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x1_, x1_);
    x_MULPS(&x6_, x9_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x14_, x7_);
    x_MULPS(&x1_, x15_);
    x0_ = x3_;
    x15_ = x10_;
    XSTS((R(4)+0x250ull), x6_, 16);
    x_MULPS(&x15_, x4_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x270ull), x14_, 16);
    x1_ = x4_;
    XSTS((R(4)+0x280ull), x11_, 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x15_, x7_);
    x_MULPS(&x2_, x5_);
    x5_ = x9_;
    XSTS((R(4)+0x80ull), x1_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x8_, x2_);
    x_SUBPS(&x15_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x220ull), x5_, 16);
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x8_, x1_);
    x_XORPS(&x3_, x4_);
    XSTS((R(4)+0x240ull), x15_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    x4_ = x10_;
    x_MULPS(&x0_, x2_);
    x12_ = x15_;
    x_MULPS(&x12_, XLD((R(8)), 16));
    x13_ = x8_;
    x_MULPS(&x13_, XLD((R(8)), 16));
    x_MULPS(&x4_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(8)+0x30ull), 16));
    XSTS((R(4)+0x30ull), x0_, 16);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x3_, x7_);
    XSTS((R(4)), x8_, 16);
    x_ADDPS(&x4_, x2_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x2_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x9_);
    XSTS((R(4)+0x210ull), x8_, 16);
    XSTS((R(4)+0x260ull), x4_, 16);
    x0_ = x3_;
    XSTS((R(4)+0x230ull), x3_, 16);
    x_MULPS(&x0_, XLD((R(8)+0x60ull), 16));
    XSTS((R(4)+0x290ull), x2_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(8)+0x60ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(8)+0x30ull), 16));
    XSTS((R(4)+0x2a0ull), x13_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(8)+0x60ull), 16));
    x_ADDPS(&x12_, x1_);
    XSTS((R(4)+0x2d0ull), x12_, 16);
    x1_ = x11_;
    x10_ = x8_;
    x_MULPS(&x1_, XLD((R(8)+0x30ull), 16));
    x9_ = x14_;
    x_MULPS(&x9_, XLD((R(8)), 16));
    x8_ = x15_;
    x_MULPS(&x10_, XLD((R(8)+0x10ull), 16));
    x7_ = x14_;
    x_MULPS(&x8_, XLD((R(8)+0x10ull), 16));
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x14_, XLD((R(8)+0x20ull), 16));
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(8)+0x70ull), 16));
    x_MULPS(&x3_, XLD((R(8)+0x80ull), 16));
    x_ADDPS(&x9_, x1_);
    x_MULPS(&x7_, XLD((R(8)+0x10ull), 16));
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(8)+0x40ull), 16));
    x_MULPS(&x5_, XLD((R(8)+0x50ull), 16));
    x_MULPS(&x15_, XLD((R(8)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x300ull), x9_, 16);
    x_ADDPS(&x5_, x3_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(8)+0x70ull), 16));
    x_XORPS(&x3_, x3_);
    x_MULPS(&x4_, XLD((R(8)+0x80ull), 16));
    x_ADDPS(&x10_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(8)+0x40ull), 16));
    x_MULPS(&x6_, XLD((R(8)+0x50ull), 16));
    XSTS((R(4)+0x2b0ull), x10_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(8)+0x70ull), 16));
    x_MULPS(&x2_, XLD((R(8)+0x80ull), 16));
    x_ADDPS(&x6_, x4_);
    x4_ = XLD((R(9)+0x10ull), 16);
    x_ADDPS(&x8_, x1_);
    x1_ = x11_;
    XSTS((R(4)+0xd0ull), x4_, 16);
    x_MULPS(&x1_, XLD((R(8)+0x40ull), 16));
    x_MULPS(&x11_, XLD((R(8)+0x50ull), 16));
    x_ADDPS(&x15_, x6_);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x2e0ull), x8_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x10ull), x6_, 16);
    x0_ = XLDS((R(4)), 16);
    x_MULPS(&x0_, XLD((R(8)+0x20ull), 16));
    x_ADDPS(&x11_, x2_);
    XSTS((R(4)+0x2f0ull), x15_, 16);
    x_XORPS(&x2_, x2_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0xe0ull), x6_, 16);
    x1_ = x13_;
    x_ADDPS(&x0_, x5_);
    x_XORPS(&x5_, x5_);
    x_ADDPS(&x14_, x11_);
    x_MULPS(&x5_, x9_);
    x11_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x11_, XLD((R(9)), 16));
    XSTS((R(4)), x0_, 16);
    XSTS((R(4)+0x2c0ull), x0_, 16);
    x0_ = x12_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x5_, x0_);
    XSTS((R(4)+0x310ull), x7_, 16);
    x0_ = x8_;
    XSTS((R(4)+0x320ull), x14_, 16);
    x_MULPS(&x0_, x4_);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x_ADDPS(&x5_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x3_, x0_);
    XSTS((R(4)+0xf0ull), x5_, 16);
    x_ADDPS(&x3_, x1_);
    XSTS((R(4)+0x100ull), x3_, 16);
    R(2) = LDS64((R(4)+0x400ull));
    x0_ = x15_;
    R(0) = LDS64((R(4)+0x410ull));
    R(1) = LDS64((R(4)+0x408ull));
    x_MULPS(&x2_, x14_);
    XST((R(2)), x5_, 16);
    XST((R(2)+0x10ull), x3_, 16);
    x_MULPS(&x0_, x4_);
    x4_ = XLDS((R(4)), 16);
    x1_ = x4_;
    XSTS((R(4)+0x140ull), x6_, 16);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x6_, x14_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    XST((R(2)+0x20ull), x2_, 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    x3_ = XLD((R(9)), 16);
    XSTS((R(4)+0x110ull), x2_, 16);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x12_, x1_);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x15_, x1_);
    x_ADDPS(&x2_, x12_);
    x_MULPS(&x13_, x3_);
    x_MULPS(&x10_, x3_);
    x_ADDPS(&x0_, x8_);
    XSTS((R(4)+0x130ull), x1_, 16);
    x_ADDPS(&x6_, x15_);
    x_ADDPS(&x2_, x13_);
    XSTS((R(4)+0x120ull), x3_, 16);
    x_ADDPS(&x0_, x10_);
    x_ADDPS(&x6_, x4_);
    XST((R(1)), x2_, 16);
    XSTS((R(4)+0x150ull), x2_, 16);
    XST((R(1)+0x10ull), x0_, 16);
    XSTS((R(4)+0x160ull), x0_, 16);
    XST((R(1)+0x20ull), x6_, 16);
    x1_ = XLD((R(10)), 16);
    x_ADDPS(&x1_, XLD((R(2)), 16));
    x2_ = XLD((R(2)+0x10ull), 16);
    x_ADDPS(&x2_, XLD((R(10)+0x10ull), 16));
    x3_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x3_, XLD((R(2)+0x20ull), 16));
    XST((R(0)), x1_, 16);
    XSTS((R(4)+0x180ull), x1_, 16);
    XST((R(0)+0x10ull), x2_, 16);
    XSTS((R(4)+0x190ull), x2_, 16);
    XST((R(0)+0x20ull), x3_, 16);
    x1_ = XLD((R(10)), 16);
    x_ADDPS(&x1_, XLD((R(1)), 16));
    x2_ = XLD((R(1)+0x10ull), 16);
    x_ADDPS(&x2_, XLD((R(10)+0x10ull), 16));
    XSTS((R(4)+0x1a0ull), x3_, 16);
    x3_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x3_, XLD((R(1)+0x20ull), 16));
    XST((R(0)+0x30ull), x1_, 16);
    XST((R(0)+0x40ull), x2_, 16);
    XSTS((R(4)+0x1b0ull), x1_, 16);
    XSTS((R(4)+0x1c0ull), x2_, 16);
    XST((R(0)+0x50ull), x3_, 16);
    x1_ = XLD((R(10)), 16);
    x2_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(2)), 16));
    x4_ = XLD((R(10)+0x20ull), 16);
    x_SUBPS(&x2_, XLD((R(2)+0x10ull), 16));
    x_SUBPS(&x4_, XLD((R(2)+0x20ull), 16));
    XSTS((R(4)+0x1d0ull), x3_, 16);
    XST((R(0)+0x60ull), x1_, 16);
    XSTS((R(4)+0x170ull), x6_, 16);
    XST((R(0)+0x70ull), x2_, 16);
    XST((R(0)+0x80ull), x4_, 16);
    x3_ = XLD((R(10)+0x20ull), 16);
    x_SUBPS(&x3_, XLD((R(1)+0x20ull), 16));
    XSTS((R(4)+0x1e0ull), x1_, 16);
    XSTS((R(4)+0x1f0ull), x2_, 16);
    XSTS((R(4)+0x200ull), x4_, 16);
    x1_ = XLD((R(10)), 16);
    R(11) = (R(11));
    x2_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(1)), 16));
    x_SUBPS(&x2_, XLD((R(1)+0x10ull), 16));
    XST((R(0)+0x90ull), x1_, 16);
    XST((R(0)+0xa0ull), x2_, 16);
    XST((R(0)+0xb0ull), x3_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_168e180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168e180:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x978ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x9b0ull));
    R(9) = R(1);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6f270ull, 16);
    x6_ = XLD((R(0)+0x20ull), 16);
    x4_ = XLD((R(0)), 16);
    x0_ = x6_;
    x5_ = XLD((R(0)+0x10ull), 16);
    x1_ = x4_;
    R(0) = LDS64((R(4)+0x9a8ull));
    x2_ = x5_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x4_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_MULPS(&x2_, x5_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x_PSHUFD(&x12_, XLD((R(0)+0x20ull), 16), 0);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x13_ = XLDS(0x1f6f820ull, 16);
    x_ADDPS(&x2_, x1_);
    x14_ = XLDS(0x1f6ff80ull, 16);
    x15_ = XLDS(0x1f6f6c0ull, 16);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x13_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x8_ = x7_;
    x10_ = x7_;
    x_ANDNPS(&x8_, XLD((R(8)+0x80ull), 16));
    x_ANDNPS(&x10_, XLD((R(8)+0x70ull), 16));
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x3_ = x2_;
    x1_ = x2_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x6_);
    x6_ = x7_;
    x_MULPS(&x3_, x4_);
    x_XORPS(&x4_, x4_);
    x_MULPS(&x12_, x4_);
    x_ANDPS(&x0_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 85);
    x_ORPS(&x8_, x0_);
    x_ANDPS(&x6_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x0_ = x7_;
    x_ANDNPS(&x7_, XLD((R(8)+0x60ull), 16));
    x_ANDPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 0);
    x_ORPS(&x10_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 0);
    x_ORPS(&x6_, x7_);
    x_MULPS(&x0_, x6_);
    x_XORPS(&x3_, x10_);
    x_MULPS(&x1_, x3_);
    x11_ = x6_;
    x_ADDPS(&x12_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 85);
    x_MULPS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x12_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 85);
    x_MULPS(&x0_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x11_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 170);
    x_ADDPS(&x11_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 170);
    x9_ = x6_;
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    x5_ = x10_;
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 0);
    x_MULPS(&x2_, x3_);
    x3_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 0);
    x_MULPS(&x5_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x9_, x4_);
    x1_ = x6_;
    x4_ = x10_;
    x_ADDPS(&x9_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 85);
    x_MULPS(&x4_, x0_);
    x0_ = x8_;
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 170);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 170);
    x_MULPS(&x8_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x10_, x8_);
    x_ADDPS(&x10_, x2_);
    x2_ = x10_;
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x3_, x2_, 1);
    x_MULPS(&x1_, x13_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x8_ = x3_;
    x7_ = x3_;
    x_ANDNPS(&x8_, XLD((R(8)+0x80ull), 16));
    x6_ = x3_;
    x_ANDNPS(&x7_, XLD((R(8)+0x70ull), 16));
    x_ANDNPS(&x6_, XLD((R(8)+0x60ull), 16));
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x8_, x2_);
    x_ANDPS(&x0_, x3_);
    x2_ = x9_;
    x_ORPS(&x7_, x0_);
    x_ANDPS(&x1_, x3_);
    x_MULPS(&x2_, x9_);
    x_ORPS(&x6_, x1_);
    x0_ = x11_;
    R(0) = LDS64((R(4)+0x9b8ull));
    x1_ = x12_;
    x3_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x3_, x2_, 1);
    x_RSQRTPS(&x1_, x2_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MULPS(&x1_, x13_);
    x5_ = x3_;
    x_ANDNPS(&x5_, XLD((R(8)+0x20ull), 16));
    x4_ = x3_;
    x10_ = x3_;
    x_ANDNPS(&x10_, XLD((R(8)+0x10ull), 16));
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x15_, x1_);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x2_, x15_);
    x_MULPS(&x12_, x2_);
    x1_ = x2_;
    x_MULPS(&x1_, x11_);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x4_, x12_);
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = x3_;
    x_ANDNPS(&x3_, XLD((R(8)), 16));
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x10_, x0_);
    x_ORPS(&x4_, x3_);
    x1_ = x5_;
    x0_ = x10_;
    x_MULPS(&x1_, x6_);
    x3_ = x5_;
    x_MULPS(&x0_, x8_);
    x11_ = x10_;
    x_MULPS(&x11_, x6_);
    x9_ = x4_;
    x_MULPS(&x9_, x8_);
    x2_ = x4_;
    x_MULPS(&x2_, x7_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x9_, x1_);
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x10_, x1_);
    x_SUBPS(&x11_, x2_);
    x2_ = XLD((R(0)+0x20ull), 16);
    x_SUBPS(&x3_, x0_);
    x0_ = x1_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x4_);
    XSTS((R(4)+0x20ull), x10_, 16);
    XSTS((R(4)+0xc0ull), x1_, 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    x1_ = x0_;
    x_MULPS(&x9_, x0_);
    x_MULPS(&x11_, x0_);
    x0_ = x2_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x6_);
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)+0x80ull), x1_, 16);
    x1_ = x2_;
    x_MULPS(&x1_, x7_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_MULPS(&x2_, x8_);
    XSTS((R(4)+0xa0ull), x1_, 16);
    x1_ = XLDS(0x1f70010ull, 16);
    x0_ = x1_;
    XSTS((R(4)+0x40ull), x11_, 16);
    x_XORPS(&x0_, XLD((R(2)), 16));
    x5_ = x1_;
    XSTS((R(4)+0xb0ull), x2_, 16);
    x14_ = XLDS(0x1f6ffe0ull, 16);
    x7_ = x1_;
    x13_ = XLDS(0x1f6f530ull, 16);
    x8_ = XLDS(0x1f702d0ull, 16);
    x4_ = x13_;
    x11_ = XLDS(0x1f702a0ull, 16);
    x6_ = x8_;
    x10_ = XLDS(0x1f6fd80ull, 16);
    x12_ = XLDS(0x1f6fbf0ull, 16);
    x3_ = XLDS(0x1f6f590ull, 16);
    x15_ = XLDS(0x1f6fd00ull, 16);
    x_XORPS(&x5_, XLD((R(2)+0x10ull), 16));
    x_XORPS(&x7_, XLD((R(2)+0x20ull), 16));
    x_MULPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x11_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, x15_);
    x_ADDPS(&x6_, x2_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLDS(0x1f70120ull, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x4_ = x13_;
    x_MULPS(&x4_, x5_);
    x5_ = XLDS(0x1f6f590ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x3_ = x5_;
    XSTS((R(4)+0x50ull), x2_, 16);
    x2_ = x4_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x1_);
    x_MULPS(&x13_, x7_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x5_;
    XSTS((R(4)), x2_, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x6_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x2_ = x13_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x9_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x9_, x8_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x9_, x10_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x9_, x0_);
    x_CVTPS2DQ(&x0_, x13_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x9_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x9_, x3_);
    x3_ = x5_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x4_, x10_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x4_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x6_, x1_);
    XSTS((R(4)+0x10ull), x4_, 16);
    x_ANDPS(&x6_, x14_);
    x14_ = XLDS((R(4)), 16);
    x_SUBPS(&x5_, x6_);
    x6_ = x9_;
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x15_);
    x15_ = x4_;
    x_MULPS(&x15_, x14_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x6_, x2_);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x6_, x15_);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x3_ = x10_;
    x_XORPS(&x13_, XLDS(0x1f70010ull, 16));
    x8_ = x10_;
    x5_ = XLDS(0x1f70010ull, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x2_);
    x_XORPS(&x5_, x1_);
    x_MULPS(&x15_, x1_);
    x7_ = x4_;
    x_MULPS(&x7_, x1_);
    x_MULPS(&x13_, x9_);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x4_, x10_);
    x_MULPS(&x7_, x9_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x7_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x14_, x10_);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)), x14_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x15_, x2_);
    x2_ = XLDS((R(4)+0x70ull), 16);
    x12_ = x13_;
    XSTS((R(4)+0x10ull), x13_, 16);
    x_MULPS(&x12_, x2_);
    x_MULPS(&x14_, x2_);
    x11_ = x15_;
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x11_, x2_);
    x2_ = XLDS((R(4)+0xa0ull), 16);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x12_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x9_);
    x9_ = x15_;
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x11_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x14_, x0_);
    x10_ = x13_;
    x0_ = x3_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x13_ = XLDS((R(4)), 16);
    x_ADDPS(&x14_, x1_);
    x_MULPS(&x10_, x2_);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x13_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x9_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLDS((R(4)+0xb0ull), 16);
    x_ADDPS(&x13_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x5_, XLDS((R(4)+0x40ull), 16));
    R(8) = LDS64((R(4)+0x9c8ull));
    x_MULPS(&x4_, XLDS((R(4)+0x40ull), 16));
    R(0) = LDS64((R(4)+0x9c0ull));
    x_MULPS(&x3_, XLDS((R(4)+0x40ull), 16));
    R(2) = LDS64((R(4)+0x9d0ull));
    x2_ = XLDS((R(4)+0xc0ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x15_, x0_);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x6_, x2_);
    x3_ = XLDS((R(4)), 16);
    x_ADDPS(&x15_, x4_);
    x_MULPS(&x3_, x0_);
    x4_ = x13_;
    x_ADDPS(&x1_, x6_);
    x_MULPS(&x8_, x2_);
    x6_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x15_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x0_ = x11_;
    x_ADDPS(&x6_, XLD((R(0)+0x10ull), 16));
    x_XORPS(&x7_, XLD((R(0)), 16));
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x7_, XLD((R(8)), 16));
    XSTS((R(4)+0x10ull), x1_, 16);
    x5_ = x14_;
    x1_ = x12_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x3_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    XSTS((R(4)), x3_, 16);
    x3_ = XLD((R(8)+0x20ull), 16);
    x2_ = XLDS((R(4)), 16);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x5_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x5_, x1_);
    x1_ = x10_;
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x1_, x7_);
    x0_ = x15_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x1_);
    XST((R(2)), x5_, 16);
    x1_ = x8_;
    x5_ = x14_;
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    XST((R(2)+0x10ull), x4_, 16);
    x4_ = x13_;
    x_ADDPS(&x2_, x1_);
    x1_ = x12_;
    XST((R(2)+0x20ull), x2_, 16);
    x3_ = XLD((R(8)+0x20ull), 16);
    x6_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x6_, XLD((R(0)+0x10ull), 16));
    x7_ = XLD((R(0)), 16);
    x_ADDPS(&x7_, XLD((R(8)), 16));
    x2_ = XLDS((R(4)), 16);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x9_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x5_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x4_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x1_);
    R(1) = LDS64((R(4)+0x9d8ull));
    x_ADDPS(&x2_, x0_);
    x6_ = x13_;
    x1_ = x8_;
    x_MULPS(&x1_, x7_);
    x7_ = x14_;
    XST((R(1)), x5_, 16);
    x5_ = XLDS((R(4)), 16);
    XST((R(1)+0x10ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x12_;
    XST((R(1)+0x20ull), x2_, 16);
    x2_ = XLD((R(8)+0x20ull), 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x4_ = XLD((R(0)), 16);
    x_ADDPS(&x4_, XLD((R(8)), 16));
    x3_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x6_, x2_);
    x0_ = x11_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x2_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x7_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x7_, x1_);
    x1_ = x10_;
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = x15_;
    x_MULPS(&x0_, x3_);
    x3_ = XLDS((R(4)), 16);
    x_ADDPS(&x6_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_XORPS(&x0_, x2_);
    x_XORPS(&x2_, XLD((R(0)), 16));
    x_ADDPS(&x2_, XLD((R(8)), 16));
    R(0) = LDS64((R(4)+0x9e0ull));
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x20ull), 16);
    x_MULPS(&x14_, x0_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(9)), 16);
    x_ADDPS(&x0_, XLD((R(2)), 16));
    x_MULPS(&x11_, x1_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x15_, x1_);
    x1_ = XLD((R(2)+0x10ull), 16);
    x_ADDPS(&x14_, x11_);
    x_ADDPS(&x1_, XLD((R(9)+0x10ull), 16));
    x_MULPS(&x12_, x2_);
    x_ADDPS(&x13_, x9_);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x3_, x15_);
    x_MULPS(&x8_, x2_);
    x2_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x14_, x12_);
    x_ADDPS(&x2_, XLD((R(9)+0x20ull), 16));
    XST((R(0)), x0_, 16);
    x_ADDPS(&x13_, x10_);
    XST((R(0)+0x10ull), x1_, 16);
    x_ADDPS(&x3_, x8_);
    XST((R(0)+0x20ull), x2_, 16);
    x0_ = XLD((R(9)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    x2_ = XLD((R(1)+0x20ull), 16);
    x_ADDPS(&x0_, XLD((R(1)), 16));
    x_ADDPS(&x1_, XLD((R(9)+0x10ull), 16));
    x_ADDPS(&x2_, XLD((R(9)+0x20ull), 16));
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x1_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(11) = (R(11));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    XST((R(0)+0x50ull), x2_, 16);
    x0_ = XLD((R(9)), 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    x_ADDPS(&x0_, x7_);
    x2_ = XLD((R(9)+0x20ull), 16);
    x_ADDPS(&x1_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDPS(&x2_, x5_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(0)+0x60ull), x0_, 16);
    XST((R(0)+0x70ull), x1_, 16);
    XST((R(0)+0x80ull), x2_, 16);
    x0_ = XLD((R(9)), 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    x_ADDPS(&x0_, x14_);
    x_ADDPS(&x13_, XLD((R(9)+0x10ull), 16));
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x_ADDPS(&x1_, x3_);
    XST((R(0)+0x90ull), x0_, 16);
    XST((R(0)+0xa0ull), x13_, 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(0)+0xb0ull), x1_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_168ec50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168ec50:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x8b8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x8e0ull));
    R(10) = R(1);
    x5_ = XLD((R(1)+0x20ull), 16);
    x_SUBPS(&x5_, XLD((R(9)+0x20ull), 16));
    x4_ = XLD((R(1)+0x10ull), 16);
    x_SUBPS(&x4_, XLD((R(9)+0x10ull), 16));
    x3_ = XLD((R(1)), 16);
    x_SUBPS(&x3_, XLD((R(9)), 16));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x2_ = x5_;
    x_MULPS(&x2_, x5_);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x_ADDPS(&x2_, x1_);
    x11_ = XLDS(0x1f6f270ull, 16);
    x10_ = XLDS(0x1f6fb80ull, 16);
    x6_ = x11_;
    x9_ = XLDS(0x1f6f6c0ull, 16);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x6_, x2_, 1);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x14_ = x6_;
    x15_ = x6_;
    x_ANDNPS(&x14_, XLD((R(8)+0x80ull), 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_ANDNPS(&x15_, XLD((R(8)+0x70ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x10_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x2_, x1_);
    x12_ = x2_;
    x1_ = x2_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x12_, x3_);
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x14_, x0_);
    x0_ = x6_;
    x_ANDPS(&x0_, x1_);
    XSTS((R(4)+0x40ull), x14_, 16);
    x_ORPS(&x15_, x0_);
    x_ANDPS(&x12_, x6_);
    x_ANDNPS(&x6_, XLD((R(8)+0x60ull), 16));
    x5_ = x15_;
    x_MULPS(&x5_, XLD((R(0)), 16));
    x_ORPS(&x12_, x6_);
    x2_ = x12_;
    XSTS((R(4)+0x30ull), x15_, 16);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x1_ = x14_;
    x_MULPS(&x1_, XLD((R(0)), 16));
    x4_ = x12_;
    x_MULPS(&x4_, XLD((R(0)+0x20ull), 16));
    x0_ = x15_;
    x_MULPS(&x0_, XLD((R(0)+0x20ull), 16));
    x_SUBPS(&x5_, x2_);
    x3_ = x14_;
    XSTS((R(4)+0x20ull), x12_, 16);
    x_MULPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_SUBPS(&x4_, x1_);
    x2_ = x5_;
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x3_, x0_);
    x0_ = x4_;
    x7_ = XLDS((R(4)+0x40ull), 16);
    x1_ = x3_;
    R(0) = LDS64((R(4)+0x8f8ull));
    x6_ = x12_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x11_, x2_, 1);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x13_ = x11_;
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x9_, x1_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x10_, x0_);
    x0_ = x11_;
    x_MULPS(&x10_, x9_);
    x2_ = x10_;
    x1_ = x10_;
    x_MULPS(&x2_, x3_);
    x3_ = x15_;
    x_MULPS(&x1_, x4_);
    x4_ = x11_;
    x_ANDNPS(&x4_, XLD((R(8)+0x20ull), 16));
    x_ANDPS(&x13_, x2_);
    x_MULPS(&x10_, x5_);
    x5_ = x11_;
    x2_ = x15_;
    x_ANDNPS(&x5_, XLD((R(8)+0x10ull), 16));
    x15_ = XLD((R(0)), 16);
    x_ANDPS(&x0_, x10_);
    x_ORPS(&x4_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x11_, XLD((R(8)), 16));
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x5_, x0_);
    x_MULPS(&x3_, x4_);
    x_ORPS(&x13_, x11_);
    x_MULPS(&x6_, x5_);
    x11_ = XLDS(0x1f6f590ull, 16);
    x0_ = x7_;
    x_MULPS(&x2_, x13_);
    x1_ = x12_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x6_, x2_);
    x_MULPS(&x14_, x13_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x12_ = x0_;
    x_MULPS(&x5_, x15_);
    x_SUBPS(&x14_, x1_);
    x_MULPS(&x6_, x0_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x12_, x3_);
    x3_ = x11_;
    x_MULPS(&x14_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x2_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLDS(0x1f6f530ull, 16);
    x_MULPS(&x7_, XLD((R(2)+0x20ull), 16));
    XSTS((R(4)+0x20ull), x1_, 16);
    x_MULPS(&x13_, x15_);
    x_CVTPS2DQ(&x0_, x7_);
    x2_ = x7_;
    XSTS((R(4)+0x50ull), x5_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x15_, x4_);
    x_SUBPS(&x2_, x1_);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = XLDS(0x1f702d0ull, 16);
    x_XORPS(&x6_, x6_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x1_ = x3_;
    x9_ = XLD((R(8)+0x80ull), 16);
    x_XORPS(&x10_, x10_);
    x4_ = XLD((R(8)+0x60ull), 16);
    x_XORPS(&x5_, x5_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x6_, x8_);
    XSTS((R(4)+0x10ull), x9_, 16);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x2_);
    XSTS((R(4)), x0_, 16);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x7_);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(8)+0x70ull), 16);
    x_CVTPS2DQ(&x0_, x2_);
    XSTS((R(4)), x1_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x7_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x7_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x7_, x11_);
    x11_ = XLDS((R(4)), 16);
    x_MULPS(&x11_, x12_);
    x2_ = x7_;
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x6_, x1_);
    x1_ = x7_;
    x_ADDPS(&x11_, x0_);
    x_MULPS(&x1_, x13_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    XSTS((R(4)+0x70ull), x6_, 16);
    x_ADDPS(&x11_, x1_);
    x6_ = x9_;
    x1_ = x4_;
    x_MULPS(&x6_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x10_, x8_);
    x0_ = x2_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x12_ = XLDS((R(4)), 16);
    x_XORPS(&x0_, x0_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x1_ = x12_;
    x13_ = XLDS((R(4)+0x10ull), 16);
    x9_ = x12_;
    R(8) = LDS64((R(4)+0x908ull));
    R(0) = LDS64((R(4)+0x900ull));
    R(2) = LDS64((R(4)+0x910ull));
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x13_, x8_);
    x_XORPS(&x8_, x8_);
    x_ADDPS(&x10_, x1_);
    x_MULPS(&x9_, x14_);
    x1_ = x7_;
    x_MULPS(&x7_, x15_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x14_);
    x14_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x9_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x13_, x0_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x12_;
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x13_, x1_);
    x_MULPS(&x5_, x6_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x12_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x4_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x12_, x5_);
    x_MULPS(&x8_, x6_);
    x5_ = x14_;
    x_XORPS(&x5_, XLD((R(0)), 16));
    x_ADDPS(&x5_, XLD((R(8)), 16));
    x_ADDPS(&x12_, x7_);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x8_, x2_);
    x2_ = XLD((R(8)+0x20ull), 16);
    x6_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x6_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x8_, x0_);
    XSTS((R(4)), x12_, 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x7_, x3_);
    x1_ = x12_;
    x3_ = x13_;
    x_MULPS(&x1_, x5_);
    x0_ = x6_;
    x_MULPS(&x3_, x2_);
    x_ADDPS(&x7_, x4_);
    x_MULPS(&x0_, x11_);
    x4_ = x15_;
    x_MULPS(&x4_, x2_);
    XSTS((R(4)+0x10ull), x7_, 16);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x6_, XLDS((R(4)), 16));
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x4_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    XST((R(2)), x4_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    XST((R(2)+0x10ull), x3_, 16);
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    XST((R(2)+0x20ull), x1_, 16);
    x2_ = XLD((R(8)+0x20ull), 16);
    x4_ = x15_;
    x5_ = XLD((R(8)+0x10ull), 16);
    x3_ = x13_;
    x_ADDPS(&x5_, XLD((R(0)+0x10ull), 16));
    x6_ = XLD((R(0)), 16);
    x1_ = x12_;
    x_ADDPS(&x6_, XLD((R(8)), 16));
    R(1) = LDS64((R(4)+0x918ull));
    x_MULPS(&x4_, x2_);
    x_MULPS(&x3_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x5_, XLDS((R(4)), 16));
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x4_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x6_);
    x6_ = x13_;
    XST((R(1)), x4_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x7_ = x15_;
    XST((R(1)+0x10ull), x3_, 16);
    x_ADDPS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    XST((R(1)+0x20ull), x1_, 16);
    x1_ = x12_;
    x_XORPS(&x0_, XLD((R(0)+0x10ull), 16));
    x2_ = XLD((R(8)+0x20ull), 16);
    x4_ = XLD((R(8)+0x10ull), 16);
    x3_ = XLD((R(0)), 16);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x3_, XLD((R(8)), 16));
    x_MULPS(&x7_, x2_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x5_, x2_);
    x0_ = x4_;
    x2_ = XLD((R(8)+0x10ull), 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, XLDS((R(4)), 16));
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x7_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x5_, x4_);
    x_ADDPS(&x6_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(8)+0x20ull), 16);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x15_, x1_);
    x0_ = x14_;
    x_MULPS(&x13_, x1_);
    x_XORPS(&x0_, XLD((R(0)+0x10ull), 16));
    x_XORPS(&x14_, XLD((R(0)), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x14_, XLD((R(8)), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x12_, x14_);
    x_MULPS(&x10_, x14_);
    x_ADDPS(&x15_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x15_, x12_);
    x_ADDPS(&x13_, x0_);
    x_ADDPS(&x13_, x10_);
    x0_ = XLD((R(10)), 16);
    R(11) = (R(11));
    x_ADDPS(&x0_, XLD((R(2)), 16));
    R(0) = LDS64((R(4)+0x920ull));
    x_MULPS(&x2_, XLDS((R(4)), 16));
    x4_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(2)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    x_MULPS(&x8_, x14_);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x_ADDPS(&x4_, x2_);
    x2_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x2_, XLD((R(10)+0x20ull), 16));
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 16);
    x_ADDPS(&x4_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(0)+0x20ull), x2_, 16);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, XLD((R(1)), 16));
    x1_ = XLD((R(1)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    x3_ = XLD((R(1)+0x20ull), 16);
    x_ADDPS(&x3_, XLD((R(10)+0x20ull), 16));
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x1_, 16);
    XST((R(0)+0x50ull), x3_, 16);
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    x_ADDPS(&x0_, x7_);
    x2_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x1_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDPS(&x2_, x5_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(0)+0x60ull), x0_, 16);
    XST((R(0)+0x70ull), x1_, 16);
    XST((R(0)+0x80ull), x2_, 16);
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x0_, x15_);
    x_ADDPS(&x13_, XLD((R(10)+0x10ull), 16));
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x_ADDPS(&x1_, x4_);
    XST((R(0)+0x90ull), x0_, 16);
    XST((R(0)+0xa0ull), x13_, 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(0)+0xb0ull), x1_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_168f3d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168f3d0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x928ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x960ull));
    R(9) = R(1);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6f270ull, 16);
    x6_ = XLD((R(0)+0x20ull), 16);
    x4_ = XLD((R(0)), 16);
    x0_ = x6_;
    x5_ = XLD((R(0)+0x10ull), 16);
    x1_ = x4_;
    R(0) = LDS64((R(4)+0x958ull));
    x2_ = x5_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x4_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_MULPS(&x2_, x5_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x_PSHUFD(&x12_, XLD((R(0)+0x20ull), 16), 0);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x13_ = XLDS(0x1f6f820ull, 16);
    x_ADDPS(&x2_, x1_);
    x14_ = XLDS(0x1f6ff80ull, 16);
    x15_ = XLDS(0x1f6f6c0ull, 16);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x13_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x8_ = x7_;
    x10_ = x7_;
    x_ANDNPS(&x8_, XLD((R(8)+0x80ull), 16));
    x_ANDNPS(&x10_, XLD((R(8)+0x70ull), 16));
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x3_ = x2_;
    x1_ = x2_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x6_);
    x6_ = x7_;
    x_MULPS(&x3_, x4_);
    x_XORPS(&x4_, x4_);
    x_MULPS(&x12_, x4_);
    x_ANDPS(&x0_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 85);
    x_ORPS(&x8_, x0_);
    x_ANDPS(&x6_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x0_ = x7_;
    x_ANDNPS(&x7_, XLD((R(8)+0x60ull), 16));
    x_ANDPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 0);
    x_ORPS(&x10_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 0);
    x_ORPS(&x6_, x7_);
    x_MULPS(&x0_, x6_);
    x_XORPS(&x3_, x10_);
    x_MULPS(&x1_, x3_);
    x11_ = x6_;
    x_ADDPS(&x12_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 85);
    x_MULPS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x12_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 85);
    x_MULPS(&x0_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x11_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 170);
    x_ADDPS(&x11_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 170);
    x9_ = x6_;
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    x5_ = x10_;
    x_MULPS(&x9_, x0_);
    x4_ = x10_;
    x_MULPS(&x2_, x3_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 0);
    x3_ = XLDS(0x1f6f270ull, 16);
    x_ADDPS(&x9_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 0);
    x_MULPS(&x5_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_ADDPS(&x9_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 0);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 85);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 85);
    x_MULPS(&x4_, x0_);
    x0_ = x8_;
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 170);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 170);
    x_MULPS(&x8_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x10_, x8_);
    x8_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x10_, x2_);
    x2_ = x10_;
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x3_, x2_, 1);
    x_MULPS(&x1_, x13_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x7_ = x3_;
    x6_ = x3_;
    x_ANDNPS(&x7_, XLD((R(8)+0x80ull), 16));
    x_ANDNPS(&x6_, XLD((R(8)+0x70ull), 16));
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x8_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULPS(&x1_, x5_);
    x5_ = x3_;
    x_ANDNPS(&x5_, XLD((R(8)+0x60ull), 16));
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x4_);
    x_ANDPS(&x1_, x3_);
    x_ORPS(&x5_, x1_);
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x2_ = x9_;
    x_ANDPS(&x0_, x3_);
    x_ORPS(&x6_, x0_);
    R(0) = LDS64((R(4)+0x968ull));
    x0_ = x11_;
    x3_ = XLDS(0x1f6f270ull, 16);
    x1_ = x12_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x3_, x2_, 1);
    x_RSQRTPS(&x1_, x2_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MULPS(&x1_, x13_);
    x4_ = x3_;
    x_ANDNPS(&x4_, XLD((R(8)+0x20ull), 16));
    x10_ = x3_;
    x_ANDNPS(&x10_, XLD((R(8)+0x10ull), 16));
    x_MINPS(&x1_, x14_);
    x_MULPS(&x15_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x8_, x15_);
    x15_ = XLD((R(0)+0x20ull), 16);
    x14_ = x15_;
    x_MULPS(&x14_, x6_);
    x_MULPS(&x12_, x8_);
    x1_ = x8_;
    x_MULPS(&x8_, x9_);
    x_MULPS(&x1_, x11_);
    x_ANDPS(&x0_, x8_);
    x8_ = x3_;
    x_ORPS(&x4_, x0_);
    x_ANDPS(&x8_, x12_);
    x0_ = x3_;
    x12_ = x15_;
    x_ANDNPS(&x3_, XLD((R(8)), 16));
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x10_, x0_);
    x_MULPS(&x15_, x7_);
    x_ORPS(&x8_, x3_);
    x_MULPS(&x12_, x5_);
    x0_ = x10_;
    x2_ = x8_;
    x_MULPS(&x0_, x7_);
    x11_ = x10_;
    x_MULPS(&x2_, x6_);
    x9_ = x8_;
    x_MULPS(&x9_, x7_);
    x3_ = x4_;
    x7_ = XLDS(0x1f6f530ull, 16);
    x1_ = x4_;
    x_MULPS(&x7_, XLD((R(2)+0x20ull), 16));
    x_MULPS(&x11_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x11_, x2_);
    x2_ = x7_;
    x_SUBPS(&x9_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x0_, x4_);
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x11_, x0_);
    x13_ = x0_;
    x_MULPS(&x9_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    XSTS((R(4)+0x50ull), x11_, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x13_, x3_);
    x_SUBPS(&x2_, x1_);
    XSTS((R(4)+0x30ull), x9_, 16);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x0_ = XLDS(0x1f702d0ull, 16);
    x3_ = x11_;
    x5_ = XLDS((R(4)+0x20ull), 16);
    x_SUBPS(&x3_, x2_);
    x8_ = XLD((R(8)+0x80ull), 16);
    x_XORPS(&x6_, x6_);
    x4_ = XLD((R(8)+0x60ull), 16);
    x_XORPS(&x10_, x10_);
    x_MULPS(&x6_, x12_);
    x1_ = x3_;
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x2_);
    XSTS((R(4)), x0_, 16);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x7_);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(8)+0x70ull), 16);
    x_CVTPS2DQ(&x0_, x2_);
    XSTS((R(4)), x1_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x7_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x7_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x7_, x11_);
    x11_ = XLDS((R(4)), 16);
    x_MULPS(&x11_, x13_);
    x2_ = x7_;
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x6_, x1_);
    x1_ = x7_;
    x_ADDPS(&x11_, x0_);
    x_MULPS(&x1_, x5_);
    x0_ = x3_;
    x_MULPS(&x0_, x13_);
    XSTS((R(4)+0x70ull), x6_, 16);
    x_ADDPS(&x11_, x1_);
    x6_ = x8_;
    x1_ = x4_;
    x_MULPS(&x6_, x12_);
    x_MULPS(&x1_, x5_);
    x5_ = x9_;
    x_ADDPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x12_ = XLDS((R(4)), 16);
    x_ADDPS(&x10_, x0_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_XORPS(&x0_, x0_);
    R(8) = LDS64((R(4)+0x978ull));
    x1_ = x12_;
    R(0) = LDS64((R(4)+0x970ull));
    x9_ = x12_;
    R(2) = LDS64((R(4)+0x980ull));
    x13_ = x8_;
    x_MULPS(&x1_, x6_);
    x_XORPS(&x8_, x8_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x9_, x5_);
    x_ADDPS(&x10_, x1_);
    x_MULPS(&x8_, x15_);
    x_MULPS(&x13_, x14_);
    x1_ = x7_;
    x14_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x1_, x6_);
    x0_ = x3_;
    x_MULPS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x9_, x1_);
    x_MULPS(&x3_, x5_);
    x1_ = x4_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x13_, x0_);
    x0_ = x12_;
    x_XORPS(&x6_, x6_);
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x8_, x2_);
    x2_ = XLD((R(8)+0x20ull), 16);
    x_ADDPS(&x13_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x12_, x5_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x5_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x5_, XLD((R(0)), 16));
    x_ADDPS(&x5_, XLD((R(8)), 16));
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x12_, x6_);
    x6_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x6_, XLD((R(0)+0x10ull), 16));
    x15_ = x0_;
    XSTS((R(4)+0x10ull), x0_, 16);
    x_ADDPS(&x15_, x3_);
    x3_ = x13_;
    x_ADDPS(&x12_, x7_);
    x_MULPS(&x3_, x2_);
    x0_ = x6_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x15_, x4_);
    XSTS((R(4)), x12_, 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x4_ = x14_;
    x_MULPS(&x4_, x2_);
    x1_ = x12_;
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x6_, XLDS((R(4)), 16));
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x4_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    XST((R(2)), x4_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    R(1) = LDS64((R(4)+0x988ull));
    x4_ = x14_;
    XST((R(2)+0x10ull), x3_, 16);
    x7_ = x14_;
    XST((R(2)+0x20ull), x1_, 16);
    x3_ = x13_;
    x2_ = XLD((R(8)+0x20ull), 16);
    x1_ = x12_;
    x5_ = XLD((R(8)+0x10ull), 16);
    x_ADDPS(&x5_, XLD((R(0)+0x10ull), 16));
    x6_ = XLD((R(0)), 16);
    x_ADDPS(&x6_, XLD((R(8)), 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x4_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x5_, XLDS((R(4)), 16));
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x4_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x6_);
    x6_ = x13_;
    XST((R(1)), x4_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x2_);
    XST((R(1)+0x10ull), x3_, 16);
    x_ADDPS(&x1_, x5_);
    x5_ = x15_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    XST((R(1)+0x20ull), x1_, 16);
    x1_ = x12_;
    x_XORPS(&x0_, XLD((R(0)+0x10ull), 16));
    x2_ = XLD((R(8)+0x20ull), 16);
    x4_ = XLD((R(8)+0x10ull), 16);
    x3_ = XLD((R(0)), 16);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x3_, XLD((R(8)), 16));
    x_MULPS(&x7_, x2_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x5_, x2_);
    x0_ = x4_;
    x2_ = XLD((R(8)+0x10ull), 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, XLDS((R(4)), 16));
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x7_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x5_, x4_);
    x_ADDPS(&x6_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(8)+0x20ull), 16);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x14_, x1_);
    x0_ = x3_;
    x_MULPS(&x13_, x1_);
    x_XORPS(&x0_, XLD((R(0)+0x10ull), 16));
    x_XORPS(&x3_, XLD((R(0)), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x3_, XLD((R(8)), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x12_, x3_);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x14_, x12_);
    R(0) = LDS64((R(4)+0x990ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(9)), 16);
    R(11) = (R(11));
    x_ADDPS(&x0_, XLD((R(2)), 16));
    x_MULPS(&x2_, XLDS((R(4)), 16));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_MULPS(&x15_, x1_);
    x1_ = XLD((R(2)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(9)+0x10ull), 16));
    x_MULPS(&x10_, x3_);
    x_ADDPS(&x15_, x2_);
    x_MULPS(&x8_, x3_);
    x2_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x2_, XLD((R(9)+0x20ull), 16));
    XST((R(0)), x0_, 16);
    x_ADDPS(&x13_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ADDPS(&x15_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x2_, 16);
    x0_ = XLD((R(9)), 16);
    x_ADDPS(&x0_, XLD((R(1)), 16));
    x1_ = XLD((R(1)+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(9)+0x10ull), 16));
    x2_ = XLD((R(1)+0x20ull), 16);
    x_ADDPS(&x2_, XLD((R(9)+0x20ull), 16));
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x1_, 16);
    XST((R(0)+0x50ull), x2_, 16);
    x0_ = XLD((R(9)), 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    x_ADDPS(&x0_, x7_);
    x2_ = XLD((R(9)+0x20ull), 16);
    x_ADDPS(&x1_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDPS(&x2_, x5_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(0)+0x60ull), x0_, 16);
    XST((R(0)+0x70ull), x1_, 16);
    XST((R(0)+0x80ull), x2_, 16);
    x0_ = XLD((R(9)), 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    x_ADDPS(&x0_, x14_);
    x_ADDPS(&x13_, XLD((R(9)+0x10ull), 16));
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x_ADDPS(&x1_, x15_);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    XST((R(0)+0x90ull), x0_, 16);
    XST((R(0)+0xa0ull), x13_, 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(0)+0xb0ull), x1_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_168fc90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_168fc90:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(10) = R(1);
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(3) = R(14);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_168fddb; }
    goto L_168fcb4;
L_168fcb4:
    STS64((R(4)+0x30ull), R(5));
    R(5) = R(3);
    STS64((R(4)+0x38ull), R(6));
    R(6) = (R(14)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    STS64((R(4)+0x40ull), R(7));
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x10ull), R(15));
    goto L_168fce0;
L_168fce0:
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(5) = (R(5)+0xfffffffffffffff0ull);
    R(2) = R(3);
    R(1) = R(3);
    XSTS((R(4)), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_168fd49; }
    goto L_168fcfa;
L_168fcfa:
    goto L_168fd00;
L_168fd00:
    R(11) = (R(1)+R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(11);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(8)+0x28ull));
    R(9) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168fd25; }
    goto L_168fd1d;
L_168fd1d:
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = LD32((R(8)+0x20ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_168fd25;
L_168fd25:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8), 16);
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x168fd47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_168fd00; }
    goto L_168fd49;
L_168fd49:
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168fd6c; }
    goto L_168fd4e;
L_168fd4e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168fd6c; }
    goto L_168fd54;
L_168fd54:
    R(0) = R(14);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0xfffffffffffffff0ull), 16);
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = (R(14)+0xffffffffffffffffull);
    goto L_168fd6c;
L_168fd6c:
    R(1) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_168fdb6; }
    goto L_168fd78;
L_168fd78:
    R(11) = LDS64((R(4)+0x8ull));
    R(7) = (uint32_t)(LDS32((R(4))));
    goto L_168fd80;
L_168fd80:
    R(8) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = LD64((R(10)+R(8)*8+0x8ull));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_168fd94; }
    goto L_168fd90;
L_168fd90:
    { uint64_t a_ = LD32((R(10)+R(8)*8)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_168fd94;
L_168fd94:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_168fdb6; }
    goto L_168fd9b;
L_168fd9b:
    x0_ = XLD((R(10)+R(8)*8), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = R(1);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x168fdb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_168fd80; }
    goto L_168fdb6;
L_168fdb6:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(10)+R(2)*8), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x168fdc1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_168fce0; }
    goto L_168fdc7;
L_168fdc7:
    R(15) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x30ull));
    goto L_168fddb;
L_168fddb:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_168fdf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_168fdf0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa88ull);
    { uint64_t a_ = R(4), b_ = 0x640ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x5b8ull));
    R(10) = R(1);
    R(9) = LD64((R(5)+0x5d0ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = x7_;
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x7_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = x7_;
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x9_ = XLD((R(8)+0x140ull), 4);
    R(0) = LD64((R(5)+0x5a8ull));
    x15_ = XLDS(0x1f70450ull, 16);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    x1_ = x15_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(12) = R(1);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)LD64((R(5)+0x5d0ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(5)+0x5d8ull));
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffe8ull), R(9));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x148ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffb0ull), 0x0ull);
    STS32((R(4)+0x30ull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffff90ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    ST64((R(5)+0x5c0ull), R(12));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    x_DIVSS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x10_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x80ull), x0_, 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_SUBSS(&x13_, x10_);
    x8_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x1_, x2_);
    x2_ = x15_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x8_, 0);
    x_ANDPS(&x1_, x15_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x320ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    XST((R(5)+0x330ull), x3_, 16);
    x_MULPS(&x0_, x0_);
    x2_ = x15_;
    x_PSHUFD(&x1_, x8_, 0);
    x_ANDPS(&x1_, x15_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x100ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1690034; }
    goto L_169000d;
L_169000d:
    x_XORPS(&x12_, x12_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x110ull), x12_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x120ull), x12_, 16);
    XST((R(5)+0x130ull), x12_, 16);
    goto L_1690217;
L_1690034:
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x8_, x1_);
    x_MULPS(&x8_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x8_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x8_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0xd0ull), x4_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 146);
    XST((R(5)+0xc0ull), x5_, 16);
    XST((R(5)+0xe0ull), x3_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x140ull), x8_, 16);
    x_PSHUFD(&x6_, x1_, 146);
    x1_ = x3_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 146);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x3_, x0_, 146);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16), 0);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x4_, x1_);
    x1_ = x15_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_ORPS(&x1_, x0_);
    x_UNPCKLPS(&x6_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x2_, x4_, 146);
    x_UNPCKHPS(&x5_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0x150ull), x3_, 16);
    XST((R(5)+0x190ull), x3_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x5_.q[1] = x0_.q[0];
    x4_ = x2_;
    x4_.q[0] = x6_.q[1];
    x_DIVSS(&x7_, x1_);
    x6_.q[1] = x2_.q[0];
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x1_ = x7_;
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x340ull), x6_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    XST((R(5)+0x350ull), x4_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0x360ull), x5_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x170ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    x_ANDNPS(&x2_, x3_);
    x_ANDPS(&x7_, x1_);
    x_ORPS(&x7_, x2_);
    x12_ = x7_;
    x_MULPS(&x12_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16901e0; }
    goto L_16901ab;
L_16901ab:
    R(2) = (R(5)+0xc0ull);
    R(1) = (R(5)+0x460ull);
    R(4) -= 8; STS64(R(4), 0x16901beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x580ull));
    x12_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0x90ull), x12_, 16);
    XST((R(5)+0xa0ull), x6_, 16);
    goto L_16901e0;
L_16901e0:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x8_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x90ull), x12_, 16);
    XST((R(5)+0xa0ull), x6_, 16);
    XST((R(5)+0xb0ull), x7_, 16);
    goto L_1690217;
L_1690217:
    x4_ = XLDS(0x1f70010ull, 16);
    x3_ = x6_;
    STS64((R(4)+0x638ull), R(13));
    x1_ = x7_;
    x_XORPS(&x4_, XLD((R(3)+0x30ull), 16));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(10)+0x18ull));
    x_PSHUFD(&x2_, x4_, 170);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_UNPCKHPS(&x2_, x6_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    XST((R(5)+0x3a0ull), x12_, 16);
    XST((R(5)+0x3c0ull), x7_, 16);
    XST((R(5)+0x3b0ull), x6_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x12_;
    x_UNPCKLPS(&x12_, x6_);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x2_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x7_, x7_);
    x6_ = x2_;
    XST((R(5)+0x1b0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x1a0ull), x3_, 16);
    x0_ = x7_;
    x0_.q[0] = x12_.q[1];
    x12_.q[1] = x7_.q[0];
    XST((R(5)+0x50ull), x2_, 16);
    XST((R(5)+0x3d0ull), x1_, 16);
    XST((R(5)+0x1c0ull), x2_, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x1e0ull), x12_, 16);
    XST((R(5)+0x370ull), x12_, 16);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0x390ull), x2_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169031b; }
    goto L_16902ed;
L_16902ed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169031b; }
    goto L_16902f9;
L_16902f9:
    R(1) = (uint32_t)(LD8((R(3))));
    R(13) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0xffffffffffffff98ull), R(6));
    goto L_1690326;
L_169031b:
    R(13) = R(14);
    ST64((R(5)+0xffffffffffffff98ull), 0x1ull);
    goto L_1690326;
L_1690326:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1690339ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x58ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169034cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(4)+0x70ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169035full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x3e0ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1690370;
L_1690370:
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1690383ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1690370; }
    goto L_1690385;
L_1690385:
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169039a; }
    goto L_169038c;
L_169038c:
    R(0) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x48ull), R(0));
    goto L_169039a;
L_169039a:
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16903b2; }
    goto L_16903a1;
L_16903a1:
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x60ull), R(14));
    STS64((R(4)+0x58ull), R(0));
    goto L_16903b2;
L_16903b2:
    { uint64_t a_ = LDS64((R(4)+0x70ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16903c8; }
    goto L_16903b9;
L_16903b9:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x78ull), R(14));
    STS64((R(4)+0x70ull), R(0));
    goto L_16903c8;
L_16903c8:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(6) = (R(5)+0xffffffffffffff90ull);
    ST8((R(5)+0x588ull), (uint64_t)(uint8_t)R(0));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    ST8((R(5)+0x5a8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    ST8((R(5)+0x5d0ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x40ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16904bf; }
    goto L_16903fb;
L_16903fb:
    R(10) = (R(4)+0x34ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x3e0ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    R(12) = R(7);
    goto L_1690420;
L_1690420:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169045e; }
    goto L_169042c;
L_169042c:
    STS32((R(4)+0x34ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(10)+R(8))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169045e; }
    goto L_169043d;
L_169043d:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(11) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1690466;
L_169045e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1690466;
L_1690466:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(5)+R(9)+0xffffffffffffff80ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690490; }
    goto L_1690482;
L_1690482:
    ST64((R(2)), R(6));
    ST64((R(2)+0x8ull), R(14));
    ST8((R(5)+R(9)+0xffffffffffffff80ull), (uint64_t)(uint8_t)R(15));
    goto L_169049b;
L_1690490:
    R(14) = LD64((R(2)+0x8ull));
    R(6) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_169049b;
L_169049b:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16904adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1690420; }
    goto L_16904b3;
L_16904b3:
    R(12) = LD64((R(5)+0x5c0ull));
    R(7) = LDS64((R(4)+0x40ull));
    goto L_16904bf;
L_16904bf:
    R(15) = LD64((R(5)+0xffffffffffffff88ull));
    R(1) = LD64((R(5)+0x5e0ull));
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_1690689; }
    goto L_16904db;
L_16904db:
    R(6) = LD64((R(5)+0x5d8ull));
    { uint64_t a_ = LD64((R(6)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16904fa; }
    goto L_16904ec;
L_16904ec:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1690652; }
    goto L_16904fa;
L_16904fa:
    R(9) = LD64((R(5)+0x5c8ull));
    x_XORPS(&x3_, x3_);
    R(11) = LD64((R(5)+0xffffffffffffffa0ull));
    R(0) = LD64((R(9)+0x100ull));
    R(2) = LD64((R(9)+0x60ull));
    R(1) = LD64((R(9)+0x80ull));
    R(8) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(11)*4), 4);
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(11)*4), 4));
    x1_ = XLD((R(0)+R(11)*4), 4);
    R(0) = LD64((R(9)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(11)*4), 4));
    XST((R(5)+0x78ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(11)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0x70ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_1690599; }
    goto L_1690571;
L_1690571:
    R(0) = LD64((R(9)+0x4c0ull));
    x1_ = x15_;
    x0_ = XLD((R(0)+R(11)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x15_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_1690599;
L_1690599:
    R(0) = LD64((R(5)+0x590ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_PSHUFD(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(0)+0x80ull), 16));
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    R(0) = LD64((R(6)+0x98ull));
    XST((R(5)+0x200ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1690603; }
    goto L_16905e4;
L_16905e4:
    XST((R(0)+R(12)), x3_, 4);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 85);
    x1_.q[0] = x3_.q[1];
    XST((R(0)+R(12)+0x4ull), x0_, 4);
    XST((R(0)+R(12)+0x8ull), x1_, 4);
    goto L_1690603;
L_1690603:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x5e0ull));
    if (CC_E(&F)) { goto L_1690652; }
    goto L_1690614;
L_1690614:
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = x15_;
    x_MULPS(&x3_, x3_);
    x_PSHUFD(&x0_, x8_, 0);
    x_ANDPS(&x0_, x15_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(12)), x1_, 4);
    XST((R(5)+0x210ull), x1_, 16);
    goto L_1690652;
L_1690652:
    R(0) = LD64((R(6)+0x50ull));
    R(6) = LD64((R(5)+0x5b8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1690690; }
    goto L_1690662;
L_1690662:
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(12)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(6)+0x30ull), 16), 85);
    XST((R(0)+R(12)+0x4ull), x2_, 4);
    x0_ = XLD((R(6)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(12)+0x8ull), x0_, 4);
    goto L_1690690;
L_1690689:
    R(6) = LD64((R(5)+0x5b8ull));
    goto L_1690690;
L_1690690:
    R(0) = LD64((R(5)+0x580ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_16911da; }
    goto L_16906aa;
L_16906aa:
    x0_ = XLDS(0x1f6ff80ull, 16);
    R(11) = (R(13)+0x4ull);
    x5_ = XLDS(0x1f6f820ull, 16);
    x_XORPS(&x8_, x8_);
    R(14) = (uint32_t)(LD8((R(5)+0x5a1ull)));
    R(1) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    R(13) = LD64((R(5)+0x5b0ull));
    x7_ = XLDS(0x1f6e150ull, 4);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x60ull), x5_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+0x5c0ull), (uint64_t)(uint8_t)R(14));
    goto L_1690706;
L_1690706:
    { uint64_t a_ = LD8((R(5)+0x588ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1690723; }
    goto L_169070f;
L_169070f:
    x3_ = XLD((R(11)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(11)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1690866;
L_1690723:
    R(2) = (uint32_t)(LD16((R(11))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690753; }
    goto L_169074c;
L_169074c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690777;
L_1690753:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690777; }
    goto L_1690758;
L_1690758:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690777;
L_1690777:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(11)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16907b7; }
    goto L_16907b0;
L_16907b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16907db;
L_16907b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16907db; }
    goto L_16907bc;
L_16907bc:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16907db;
L_16907db:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(11)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169081b; }
    goto L_1690814;
L_1690814:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169083f;
L_169081b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169083f; }
    goto L_1690820;
L_1690820:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169083f;
L_169083f:
    x0_ = XLDS((R(4)+0x24ull), 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1690866;
L_1690866:
    { uint64_t a_ = R(11), b_ = LD64((R(5)+0xffffffffffffff98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x5a8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    ST64((R(5)+0xfffffffffffffff0ull), R(11));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    XST((R(5)+0x220ull), x2_, 16);
    XST((R(5)+0x230ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x4ull), x0_, 4);
    XST((R(10)+0x8ull), x2_, 4);
    if (CC_E(&F)) { goto L_16908db; }
    goto L_16908c5;
L_16908c5:
    R(0) = LDS64((R(4)+0x48ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x3_.q[1] = x0_.q[0];
    goto L_1690a23;
L_16908db:
    R(9) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(LD16((R(9)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690911; }
    goto L_169090a;
L_169090a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690935;
L_1690911:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690935; }
    goto L_1690916;
L_1690916:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690935;
L_1690935:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690975; }
    goto L_169096e;
L_169096e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690999;
L_1690975:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690999; }
    goto L_169097a;
L_169097a:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690999;
L_1690999:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9))));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16909d8; }
    goto L_16909d1;
L_16909d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16909fc;
L_16909d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16909fc; }
    goto L_16909dd;
L_16909dd:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16909fc;
L_16909fc:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1690a23;
L_1690a23:
    x0_ = XLD((R(5)), 16);
    x4_ = x12_;
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16), 0);
    x_PSHUFD(&x2_, x3_, 170);
    x_ANDPS(&x1_, x15_);
    x_MULPS(&x2_, x6_);
    XST((R(5)+0x240ull), x8_, 16);
    XST((R(5)+0x270ull), x8_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x2_);
    x2_ = x15_;
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_CMPPS(&x3_, x2_, 1);
    x_RSQRTPS(&x1_, x2_);
    XST((R(5)+0x260ull), x3_, 16);
    x_MULPS(&x1_, x5_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x1_, XLD((R(5)+0x20ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x250ull), x2_, 16);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x3_, x2_);
    XST((R(10)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(10)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(10)+0x14ull), x3_, 4);
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x48ull), r_);
    }
    { uint64_t a_ = LD8((R(5)+0x5d0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1690b11; }
    goto L_1690af6;
L_1690af6:
    R(0) = LDS64((R(4)+0x58ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x5_ = XLD((R(0)+0xcull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1690cc3;
L_1690b11:
    R(9) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)(LD16((R(9)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690b47; }
    goto L_1690b40;
L_1690b40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690b6b;
L_1690b47:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690b6b; }
    goto L_1690b4c;
L_1690b4c:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690b6b;
L_1690b6b:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690bab; }
    goto L_1690ba4;
L_1690ba4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690bcf;
L_1690bab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690bcf; }
    goto L_1690bb0;
L_1690bb0:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690bcf;
L_1690bcf:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9))));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690c0e; }
    goto L_1690c07;
L_1690c07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690c32;
L_1690c0e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690c32; }
    goto L_1690c13;
L_1690c13:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690c32;
L_1690c32:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x6ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x3_, x0_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_.q[1] = x2_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690c8a; }
    goto L_1690c83;
L_1690c83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690cae;
L_1690c8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690cae; }
    goto L_1690c8f;
L_1690c8f:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690cae;
L_1690cae:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    x5_ = XLDS((R(4)+0x24ull), 4);
    goto L_1690cc3;
L_1690cc3:
    x_PSHUFD(&x0_, x3_, 170);
    x2_ = x15_;
    x_MULPS(&x0_, x6_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, XLD((R(5)), 16));
    x_PSHUFD(&x4_, x3_, 0);
    x3_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x4_, x12_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x280ull), x8_, 16);
    XST((R(5)+0x2f0ull), x8_, 16);
    XST((R(5)+0x2a0ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x290ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16), 0);
    x_ANDPS(&x1_, x15_);
    x0_ = x4_;
    XST((R(5)+0x2b0ull), x4_, 16);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x60ull), 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, XLD((R(5)+0x20ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD((R(5)+0x40ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(5)+0x2e0ull), x4_, 16);
    XST((R(10)+0x18ull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(10)+0x1cull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(10)+0x20ull), x3_, 4);
    XST((R(10)+0x24ull), x5_, 4);
    R(8) = LDS64((R(4)+0x70ull));
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x58ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(8)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(8)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(10), b_ = 0x2cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x70ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x70ull), r_);
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16910f2; }
    goto L_1690e32;
L_1690e32:
    R(11) = LD64((R(5)+0x5d8ull));
    R(7) = (uint32_t)((R(6)+0x1ull));
    R(1) = LD64((R(5)+0xffffffffffffffa0ull));
    R(3) = (R(5)+0x3e0ull);
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1690e50;
L_1690e50:
    { uint64_t a_ = LD8((R(5)+R(14)+0xffffffffffffff80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(3)));
    if (CC_NE(&F)) { goto L_1690e6b; }
    goto L_1690e5b;
L_1690e5b:
    x4_ = XLD((R(9)), 4);
    x5_ = XLD((R(9)+0x4ull), 4);
    goto L_1690f42;
L_1690e6b:
    R(0) = (uint32_t)(LD16((R(9))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690e9b; }
    goto L_1690e94;
L_1690e94:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690ebf;
L_1690e9b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690ebf; }
    goto L_1690ea0;
L_1690ea0:
    R(0) = (uint32_t)((R(15)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690ebf;
L_1690ebf:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690eff; }
    goto L_1690ef8;
L_1690ef8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1690f23;
L_1690eff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690f23; }
    goto L_1690f04;
L_1690f04:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1690f23;
L_1690f23:
    x4_ = XLDS((R(4)+0x24ull), 4);
    R(15) = LD64((R(5)+0xffffffffffffff88ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    x5_ = XLDS((R(4)+0x28ull), 4);
    goto L_1690f42;
L_1690f42:
    R(0) = LD64((R(5)+0x590ull));
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691076; }
    goto L_1690f5c;
L_1690f5c:
    R(0) = LD64((R(5)+0x598ull));
    x6_ = x9_;
    R(0) = LD64((R(0)+0x8ull));
    x_MULSS(&x6_, XLD((R(0)+R(1)*4), 4));
    R(9) = CVTT64((double)(x6_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1690f80; }
    goto L_1690f7c;
L_1690f7c:
    R(8) = (uint32_t)((R(9)+0x1ull));
    goto L_1690f80;
L_1690f80:
    { uint64_t a_ = LD32((R(13)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1690fd2; }
    goto L_1690f8a;
L_1690f8a:
    R(0) = (uint32_t)(CVTT32((double)(x9_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(13)+0x920ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x2_ = XLD((R(2)+R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+R(0)), 4));
    x3_ = XLD((R(2)+R(0)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(2)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+R(0)), 4));
    x_ADDSS(&x3_, XLD((R(2)+R(0)+0x4ull), 4));
    goto L_1691017;
L_1690fd2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x4_, x11_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x5_, x10_);
    rt_div_ip = 0x1690fe3ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(4)+0x38ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x0_, x0_);
    x3_ = x13_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LDS32((R(4)+0x38ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x10_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    goto L_1691017;
L_1691017:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691046; }
    goto L_1691021;
L_1691021:
    { uint64_t a_ = LD64((R(11))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16910c0; }
    goto L_169102b;
L_169102b:
    R(0) = LD64((R(11)));
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x3_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x300ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_16910c0;
L_1691046:
    XST((R(10)), x2_, 4);
    XST((R(10)+0x4ull), x3_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16910c0; }
    goto L_169105a;
L_169105a:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    XST((R(10)), x1_, 4);
    XST((R(10)+0x4ull), x6_, 4);
    goto L_16910bc;
L_1691076:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16910a1; }
    goto L_1691080;
L_1691080:
    { uint64_t a_ = LD64((R(11))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16910c0; }
    goto L_1691086;
L_1691086:
    R(0) = LD64((R(11)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x310ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_16910c0;
L_16910a1:
    XST((R(10)), x4_, 4);
    XST((R(10)+0x4ull), x5_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16910c0; }
    goto L_16910b5;
L_16910b5:
    ST64((R(10)), 0x0ull);
    goto L_16910bc;
L_16910bc:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_16910c0;
L_16910c0:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16910dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1690e50; }
    goto L_16910e1;
L_16910e1:
    x6_ = XLD((R(5)+0x50ull), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_16910f2;
L_16910f2:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691197; }
    goto L_1691100;
L_1691100:
    R(6) = LD64((R(5)+0x5d8ull));
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169111f; }
    goto L_169110e;
L_169110e:
    R(0) = LD64((R(6)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(12)+R(0)), x0_, 4);
    goto L_169111f;
L_169111f:
    R(11) = LD64((R(5)+0xffffffffffffffe8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1691178; }
    goto L_1691130;
L_1691130:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_1691150;
L_1691150:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1691176ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1691150; }
    goto L_1691178;
L_1691178:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1691197; }
    goto L_169117d;
L_169117d:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1691186;
L_1691186:
    R(0) = (uint32_t)(LD32((R(2)+R(10))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1691195ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1691186; }
    goto L_1691197;
L_1691197:
    R(0) = LD64((R(5)+0x580ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x5_ = XLD((R(5)+0x60ull), 16);
    R(11) = LD64((R(5)+0xfffffffffffffff0ull));
    R(6) = LD64((R(5)+0x5b8ull));
    R(0) = LD64((R(0)+0x18ull));
    R(14) = (uint32_t)(LD8((R(5)+0x5c0ull)));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16911c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1690706; }
    goto L_16911ce;
L_16911ce:
    R(0) = LD64((R(5)+0x5e0ull));
    ST64((R(0)), R(10));
    goto L_16911dd;
L_16911da:
    ST64((R(1)), R(10));
    goto L_16911dd;
L_16911dd:
    R(13) = LDS64((R(4)+0x638ull));
    R(11) = (R(4)+0x640ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
