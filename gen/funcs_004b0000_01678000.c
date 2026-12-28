#define LIFTED 1
#include "rt.h"
void F_1660060(CPU* __restrict);
void F_16639f0(CPU* __restrict);
void F_1663d00(CPU* __restrict);
void F_1664360(CPU* __restrict);
void F_1664e10(CPU* __restrict);
void F_1679500(CPU* __restrict);
void F_167ab50(CPU* __restrict);
void F_167c180(CPU* __restrict);
void F_167d7d0(CPU* __restrict);
void F_167ee20(CPU* __restrict);
void F_1680450(CPU* __restrict);
void F_16807a0(CPU* __restrict);
void F_168c3e0(CPU* __restrict);
void F_168d0e0(CPU* __restrict);
void F_168e180(CPU* __restrict);
void F_168ec50(CPU* __restrict);
void F_168f3d0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_6455b0(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);

void F_1679500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1679500:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x12e0ull);
    R(4) -= 8; STS64(R(4), 0x167951full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1288ull), R(3));
    R(1) = (R(5)+0x9e0ull);
    XSTS((R(5)+0x1220ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1210ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1200ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x11f0ull), x9_, 16);
    XSTS((R(5)+0x11e0ull), x10_, 16);
    XSTS((R(5)+0x11d0ull), x11_, 16);
    XSTS((R(5)+0x11c0ull), x12_, 16);
    XSTS((R(5)+0x11b0ull), x13_, 16);
    XSTS((R(5)+0x11a0ull), x14_, 16);
    XSTS((R(5)+0x1190ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x12_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa90ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xab0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0xaa0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xac0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xae0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xad0ull), x1_, 16);
    x1_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    x12_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(5)+0x980ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    R(4) -= 8; STS64(R(4), 0x1679657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x0_, XLD((R(0)), 16), 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0x9f0ull), x3_, 16);
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xa00ull), x6_, 16);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xa30ull), x5_, 16);
    XSTS((R(5)+0x260ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 170);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x270ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    XSTS((R(5)+0xa10ull), x6_, 16);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xa20ull), x3_, 16);
    XSTS((R(5)+0xa40ull), x5_, 16);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x9_ = XLDS(0x1f6e410ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x11_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xa50ull), x3_, 16);
    XSTS((R(5)+0xa60ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xb00ull), x5_, 16);
    XSTS((R(5)+0xa70ull), x4_, 16);
    XSTS((R(5)+0xaf0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xb10ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0x4f0ull), x1_, 16);
    XSTS((R(5)+0xa80ull), x3_, 16);
    XSTS((R(5)+0xde0ull), x4_, 16);
    XSTS((R(5)+0xdc0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xdf0ull), x5_, 16);
    XSTS((R(5)+0xe00ull), x6_, 16);
    XSTS((R(5)+0xb20ull), x4_, 16);
    XSTS((R(5)+0xb30ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xb40ull), x6_, 16);
    XSTS((R(5)+0xdd0ull), x0_, 16);
    XSTS((R(5)+0xe10ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x500ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x510ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x4c0ull), x1_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x4e0ull), x2_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x230ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6d0ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(5)+0x6f0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0x720ull), x0_, 16);
    x_PSHUFD(&x1_, x9_, 85);
    XSTS((R(5)+0x6e0ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_PSHUFD(&x1_, x8_, 85);
    XSTS((R(5)+0x730ull), x0_, 16);
    XSTS((R(5)+0x710ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    x_PSHUFD(&x1_, x11_, 85);
    XSTS((R(5)+0x750ull), x0_, 16);
    XSTS((R(5)+0x740ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_16798eb; }
    goto L_16798e4;
L_16798e4:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_16798ee;
L_16798eb:
    x_XORPS(&x0_, x0_);
    goto L_16798ee;
L_16798ee:
    R(8) = LDS64((R(5)+0x1290ull));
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
    STS64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x490ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x560ull), x0_, 16);
    XSTS((R(5)+0x570ull), x0_, 16);
    XSTS((R(5)+0x580ull), x0_, 16);
    XSTS((R(5)+0x590ull), x0_, 16);
    XSTS((R(5)+0x5e0ull), x0_, 16);
    XSTS((R(5)+0x610ull), x0_, 16);
    XSTS((R(5)+0x620ull), x0_, 16);
    XSTS((R(5)+0x650ull), x0_, 16);
    STS64((R(5)+0x58ull), R(0));
    XSTS((R(5)+0x4b0ull), x1_, 16);
    XSTS((R(5)+0x550ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5c0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    XSTS((R(5)+0x600ull), x2_, 16);
    XSTS((R(5)+0x630ull), x2_, 16);
    XSTS((R(5)+0x640ull), x2_, 16);
    XSTS((R(5)+0x660ull), x2_, 16);
    XSTS((R(5)+0x670ull), x2_, 16);
    XSTS((R(5)+0x680ull), x2_, 16);
    XSTS((R(5)+0x690ull), x2_, 16);
    XSTS((R(5)+0x6a0ull), x2_, 16);
    XSTS((R(5)+0x6b0ull), x2_, 16);
    XSTS((R(5)+0x6c0ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1679a8f; }
    goto L_1679a31;
L_1679a31:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xea0ull), x11_, 16);
    XSTS((R(5)+0xf60ull), x0_, 16);
    XSTS((R(5)+0xe50ull), x0_, 16);
    XSTS((R(5)+0xeb0ull), x8_, 16);
    XSTS((R(5)+0xf50ull), x9_, 16);
    XSTS((R(5)+0xb50ull), x9_, 16);
    XSTS((R(5)+0xb60ull), x8_, 16);
    XSTS((R(5)+0xb70ull), x11_, 16);
    XSTS((R(5)+0xe20ull), x9_, 16);
    XSTS((R(5)+0xe30ull), x8_, 16);
    XSTS((R(5)+0xe40ull), x11_, 16);
    goto L_1679c1b;
L_1679a8f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1679bf0; }
    goto L_1679a98;
L_1679a98:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1679ac2; }
    goto L_1679aa4;
L_1679aa4:
    x9_ = XLD((R(15)), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(15)+0x10ull), 16);
    x11_ = XLD((R(15)+0x20ull), 16);
    x12_ = XLDS(0x1f6e830ull, 16);
    goto L_1679c0b;
L_1679ac2:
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
    XSTS((R(5)+0x770ull), x2_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xf70ull), x9_, 16);
    XSTS((R(5)+0x790ull), x8_, 16);
    XSTS((R(5)+0x7c0ull), x11_, 16);
    XSTS((R(5)+0x7b0ull), x1_, 16);
    XSTS((R(5)+0x760ull), x3_, 16);
    XSTS((R(5)+0x780ull), x2_, 16);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0xe90ull), x7_, 16);
    XSTS((R(5)+0x1d0ull), x7_, 16);
    x9_ = x2_;
    XSTS((R(5)+0xe60ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7a0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    XSTS((R(5)+0x8a0ull), x1_, 16);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x2_, x5_);
    x8_ = x1_;
    XSTS((R(5)+0xe70ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e9a0ull, 16));
    XSTS((R(5)+0x7d0ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x7e0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7f0ull), x1_, 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x1_;
    XSTS((R(5)+0xe80ull), x1_, 16);
    goto L_1679c22;
L_1679bf0:
    x11_ = XLD((R(7)+0x60ull), 16);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x1c0ull), x11_, 16);
    goto L_1679c0b;
L_1679c0b:
    XSTS((R(5)+0x1b0ull), x8_, 16);
    XSTS((R(5)+0x1a0ull), x9_, 16);
    goto L_1679c1b;
L_1679c1b:
    XSTS((R(5)+0x1d0ull), x0_, 16);
    goto L_1679c22;
L_1679c22:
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
    XSTS((R(5)+0x800ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xa0ull), x15_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xb80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x2_ = XLD((R(7)+0xf0ull), 8);
    XSTS((R(5)+0xba0ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xb90ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xbb0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    XSTS((R(5)+0xbc0ull), x1_, 16);
    if (CC_NE(&F)) { goto L_1679d11; }
    goto L_1679ce0;
L_1679ce0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1679ce9; }
    goto L_1679ce5;
L_1679ce5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1679d11; }
    goto L_1679ce9;
L_1679ce9:
    R(2) = (R(7)+0xc0ull);
    R(8) = (R(7)+0x60ull);
    R(1) = (R(5)+0x810ull);
    R(4) -= 8; STS64(R(4), 0x1679d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    goto L_1679d11;
L_1679d11:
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
    XSTS((R(5)+0x830ull), x7_, 16);
    XSTS((R(5)+0xbf0ull), x7_, 16);
    x4_ = x5_;
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x820ull), x6_, 16);
    XSTS((R(5)+0xc00ull), x6_, 16);
    XSTS((R(5)+0x840ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xbe0ull), x5_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x850ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x860ull), x4_, 16);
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
    XSTS((R(5)+0x890ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x870ull), x4_, 16);
    XSTS((R(5)+0x880ull), x3_, 16);
    XSTS((R(5)+0x8c0ull), x5_, 16);
    XSTS((R(5)+0xc30ull), x4_, 16);
    XSTS((R(5)+0x8b0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x990ull), x2_, 16);
    XSTS((R(5)+0xc20ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0xec0ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0xed0ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0xee0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0xef0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0xf00ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0xf10ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0xf20ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0xf30ull), x1_, 16);
    XSTS((R(5)+0xf40ull), x0_, 16);
    XSTS((R(5)+0x8d0ull), x7_, 16);
    XSTS((R(5)+0xc10ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 0);
    XSTS((R(5)+0x520ull), x1_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x12_, 170);
    x_PSHUFD(&x0_, x12_, 85);
    XSTS((R(5)+0x540ull), x1_, 16);
    XSTS((R(5)+0x530ull), x0_, 16);
    R(1) = LD64((R(8)+0x10ull));
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1679ee7; }
    goto L_1679ee2;
L_1679ee2:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1679ef6;
L_1679ee7:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1679ef6;
L_1679ef6:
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
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(9) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1679fa2; }
    goto L_1679f2c;
L_1679f2c:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1679f65; }
    goto L_1679f39;
L_1679f39:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1679f4c; }
    goto L_1679f42;
L_1679f42:
    R(0) = 0xffffffffffffff0ull;
    goto L_1679f4c;
L_1679f4c:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1679f55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1679f9f; }
    goto L_1679f65;
L_1679f65:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1679f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_1679f9f;
L_1679f9f:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1679fa2;
L_1679fa2:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x68ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167a010; }
    goto L_1679fb3;
L_1679fb3:
    R(2) = LDS64((R(5)+0x1298ull));
    R(0) = (R(5)+0xfe0ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = LDS64((R(5)+0x1280ull));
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
    R(4) -= 8; STS64(R(4), 0x167a010ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167a010;
L_167a010:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_167aac2; }
    goto L_167a01a;
L_167a01a:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = LDS64((R(5)+0x1298ull));
    goto L_167a040;
L_167a040:
    R(9) = LDS64((R(5)+0x1290ull));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0xe0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0xe0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0xf0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x120ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x2b0ull), x0_, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x2d0ull), x0_, 16);
    XSTS((R(5)+0x2c0ull), x1_, 16);
    XSTS((R(5)+0x70ull), x10_, 16);
    XSTS((R(5)+0x80ull), x10_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x2_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167a16cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168c3e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x130ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    x9_ = XLDS((R(5)+0x100ull), 16);
    x8_ = XLDS((R(5)+0xf0ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x130ull), x0_, 16);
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
    XSTS((R(5)+0x170ull), x6_, 16);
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
    x11_ = XLDS((R(5)+0x70ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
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
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xc40ull), x3_, 16);
    XSTS((R(5)+0xc60ull), x0_, 16);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_ADDPS(&x5_, x1_);
    x6_ = XLDS((R(5)+0x250ull), 16);
    XSTS((R(5)+0x190ull), x4_, 16);
    x4_ = XLDS((R(5)+0x80ull), 16);
    XSTS((R(5)+0xc50ull), x1_, 16);
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x260ull), 16);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x8e0ull), x3_, 16);
    XSTS((R(5)+0x900ull), x1_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x8f0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x4_);
    XSTS((R(5)+0x910ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(5)+0xc70ull), x6_, 16);
    XSTS((R(5)+0xc80ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x200ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x210ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x280ull), x6_, 16);
    x0_ = XLDS((R(5)+0x270ull), 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x290ull), x7_, 16);
    XSTS((R(5)+0x200ull), x3_, 16);
    XSTS((R(5)+0x210ull), x5_, 16);
    XSTS((R(5)+0x2a0ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xc90ull), x0_, 16);
    if (CC_E(&F)) { goto L_167a569; }
    goto L_167a3b3;
L_167a3b3:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167a569; }
    goto L_167a3c1;
L_167a3c1:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x920ull), x2_, 16);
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
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x70ull), x11_, 16);
    XSTS((R(5)+0x80ull), x4_, 16);
    XSTS((R(5)+0xca0ull), x11_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(5)+0xcb0ull), x4_, 16);
    XSTS((R(5)+0xcc0ull), x11_, 16);
    XSTS((R(5)+0xcd0ull), x11_, 16);
    XSTS((R(5)+0xce0ull), x4_, 16);
    XSTS((R(5)+0xcf0ull), x11_, 16);
    XSTS((R(5)+0x280ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0x290ull), x1_, 16);
    goto L_167a569;
L_167a569:
    x2_ = x11_;
    XSTS((R(5)+0x940ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x280ull);
    x0_ = x10_;
    XSTS((R(5)+0x950ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x4f0ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x6d0ull);
    XSTS((R(5)+0x930ull), x2_, 16);
    R(0) = (R(5)+0x460ull);
    x_MAXPS(&x2_, x15_);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0x110ull);
    R(0) = (R(5)+0x520ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    XSTS((R(5)+0x9a0ull), x10_, 16);
    x1_ = x2_;
    STS64((R(4)+0x30ull), R(0));
    x_MAXPS(&x1_, x3_);
    R(0) = (R(5)+0x4c0ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x9b0ull), x10_, 16);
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
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x970ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x9c0ull), x1_, 16);
    XSTS((R(5)+0x460ull), x1_, 16);
    XSTS((R(5)+0x960ull), x0_, 16);
    XSTS((R(5)+0x9d0ull), x0_, 16);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x167a6afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168e180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167a86f; }
    goto L_167a6bf;
L_167a6bf:
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    R(9) = (R(5)+0x3a0ull);
    R(1) = LDS64((R(5)+0x1280ull));
    R(8) = (R(5)+0x480ull);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    R(2) = (R(5)+0xc0ull);
    x0_ = XLDS((R(5)+0x300ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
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
    x0_ = XLDS((R(5)+0x380ull), 16);
    XSTS((R(5)+0x430ull), x1_, 16);
    x1_ = XLDS((R(5)+0x390ull), 16);
    XSTS((R(5)+0x440ull), x0_, 16);
    XSTS((R(5)+0x450ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167a798ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x3e0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x3b0ull), 16));
    x6_ = XLDS((R(5)+0x3f0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3c0ull), 16));
    x4_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x3a0ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd00ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd10ull), x10_, 16);
    XSTS((R(5)+0xd20ull), x10_, 16);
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
    XSTS((R(5)+0xd50ull), x3_, 16);
    XSTS((R(5)+0xd30ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xd40ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    goto L_167a95b;
L_167a86f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167a969; }
    goto L_167a878;
L_167a878:
    x5_ = XLDS((R(5)+0x320ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2f0ull), 16));
    x6_ = XLDS((R(5)+0x330ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x300ull), 16));
    x4_ = XLDS((R(5)+0x310ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x2e0ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd60ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd70ull), x10_, 16);
    XSTS((R(5)+0xd80ull), x10_, 16);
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
    XSTS((R(5)+0xda0ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xd90ull), x7_, 16);
    XSTS((R(5)+0xdb0ull), x3_, 16);
    goto L_167a95b;
L_167a95b:
    XSTS((R(5)+0x160ull), x3_, 16);
    XSTS((R(5)+0x140ull), x7_, 16);
    goto L_167a969;
L_167a969:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167a9c9; }
    goto L_167a975;
L_167a975:
    x0_ = x13_;
    R(0) = (R(5)+0x5d0ull);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x1e0ull);
    R(0) = (R(5)+0x550ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x1e0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x167a9c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167a9c9;
L_167a9c9:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xfe0ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x480ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x5d0ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x550ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1270ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x68ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167aaabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x167aab6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_167a040; }
    goto L_167aabc;
L_167aabc:
    R(3) = (uint32_t)(LDS32((R(5)+0x1278ull)));
    goto L_167aac2;
L_167aac2:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x167aae4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1288ull));
    x6_ = XLDS((R(5)+0x1220ull), 16);
    x7_ = XLDS((R(5)+0x1210ull), 16);
    x8_ = XLDS((R(5)+0x1200ull), 16);
    x9_ = XLDS((R(5)+0x11f0ull), 16);
    x10_ = XLDS((R(5)+0x11e0ull), 16);
    x11_ = XLDS((R(5)+0x11d0ull), 16);
    x12_ = XLDS((R(5)+0x11c0ull), 16);
    x13_ = XLDS((R(5)+0x11b0ull), 16);
    x14_ = XLDS((R(5)+0x11a0ull), 16);
    x15_ = XLDS((R(5)+0x1190ull), 16);
    R(4) = (R(5)+0x1230ull);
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

void F_167ab50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_167ab50:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x12e0ull);
    R(4) -= 8; STS64(R(4), 0x167ab6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1288ull), R(3));
    R(1) = (R(5)+0xa00ull);
    XSTS((R(5)+0x1220ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1210ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1200ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x11f0ull), x9_, 16);
    XSTS((R(5)+0x11e0ull), x10_, 16);
    XSTS((R(5)+0x11d0ull), x11_, 16);
    XSTS((R(5)+0x11c0ull), x12_, 16);
    XSTS((R(5)+0x11b0ull), x13_, 16);
    XSTS((R(5)+0x11a0ull), x14_, 16);
    XSTS((R(5)+0x1190ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x12_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xaa0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0xa90ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xab0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xad0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xac0ull), x1_, 16);
    x1_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    x12_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x2a0ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(5)+0x9a0ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    R(4) -= 8; STS64(R(4), 0x167aca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x0_, XLD((R(0)), 16), 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0xa10ull), x3_, 16);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xa20ull), x6_, 16);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xa50ull), x5_, 16);
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 170);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x260ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    XSTS((R(5)+0xa30ull), x6_, 16);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xa40ull), x3_, 16);
    XSTS((R(5)+0xa60ull), x5_, 16);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    x9_ = XLDS(0x1f6e410ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x11_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xa70ull), x3_, 16);
    XSTS((R(5)+0xb40ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0xb70ull), x1_, 16);
    XSTS((R(5)+0xe40ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x1_, x9_, 85);
    XSTS((R(5)+0xe50ull), x4_, 16);
    XSTS((R(5)+0xae0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xaf0ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0xb00ull), x6_, 16);
    XSTS((R(5)+0xf20ull), x3_, 16);
    XSTS((R(5)+0xe60ull), x4_, 16);
    XSTS((R(5)+0xf30ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xe70ull), x5_, 16);
    XSTS((R(5)+0xe80ull), x6_, 16);
    XSTS((R(5)+0xb10ull), x4_, 16);
    XSTS((R(5)+0xb20ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xb30ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0xb60ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0xb90ull), x2_, 16);
    XSTS((R(5)+0xf40ull), x0_, 16);
    XSTS((R(5)+0xe90ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0xb50ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0xb80ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x210ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x230ull), x0_, 16);
    XSTS((R(5)+0x6e0ull), x1_, 16);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6d0ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(5)+0x6f0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0x720ull), x0_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_PSHUFD(&x1_, x8_, 85);
    XSTS((R(5)+0x730ull), x0_, 16);
    XSTS((R(5)+0x710ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    x_PSHUFD(&x1_, x11_, 85);
    XSTS((R(5)+0x750ull), x0_, 16);
    XSTS((R(5)+0x740ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_167af3b; }
    goto L_167af34;
L_167af34:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_167af3e;
L_167af3b:
    x_XORPS(&x0_, x0_);
    goto L_167af3e;
L_167af3e:
    R(8) = LDS64((R(5)+0x1290ull));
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
    STS64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x490ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    XSTS((R(5)+0x4e0ull), x0_, 16);
    XSTS((R(5)+0x4f0ull), x0_, 16);
    XSTS((R(5)+0x500ull), x0_, 16);
    XSTS((R(5)+0x550ull), x0_, 16);
    XSTS((R(5)+0x580ull), x0_, 16);
    XSTS((R(5)+0x590ull), x0_, 16);
    XSTS((R(5)+0x5c0ull), x0_, 16);
    STS64((R(5)+0x58ull), R(0));
    XSTS((R(5)+0x4b0ull), x1_, 16);
    XSTS((R(5)+0x4c0ull), x2_, 16);
    XSTS((R(5)+0x510ull), x2_, 16);
    XSTS((R(5)+0x520ull), x2_, 16);
    XSTS((R(5)+0x530ull), x2_, 16);
    XSTS((R(5)+0x540ull), x2_, 16);
    XSTS((R(5)+0x560ull), x2_, 16);
    XSTS((R(5)+0x570ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5e0ull), x2_, 16);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    XSTS((R(5)+0x600ull), x2_, 16);
    XSTS((R(5)+0x610ull), x2_, 16);
    XSTS((R(5)+0x620ull), x2_, 16);
    XSTS((R(5)+0x630ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167b0df; }
    goto L_167b081;
L_167b081:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xf50ull), x11_, 16);
    XSTS((R(5)+0x760ull), x0_, 16);
    XSTS((R(5)+0xed0ull), x0_, 16);
    XSTS((R(5)+0xf60ull), x8_, 16);
    XSTS((R(5)+0xf70ull), x9_, 16);
    XSTS((R(5)+0xba0ull), x9_, 16);
    XSTS((R(5)+0xbb0ull), x8_, 16);
    XSTS((R(5)+0xbc0ull), x11_, 16);
    XSTS((R(5)+0xea0ull), x9_, 16);
    XSTS((R(5)+0xeb0ull), x8_, 16);
    XSTS((R(5)+0xec0ull), x11_, 16);
    goto L_167b26b;
L_167b0df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167b240; }
    goto L_167b0e8;
L_167b0e8:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167b112; }
    goto L_167b0f4;
L_167b0f4:
    x9_ = XLD((R(15)), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(15)+0x10ull), 16);
    x11_ = XLD((R(15)+0x20ull), 16);
    x12_ = XLDS(0x1f6e830ull, 16);
    goto L_167b25b;
L_167b112:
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
    XSTS((R(5)+0x790ull), x2_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x770ull), x9_, 16);
    XSTS((R(5)+0x7b0ull), x8_, 16);
    XSTS((R(5)+0x7e0ull), x11_, 16);
    XSTS((R(5)+0x7d0ull), x1_, 16);
    XSTS((R(5)+0x780ull), x3_, 16);
    XSTS((R(5)+0x7a0ull), x2_, 16);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0xf10ull), x7_, 16);
    XSTS((R(5)+0x1d0ull), x7_, 16);
    x9_ = x2_;
    XSTS((R(5)+0xee0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7c0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    XSTS((R(5)+0x8c0ull), x1_, 16);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x2_, x5_);
    x8_ = x1_;
    XSTS((R(5)+0xef0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e9a0ull, 16));
    XSTS((R(5)+0x7f0ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x800ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x810ull), x1_, 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x1_;
    XSTS((R(5)+0xf00ull), x1_, 16);
    goto L_167b272;
L_167b240:
    x11_ = XLD((R(7)+0x60ull), 16);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x1c0ull), x11_, 16);
    goto L_167b25b;
L_167b25b:
    XSTS((R(5)+0x1b0ull), x8_, 16);
    XSTS((R(5)+0x1a0ull), x9_, 16);
    goto L_167b26b;
L_167b26b:
    XSTS((R(5)+0x1d0ull), x0_, 16);
    goto L_167b272;
L_167b272:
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
    XSTS((R(5)+0x820ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xa0ull), x15_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x2_ = XLD((R(7)+0xf0ull), 8);
    XSTS((R(5)+0xbf0ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xbe0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xc00ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xc20ull), x0_, 16);
    XSTS((R(5)+0xc10ull), x1_, 16);
    if (CC_NE(&F)) { goto L_167b361; }
    goto L_167b330;
L_167b330:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167b339; }
    goto L_167b335;
L_167b335:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167b361; }
    goto L_167b339;
L_167b339:
    R(2) = (R(7)+0xc0ull);
    R(8) = (R(7)+0x60ull);
    R(1) = (R(5)+0x830ull);
    R(4) -= 8; STS64(R(4), 0x167b350ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    goto L_167b361;
L_167b361:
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
    XSTS((R(5)+0x850ull), x7_, 16);
    XSTS((R(5)+0xc40ull), x7_, 16);
    x4_ = x5_;
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x840ull), x6_, 16);
    XSTS((R(5)+0xc50ull), x6_, 16);
    XSTS((R(5)+0x860ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xc30ull), x5_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x870ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x880ull), x4_, 16);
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
    XSTS((R(5)+0x8b0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x890ull), x4_, 16);
    XSTS((R(5)+0x8a0ull), x3_, 16);
    XSTS((R(5)+0x8e0ull), x5_, 16);
    XSTS((R(5)+0xc80ull), x4_, 16);
    XSTS((R(5)+0x8d0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x9b0ull), x2_, 16);
    XSTS((R(5)+0xc70ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0x640ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0x650ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x660ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0x670ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0x680ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0x690ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0x6a0ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0x6b0ull), x1_, 16);
    XSTS((R(5)+0x6c0ull), x0_, 16);
    XSTS((R(5)+0x8f0ull), x7_, 16);
    XSTS((R(5)+0xc60ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 0);
    R(1) = LD64((R(8)+0x10ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xc90ull), x1_, 16);
    x_PSHUFD(&x1_, x12_, 170);
    x_PSHUFD(&x0_, x12_, 85);
    XSTS((R(5)+0xcb0ull), x1_, 16);
    XSTS((R(5)+0xca0ull), x0_, 16);
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167b537; }
    goto L_167b532;
L_167b532:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_167b546;
L_167b537:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_167b546;
L_167b546:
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
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(9) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167b5f2; }
    goto L_167b57c;
L_167b57c:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_167b5b5; }
    goto L_167b589;
L_167b589:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_167b59c; }
    goto L_167b592;
L_167b592:
    R(0) = 0xffffffffffffff0ull;
    goto L_167b59c;
L_167b59c:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x167b5a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167b5ef; }
    goto L_167b5b5;
L_167b5b5:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x167b5e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_167b5ef;
L_167b5ef:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_167b5f2;
L_167b5f2:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x68ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167b660; }
    goto L_167b603;
L_167b603:
    R(2) = LDS64((R(5)+0x1298ull));
    R(0) = (R(5)+0xfe0ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = LDS64((R(5)+0x1280ull));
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
    R(4) -= 8; STS64(R(4), 0x167b660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167b660;
L_167b660:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_167c0e9; }
    goto L_167b66a;
L_167b66a:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = LDS64((R(5)+0x1298ull));
    goto L_167b690;
L_167b690:
    R(9) = LDS64((R(5)+0x1290ull));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0xe0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0xe0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0xf0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x120ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x2b0ull), x0_, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x2d0ull), x0_, 16);
    XSTS((R(5)+0x2c0ull), x1_, 16);
    XSTS((R(5)+0x70ull), x10_, 16);
    XSTS((R(5)+0x80ull), x10_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x2_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167b7bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168c3e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x130ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    x9_ = XLDS((R(5)+0x100ull), 16);
    x8_ = XLDS((R(5)+0xf0ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x130ull), x0_, 16);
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
    XSTS((R(5)+0x170ull), x6_, 16);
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
    x11_ = XLDS((R(5)+0x70ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x230ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = x14_;
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x210ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x220ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xcc0ull), x3_, 16);
    XSTS((R(5)+0xce0ull), x0_, 16);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_ADDPS(&x5_, x1_);
    x6_ = XLDS((R(5)+0x240ull), 16);
    XSTS((R(5)+0x190ull), x4_, 16);
    x4_ = XLDS((R(5)+0x80ull), 16);
    XSTS((R(5)+0xcd0ull), x1_, 16);
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x250ull), 16);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x900ull), x3_, 16);
    XSTS((R(5)+0x920ull), x1_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x910ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x4_);
    XSTS((R(5)+0x930ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(5)+0xcf0ull), x6_, 16);
    XSTS((R(5)+0xd00ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x1e0ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x270ull), x6_, 16);
    x0_ = XLDS((R(5)+0x260ull), 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x280ull), x7_, 16);
    XSTS((R(5)+0x1e0ull), x3_, 16);
    XSTS((R(5)+0x1f0ull), x5_, 16);
    XSTS((R(5)+0x290ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xd10ull), x0_, 16);
    if (CC_E(&F)) { goto L_167bbb9; }
    goto L_167ba03;
L_167ba03:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167bbb9; }
    goto L_167ba11;
L_167ba11:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x940ull), x2_, 16);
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
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x70ull), x11_, 16);
    XSTS((R(5)+0x80ull), x4_, 16);
    XSTS((R(5)+0xd20ull), x11_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(5)+0xd30ull), x4_, 16);
    XSTS((R(5)+0xd40ull), x11_, 16);
    XSTS((R(5)+0xd50ull), x11_, 16);
    XSTS((R(5)+0xd60ull), x4_, 16);
    XSTS((R(5)+0xd70ull), x11_, 16);
    XSTS((R(5)+0x270ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0x280ull), x1_, 16);
    goto L_167bbb9;
L_167bbb9:
    x2_ = x11_;
    XSTS((R(5)+0x960ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x270ull);
    x0_ = x10_;
    XSTS((R(5)+0x970ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x640ull);
    XSTS((R(5)+0x950ull), x2_, 16);
    R(8) = (R(5)+0x6d0ull);
    x_MAXPS(&x2_, x15_);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0x110ull);
    R(0) = (R(5)+0x460ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x9c0ull), x10_, 16);
    x1_ = x2_;
    XSTS((R(5)+0x9d0ull), x10_, 16);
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
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x990ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x9e0ull), x1_, 16);
    XSTS((R(5)+0x460ull), x1_, 16);
    XSTS((R(5)+0x980ull), x0_, 16);
    XSTS((R(5)+0x9f0ull), x0_, 16);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x167bcd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168d0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167be96; }
    goto L_167bce6;
L_167bce6:
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    R(9) = (R(5)+0x3a0ull);
    R(1) = LDS64((R(5)+0x1280ull));
    R(8) = (R(5)+0x480ull);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    R(2) = (R(5)+0xc0ull);
    x0_ = XLDS((R(5)+0x300ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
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
    x0_ = XLDS((R(5)+0x380ull), 16);
    XSTS((R(5)+0x430ull), x1_, 16);
    x1_ = XLDS((R(5)+0x390ull), 16);
    XSTS((R(5)+0x440ull), x0_, 16);
    XSTS((R(5)+0x450ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167bdbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x3e0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x3b0ull), 16));
    x6_ = XLDS((R(5)+0x3f0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3c0ull), 16));
    x4_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x3a0ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd80ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd90ull), x10_, 16);
    XSTS((R(5)+0xda0ull), x10_, 16);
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
    XSTS((R(5)+0xdd0ull), x3_, 16);
    XSTS((R(5)+0xdb0ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xdc0ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    goto L_167bf82;
L_167be96:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167bf90; }
    goto L_167be9f;
L_167be9f:
    x5_ = XLDS((R(5)+0x320ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2f0ull), 16));
    x6_ = XLDS((R(5)+0x330ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x300ull), 16));
    x4_ = XLDS((R(5)+0x310ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x2e0ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xde0ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xdf0ull), x10_, 16);
    XSTS((R(5)+0xe00ull), x10_, 16);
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
    XSTS((R(5)+0xe20ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xe10ull), x7_, 16);
    XSTS((R(5)+0xe30ull), x3_, 16);
    goto L_167bf82;
L_167bf82:
    XSTS((R(5)+0x160ull), x3_, 16);
    XSTS((R(5)+0x140ull), x7_, 16);
    goto L_167bf90;
L_167bf90:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167bff0; }
    goto L_167bf9c;
L_167bf9c:
    x0_ = x13_;
    R(0) = (R(5)+0x540ull);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x200ull);
    R(0) = (R(5)+0x4c0ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x200ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x167bff0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167bff0;
L_167bff0:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xfe0ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x480ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x540ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x4c0ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1270ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x2a0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x68ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167c0d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x167c0ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_167b690; }
    goto L_167c0e3;
L_167c0e3:
    R(3) = (uint32_t)(LDS32((R(5)+0x1278ull)));
    goto L_167c0e9;
L_167c0e9:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x167c10bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1288ull));
    x6_ = XLDS((R(5)+0x1220ull), 16);
    x7_ = XLDS((R(5)+0x1210ull), 16);
    x8_ = XLDS((R(5)+0x1200ull), 16);
    x9_ = XLDS((R(5)+0x11f0ull), 16);
    x10_ = XLDS((R(5)+0x11e0ull), 16);
    x11_ = XLDS((R(5)+0x11d0ull), 16);
    x12_ = XLDS((R(5)+0x11c0ull), 16);
    x13_ = XLDS((R(5)+0x11b0ull), 16);
    x14_ = XLDS((R(5)+0x11a0ull), 16);
    x15_ = XLDS((R(5)+0x1190ull), 16);
    R(4) = (R(5)+0x1230ull);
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

void F_167c180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_167c180:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x12e0ull);
    R(4) -= 8; STS64(R(4), 0x167c19full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1288ull), R(3));
    R(1) = (R(5)+0x9e0ull);
    XSTS((R(5)+0x1220ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1210ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1200ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x11f0ull), x9_, 16);
    XSTS((R(5)+0x11e0ull), x10_, 16);
    XSTS((R(5)+0x11d0ull), x11_, 16);
    XSTS((R(5)+0x11c0ull), x12_, 16);
    XSTS((R(5)+0x11b0ull), x13_, 16);
    XSTS((R(5)+0x11a0ull), x14_, 16);
    XSTS((R(5)+0x1190ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x12_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa90ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xab0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0xaa0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xac0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xae0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xad0ull), x1_, 16);
    x1_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    x12_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(5)+0x980ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    R(4) -= 8; STS64(R(4), 0x167c2d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x0_, XLD((R(0)), 16), 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0x9f0ull), x3_, 16);
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xa00ull), x6_, 16);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xa30ull), x5_, 16);
    XSTS((R(5)+0x260ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 170);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x270ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    XSTS((R(5)+0xa10ull), x6_, 16);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xa20ull), x3_, 16);
    XSTS((R(5)+0xa40ull), x5_, 16);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x9_ = XLDS(0x1f6e410ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x11_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xa50ull), x3_, 16);
    XSTS((R(5)+0xa60ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xb00ull), x5_, 16);
    XSTS((R(5)+0xa70ull), x4_, 16);
    XSTS((R(5)+0xaf0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xb10ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0x4f0ull), x1_, 16);
    XSTS((R(5)+0xa80ull), x3_, 16);
    XSTS((R(5)+0xde0ull), x4_, 16);
    XSTS((R(5)+0xdc0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xdf0ull), x5_, 16);
    XSTS((R(5)+0xe00ull), x6_, 16);
    XSTS((R(5)+0xb20ull), x4_, 16);
    XSTS((R(5)+0xb30ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xb40ull), x6_, 16);
    XSTS((R(5)+0xdd0ull), x0_, 16);
    XSTS((R(5)+0xe10ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x500ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x510ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x4c0ull), x1_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x4e0ull), x2_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x230ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6d0ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(5)+0x6f0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0x720ull), x0_, 16);
    x_PSHUFD(&x1_, x9_, 85);
    XSTS((R(5)+0x6e0ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_PSHUFD(&x1_, x8_, 85);
    XSTS((R(5)+0x730ull), x0_, 16);
    XSTS((R(5)+0x710ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    x_PSHUFD(&x1_, x11_, 85);
    XSTS((R(5)+0x750ull), x0_, 16);
    XSTS((R(5)+0x740ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_167c56b; }
    goto L_167c564;
L_167c564:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_167c56e;
L_167c56b:
    x_XORPS(&x0_, x0_);
    goto L_167c56e;
L_167c56e:
    R(8) = LDS64((R(5)+0x1290ull));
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
    STS64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x490ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x560ull), x0_, 16);
    XSTS((R(5)+0x570ull), x0_, 16);
    XSTS((R(5)+0x580ull), x0_, 16);
    XSTS((R(5)+0x590ull), x0_, 16);
    XSTS((R(5)+0x5e0ull), x0_, 16);
    XSTS((R(5)+0x610ull), x0_, 16);
    XSTS((R(5)+0x620ull), x0_, 16);
    XSTS((R(5)+0x650ull), x0_, 16);
    STS64((R(5)+0x58ull), R(0));
    XSTS((R(5)+0x4b0ull), x1_, 16);
    XSTS((R(5)+0x550ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5c0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    XSTS((R(5)+0x600ull), x2_, 16);
    XSTS((R(5)+0x630ull), x2_, 16);
    XSTS((R(5)+0x640ull), x2_, 16);
    XSTS((R(5)+0x660ull), x2_, 16);
    XSTS((R(5)+0x670ull), x2_, 16);
    XSTS((R(5)+0x680ull), x2_, 16);
    XSTS((R(5)+0x690ull), x2_, 16);
    XSTS((R(5)+0x6a0ull), x2_, 16);
    XSTS((R(5)+0x6b0ull), x2_, 16);
    XSTS((R(5)+0x6c0ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167c70f; }
    goto L_167c6b1;
L_167c6b1:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xea0ull), x11_, 16);
    XSTS((R(5)+0xf60ull), x0_, 16);
    XSTS((R(5)+0xe50ull), x0_, 16);
    XSTS((R(5)+0xeb0ull), x8_, 16);
    XSTS((R(5)+0xf50ull), x9_, 16);
    XSTS((R(5)+0xb50ull), x9_, 16);
    XSTS((R(5)+0xb60ull), x8_, 16);
    XSTS((R(5)+0xb70ull), x11_, 16);
    XSTS((R(5)+0xe20ull), x9_, 16);
    XSTS((R(5)+0xe30ull), x8_, 16);
    XSTS((R(5)+0xe40ull), x11_, 16);
    goto L_167c89b;
L_167c70f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167c870; }
    goto L_167c718;
L_167c718:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167c742; }
    goto L_167c724;
L_167c724:
    x9_ = XLD((R(15)), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(15)+0x10ull), 16);
    x11_ = XLD((R(15)+0x20ull), 16);
    x12_ = XLDS(0x1f6e830ull, 16);
    goto L_167c88b;
L_167c742:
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
    XSTS((R(5)+0x770ull), x2_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xf70ull), x9_, 16);
    XSTS((R(5)+0x790ull), x8_, 16);
    XSTS((R(5)+0x7c0ull), x11_, 16);
    XSTS((R(5)+0x7b0ull), x1_, 16);
    XSTS((R(5)+0x760ull), x3_, 16);
    XSTS((R(5)+0x780ull), x2_, 16);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0xe90ull), x7_, 16);
    XSTS((R(5)+0x1d0ull), x7_, 16);
    x9_ = x2_;
    XSTS((R(5)+0xe60ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7a0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    XSTS((R(5)+0x8a0ull), x1_, 16);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x2_, x5_);
    x8_ = x1_;
    XSTS((R(5)+0xe70ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e9a0ull, 16));
    XSTS((R(5)+0x7d0ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x7e0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7f0ull), x1_, 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x1_;
    XSTS((R(5)+0xe80ull), x1_, 16);
    goto L_167c8a2;
L_167c870:
    x11_ = XLD((R(7)+0x60ull), 16);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x1c0ull), x11_, 16);
    goto L_167c88b;
L_167c88b:
    XSTS((R(5)+0x1b0ull), x8_, 16);
    XSTS((R(5)+0x1a0ull), x9_, 16);
    goto L_167c89b;
L_167c89b:
    XSTS((R(5)+0x1d0ull), x0_, 16);
    goto L_167c8a2;
L_167c8a2:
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
    XSTS((R(5)+0x800ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xa0ull), x15_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xb80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x2_ = XLD((R(7)+0xf0ull), 8);
    XSTS((R(5)+0xba0ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xb90ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xbb0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    XSTS((R(5)+0xbc0ull), x1_, 16);
    if (CC_NE(&F)) { goto L_167c991; }
    goto L_167c960;
L_167c960:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167c969; }
    goto L_167c965;
L_167c965:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167c991; }
    goto L_167c969;
L_167c969:
    R(2) = (R(7)+0xc0ull);
    R(8) = (R(7)+0x60ull);
    R(1) = (R(5)+0x810ull);
    R(4) -= 8; STS64(R(4), 0x167c980ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    goto L_167c991;
L_167c991:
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
    XSTS((R(5)+0x830ull), x7_, 16);
    XSTS((R(5)+0xbf0ull), x7_, 16);
    x4_ = x5_;
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x820ull), x6_, 16);
    XSTS((R(5)+0xc00ull), x6_, 16);
    XSTS((R(5)+0x840ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xbe0ull), x5_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x850ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x860ull), x4_, 16);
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
    XSTS((R(5)+0x890ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x870ull), x4_, 16);
    XSTS((R(5)+0x880ull), x3_, 16);
    XSTS((R(5)+0x8c0ull), x5_, 16);
    XSTS((R(5)+0xc30ull), x4_, 16);
    XSTS((R(5)+0x8b0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x990ull), x2_, 16);
    XSTS((R(5)+0xc20ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0xec0ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0xed0ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0xee0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0xef0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0xf00ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0xf10ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0xf20ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0xf30ull), x1_, 16);
    XSTS((R(5)+0xf40ull), x0_, 16);
    XSTS((R(5)+0x8d0ull), x7_, 16);
    XSTS((R(5)+0xc10ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 0);
    XSTS((R(5)+0x520ull), x1_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x12_, 170);
    x_PSHUFD(&x0_, x12_, 85);
    XSTS((R(5)+0x540ull), x1_, 16);
    XSTS((R(5)+0x530ull), x0_, 16);
    R(1) = LD64((R(8)+0x10ull));
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167cb67; }
    goto L_167cb62;
L_167cb62:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_167cb76;
L_167cb67:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_167cb76;
L_167cb76:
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
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(9) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167cc22; }
    goto L_167cbac;
L_167cbac:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_167cbe5; }
    goto L_167cbb9;
L_167cbb9:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_167cbcc; }
    goto L_167cbc2;
L_167cbc2:
    R(0) = 0xffffffffffffff0ull;
    goto L_167cbcc;
L_167cbcc:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x167cbd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167cc1f; }
    goto L_167cbe5;
L_167cbe5:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x167cc14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_167cc1f;
L_167cc1f:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_167cc22;
L_167cc22:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x68ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167cc90; }
    goto L_167cc33;
L_167cc33:
    R(2) = LDS64((R(5)+0x1298ull));
    R(0) = (R(5)+0xfe0ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x1280ull));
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
    R(4) -= 8; STS64(R(4), 0x167cc90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167cc90;
L_167cc90:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_167d742; }
    goto L_167cc9a;
L_167cc9a:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = LDS64((R(5)+0x1298ull));
    goto L_167ccc0;
L_167ccc0:
    R(9) = LDS64((R(5)+0x1290ull));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0xe0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0xe0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0xf0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x120ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x2b0ull), x0_, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x2d0ull), x0_, 16);
    XSTS((R(5)+0x2c0ull), x1_, 16);
    XSTS((R(5)+0x70ull), x10_, 16);
    XSTS((R(5)+0x80ull), x10_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x2_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167cdecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x130ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    x9_ = XLDS((R(5)+0x100ull), 16);
    x8_ = XLDS((R(5)+0xf0ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x130ull), x0_, 16);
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
    XSTS((R(5)+0x170ull), x6_, 16);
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
    x11_ = XLDS((R(5)+0x70ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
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
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xc40ull), x3_, 16);
    XSTS((R(5)+0xc60ull), x0_, 16);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_ADDPS(&x5_, x1_);
    x6_ = XLDS((R(5)+0x250ull), 16);
    XSTS((R(5)+0x190ull), x4_, 16);
    x4_ = XLDS((R(5)+0x80ull), 16);
    XSTS((R(5)+0xc50ull), x1_, 16);
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x260ull), 16);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x8e0ull), x3_, 16);
    XSTS((R(5)+0x900ull), x1_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x8f0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x4_);
    XSTS((R(5)+0x910ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(5)+0xc70ull), x6_, 16);
    XSTS((R(5)+0xc80ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x200ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x210ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x280ull), x6_, 16);
    x0_ = XLDS((R(5)+0x270ull), 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x290ull), x7_, 16);
    XSTS((R(5)+0x200ull), x3_, 16);
    XSTS((R(5)+0x210ull), x5_, 16);
    XSTS((R(5)+0x2a0ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xc90ull), x0_, 16);
    if (CC_E(&F)) { goto L_167d1e9; }
    goto L_167d033;
L_167d033:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167d1e9; }
    goto L_167d041;
L_167d041:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x920ull), x2_, 16);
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
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x70ull), x11_, 16);
    XSTS((R(5)+0x80ull), x4_, 16);
    XSTS((R(5)+0xca0ull), x11_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(5)+0xcb0ull), x4_, 16);
    XSTS((R(5)+0xcc0ull), x11_, 16);
    XSTS((R(5)+0xcd0ull), x11_, 16);
    XSTS((R(5)+0xce0ull), x4_, 16);
    XSTS((R(5)+0xcf0ull), x11_, 16);
    XSTS((R(5)+0x280ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0x290ull), x1_, 16);
    goto L_167d1e9;
L_167d1e9:
    x2_ = x11_;
    XSTS((R(5)+0x940ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x280ull);
    x0_ = x10_;
    XSTS((R(5)+0x950ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x4f0ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x6d0ull);
    XSTS((R(5)+0x930ull), x2_, 16);
    R(0) = (R(5)+0x460ull);
    x_MAXPS(&x2_, x15_);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0x110ull);
    R(0) = (R(5)+0x520ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    XSTS((R(5)+0x9a0ull), x10_, 16);
    x1_ = x2_;
    STS64((R(4)+0x30ull), R(0));
    x_MAXPS(&x1_, x3_);
    R(0) = (R(5)+0x4c0ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x9b0ull), x10_, 16);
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
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x970ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x9c0ull), x1_, 16);
    XSTS((R(5)+0x460ull), x1_, 16);
    XSTS((R(5)+0x960ull), x0_, 16);
    XSTS((R(5)+0x9d0ull), x0_, 16);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x167d32full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168ec50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167d4ef; }
    goto L_167d33f;
L_167d33f:
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    R(9) = (R(5)+0x3a0ull);
    R(1) = LDS64((R(5)+0x1280ull));
    R(8) = (R(5)+0x480ull);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    R(2) = (R(5)+0xc0ull);
    x0_ = XLDS((R(5)+0x300ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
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
    x0_ = XLDS((R(5)+0x380ull), 16);
    XSTS((R(5)+0x430ull), x1_, 16);
    x1_ = XLDS((R(5)+0x390ull), 16);
    XSTS((R(5)+0x440ull), x0_, 16);
    XSTS((R(5)+0x450ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167d418ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x3e0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x3b0ull), 16));
    x6_ = XLDS((R(5)+0x3f0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3c0ull), 16));
    x4_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x3a0ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd00ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd10ull), x10_, 16);
    XSTS((R(5)+0xd20ull), x10_, 16);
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
    XSTS((R(5)+0xd50ull), x3_, 16);
    XSTS((R(5)+0xd30ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xd40ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    goto L_167d5db;
L_167d4ef:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167d5e9; }
    goto L_167d4f8;
L_167d4f8:
    x5_ = XLDS((R(5)+0x320ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2f0ull), 16));
    x6_ = XLDS((R(5)+0x330ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x300ull), 16));
    x4_ = XLDS((R(5)+0x310ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x2e0ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd60ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd70ull), x10_, 16);
    XSTS((R(5)+0xd80ull), x10_, 16);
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
    XSTS((R(5)+0xda0ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xd90ull), x7_, 16);
    XSTS((R(5)+0xdb0ull), x3_, 16);
    goto L_167d5db;
L_167d5db:
    XSTS((R(5)+0x160ull), x3_, 16);
    XSTS((R(5)+0x140ull), x7_, 16);
    goto L_167d5e9;
L_167d5e9:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167d649; }
    goto L_167d5f5;
L_167d5f5:
    x0_ = x13_;
    R(0) = (R(5)+0x5d0ull);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x1e0ull);
    R(0) = (R(5)+0x550ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x1e0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x167d649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167d649;
L_167d649:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xfe0ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x480ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x5d0ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x550ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1270ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x68ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167d72bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x167d736ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_167ccc0; }
    goto L_167d73c;
L_167d73c:
    R(3) = (uint32_t)(LDS32((R(5)+0x1278ull)));
    goto L_167d742;
L_167d742:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x167d764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1288ull));
    x6_ = XLDS((R(5)+0x1220ull), 16);
    x7_ = XLDS((R(5)+0x1210ull), 16);
    x8_ = XLDS((R(5)+0x1200ull), 16);
    x9_ = XLDS((R(5)+0x11f0ull), 16);
    x10_ = XLDS((R(5)+0x11e0ull), 16);
    x11_ = XLDS((R(5)+0x11d0ull), 16);
    x12_ = XLDS((R(5)+0x11c0ull), 16);
    x13_ = XLDS((R(5)+0x11b0ull), 16);
    x14_ = XLDS((R(5)+0x11a0ull), 16);
    x15_ = XLDS((R(5)+0x1190ull), 16);
    R(4) = (R(5)+0x1230ull);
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

void F_167d7d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_167d7d0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x12e0ull);
    R(4) -= 8; STS64(R(4), 0x167d7efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1288ull), R(3));
    R(1) = (R(5)+0x9e0ull);
    XSTS((R(5)+0x1220ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1210ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1200ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x11f0ull), x9_, 16);
    XSTS((R(5)+0x11e0ull), x10_, 16);
    XSTS((R(5)+0x11d0ull), x11_, 16);
    XSTS((R(5)+0x11c0ull), x12_, 16);
    XSTS((R(5)+0x11b0ull), x13_, 16);
    XSTS((R(5)+0x11a0ull), x14_, 16);
    XSTS((R(5)+0x1190ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x12_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa90ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xab0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0xaa0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xac0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xae0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xad0ull), x1_, 16);
    x1_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    x12_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(5)+0x980ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    R(4) -= 8; STS64(R(4), 0x167d927ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x0_, XLD((R(0)), 16), 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0x9f0ull), x3_, 16);
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xa00ull), x6_, 16);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xa30ull), x5_, 16);
    XSTS((R(5)+0x260ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 170);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x270ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    XSTS((R(5)+0xa10ull), x6_, 16);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xa20ull), x3_, 16);
    XSTS((R(5)+0xa40ull), x5_, 16);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x9_ = XLDS(0x1f6e410ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x11_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xa50ull), x3_, 16);
    XSTS((R(5)+0xa60ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xb00ull), x5_, 16);
    XSTS((R(5)+0xa70ull), x4_, 16);
    XSTS((R(5)+0xaf0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xb10ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0x4f0ull), x1_, 16);
    XSTS((R(5)+0xa80ull), x3_, 16);
    XSTS((R(5)+0xde0ull), x4_, 16);
    XSTS((R(5)+0xdc0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xdf0ull), x5_, 16);
    XSTS((R(5)+0xe00ull), x6_, 16);
    XSTS((R(5)+0xb20ull), x4_, 16);
    XSTS((R(5)+0xb30ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xb40ull), x6_, 16);
    XSTS((R(5)+0xdd0ull), x0_, 16);
    XSTS((R(5)+0xe10ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x500ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x510ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x4c0ull), x1_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x4e0ull), x2_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x230ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6d0ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(5)+0x6f0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0x720ull), x0_, 16);
    x_PSHUFD(&x1_, x9_, 85);
    XSTS((R(5)+0x6e0ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_PSHUFD(&x1_, x8_, 85);
    XSTS((R(5)+0x730ull), x0_, 16);
    XSTS((R(5)+0x710ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    x_PSHUFD(&x1_, x11_, 85);
    XSTS((R(5)+0x750ull), x0_, 16);
    XSTS((R(5)+0x740ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_167dbbb; }
    goto L_167dbb4;
L_167dbb4:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_167dbbe;
L_167dbbb:
    x_XORPS(&x0_, x0_);
    goto L_167dbbe;
L_167dbbe:
    R(8) = LDS64((R(5)+0x1290ull));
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
    STS64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x490ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x560ull), x0_, 16);
    XSTS((R(5)+0x570ull), x0_, 16);
    XSTS((R(5)+0x580ull), x0_, 16);
    XSTS((R(5)+0x590ull), x0_, 16);
    XSTS((R(5)+0x5e0ull), x0_, 16);
    XSTS((R(5)+0x610ull), x0_, 16);
    XSTS((R(5)+0x620ull), x0_, 16);
    XSTS((R(5)+0x650ull), x0_, 16);
    STS64((R(5)+0x58ull), R(0));
    XSTS((R(5)+0x4b0ull), x1_, 16);
    XSTS((R(5)+0x550ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5c0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    XSTS((R(5)+0x600ull), x2_, 16);
    XSTS((R(5)+0x630ull), x2_, 16);
    XSTS((R(5)+0x640ull), x2_, 16);
    XSTS((R(5)+0x660ull), x2_, 16);
    XSTS((R(5)+0x670ull), x2_, 16);
    XSTS((R(5)+0x680ull), x2_, 16);
    XSTS((R(5)+0x690ull), x2_, 16);
    XSTS((R(5)+0x6a0ull), x2_, 16);
    XSTS((R(5)+0x6b0ull), x2_, 16);
    XSTS((R(5)+0x6c0ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167dd5f; }
    goto L_167dd01;
L_167dd01:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xea0ull), x11_, 16);
    XSTS((R(5)+0xf60ull), x0_, 16);
    XSTS((R(5)+0xe50ull), x0_, 16);
    XSTS((R(5)+0xeb0ull), x8_, 16);
    XSTS((R(5)+0xf50ull), x9_, 16);
    XSTS((R(5)+0xb50ull), x9_, 16);
    XSTS((R(5)+0xb60ull), x8_, 16);
    XSTS((R(5)+0xb70ull), x11_, 16);
    XSTS((R(5)+0xe20ull), x9_, 16);
    XSTS((R(5)+0xe30ull), x8_, 16);
    XSTS((R(5)+0xe40ull), x11_, 16);
    goto L_167deeb;
L_167dd5f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167dec0; }
    goto L_167dd68;
L_167dd68:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167dd92; }
    goto L_167dd74;
L_167dd74:
    x9_ = XLD((R(15)), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(15)+0x10ull), 16);
    x11_ = XLD((R(15)+0x20ull), 16);
    x12_ = XLDS(0x1f6e830ull, 16);
    goto L_167dedb;
L_167dd92:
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
    XSTS((R(5)+0x770ull), x2_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xf70ull), x9_, 16);
    XSTS((R(5)+0x790ull), x8_, 16);
    XSTS((R(5)+0x7c0ull), x11_, 16);
    XSTS((R(5)+0x7b0ull), x1_, 16);
    XSTS((R(5)+0x760ull), x3_, 16);
    XSTS((R(5)+0x780ull), x2_, 16);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0xe90ull), x7_, 16);
    XSTS((R(5)+0x1d0ull), x7_, 16);
    x9_ = x2_;
    XSTS((R(5)+0xe60ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7a0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    XSTS((R(5)+0x8a0ull), x1_, 16);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x2_, x5_);
    x8_ = x1_;
    XSTS((R(5)+0xe70ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e9a0ull, 16));
    XSTS((R(5)+0x7d0ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x7e0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7f0ull), x1_, 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x1_;
    XSTS((R(5)+0xe80ull), x1_, 16);
    goto L_167def2;
L_167dec0:
    x11_ = XLD((R(7)+0x60ull), 16);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x1c0ull), x11_, 16);
    goto L_167dedb;
L_167dedb:
    XSTS((R(5)+0x1b0ull), x8_, 16);
    XSTS((R(5)+0x1a0ull), x9_, 16);
    goto L_167deeb;
L_167deeb:
    XSTS((R(5)+0x1d0ull), x0_, 16);
    goto L_167def2;
L_167def2:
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
    XSTS((R(5)+0x800ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xa0ull), x15_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xb80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x2_ = XLD((R(7)+0xf0ull), 8);
    XSTS((R(5)+0xba0ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xb90ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xbb0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    XSTS((R(5)+0xbc0ull), x1_, 16);
    if (CC_NE(&F)) { goto L_167dfe1; }
    goto L_167dfb0;
L_167dfb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167dfb9; }
    goto L_167dfb5;
L_167dfb5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167dfe1; }
    goto L_167dfb9;
L_167dfb9:
    R(2) = (R(7)+0xc0ull);
    R(8) = (R(7)+0x60ull);
    R(1) = (R(5)+0x810ull);
    R(4) -= 8; STS64(R(4), 0x167dfd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    goto L_167dfe1;
L_167dfe1:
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
    XSTS((R(5)+0x830ull), x7_, 16);
    XSTS((R(5)+0xbf0ull), x7_, 16);
    x4_ = x5_;
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x820ull), x6_, 16);
    XSTS((R(5)+0xc00ull), x6_, 16);
    XSTS((R(5)+0x840ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xbe0ull), x5_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x850ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x860ull), x4_, 16);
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
    XSTS((R(5)+0x890ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x870ull), x4_, 16);
    XSTS((R(5)+0x880ull), x3_, 16);
    XSTS((R(5)+0x8c0ull), x5_, 16);
    XSTS((R(5)+0xc30ull), x4_, 16);
    XSTS((R(5)+0x8b0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x990ull), x2_, 16);
    XSTS((R(5)+0xc20ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0xec0ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0xed0ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0xee0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0xef0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0xf00ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0xf10ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0xf20ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0xf30ull), x1_, 16);
    XSTS((R(5)+0xf40ull), x0_, 16);
    XSTS((R(5)+0x8d0ull), x7_, 16);
    XSTS((R(5)+0xc10ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 0);
    XSTS((R(5)+0x520ull), x1_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x12_, 170);
    x_PSHUFD(&x0_, x12_, 85);
    XSTS((R(5)+0x540ull), x1_, 16);
    XSTS((R(5)+0x530ull), x0_, 16);
    R(1) = LD64((R(8)+0x10ull));
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167e1b7; }
    goto L_167e1b2;
L_167e1b2:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_167e1c6;
L_167e1b7:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_167e1c6;
L_167e1c6:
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
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(9) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167e272; }
    goto L_167e1fc;
L_167e1fc:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_167e235; }
    goto L_167e209;
L_167e209:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_167e21c; }
    goto L_167e212;
L_167e212:
    R(0) = 0xffffffffffffff0ull;
    goto L_167e21c;
L_167e21c:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x167e225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167e26f; }
    goto L_167e235;
L_167e235:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x167e264ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_167e26f;
L_167e26f:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_167e272;
L_167e272:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x68ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167e2e0; }
    goto L_167e283;
L_167e283:
    R(2) = LDS64((R(5)+0x1298ull));
    R(0) = (R(5)+0xfe0ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x1280ull));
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
    R(4) -= 8; STS64(R(4), 0x167e2e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167e2e0;
L_167e2e0:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_167ed92; }
    goto L_167e2ea;
L_167e2ea:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = LDS64((R(5)+0x1298ull));
    goto L_167e310;
L_167e310:
    R(9) = LDS64((R(5)+0x1290ull));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0xe0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0xe0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0xf0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x120ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x2b0ull), x0_, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x2d0ull), x0_, 16);
    XSTS((R(5)+0x2c0ull), x1_, 16);
    XSTS((R(5)+0x70ull), x10_, 16);
    XSTS((R(5)+0x80ull), x10_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x2_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167e43cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x130ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    x9_ = XLDS((R(5)+0x100ull), 16);
    x8_ = XLDS((R(5)+0xf0ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x130ull), x0_, 16);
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
    XSTS((R(5)+0x170ull), x6_, 16);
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
    x11_ = XLDS((R(5)+0x70ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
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
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xc40ull), x3_, 16);
    XSTS((R(5)+0xc60ull), x0_, 16);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_ADDPS(&x5_, x1_);
    x6_ = XLDS((R(5)+0x250ull), 16);
    XSTS((R(5)+0x190ull), x4_, 16);
    x4_ = XLDS((R(5)+0x80ull), 16);
    XSTS((R(5)+0xc50ull), x1_, 16);
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x260ull), 16);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x8e0ull), x3_, 16);
    XSTS((R(5)+0x900ull), x1_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x8f0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x4_);
    XSTS((R(5)+0x910ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(5)+0xc70ull), x6_, 16);
    XSTS((R(5)+0xc80ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x200ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x210ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x280ull), x6_, 16);
    x0_ = XLDS((R(5)+0x270ull), 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x290ull), x7_, 16);
    XSTS((R(5)+0x200ull), x3_, 16);
    XSTS((R(5)+0x210ull), x5_, 16);
    XSTS((R(5)+0x2a0ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xc90ull), x0_, 16);
    if (CC_E(&F)) { goto L_167e839; }
    goto L_167e683;
L_167e683:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167e839; }
    goto L_167e691;
L_167e691:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x920ull), x2_, 16);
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
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x70ull), x11_, 16);
    XSTS((R(5)+0x80ull), x4_, 16);
    XSTS((R(5)+0xca0ull), x11_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(5)+0xcb0ull), x4_, 16);
    XSTS((R(5)+0xcc0ull), x11_, 16);
    XSTS((R(5)+0xcd0ull), x11_, 16);
    XSTS((R(5)+0xce0ull), x4_, 16);
    XSTS((R(5)+0xcf0ull), x11_, 16);
    XSTS((R(5)+0x280ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0x290ull), x1_, 16);
    goto L_167e839;
L_167e839:
    x2_ = x11_;
    XSTS((R(5)+0x940ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x280ull);
    x0_ = x10_;
    XSTS((R(5)+0x950ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x4f0ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x6d0ull);
    XSTS((R(5)+0x930ull), x2_, 16);
    R(0) = (R(5)+0x460ull);
    x_MAXPS(&x2_, x15_);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0x110ull);
    R(0) = (R(5)+0x520ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    XSTS((R(5)+0x9a0ull), x10_, 16);
    x1_ = x2_;
    STS64((R(4)+0x30ull), R(0));
    x_MAXPS(&x1_, x3_);
    R(0) = (R(5)+0x4c0ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x9b0ull), x10_, 16);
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
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x970ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x9c0ull), x1_, 16);
    XSTS((R(5)+0x460ull), x1_, 16);
    XSTS((R(5)+0x960ull), x0_, 16);
    XSTS((R(5)+0x9d0ull), x0_, 16);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x167e97full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168f3d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167eb3f; }
    goto L_167e98f;
L_167e98f:
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    R(9) = (R(5)+0x3a0ull);
    R(1) = LDS64((R(5)+0x1280ull));
    R(8) = (R(5)+0x480ull);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    R(2) = (R(5)+0xc0ull);
    x0_ = XLDS((R(5)+0x300ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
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
    x0_ = XLDS((R(5)+0x380ull), 16);
    XSTS((R(5)+0x430ull), x1_, 16);
    x1_ = XLDS((R(5)+0x390ull), 16);
    XSTS((R(5)+0x440ull), x0_, 16);
    XSTS((R(5)+0x450ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167ea68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x3e0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x3b0ull), 16));
    x6_ = XLDS((R(5)+0x3f0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3c0ull), 16));
    x4_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x3a0ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd00ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd10ull), x10_, 16);
    XSTS((R(5)+0xd20ull), x10_, 16);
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
    XSTS((R(5)+0xd50ull), x3_, 16);
    XSTS((R(5)+0xd30ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xd40ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    goto L_167ec2b;
L_167eb3f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167ec39; }
    goto L_167eb48;
L_167eb48:
    x5_ = XLDS((R(5)+0x320ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2f0ull), 16));
    x6_ = XLDS((R(5)+0x330ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x300ull), 16));
    x4_ = XLDS((R(5)+0x310ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x2e0ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd60ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd70ull), x10_, 16);
    XSTS((R(5)+0xd80ull), x10_, 16);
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
    XSTS((R(5)+0xda0ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xd90ull), x7_, 16);
    XSTS((R(5)+0xdb0ull), x3_, 16);
    goto L_167ec2b;
L_167ec2b:
    XSTS((R(5)+0x160ull), x3_, 16);
    XSTS((R(5)+0x140ull), x7_, 16);
    goto L_167ec39;
L_167ec39:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167ec99; }
    goto L_167ec45;
L_167ec45:
    x0_ = x13_;
    R(0) = (R(5)+0x5d0ull);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x1e0ull);
    R(0) = (R(5)+0x550ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x1e0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x167ec99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167ec99;
L_167ec99:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xfe0ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x480ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x5d0ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x550ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1270ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x68ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167ed7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x167ed86ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_167e310; }
    goto L_167ed8c;
L_167ed8c:
    R(3) = (uint32_t)(LDS32((R(5)+0x1278ull)));
    goto L_167ed92;
L_167ed92:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x167edb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1288ull));
    x6_ = XLDS((R(5)+0x1220ull), 16);
    x7_ = XLDS((R(5)+0x1210ull), 16);
    x8_ = XLDS((R(5)+0x1200ull), 16);
    x9_ = XLDS((R(5)+0x11f0ull), 16);
    x10_ = XLDS((R(5)+0x11e0ull), 16);
    x11_ = XLDS((R(5)+0x11d0ull), 16);
    x12_ = XLDS((R(5)+0x11c0ull), 16);
    x13_ = XLDS((R(5)+0x11b0ull), 16);
    x14_ = XLDS((R(5)+0x11a0ull), 16);
    x15_ = XLDS((R(5)+0x1190ull), 16);
    R(4) = (R(5)+0x1230ull);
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

void F_167ee20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_167ee20:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x12e0ull);
    R(4) -= 8; STS64(R(4), 0x167ee3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1288ull), R(3));
    R(1) = (R(5)+0xa00ull);
    XSTS((R(5)+0x1220ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1210ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1200ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x11f0ull), x9_, 16);
    XSTS((R(5)+0x11e0ull), x10_, 16);
    XSTS((R(5)+0x11d0ull), x11_, 16);
    XSTS((R(5)+0x11c0ull), x12_, 16);
    XSTS((R(5)+0x11b0ull), x13_, 16);
    XSTS((R(5)+0x11a0ull), x14_, 16);
    XSTS((R(5)+0x1190ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x12_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xaa0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0xa90ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xab0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xad0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xac0ull), x1_, 16);
    x1_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    x12_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x2a0ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(5)+0x9a0ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    R(4) -= 8; STS64(R(4), 0x167ef77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x0_, XLD((R(0)), 16), 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0xa10ull), x3_, 16);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xa20ull), x6_, 16);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xa50ull), x5_, 16);
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 170);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x260ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    XSTS((R(5)+0xa30ull), x6_, 16);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xa40ull), x3_, 16);
    XSTS((R(5)+0xa60ull), x5_, 16);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    x9_ = XLDS(0x1f6e410ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x11_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xa70ull), x3_, 16);
    XSTS((R(5)+0xb40ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0xb70ull), x1_, 16);
    XSTS((R(5)+0xe40ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x1_, x9_, 85);
    XSTS((R(5)+0xe50ull), x4_, 16);
    XSTS((R(5)+0xae0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xaf0ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0xb00ull), x6_, 16);
    XSTS((R(5)+0xf20ull), x3_, 16);
    XSTS((R(5)+0xe60ull), x4_, 16);
    XSTS((R(5)+0xf30ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xe70ull), x5_, 16);
    XSTS((R(5)+0xe80ull), x6_, 16);
    XSTS((R(5)+0xb10ull), x4_, 16);
    XSTS((R(5)+0xb20ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xb30ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0xb60ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0xb90ull), x2_, 16);
    XSTS((R(5)+0xf40ull), x0_, 16);
    XSTS((R(5)+0xe90ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0xb50ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0xb80ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x210ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x230ull), x0_, 16);
    XSTS((R(5)+0x6e0ull), x1_, 16);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6d0ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(5)+0x6f0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0x720ull), x0_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_PSHUFD(&x1_, x8_, 85);
    XSTS((R(5)+0x730ull), x0_, 16);
    XSTS((R(5)+0x710ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    x_PSHUFD(&x1_, x11_, 85);
    XSTS((R(5)+0x750ull), x0_, 16);
    XSTS((R(5)+0x740ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_167f20b; }
    goto L_167f204;
L_167f204:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_167f20e;
L_167f20b:
    x_XORPS(&x0_, x0_);
    goto L_167f20e;
L_167f20e:
    R(8) = LDS64((R(5)+0x1290ull));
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
    STS64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x490ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    XSTS((R(5)+0x4e0ull), x0_, 16);
    XSTS((R(5)+0x4f0ull), x0_, 16);
    XSTS((R(5)+0x500ull), x0_, 16);
    XSTS((R(5)+0x550ull), x0_, 16);
    XSTS((R(5)+0x580ull), x0_, 16);
    XSTS((R(5)+0x590ull), x0_, 16);
    XSTS((R(5)+0x5c0ull), x0_, 16);
    STS64((R(5)+0x58ull), R(0));
    XSTS((R(5)+0x4b0ull), x1_, 16);
    XSTS((R(5)+0x4c0ull), x2_, 16);
    XSTS((R(5)+0x510ull), x2_, 16);
    XSTS((R(5)+0x520ull), x2_, 16);
    XSTS((R(5)+0x530ull), x2_, 16);
    XSTS((R(5)+0x540ull), x2_, 16);
    XSTS((R(5)+0x560ull), x2_, 16);
    XSTS((R(5)+0x570ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5e0ull), x2_, 16);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    XSTS((R(5)+0x600ull), x2_, 16);
    XSTS((R(5)+0x610ull), x2_, 16);
    XSTS((R(5)+0x620ull), x2_, 16);
    XSTS((R(5)+0x630ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167f3af; }
    goto L_167f351;
L_167f351:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xf50ull), x11_, 16);
    XSTS((R(5)+0x760ull), x0_, 16);
    XSTS((R(5)+0xed0ull), x0_, 16);
    XSTS((R(5)+0xf60ull), x8_, 16);
    XSTS((R(5)+0xf70ull), x9_, 16);
    XSTS((R(5)+0xba0ull), x9_, 16);
    XSTS((R(5)+0xbb0ull), x8_, 16);
    XSTS((R(5)+0xbc0ull), x11_, 16);
    XSTS((R(5)+0xea0ull), x9_, 16);
    XSTS((R(5)+0xeb0ull), x8_, 16);
    XSTS((R(5)+0xec0ull), x11_, 16);
    goto L_167f53b;
L_167f3af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167f510; }
    goto L_167f3b8;
L_167f3b8:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167f3e2; }
    goto L_167f3c4;
L_167f3c4:
    x9_ = XLD((R(15)), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(15)+0x10ull), 16);
    x11_ = XLD((R(15)+0x20ull), 16);
    x12_ = XLDS(0x1f6e830ull, 16);
    goto L_167f52b;
L_167f3e2:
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
    XSTS((R(5)+0x790ull), x2_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x770ull), x9_, 16);
    XSTS((R(5)+0x7b0ull), x8_, 16);
    XSTS((R(5)+0x7e0ull), x11_, 16);
    XSTS((R(5)+0x7d0ull), x1_, 16);
    XSTS((R(5)+0x780ull), x3_, 16);
    XSTS((R(5)+0x7a0ull), x2_, 16);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0xf10ull), x7_, 16);
    XSTS((R(5)+0x1d0ull), x7_, 16);
    x9_ = x2_;
    XSTS((R(5)+0xee0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7c0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    XSTS((R(5)+0x8c0ull), x1_, 16);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x2_, x5_);
    x8_ = x1_;
    XSTS((R(5)+0xef0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e9a0ull, 16));
    XSTS((R(5)+0x7f0ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x800ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x810ull), x1_, 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x1_;
    XSTS((R(5)+0xf00ull), x1_, 16);
    goto L_167f542;
L_167f510:
    x11_ = XLD((R(7)+0x60ull), 16);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x1c0ull), x11_, 16);
    goto L_167f52b;
L_167f52b:
    XSTS((R(5)+0x1b0ull), x8_, 16);
    XSTS((R(5)+0x1a0ull), x9_, 16);
    goto L_167f53b;
L_167f53b:
    XSTS((R(5)+0x1d0ull), x0_, 16);
    goto L_167f542;
L_167f542:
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
    XSTS((R(5)+0x820ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xa0ull), x15_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x2_ = XLD((R(7)+0xf0ull), 8);
    XSTS((R(5)+0xbf0ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xbe0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xc00ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xc20ull), x0_, 16);
    XSTS((R(5)+0xc10ull), x1_, 16);
    if (CC_NE(&F)) { goto L_167f631; }
    goto L_167f600;
L_167f600:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167f609; }
    goto L_167f605;
L_167f605:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167f631; }
    goto L_167f609;
L_167f609:
    R(2) = (R(7)+0xc0ull);
    R(8) = (R(7)+0x60ull);
    R(1) = (R(5)+0x830ull);
    R(4) -= 8; STS64(R(4), 0x167f620ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    goto L_167f631;
L_167f631:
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
    XSTS((R(5)+0x850ull), x7_, 16);
    XSTS((R(5)+0xc40ull), x7_, 16);
    x4_ = x5_;
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x840ull), x6_, 16);
    XSTS((R(5)+0xc50ull), x6_, 16);
    XSTS((R(5)+0x860ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xc30ull), x5_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x870ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x880ull), x4_, 16);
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
    XSTS((R(5)+0x8b0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x890ull), x4_, 16);
    XSTS((R(5)+0x8a0ull), x3_, 16);
    XSTS((R(5)+0x8e0ull), x5_, 16);
    XSTS((R(5)+0xc80ull), x4_, 16);
    XSTS((R(5)+0x8d0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x9b0ull), x2_, 16);
    XSTS((R(5)+0xc70ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0x640ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0x650ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x660ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0x670ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0x680ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0x690ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0x6a0ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0x6b0ull), x1_, 16);
    XSTS((R(5)+0x6c0ull), x0_, 16);
    XSTS((R(5)+0x8f0ull), x7_, 16);
    XSTS((R(5)+0xc60ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 0);
    R(1) = LD64((R(8)+0x10ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xc90ull), x1_, 16);
    x_PSHUFD(&x1_, x12_, 170);
    x_PSHUFD(&x0_, x12_, 85);
    XSTS((R(5)+0xcb0ull), x1_, 16);
    XSTS((R(5)+0xca0ull), x0_, 16);
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167f807; }
    goto L_167f802;
L_167f802:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_167f816;
L_167f807:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_167f816;
L_167f816:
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
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(9) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167f8c2; }
    goto L_167f84c;
L_167f84c:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_167f885; }
    goto L_167f859;
L_167f859:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_167f86c; }
    goto L_167f862;
L_167f862:
    R(0) = 0xffffffffffffff0ull;
    goto L_167f86c;
L_167f86c:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x167f875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167f8bf; }
    goto L_167f885;
L_167f885:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x167f8b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_167f8bf;
L_167f8bf:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_167f8c2;
L_167f8c2:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x68ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167f930; }
    goto L_167f8d3;
L_167f8d3:
    R(2) = LDS64((R(5)+0x1298ull));
    R(0) = (R(5)+0xfe0ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x1280ull));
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
    R(4) -= 8; STS64(R(4), 0x167f930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167f930;
L_167f930:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_16803b9; }
    goto L_167f93a;
L_167f93a:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = LDS64((R(5)+0x1298ull));
    goto L_167f960;
L_167f960:
    R(9) = LDS64((R(5)+0x1290ull));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0xe0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0xe0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0xf0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x120ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x2b0ull), x0_, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x2d0ull), x0_, 16);
    XSTS((R(5)+0x2c0ull), x1_, 16);
    XSTS((R(5)+0x70ull), x10_, 16);
    XSTS((R(5)+0x80ull), x10_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x2_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167fa8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x130ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    x9_ = XLDS((R(5)+0x100ull), 16);
    x8_ = XLDS((R(5)+0xf0ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x130ull), x0_, 16);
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
    XSTS((R(5)+0x170ull), x6_, 16);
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
    x11_ = XLDS((R(5)+0x70ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x230ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = x14_;
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x210ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x220ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xcc0ull), x3_, 16);
    XSTS((R(5)+0xce0ull), x0_, 16);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_ADDPS(&x5_, x1_);
    x6_ = XLDS((R(5)+0x240ull), 16);
    XSTS((R(5)+0x190ull), x4_, 16);
    x4_ = XLDS((R(5)+0x80ull), 16);
    XSTS((R(5)+0xcd0ull), x1_, 16);
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x250ull), 16);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x900ull), x3_, 16);
    XSTS((R(5)+0x920ull), x1_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x910ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x4_);
    XSTS((R(5)+0x930ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(5)+0xcf0ull), x6_, 16);
    XSTS((R(5)+0xd00ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x1e0ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x270ull), x6_, 16);
    x0_ = XLDS((R(5)+0x260ull), 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x280ull), x7_, 16);
    XSTS((R(5)+0x1e0ull), x3_, 16);
    XSTS((R(5)+0x1f0ull), x5_, 16);
    XSTS((R(5)+0x290ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xd10ull), x0_, 16);
    if (CC_E(&F)) { goto L_167fe89; }
    goto L_167fcd3;
L_167fcd3:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167fe89; }
    goto L_167fce1;
L_167fce1:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x940ull), x2_, 16);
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
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x70ull), x11_, 16);
    XSTS((R(5)+0x80ull), x4_, 16);
    XSTS((R(5)+0xd20ull), x11_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(5)+0xd30ull), x4_, 16);
    XSTS((R(5)+0xd40ull), x11_, 16);
    XSTS((R(5)+0xd50ull), x11_, 16);
    XSTS((R(5)+0xd60ull), x4_, 16);
    XSTS((R(5)+0xd70ull), x11_, 16);
    XSTS((R(5)+0x270ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0x280ull), x1_, 16);
    goto L_167fe89;
L_167fe89:
    x2_ = x11_;
    XSTS((R(5)+0x960ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x270ull);
    x0_ = x10_;
    XSTS((R(5)+0x970ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x640ull);
    XSTS((R(5)+0x950ull), x2_, 16);
    R(8) = (R(5)+0x6d0ull);
    x_MAXPS(&x2_, x15_);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0x110ull);
    R(0) = (R(5)+0x460ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x9c0ull), x10_, 16);
    x1_ = x2_;
    XSTS((R(5)+0x9d0ull), x10_, 16);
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
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x990ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x9e0ull), x1_, 16);
    XSTS((R(5)+0x460ull), x1_, 16);
    XSTS((R(5)+0x980ull), x0_, 16);
    XSTS((R(5)+0x9f0ull), x0_, 16);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x167ffa6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16807a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1680166; }
    goto L_167ffb6;
L_167ffb6:
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    R(9) = (R(5)+0x3a0ull);
    R(1) = LDS64((R(5)+0x1280ull));
    R(8) = (R(5)+0x480ull);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    R(2) = (R(5)+0xc0ull);
    x0_ = XLDS((R(5)+0x300ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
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
    x0_ = XLDS((R(5)+0x380ull), 16);
    XSTS((R(5)+0x430ull), x1_, 16);
    x1_ = XLDS((R(5)+0x390ull), 16);
    XSTS((R(5)+0x440ull), x0_, 16);
    XSTS((R(5)+0x450ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x168008full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x3e0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x3b0ull), 16));
    x6_ = XLDS((R(5)+0x3f0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3c0ull), 16));
    x4_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x3a0ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd80ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd90ull), x10_, 16);
    XSTS((R(5)+0xda0ull), x10_, 16);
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
    XSTS((R(5)+0xdd0ull), x3_, 16);
    XSTS((R(5)+0xdb0ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xdc0ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    goto L_1680252;
L_1680166:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1680260; }
    goto L_168016f;
L_168016f:
    x5_ = XLDS((R(5)+0x320ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2f0ull), 16));
    x6_ = XLDS((R(5)+0x330ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x300ull), 16));
    x4_ = XLDS((R(5)+0x310ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x2e0ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xde0ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xdf0ull), x10_, 16);
    XSTS((R(5)+0xe00ull), x10_, 16);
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
    XSTS((R(5)+0xe20ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xe10ull), x7_, 16);
    XSTS((R(5)+0xe30ull), x3_, 16);
    goto L_1680252;
L_1680252:
    XSTS((R(5)+0x160ull), x3_, 16);
    XSTS((R(5)+0x140ull), x7_, 16);
    goto L_1680260;
L_1680260:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16802c0; }
    goto L_168026c;
L_168026c:
    x0_ = x13_;
    R(0) = (R(5)+0x540ull);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x200ull);
    R(0) = (R(5)+0x4c0ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x200ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x16802c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_16802c0;
L_16802c0:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xfe0ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x480ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x540ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x4c0ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1270ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x2a0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x68ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x16803a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16803adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_167f960; }
    goto L_16803b3;
L_16803b3:
    R(3) = (uint32_t)(LDS32((R(5)+0x1278ull)));
    goto L_16803b9;
L_16803b9:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x16803dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1288ull));
    x6_ = XLDS((R(5)+0x1220ull), 16);
    x7_ = XLDS((R(5)+0x1210ull), 16);
    x8_ = XLDS((R(5)+0x1200ull), 16);
    x9_ = XLDS((R(5)+0x11f0ull), 16);
    x10_ = XLDS((R(5)+0x11e0ull), 16);
    x11_ = XLDS((R(5)+0x11d0ull), 16);
    x12_ = XLDS((R(5)+0x11c0ull), 16);
    x13_ = XLDS((R(5)+0x11b0ull), 16);
    x14_ = XLDS((R(5)+0x11a0ull), 16);
    x15_ = XLDS((R(5)+0x1190ull), 16);
    R(4) = (R(5)+0x1230ull);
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
