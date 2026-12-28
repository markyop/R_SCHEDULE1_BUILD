#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a9c290(CPU* __restrict);
void F_1aaa3b0(CPU* __restrict);
void F_1aabf90(CPU* __restrict);
void F_1ae1e40(CPU* __restrict);
void F_1ae2370(CPU* __restrict);
void F_1ae3b90(CPU* __restrict);
void F_1ae68e0(CPU* __restrict);
void F_1ae81d0(CPU* __restrict);
void F_1af5860(CPU* __restrict);
void F_1af8a60(CPU* __restrict);
void F_1af8ad0(CPU* __restrict);
void F_1af8b00(CPU* __restrict);
void F_1af8b30(CPU* __restrict);
void F_1af8b70(CPU* __restrict);
void F_1af97b0(CPU* __restrict);
void F_1afa4b0(CPU* __restrict);
void F_1afa5d0(CPU* __restrict);
void F_1afc000(CPU* __restrict);
void F_1afc410(CPU* __restrict);
void F_1afc630(CPU* __restrict);
void F_1afce40(CPU* __restrict);
void F_1afd6e0(CPU* __restrict);
void F_1afda60(CPU* __restrict);
void F_1afdf10(CPU* __restrict);
void F_1afe740(CPU* __restrict);
void F_1afeaf0(CPU* __restrict);
void F_1afefe0(CPU* __restrict);
void F_1aff1e0(CPU* __restrict);
void F_1aff220(CPU* __restrict);
void F_1aff440(CPU* __restrict);
void F_1aff560(CPU* __restrict);
void F_1aff6c0(CPU* __restrict);
void F_1aff710(CPU* __restrict);
void F_1affc90(CPU* __restrict);
void F_1b06630(CPU* __restrict);
void F_1b06b60(CPU* __restrict);
void F_1b06df0(CPU* __restrict);
void F_1b07550(CPU* __restrict);
void F_1b079f0(CPU* __restrict);
void F_1b07a90(CPU* __restrict);
void F_1b07e80(CPU* __restrict);
void F_1b082c0(CPU* __restrict);
void F_1b0be60(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);

void F_1af8a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1af8a60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x1934ull)));
    R(0) = (R(1)+0x1120ull);
    R(3) = LD64((R(0)+0x808ull));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af8ab2; }
    goto L_1af8a89;
L_1af8a89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1af8ab2; }
    goto L_1af8a8d;
L_1af8a8d:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af8a9b; }
    goto L_1af8a92;
L_1af8a92:
    ST8((R(0)+0x800ull), 0x0ull);
    goto L_1af8ab2;
L_1af8a9b:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af8ab2; }
    goto L_1af8aa0;
L_1af8aa0:
    R(4) -= 8; STS64(R(4), 0x1af8aa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1af8ab2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1af8ab2;
L_1af8ab2:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = 0x1d26c68ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1af8ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1af8ad0:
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
    if (CC_E(&F)) { goto L_1af8af2; }
    goto L_1af8ae8;
L_1af8ae8:
    R(2) = (uint32_t)(0x1480ull);
    R(4) -= 8; STS64(R(4), 0x1af8af2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1af8af2;
L_1af8af2:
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

void F_1af8b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1af8b00:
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
    if (CC_E(&F)) { goto L_1af8b22; }
    goto L_1af8b18;
L_1af8b18:
    R(2) = (uint32_t)(0x17a0ull);
    R(4) -= 8; STS64(R(4), 0x1af8b22ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1af8b22;
L_1af8b22:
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

void F_1af8b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1af8b30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1af8b44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1af8a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af8b56; }
    goto L_1af8b49;
L_1af8b49:
    R(2) = (uint32_t)(0x1940ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1af8b56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1af8b56;
L_1af8b56:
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

void F_1af8b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af8b70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffd620ull);
    R(0) = (uint32_t)(0x2ae0ull);
    R(4) -= 8; STS64(R(4), 0x1af8b9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(5)+0x2a38ull));
    R(12) = R(1);
    x4_ = XLDS(0x1f6e9e0ull, 16);
    R(10) = R(9);
    R(1) = LDS64((R(5)+0x2a40ull));
    R(13) = R(2);
    XSTS((R(4)+0x2ad0ull), x6_, 16);
    XSTS((R(4)+0x2ac0ull), x7_, 16);
    x7_ = XLD((R(7)), 16);
    x2_ = XLD((R(1)), 16);
    x3_ = XLD((R(1)+0x10ull), 16);
    XSTS((R(4)+0x2ab0ull), x8_, 16);
    x8_ = x4_;
    XSTS((R(4)+0x2aa0ull), x9_, 16);
    x9_ = XLD((R(7)+0x10ull), 16);
    XSTS((R(4)+0x2a90ull), x10_, 16);
    XSTS((R(4)+0x2a80ull), x11_, 16);
    x11_ = XLDS(0x1d3c5d0ull, 16);
    x_ANDPS(&x3_, x11_);
    XSTS((R(4)+0x2a50ull), x14_, 16);
    XSTS((R(5)+0x10ull), x3_, 16);
    x_ANDPS(&x9_, x11_);
    XSTS((R(5)), x2_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0x2a40ull), x15_, 16);
    x1_ = x14_;
    x15_ = XLDS((R(5)+0x2a48ull), 4);
    x_SUBPS(&x1_, x2_);
    XSTS((R(5)+0x2a48ull), x15_, 4);
    x0_ = XLDS((R(5)+0x2a48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 255);
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x8_, x0_);
    XSTS((R(5)+0x30ull), x9_, 16);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBPS(&x9_, x3_);
    XSTS((R(5)+0x2a38ull), x0_, 4);
    x_ORPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x6_ = x8_;
    x_ANDPS(&x6_, x11_);
    XSTS((R(5)+0x2a48ull), x1_, 4);
    x2_ = x7_;
    XSTS((R(5)+0x20ull), x7_, 16);
    x_ANDPS(&x2_, x11_);
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x6_;
    x_SHUFPS(&x7_, x7_, 255);
    x_MULPS(&x0_, x9_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x10_ = x2_;
    x_SHUFPS(&x10_, x2_, 210);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x10_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x10_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x10_, x1_);
    x_ANDPS(&x10_, x4_);
    R(14) = LDS64((R(5)+0x2a78ull));
    x1_ = x6_;
    x_MULPS(&x7_, x8_);
    x_SHUFPS(&x1_, x6_, 210);
    x_SUBPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x_ANDNPS(&x4_, x7_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 201);
    x_ORPS(&x10_, x4_);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x2a48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x10_;
    x_MULPS(&x5_, XLD((R(14)), 16));
    x_MULPS(&x8_, x9_);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(8)), 16);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x2a38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS(0x1f6da10ull, 4);
    XSTS((R(5)+0x2a48ull), x0_, 4);
    x0_ = x14_;
    x3_ = XLDS((R(5)+0x2a48ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(14)+0x10ull), 16));
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XSTS((R(5)+0x2a38ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x2a38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af95dd; }
    goto L_1af8e46;
L_1af8e46:
    x0_ = XLDS(0x1f6d9acull, 4);
    R(0) = LDS64((R(5)+0x2a30ull));
    XST((R(14)), x10_, 16);
    XST((R(14)+0x10ull), x7_, 16);
    ST8((R(14)+0x3eull), 0x0ull);
    x10_ = XLD((R(7)), 4);
    x2_ = XLD((R(7)+0xcull), 4);
    x9_ = x10_;
    R(6) = LD64((R(0)+0x30ull));
    x_ADDSS(&x9_, x10_);
    XSTS((R(5)+0x2a48ull), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    x1_ = XLDS((R(5)+0x2a48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x6_ = x9_;
    XSTS((R(4)+0x2a70ull), x12_, 16);
    x5_ = x9_;
    x12_ = x0_;
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(7)+0x8ull), 4);
    x3_ = x1_;
    x_MULSS(&x6_, x1_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x9_, x10_);
    x10_ = XLD((R(1)), 4);
    x8_ = x12_;
    x_MULSS(&x8_, x1_);
    x11_ = x12_;
    x_MULSS(&x12_, x2_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x11_, x0_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x4_, x1_);
    x1_ = x3_;
    XSTS((R(4)+0x2a60ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x12_, x6_);
    x2_ = x13_;
    x_SUBSS(&x2_, x11_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x8_;
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x54ull), x1_, 4);
    x_SUBSS(&x8_, x7_);
    XSTS((R(4)+0x68ull), x12_, 4);
    x_SUBSS(&x2_, x4_);
    XSTS((R(4)+0x5cull), x5_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(7)+0x10ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(7)+0x18ull), 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    x2_ = x13_;
    x_SUBSS(&x2_, x9_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x9_ = x10_;
    x3_ = x0_;
    XSTS((R(4)+0x6cull), x8_, 4);
    x_ADDSS(&x9_, x10_);
    x_ADDSS(&x3_, x0_);
    x1_ = x2_;
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x2_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(7)+0x14ull), 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x12_ = x1_;
    x_ADDSS(&x12_, x1_);
    R(3) = (uint32_t)(LDS8((R(5)+0x2a70ull)));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(7) = LDS64((R(5)+0x2a60ull));
    R(9) = (R(4)+0x50ull);
    x8_ = x12_;
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(3));
    x_MULSS(&x8_, x0_);
    x6_ = x9_;
    STS64((R(4)+0x28ull), R(7));
    R(2) = R(10);
    x_MULSS(&x6_, x0_);
    x11_ = x12_;
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x11_, x1_);
    x4_ = x3_;
    x_MULSS(&x4_, x0_);
    x5_ = x9_;
    x_MULSS(&x12_, x2_);
    x0_ = x6_;
    x_MULSS(&x3_, x2_);
    x7_ = x9_;
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x12_, x6_);
    x2_ = x13_;
    x_MULSS(&x9_, x10_);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x_SUBSS(&x2_, x11_);
    x0_ = x8_;
    XSTS((R(5)+0xffffffffffffffb8ull), x12_, 4);
    x_ADDSS(&x0_, x7_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x13_, x9_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x5_, x3_);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x_SUBSS(&x8_, x7_);
    x0_ = XLD((R(1)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x1_ = x13_;
    x_SUBSS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x13_, x11_);
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x2_ = x15_;
    XSTS((R(5)+0xffffffffffffffccull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffacull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    R(1) = (R(5)+0x40ull);
    XSTS((R(5)+0xffffffffffffffbcull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x13_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1af90dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aabf90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1820ull);
    STS8((R(5)+0x2920ull), 0x1ull);
    STS64((R(5)+0x2928ull), R(0));
    R(9) = (R(5)+0x20ull);
    R(0) = LD64((R(6)+0x50ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x98ull), R(0));
    R(0) = 0x1d3c608ull;
    STS64((R(5)+0x80ull), R(0));
    R(0) = LDS64((R(5)+0x2a80ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x1820ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x2a50ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(5)+0x2930ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x2934ull), 0x440ull);
    STS32((R(5)+0x88ull), 0x2ull);
    STS64((R(5)+0x90ull), R(7));
    STS8((R(5)+0xa0ull), (uint64_t)(uint8_t)R(3));
    STS32((R(5)+0x3f4ull), (uint64_t)(uint32_t)R(15));
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (R(5)+0x400ull);
    R(4) -= 8; STS64(R(4), 0x1af9186ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae2370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(5)+0x17d0ull), (uint64_t)(uint32_t)R(15));
    R(7) = (R(5)+0x1750ull);
    x_XORPS(&x1_, x1_);
    STS8((R(4)+0x20ull), 0x1ull);
    R(0) = (uint32_t)(0xffull);
    R(8) = (R(5)+0x80ull);
    R(1) = (uint32_t)(0x80ull);
    R(2) = (R(5)+0x40ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_stos(c, 1, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(0) = LDS64((R(5)+0x2a58ull));
    R(7) = 0x1d3c5b0ull;
    STS64((R(5)+0x1800ull), R(0));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(0) = (uint32_t)(LDS8((R(5)+0x2a68ull)));
    R(1) = R(6);
    STS8((R(5)+0x1808ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(5)+0x17f0ull), R(12));
    STS64((R(5)+0x17f8ull), R(13));
    STS8((R(5)+0x1809ull), 0x1ull);
    x0_ = XLD((R(12)+0x8ull), 4);
    x2_ = XLD((R(12)+0x4ull), 4);
    x3_ = XLD((R(12)), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_SUBPS(&x3_, XLDS((R(5)+0xf90ull), 16));
    x2_ = XLDS((R(5)+0xf80ull), 16);
    STS64((R(5)+0x1810ull), R(0));
    R(0) = (uint32_t)(LD16((R(6)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x2_, x3_);
    x4_ = x3_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_MULPS(&x4_, XLDS((R(5)+0xf60ull), 16));
    x0_ = x3_;
    x_MULPS(&x0_, XLDS((R(5)+0xf70ull), 16));
    x1_ = x2_;
    x_UNPCKHPS(&x2_, x14_);
    x3_ = x4_;
    x_UNPCKLPS(&x1_, x14_);
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x3_;
    x4_.q[1] = x2_.q[0];
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x3_.q[1];
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0x17e0ull), x4_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+R(0)*8)); R(4) -= 8; STS64(R(4), 0x1af9277ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x13_ = XLDS((R(4)+0x2a60ull), 16);
    x12_ = XLDS((R(4)+0x2a70ull), 16);
    { uint64_t a_ = LDS32((R(5)+0x3f4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af92ac; }
    goto L_1af9292;
L_1af9292:
    R(2) = (R(5)+0xa4ull);
    R(1) = (R(5)+0x400ull);
    R(4) -= 8; STS64(R(4), 0x1af92a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(5)+0x3f4ull), (uint64_t)(uint32_t)R(15));
    goto L_1af92ac;
L_1af92ac:
    R(1) = (R(5)+0x400ull);
    R(4) -= 8; STS64(R(4), 0x1af92b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae81d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(5)+0xfa8ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9580; }
    goto L_1af92c5;
L_1af92c5:
    R(10) = (uint32_t)(LDS32((R(5)+0xfacull)));
    R(3) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af9370; }
    goto L_1af92da;
L_1af92da:
    goto L_1af92e0;
L_1af92e0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(7) = LD64((R(5)+R(0)*8+0xe00ull));
    R(9) = LD64((R(5)+R(8)*8+0xe00ull));
    x0_ = XLD((R(7)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1af9365; }
    goto L_1af9301;
L_1af9301:
    ST64((R(5)+R(0)*8+0xe00ull), R(9));
    ST64((R(5)+R(8)*8+0xe00ull), R(7));
    R(7) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1af935e; }
    goto L_1af9318;
L_1af9318:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xe00ull);
    R(8) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(2) = (R(2)+R(0)*8);
    goto L_1af9330;
L_1af9330:
    R(10) = LD64((R(5)+R(8)*8+0xe00ull));
    R(11) = LD64((R(2)));
    x0_ = XLD((R(10)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1af935e; }
    goto L_1af9347;
L_1af9347:
    ST64((R(5)+R(8)*8+0xe00ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST64((R(2)), R(10));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af935cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9330; }
    goto L_1af935e;
L_1af935e:
    R(10) = (uint32_t)(LDS32((R(5)+0xfacull)));
    goto L_1af9365;
L_1af9365:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af936aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af92e0; }
    goto L_1af9370;
L_1af9370:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9427; }
    goto L_1af937c;
L_1af937c:
    R(11) = (R(5)+0xe00ull);
    goto L_1af9390;
L_1af9390:
    R(7) = LD64((R(11)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(7)+0x20ull), R(7));
    ST64((R(7)+0x18ull), R(7));
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x10ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9410; }
    goto L_1af93b0;
L_1af93b0:
    x2_ = XLD((R(7)), 16);
    x3_ = XLDS((R(5)+0xf40ull), 16);
    goto L_1af93c0;
L_1af93c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = LD64((R(5)+R(2)*8+0xe00ull));
    R(0) = LD64((R(8)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1af93f3; }
    goto L_1af93ed;
L_1af93ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af93efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af93c0; }
    goto L_1af93f1;
L_1af93f1:
    goto L_1af9410;
L_1af93f3:
    ST64((R(8)+0x10ull), R(7));
    ST64((R(0)+0x18ull), R(7));
    R(0) = LD64((R(8)+0x20ull));
    ST64((R(7)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    R(1) = LD64((R(8)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1af9410;
L_1af9410:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af941aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9390; }
    goto L_1af9420;
L_1af9420:
    R(10) = (uint32_t)(LDS32((R(5)+0xfacull)));
    goto L_1af9427;
L_1af9427:
    R(2) = LDS64((R(5)+0xfa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9539; }
    goto L_1af9437;
L_1af9437:
    R(12) = (R(5)+0xe00ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1af9441;
L_1af9441:
    R(6) = LD64((R(12)));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af951d; }
    goto L_1af944f;
L_1af944f:
    goto L_1af9450;
L_1af9450:
    R(9) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9511; }
    goto L_1af945d;
L_1af945d:
    R(3) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af9511; }
    goto L_1af9469;
L_1af9469:
    goto L_1af9470;
L_1af9470:
    R(8) = (uint32_t)(LD32((R(9)+0x40ull)));
    R(10) = (uint32_t)(LD32((R(9)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af9506; }
    goto L_1af9481;
L_1af9481:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    goto L_1af9490;
L_1af9490:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    x1_ = XLD((R(7)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xf50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af94fa; }
    goto L_1af94c5;
L_1af94c5:
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(7)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(7)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(7)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(7)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(9)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1af94fa;
L_1af94fa:
    R(10) = (uint32_t)(LD32((R(9)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af9504ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9490; }
    goto L_1af9506;
L_1af9506:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af950bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9470; }
    goto L_1af9511;
L_1af9511:
    R(6) = R(9);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af9517ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9450; }
    goto L_1af951d;
L_1af951d:
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af9525ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9441; }
    goto L_1af952b;
L_1af952b:
    R(10) = (uint32_t)(LDS32((R(5)+0xfacull)));
    R(2) = LDS64((R(5)+0xfa0ull));
    goto L_1af9539;
L_1af9539:
    R(8) = (uint32_t)(LDS32((R(5)+0xfa8ull)));
    R(0) = (R(5)+0xf40ull);
    R(1) = LDS64((R(5)+0xf30ull));
    R(9) = (R(5)+0xe00ull);
    STS8((R(4)+0x38ull), 0x6ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xf50ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x1af9575ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(5)+0xfa8ull), R(15));
    goto L_1af9580;
L_1af9580:
    R(0) = 0x1d3b430ull;
    STS64((R(5)+0x80ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x2934ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9740; }
    goto L_1af959f;
L_1af959f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1af9740; }
    goto L_1af95a7;
L_1af95a7:
    R(3) = LDS64((R(5)+0x2928ull));
    R(0) = (R(5)+0x1820ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9740; }
    goto L_1af95be;
L_1af95be:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9740; }
    goto L_1af95c7;
L_1af95c7:
    R(4) -= 8; STS64(R(4), 0x1af95ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1af95d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1af9740;
L_1af95dd:
    x4_ = x10_;
    XSTS((R(5)+0xffffffffffffff80ull), x7_, 16);
    x_ADDPS(&x4_, x10_);
    x3_ = x10_;
    x_SHUFPS(&x3_, x10_, 255);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ANDPS(&x10_, x11_);
    x1_ = x4_;
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x4_, 0);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x3_, XLDS(0x1d3c5c0ull, 16));
    x_SUBPS(&x14_, x3_);
    x0_ = x3_;
    x2_ = x3_;
    x_ANDPS(&x14_, x11_);
    x_SHUFPS(&x0_, x14_, 219);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x4_, x4_, 170);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_SHUFPS(&x2_, x14_, 227);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x10_);
    x_SHUFPS(&x3_, x14_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x4_, x3_);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6db18ull, 4);
    XSTS((R(5)+0x2a48ull), x0_, 4);
    x1_ = XLDS((R(5)+0x2a48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x70ull), x4_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = LD8((R(14)+0x3eull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af9740; }
    goto L_1af968b;
L_1af968b:
    goto L_1af9690;
L_1af9690:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)(LD8((R(6)+R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(14)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(0) = (R(5)+0xffffffffffffffe0ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(1) = (R(14)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x1af96fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0be60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+R(14)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af9724; }
    goto L_1af9706;
L_1af9706:
    { uint64_t a_ = LD8((R(14)+0x3eull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(14)+0x3eull), r_);
    }
    R(1) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(14)+0x38ull)));
    ST8((R(1)+R(14)+0x38ull), (uint64_t)(uint8_t)R(12));
    ST8((R(6)+R(14)+0x38ull), (uint64_t)(uint8_t)R(0));
    goto L_1af972f;
L_1af9724:
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(14)+R(3)*4+0x20ull), x0_, 4);
    goto L_1af972f;
L_1af972f:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af973aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9690; }
    goto L_1af9740;
L_1af9740:
    R(2) = LDS64((R(5)+0x2a50ull));
    R(8) = (R(5));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1af9753ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x2ae0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1af97b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af97b0:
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
    R(5) = (R(0)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)), 16);
    x_XORPS(&x5_, x5_);
    R(13) = LD64((R(5)+0x7full));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LD64((R(5)+0x67ull));
    x0_ = x5_;
    x_SUBPS(&x0_, x4_);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x2_ = x5_;
    STS32((R(4)), 0x7f7fffffull);
    R(11) = (uint32_t)((R(3)+0x4ull));
    x1_ = XLDS((R(4)), 4);
    x12_ = x5_;
    x_SHUFPS(&x1_, x1_, 0);
    R(7) = R(9);
    R(9) = LD64((R(5)+0x6full));
    x11_ = x1_;
    XSTS((R(4)+0x20ull), x0_, 16);
    memcpy(&x11_, &x5_, 4);
    x0_ = XLD((R(2)), 16);
    R(6) = R(8);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x11_, x11_, 27);
    memcpy(&x4_, &x0_, 4);
    x_SUBPS(&x12_, x11_);
    R(14) = R(2);
    R(10) = R(8);
    R(8) = LD64((R(5)+0x77ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x40ull), x2_, 16);
    x2_ = x5_;
    memcpy(&x2_, &x1_, 4);
    XSTS((R(4)+0x50ull), x2_, 16);
    x_SHUFPS(&x4_, x2_, 65);
    goto L_1af9870;
L_1af9870:
    x2_ = XLD((R(10)), 16);
    x3_ = x5_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MINPS(&x11_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x_MAXPS(&x12_, x2_);
    if (CC_BE(&F)) { goto L_1af991e; }
    goto L_1af9897;
L_1af9897:
    x0_ = x5_;
    ST8((R(5)+R(2)+0x77ull), 0x1ull);
    x_SUBPS(&x0_, x2_);
    x1_ = x2_;
    x_MAXPS(&x1_, x0_);
    x_CMPPS(&x1_, x4_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af9922; }
    goto L_1af98b4;
L_1af98b4:
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLDS(0x1f70480ull, 16);
    x1_ = x0_;
    ST8((R(4)+R(2)), 0x1ull);
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x1_, x5_);
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ORPS(&x1_, x0_);
    x_ANDNPS(&x2_, x3_);
    XST((R(9)+R(1)*8), x1_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLD((R(10)), 16);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x10ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLD((R(12)), 16);
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    x_ORPS(&x2_, x0_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x20ull), x2_, 16);
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1af9925;
L_1af991e:
    ST8((R(5)+R(2)+0x77ull), (uint64_t)(uint8_t)R(3));
    goto L_1af9922;
L_1af9922:
    ST8((R(4)+R(2)), (uint64_t)(uint8_t)R(3));
    goto L_1af9925;
L_1af9925:
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af9930ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9870; }
    goto L_1af9936;
L_1af9936:
    R(15) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa488; }
    goto L_1af9943;
L_1af9943:
    x0_ = XLD((R(14)), 16);
    R(14) = (uint32_t)((R(11)+0x3ull));
    R(0) = LD64((R(5)+0x47ull));
    x1_ = XLD((R(7)), 16);
    XSTS((R(4)+0xf0ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(4)+0xe0ull), x7_, 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = x5_;
    memcpy(&x1_, &x5_, 4);
    XSTS((R(4)+0xd0ull), x8_, 16);
    XSTS((R(4)+0xc0ull), x9_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0xb0ull), x10_, 16);
    XSTS((R(4)+0x80ull), x13_, 16);
    x13_ = XLD((R(0)), 16);
    memcpy(&x13_, &x0_, 4);
    XSTS((R(4)+0x70ull), x14_, 16);
    x_SHUFPS(&x13_, x1_, 65);
    x0_ = x12_;
    x_CMPPS(&x0_, x13_, 1);
    x1_ = x13_;
    XSTS((R(4)+0x60ull), x15_, 16);
    x_CMPPS(&x1_, x11_, 1);
    x_ORPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9b9b; }
    goto L_1af99e4;
L_1af99e4:
    STS32((R(4)+0x8ull), 0x34000000ull);
    x14_ = x13_;
    x15_ = XLDS((R(4)+0x8ull), 4);
    x10_ = x13_;
    x_SHUFPS(&x15_, x15_, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x14_, x13_, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x10_, x13_, 85);
    R(7) = R(6);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1af9a20;
L_1af9a20:
    x6_ = XLD((R(7)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = x6_;
    x_SHUFPS(&x8_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x8_;
    x7_ = XLD((R(6)+R(0)*8), 16);
    x2_ = x6_;
    x_CMPPS(&x0_, x10_, 0);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 85);
    x_CMPPS(&x2_, x14_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = x7_;
    x0_ = x9_;
    x_CMPPS(&x1_, x14_, 0);
    x_CMPPS(&x0_, x10_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9b0a; }
    goto L_1af9a7b;
L_1af9a7b:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9aed; }
    goto L_1af9a93;
L_1af9a93:
    x_SUBPS(&x6_, x7_);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x3_ = x5_;
    x_SUBPS(&x8_, x9_);
    x_ADDPS(&x7_, x15_);
    x_MULPS(&x6_, x0_);
    x_CMPPS(&x3_, x8_, 1);
    x0_ = x3_;
    x_MULPS(&x7_, x8_);
    x1_ = x3_;
    x4_ = x8_;
    x_MULPS(&x4_, x14_);
    x_ADDPS(&x6_, x7_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x6_;
    x_ANDNPS(&x1_, x6_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1af9aed; }
    goto L_1af9ae0;
L_1af9ae0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9b9b; }
    goto L_1af9aea;
L_1af9aea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1af9aed;
L_1af9aed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af9afbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9a20; }
    goto L_1af9b01;
L_1af9b01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9b9b; }
    goto L_1af9b0a;
L_1af9b0a:
    x1_ = XLD((R(6)), 16);
    x3_ = x5_;
    R(0) = LD64((R(5)+0x5full));
    x_SUBPS(&x1_, x13_);
    x_MULPS(&x1_, XLD((R(0)), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(13)), 16);
    x_DIVPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_SUBPS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af9b9b; }
    goto L_1af9b41;
L_1af9b41:
    x0_ = XLDS(0x1f70480ull, 16);
    R(1) = (R(15)+R(15)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x0_, x13_);
    x_ORPS(&x1_, x0_);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    XST((R(9)+R(1)*8), x13_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x10ull), x1_, 16);
    x1_ = x0_;
    R(0) = (uint32_t)(LD32((R(8))));
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x0_, XLD((R(12)), 16));
    x_ORPS(&x1_, x0_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1af9b9b;
L_1af9b9b:
    R(0) = LD64((R(5)+0x47ull));
    x0_ = XLDS((R(4)+0x40ull), 16);
    x13_ = XLD((R(0)), 16);
    memcpy(&x13_, &x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x13_, XLDS((R(4)+0x30ull), 16), 65);
    x_CMPPS(&x0_, x13_, 1);
    x1_ = x13_;
    x_CMPPS(&x1_, x11_, 1);
    x_ORPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9da1; }
    goto L_1af9be3;
L_1af9be3:
    STS32((R(4)+0x8ull), 0x34000000ull);
    x14_ = x13_;
    x15_ = XLDS((R(4)+0x8ull), 4);
    x10_ = x13_;
    x_SHUFPS(&x15_, x15_, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x14_, x13_, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x10_, x13_, 85);
    R(7) = R(6);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1af9c20;
L_1af9c20:
    x6_ = XLD((R(7)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = x6_;
    x_SHUFPS(&x8_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x8_;
    x7_ = XLD((R(6)+R(0)*8), 16);
    x2_ = x6_;
    x_CMPPS(&x0_, x10_, 0);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 85);
    x_CMPPS(&x2_, x14_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = x7_;
    x0_ = x9_;
    x_CMPPS(&x1_, x14_, 0);
    x_CMPPS(&x0_, x10_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9d0a; }
    goto L_1af9c7b;
L_1af9c7b:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9ced; }
    goto L_1af9c93;
L_1af9c93:
    x_SUBPS(&x6_, x7_);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x3_ = x5_;
    x_SUBPS(&x8_, x9_);
    x_ADDPS(&x7_, x15_);
    x_MULPS(&x6_, x0_);
    x_CMPPS(&x3_, x8_, 1);
    x0_ = x3_;
    x_MULPS(&x7_, x8_);
    x1_ = x3_;
    x4_ = x8_;
    x_MULPS(&x4_, x14_);
    x_ADDPS(&x6_, x7_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x6_;
    x_ANDNPS(&x1_, x6_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1af9ced; }
    goto L_1af9ce0;
L_1af9ce0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9da1; }
    goto L_1af9cea;
L_1af9cea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1af9ced;
L_1af9ced:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af9cfbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9c20; }
    goto L_1af9d01;
L_1af9d01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9da1; }
    goto L_1af9d0a;
L_1af9d0a:
    x1_ = XLD((R(6)), 16);
    x3_ = x5_;
    R(15) = LD64((R(5)+0x5full));
    x_SUBPS(&x1_, x13_);
    x_MULPS(&x1_, XLD((R(15)), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(13)), 16);
    x_DIVPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_SUBPS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af9da5; }
    goto L_1af9d42;
L_1af9d42:
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLDS(0x1f70480ull, 16);
    x1_ = x0_;
    x_ANDPS(&x0_, x13_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8), x13_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x10ull), x1_, 16);
    x1_ = x0_;
    R(0) = (uint32_t)(LD32((R(8))));
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, XLD((R(12)), 16));
    x_ORPS(&x1_, x0_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1af9da5;
L_1af9da1:
    R(15) = LD64((R(5)+0x5full));
    goto L_1af9da5;
L_1af9da5:
    R(0) = LD64((R(5)+0x4full));
    x13_ = XLDS((R(4)+0x20ull), 16);
    x0_ = XLD((R(0)), 16);
    memcpy(&x13_, &x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x13_, XLDS((R(4)+0x30ull), 16), 65);
    x_CMPPS(&x0_, x13_, 1);
    x1_ = x13_;
    x_CMPPS(&x1_, x11_, 1);
    x_ORPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9fa4; }
    goto L_1af9ded;
L_1af9ded:
    STS32((R(4)+0x8ull), 0x34000000ull);
    x14_ = x13_;
    x15_ = XLDS((R(4)+0x8ull), 4);
    x10_ = x13_;
    x_SHUFPS(&x15_, x15_, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x14_, x13_, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x10_, x13_, 85);
    R(7) = R(6);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1af9e20;
L_1af9e20:
    x6_ = XLD((R(7)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = x6_;
    x_SHUFPS(&x8_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 0);
    x2_ = x8_;
    x7_ = XLD((R(6)+R(0)*8), 16);
    x0_ = x6_;
    x_CMPPS(&x0_, x14_, 0);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 85);
    x_CMPPS(&x2_, x10_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x0_ = x7_;
    x1_ = x9_;
    x_CMPPS(&x0_, x14_, 0);
    x_CMPPS(&x1_, x10_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9f0a; }
    goto L_1af9e7b;
L_1af9e7b:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9eed; }
    goto L_1af9e93;
L_1af9e93:
    x_SUBPS(&x6_, x7_);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x3_ = x5_;
    x_SUBPS(&x8_, x9_);
    x_ADDPS(&x7_, x15_);
    x_MULPS(&x6_, x0_);
    x_CMPPS(&x3_, x8_, 1);
    x0_ = x3_;
    x_MULPS(&x7_, x8_);
    x1_ = x3_;
    x4_ = x8_;
    x_MULPS(&x4_, x14_);
    x_ADDPS(&x6_, x7_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x6_;
    x_ANDNPS(&x1_, x6_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1af9eed; }
    goto L_1af9ee0;
L_1af9ee0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9fa4; }
    goto L_1af9eea;
L_1af9eea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1af9eed;
L_1af9eed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af9efbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af9e20; }
    goto L_1af9f01;
L_1af9f01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af9fa4; }
    goto L_1af9f0a;
L_1af9f0a:
    x1_ = XLD((R(6)), 16);
    x3_ = x5_;
    x14_ = XLDS((R(4)+0x10ull), 16);
    x_SUBPS(&x1_, x13_);
    x_MULPS(&x1_, XLD((R(15)), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(13)), 16);
    x_DIVPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af9faa; }
    goto L_1af9f43;
L_1af9f43:
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x1_ = XLDS(0x1f70480ull, 16);
    x_ANDNPS(&x1_, x2_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8), x13_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x_ANDPS(&x13_, XLDS(0x1f70480ull, 16));
    x_ORPS(&x1_, x13_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x1_ = XLD((R(12)), 16);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1af9faa;
L_1af9fa4:
    x14_ = XLDS((R(4)+0x10ull), 16);
    goto L_1af9faa;
L_1af9faa:
    x0_ = XLDS((R(4)+0x20ull), 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    memcpy(&x0_, &x1_, 4);
    x13_ = x0_;
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x13_, XLDS((R(4)+0x30ull), 16), 65);
    x1_ = x13_;
    x_CMPPS(&x1_, x11_, 1);
    x_CMPPS(&x12_, x13_, 1);
    x_ORPS(&x1_, x12_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa1ae; }
    goto L_1af9ffa;
L_1af9ffa:
    STS32((R(4)+0x8ull), 0x34000000ull);
    x11_ = x13_;
    x12_ = XLDS((R(4)+0x8ull), 4);
    x10_ = x13_;
    x_SHUFPS(&x12_, x12_, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x11_, x13_, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x10_, x13_, 85);
    R(7) = R(6);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1afa030;
L_1afa030:
    x6_ = XLD((R(7)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = x6_;
    x_SHUFPS(&x8_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 0);
    x2_ = x8_;
    x7_ = XLD((R(6)+R(0)*8), 16);
    x0_ = x6_;
    x_CMPPS(&x0_, x11_, 0);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 85);
    x_CMPPS(&x2_, x10_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x0_ = x7_;
    x1_ = x9_;
    x_CMPPS(&x0_, x11_, 0);
    x_CMPPS(&x1_, x10_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa11a; }
    goto L_1afa08b;
L_1afa08b:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa0fd; }
    goto L_1afa0a3;
L_1afa0a3:
    x_SUBPS(&x6_, x7_);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x3_ = x5_;
    x_SUBPS(&x8_, x9_);
    x_ADDPS(&x7_, x12_);
    x_MULPS(&x6_, x0_);
    x_CMPPS(&x3_, x8_, 1);
    x0_ = x3_;
    x_MULPS(&x7_, x8_);
    x1_ = x3_;
    x4_ = x8_;
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x6_, x7_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x6_;
    x_ANDNPS(&x1_, x6_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1afa0fd; }
    goto L_1afa0f0;
L_1afa0f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa1ae; }
    goto L_1afa0fa;
L_1afa0fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1afa0fd;
L_1afa0fd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afa10bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa030; }
    goto L_1afa111;
L_1afa111:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa1ae; }
    goto L_1afa11a;
L_1afa11a:
    x1_ = XLD((R(6)), 16);
    x3_ = x5_;
    x_SUBPS(&x1_, x13_);
    x_MULPS(&x1_, XLD((R(15)), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(13)), 16);
    x_DIVPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afa1ae; }
    goto L_1afa14d;
L_1afa14d:
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLDS(0x1f70480ull, 16);
    x1_ = x0_;
    x_ANDPS(&x0_, x13_);
    x_ANDNPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(1) = (R(0)+R(0)*2);
    x_ORPS(&x1_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x2_, x3_);
    XST((R(9)+R(1)*8), x13_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLD((R(12)), 16);
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    x_ORPS(&x2_, x0_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x20ull), x2_, 16);
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1afa1ae;
L_1afa1ae:
    R(0) = LD64((R(5)+0x47ull));
    x1_ = x5_;
    x11_ = XLDS((R(4)+0x20ull), 16);
    R(7) = R(6);
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = R(3);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x4full));
    ST32((R(5)+0x47ull), 0x34000000ull);
    x0_ = XLD((R(0)), 16);
    memcpy(&x10_, &x0_, 4);
    x0_ = XLD((R(5)+0x47ull), 4);
    x_SHUFPS(&x10_, XLDS((R(4)+0x50ull), 16), 65);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x0_, XLD((R(13)), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x5_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x11_, x0_, 65);
    goto L_1afa210;
L_1afa210:
    x7_ = XLD((R(7)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x6_ = XLD((R(0)+R(6)), 16);
    R(0) = (uint32_t)(LD8((R(5)+R(11)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afa239; }
    goto L_1afa22b;
L_1afa22b:
    { uint64_t a_ = LD8((R(5)+R(1)+0x77ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa448; }
    goto L_1afa235;
L_1afa235:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa245; }
    goto L_1afa239;
L_1afa239:
    { uint64_t a_ = LD8((R(4)+R(11))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa245; }
    goto L_1afa240;
L_1afa240:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1afa248;
L_1afa245:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1afa248;
L_1afa248:
    { uint64_t a_ = LD8((R(5)+R(1)+0x77ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa259; }
    goto L_1afa24f;
L_1afa24f:
    { uint64_t a_ = LD8((R(4)+R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa259; }
    goto L_1afa255;
L_1afa255:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1afa25b;
L_1afa259:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1afa25b;
L_1afa25b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afa268; }
    goto L_1afa260;
L_1afa260:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afa448; }
    goto L_1afa268;
L_1afa268:
    x_SUBPS(&x6_, x7_);
    ST32((R(5)+0x47ull), 0x3f800000ull);
    x9_ = XLD((R(5)+0x47ull), 4);
    x0_ = x5_;
    x1_ = x7_;
    x_SHUFPS(&x9_, x9_, 0);
    x_CMPPS(&x1_, x11_, 1);
    ST32((R(5)+0x47ull), 0x7f7fffffull);
    x_SUBPS(&x0_, x6_);
    x4_ = x6_;
    x_MAXPS(&x4_, x0_);
    x0_ = x10_;
    x_CMPPS(&x4_, XLDS(0x1d34a20ull, 16), 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ORPS(&x1_, x0_);
    x_ANDPS(&x1_, x4_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afa448; }
    goto L_1afa2b9;
L_1afa2b9:
    x8_ = XLDS(0x1f6e9e0ull, 16);
    x3_ = x4_;
    x2_ = x4_;
    x0_ = x8_;
    x_ANDNPS(&x0_, x5_);
    x_RCPPS(&x1_, x6_);
    x_ANDPS(&x1_, x8_);
    x_ORPS(&x1_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x7_);
    x_MULPS(&x0_, x1_);
    x_ANDNPS(&x3_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x3_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x7_);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x47ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, XLDS(0x1d3c5d0ull, 16));
    x_ANDNPS(&x2_, x0_);
    x_ANDPS(&x1_, x4_);
    x_ORPS(&x2_, x1_);
    x4_ = x9_;
    x1_ = x3_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x3_, x2_);
    x0_ = x1_;
    x2_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x2_, x1_, 0);
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x3_;
    x_MAXPS(&x2_, x1_);
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x2_, x5_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    x_CMPPS(&x9_, x2_, 1);
    x_MINPS(&x4_, x1_);
    x0_ = x4_;
    x_CMPPS(&x0_, x2_, 1);
    x_ORPS(&x0_, x9_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afa448; }
    goto L_1afa370;
L_1afa370:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afa3de; }
    goto L_1afa375;
L_1afa375:
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLDS(0x1f70480ull, 16);
    x_MULPS(&x2_, x6_);
    x1_ = x0_;
    R(1) = (R(0)+R(0)*2);
    x_ANDNPS(&x0_, x5_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x7_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = x5_;
    XST((R(9)+R(1)*8), x1_, 16);
    x1_ = x8_;
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x10ull), x2_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x_ANDPS(&x1_, XLD((R(12)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_SUBPS(&x0_, x2_);
    x2_ = x8_;
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(9)+R(1)*8+0x20ull), x2_, 16);
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1afa3de;
L_1afa3de:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afa448; }
    goto L_1afa3e2;
L_1afa3e2:
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLDS(0x1f70480ull, 16);
    x1_ = x0_;
    x_MULPS(&x4_, x6_);
    x_ANDNPS(&x1_, x5_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x4_, x7_);
    x_ANDPS(&x0_, x4_);
    x_ORPS(&x1_, x0_);
    x0_ = x5_;
    XST((R(9)+R(1)*8), x1_, 16);
    x1_ = x8_;
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x10ull), x4_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x_ANDPS(&x8_, XLD((R(12)), 16));
    x_SHUFPS(&x4_, x4_, 170);
    x_SUBPS(&x0_, x4_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x8_);
    XST((R(9)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1afa448;
L_1afa448:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afa457ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa210; }
    goto L_1afa45d;
L_1afa45d:
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    goto L_1afa488;
L_1afa488:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x50ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1afa4b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1afa4b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x50ull);
    R(7) = R(9);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x60ull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x20ull), R(0));
    R(3) = R(8);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1afa4e9ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b06630(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afa4fe; }
    goto L_1afa4ed;
L_1afa4ed:
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1afa4fe:
    x2_ = XLDS((R(4)+0x50ull), 16);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x5_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0xb0ull));
    XSTS((R(4)+0x70ull), x6_, 16);
    x6_ = XLDS(0x1d3c5d0ull, 16);
    R(3) = LDS64((R(4)+0x90ull));
    x_ANDPS(&x6_, x5_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x5_, x5_, 255);
    x_SHUFPS(&x1_, x6_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(0)), x4_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(7)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1afa5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1afa5d0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa88ull);
    { uint64_t a_ = R(4), b_ = 0x660ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(11) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x0_ = XLD((R(1)), 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x15_ = XLD((R(1)), 16);
    x_SHUFPS(&x15_, x15_, 85);
    XST((R(5)+0xfffffffffffffff0ull), x15_, 16);
    XST((R(5)+0xf0ull), x15_, 16);
    x0_ = XLD((R(1)), 16);
    x_SHUFPS(&x0_, x0_, 170);
    XSTS((R(4)+0x50ull), x0_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x0_, x0_, 85);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x0_, x0_, 170);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    x7_ = XLD((R(8)), 16);
    x5_ = XLD((R(8)+0x10ull), 16);
    x4_ = x7_;
    x6_ = XLD((R(8)+0x20ull), 16);
    x2_ = x5_;
    x1_ = XLD((R(9)+0x30ull), 16);
    x3_ = x6_;
    x_SUBPS(&x1_, XLD((R(8)+0x30ull), 16));
    x_MULPS(&x4_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x3_, x1_);
    x1_ = x4_;
    x_UNPCKHPS(&x4_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x6_;
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x8_ = x1_;
    x8_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x8_, x0_);
    x_UNPCKHPS(&x3_, x11_);
    x4_.q[1] = x3_.q[0];
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x5_);
    x3_ = x0_;
    x_UNPCKHPS(&x7_, x5_);
    x3_.q[1] = x2_.q[0];
    x_ADDPS(&x8_, x4_);
    x2_.q[0] = x0_.q[1];
    x_UNPCKHPS(&x6_, x11_);
    x7_.q[1] = x6_.q[0];
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    x4_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(9)+0x10ull), 16);
    x5_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x5_, x1_, 85);
    x10_ = x4_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(9)), 16);
    x6_ = x1_;
    XST((R(5)+0x450ull), x8_, 16);
    x_SHUFPS(&x6_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x3_);
    x3_ = x8_;
    x_MULPS(&x6_, x2_);
    x2_ = x8_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x7_);
    x7_ = x4_;
    x_ADDPS(&x6_, x0_);
    x_UNPCKLPS(&x7_, x11_);
    x_SHUFPS(&x2_, x8_, 0);
    x_SHUFPS(&x3_, x8_, 85);
    XST((R(5)+0x430ull), x5_, 16);
    XST((R(5)+0x440ull), x4_, 16);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x1_ = XLDS(0x1d34a20ull, 16);
    XST((R(5)+0x460ull), x2_, 16);
    XST((R(5)), x2_, 16);
    x0_ = x6_;
    XST((R(5)+0x420ull), x6_, 16);
    x_UNPCKLPS(&x0_, x5_);
    x14_ = x6_;
    x13_ = x0_;
    x_UNPCKHPS(&x14_, x5_);
    x13_.q[1] = x7_.q[0];
    x12_ = x6_;
    x7_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x11_);
    x14_.q[1] = x0_.q[0];
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 170);
    x8_ = x5_;
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x11_;
    x_SUBPS(&x0_, x6_);
    x_MAXPS(&x12_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x12_, x1_);
    x_MAXPS(&x8_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x4_);
    x_ADDPS(&x8_, x1_);
    x_MAXPS(&x10_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x13_);
    x_ADDPS(&x10_, x1_);
    x_MAXPS(&x13_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x7_);
    x_ADDPS(&x13_, x1_);
    x_MAXPS(&x7_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x14_);
    x_ADDPS(&x7_, x1_);
    x_MAXPS(&x14_, x0_);
    x_ADDPS(&x14_, x1_);
    x1_ = XLD((R(2)), 16);
    x_MULPS(&x1_, x13_);
    x9_ = XLDS(0x1d37880ull, 16);
    x2_ = x1_;
    R(10) = LD64((R(5)+0x5a0ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x2_, x1_, 170);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x9_;
    x_ANDPS(&x0_, XLD((R(5)), 16));
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x3c0ull), x0_, 16);
    if (CC_BE(&F)) { goto L_1afa8d3; }
    goto L_1afa8cc;
L_1afa8cc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1afbf8d;
L_1afa8d3:
    XST((R(5)+0x470ull), x3_, 16);
    x1_ = XLD((R(2)), 16);
    x_MULPS(&x1_, x7_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x2_, x1_, 170);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x9_;
    x_ANDPS(&x0_, x3_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x15_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x3d0ull), x0_, 16);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afa918ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afa91a;
L_1afa91a:
    x3_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x480ull), x3_, 16);
    x1_ = XLD((R(2)), 16);
    x_MULPS(&x1_, x14_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x2_, x1_, 170);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x9_;
    x_ANDPS(&x0_, x3_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x3e0ull), x0_, 16);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afa966ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afa96c;
L_1afa96c:
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0x90ull), x3_, 16);
    XST((R(5)+0x490ull), x3_, 16);
    x1_ = XLD((R(1)), 16);
    x_MULPS(&x1_, x12_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x2_, x1_, 170);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x3_;
    x_ANDPS(&x0_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(5)+0x10ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x3f0ull), x0_, 16);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afa9d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afa9da;
L_1afa9da:
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0x4a0ull), x3_, 16);
    x1_ = XLD((R(1)), 16);
    x_MULPS(&x1_, x8_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x2_, x1_, 170);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x3_;
    x_ANDPS(&x0_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x400ull), x0_, 16);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afaa42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afaa48;
L_1afaa48:
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0xc0ull), x3_, 16);
    XST((R(5)+0x4b0ull), x3_, 16);
    x1_ = XLD((R(1)), 16);
    x_MULPS(&x1_, x10_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x2_, x1_, 170);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x3_;
    x_ANDPS(&x0_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(10)), 16);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x410ull), x0_, 16);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afaab0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afaab6;
L_1afaab6:
    x1_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 170);
    x2_ = x12_;
    XST((R(5)+0xd0ull), x0_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_SHUFPS(&x1_, x6_, 85);
    x3_ = x1_;
    XST((R(5)+0x80ull), x1_, 16);
    x_MULPS(&x3_, XLDS((R(4)+0x40ull), 16));
    x1_ = x13_;
    x_SHUFPS(&x2_, x12_, 170);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x1_, x13_, 170);
    XST((R(5)+0xa0ull), x1_, 16);
    x0_ = x13_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_SHUFPS(&x0_, x13_, 85);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_ANDPS(&x3_, x9_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    XST((R(5)+0x40ull), x0_, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x15_ = XLD((R(10)), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afab4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afab51;
L_1afab51:
    x1_ = x5_;
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x1_, x5_, 85);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 170);
    x3_ = x1_;
    x_MULPS(&x3_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0x140ull), x0_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0x50ull), x1_, 16);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x2_ = x1_;
    XST((R(5)+0x160ull), x1_, 16);
    x_MULPS(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x8_;
    x1_ = x13_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_SHUFPS(&x0_, x8_, 85);
    x_ANDPS(&x3_, x9_);
    XST((R(5)+0x60ull), x0_, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afabd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afabd7;
L_1afabd7:
    x_MULPS(&x13_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x3_ = x4_;
    x2_ = x0_;
    XST((R(5)+0x70ull), x0_, 16);
    x_MULPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 170);
    XST((R(5)+0x150ull), x1_, 16);
    x_MULPS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_SHUFPS(&x3_, x4_, 170);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    XST((R(5)+0x30ull), x0_, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ANDPS(&x2_, x9_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = x15_;
    x_ADDPS(&x1_, x13_);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afac47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afac4d;
L_1afac4d:
    x13_ = XLD((R(5)+0xd0ull), 16);
    x1_ = x7_;
    x_MULPS(&x13_, XLD((R(5)), 16));
    x_SHUFPS(&x1_, x7_, 170);
    x2_ = x1_;
    XST((R(5)+0xd0ull), x1_, 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x6_;
    x_SHUFPS(&x12_, x12_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x1_ = x12_;
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x13_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    XST((R(5)+0xa0ull), x0_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ANDPS(&x13_, x9_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afacc3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afacc9;
L_1afacc9:
    x2_ = XLD((R(5)+0x140ull), 16);
    x_MULPS(&x2_, XLD((R(5)), 16));
    x13_ = XLD((R(5)+0x10ull), 16);
    x11_ = XLD((R(5)+0x160ull), 16);
    x_MULPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_SHUFPS(&x5_, x5_, 0);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x1_ = x7_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 16);
    x_MULPS(&x0_, x13_);
    x_ANDPS(&x2_, x9_);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x0_, x11_);
    x_XORPS(&x11_, x11_);
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afad36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afad3c;
L_1afad3c:
    x_MULPS(&x7_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x1_ = XLD((R(5)), 16);
    x2_ = XLD((R(5)+0x150ull), 16);
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x3_, x1_);
    x_SHUFPS(&x4_, x4_, 0);
    x0_ = x4_;
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_MULPS(&x0_, x13_);
    x_ANDPS(&x3_, x9_);
    x_ADDPS(&x7_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x7_, x0_);
    x0_ = x15_;
    x_ADDPS(&x0_, x7_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afad92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afad98;
L_1afad98:
    x13_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x2_ = x14_;
    x0_ = XLD((R(5)+0x80ull), 16);
    x3_ = x14_;
    x7_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x12_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x6_, x13_);
    x_SHUFPS(&x2_, x14_, 85);
    x_SHUFPS(&x3_, x14_, 170);
    x1_ = x3_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x7_);
    x_ANDPS(&x6_, x9_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x12_, x0_);
    x0_ = x15_;
    x_ADDPS(&x1_, x12_);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afadf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afadfe;
L_1afadfe:
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0x50ull), 16);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x12_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x8_, x6_);
    x_SHUFPS(&x14_, x14_, 0);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x3_, x12_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ANDPS(&x5_, x9_);
    x_ADDPS(&x8_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x0_);
    x0_ = x15_;
    x_ADDPS(&x8_, x3_);
    x_ADDPS(&x0_, x8_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afae50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afae56;
L_1afae56:
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x4_, x13_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x14_, x3_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x10_, x6_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x14_);
    x_ANDPS(&x4_, x9_);
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x15_, x2_);
    rt_ucomi(&F, x4_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afae9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afa8cc; }
    goto L_1afaea0;
L_1afaea0:
    x1_ = XLD((R(5)+0x20ull), 16);
    R(8) = (R(5)+0x3d0ull);
    STS64((R(4)+0x688ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)((R(7)+0x1ull));
    goto L_1afaec0;
L_1afaec0:
    x0_ = XLD((R(8)), 16);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1afaecf; }
    goto L_1afaec9;
L_1afaec9:
    x1_ = x0_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afaecf;
L_1afaecf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afaed8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afaec0; }
    goto L_1afaeda;
L_1afaeda:
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    XST((R(5)+0x140ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    STS64((R(4)+0x680ull), R(6));
    XST((R(5)+0xffffffffffffffa0ull), x11_, 16);
    x5_ = XLD((R(14)+0x10ull), 16);
    x14_ = XLD((R(14)), 16);
    XST((R(5)+0x20ull), x5_, 16);
    x7_ = XLD((R(15)+0x10ull), 16);
    x15_ = XLD((R(14)+0x20ull), 16);
    x13_ = XLD((R(15)), 16);
    XST((R(5)+0x30ull), x7_, 16);
    x1_ = XLD((R(15)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1afbf7b; }
    goto L_1afaf4c;
L_1afaf4c:
    R(2) = 0x4b0000ull;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x164bfdcull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1afaf62ull: goto L_1afaf62;
    case 0x1afb190ull: goto L_1afb190;
    case 0x1afb3b0ull: goto L_1afb3b0;
    case 0x1afb5d8ull: goto L_1afb5d8;
    case 0x1afb802ull: goto L_1afb802;
    case 0x1afb9e2ull: goto L_1afb9e2;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1afaf62:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)), 4)).f[0]);
    XSTS((R(4)+0x60ull), x5_, 16);
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    if (CC_B(&F)) { goto L_1afafa2; }
    goto L_1afaf72;
L_1afaf72:
    XST((R(5)+0xffffffffffffff90ull), x14_, 16);
    x9_ = x11_;
    x_SUBPS(&x9_, x15_);
    x13_ = x14_;
    x10_ = x14_;
    x_MULPS(&x14_, x8_);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    x15_ = XLD((R(14)+0x30ull), 16);
    x_SUBPS(&x15_, x14_);
    goto L_1afafd0;
L_1afafa2:
    x9_ = x15_;
    XSTS((R(4)+0x40ull), x15_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x13_ = x11_;
    x_SUBPS(&x13_, x14_);
    x15_ = x14_;
    x_MULPS(&x15_, x8_);
    XST((R(5)+0xffffffffffffff90ull), x13_, 16);
    x10_ = x13_;
    x_ADDPS(&x15_, XLD((R(14)+0x30ull), 16));
    goto L_1afafd0;
L_1afafd0:
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    x6_ = x9_;
    x4_ = XLD((R(15)+0x30ull), 16);
    x_UNPCKHPS(&x6_, XLD((R(5)+0x20ull), 16));
    x_SUBPS(&x4_, x15_);
    x3_ = x4_;
    x2_ = x4_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x4_, x10_);
    x1_ = x3_;
    x_UNPCKHPS(&x3_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x8_ = x1_;
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x11_);
    x8_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(15)+0x20ull), 16);
    x_ADDPS(&x8_, x0_);
    x7_ = x1_;
    x_UNPCKHPS(&x4_, x11_);
    x_SHUFPS(&x7_, x1_, 85);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x5_);
    x5_ = x0_;
    x3_.q[1] = x4_.q[0];
    x_ADDPS(&x8_, x3_);
    x4_ = x10_;
    x_UNPCKLPS(&x4_, x11_);
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x0_ = x10_;
    x_UNPCKHPS(&x0_, x11_);
    x6_.q[1] = x0_.q[0];
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(15)+0x10ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(15)), 16);
    x2_ = x1_;
    XST((R(5)+0x270ull), x8_, 16);
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x4_);
    x4_ = x10_;
    x_MULPS(&x0_, x5_);
    x5_ = x9_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x250ull), x3_, 16);
    x_MULPS(&x5_, x13_);
    x3_ = x13_;
    x_MULPS(&x3_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x4_, x13_);
    x1_ = x5_;
    XST((R(5)+0x260ull), x7_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(5)+0x240ull), x2_, 16);
    x0_ = x4_;
    x2_ = x1_;
    x_UNPCKLPS(&x0_, x11_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    R(9) = (R(5)+0x240ull);
    x_ADDPS(&x2_, x0_);
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKHPS(&x4_, x11_);
    R(8) = (R(5)+0x20ull);
    x5_.q[1] = x4_.q[0];
    R(2) = (R(4)+0x50ull);
    x0_ = x11_;
    STS64((R(4)+0x20ull), R(3));
    R(1) = (R(5)+0x170ull);
    x_ADDPS(&x2_, x5_);
    x_SUBPS(&x0_, x2_);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1afb140ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afefe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0x5b0ull));
    R(0) = (R(5)+0x30ull);
    R(3) = LD64((R(5)+0x5a8ull));
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(10));
    R(8) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(6));
    R(2) = (R(5)+0xf0ull);
    STS64((R(4)+0x28ull), R(3));
    R(1) = (R(5)+0xe0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afb185ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af97b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x60ull), 16);
    goto L_1afbc3a;
L_1afb190:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0xffffffffffffffd0ull), 4)).f[0]);
    x0_ = x14_;
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    if (CC_B(&F)) { goto L_1afb1cc; }
    goto L_1afb1a5;
L_1afb1a5:
    XST((R(5)+0xffffffffffffff90ull), x5_, 16);
    x12_ = x11_;
    x_SUBPS(&x12_, x15_);
    x9_ = x5_;
    x10_ = x5_;
    x_MULPS(&x5_, x6_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x15_ = XLD((R(14)+0x30ull), 16);
    x_SUBPS(&x15_, x5_);
    goto L_1afb1f3;
L_1afb1cc:
    x12_ = x15_;
    XST((R(5)+0xffffffffffffff80ull), x15_, 16);
    x10_ = x11_;
    x15_ = x5_;
    x_SUBPS(&x10_, x5_);
    x_MULPS(&x15_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x9_ = x10_;
    x_ADDPS(&x15_, XLD((R(14)+0x30ull), 16));
    goto L_1afb1f3;
L_1afb1f3:
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    x4_ = x10_;
    x3_ = XLD((R(15)+0x30ull), 16);
    x6_ = x14_;
    x_SUBPS(&x3_, x15_);
    x_UNPCKLPS(&x4_, x11_);
    x_UNPCKHPS(&x6_, x12_);
    x8_ = x3_;
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x8_, x14_);
    x1_ = x3_;
    x_UNPCKHPS(&x3_, x11_);
    x_UNPCKLPS(&x1_, x11_);
    x2_ = x8_;
    x_UNPCKHPS(&x8_, x0_);
    x_UNPCKLPS(&x2_, x0_);
    x0_ = x2_;
    x8_.q[1] = x3_.q[0];
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x2_.q[1];
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(15)+0x20ull), 16);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 85);
    x_ADDPS(&x8_, x0_);
    x0_ = x14_;
    x_UNPCKLPS(&x0_, x12_);
    x5_ = x0_;
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x0_ = x10_;
    x_UNPCKHPS(&x0_, x11_);
    x6_.q[1] = x0_.q[0];
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(15)+0x10ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(15)), 16);
    x2_ = x1_;
    XST((R(5)+0x2b0ull), x8_, 16);
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x4_);
    x4_ = x10_;
    x_MULPS(&x0_, x5_);
    x5_ = x9_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x290ull), x3_, 16);
    x_MULPS(&x5_, x14_);
    x3_ = x12_;
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x4_, x9_);
    x1_ = x5_;
    XST((R(5)+0x2a0ull), x7_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(5)+0x280ull), x2_, 16);
    x0_ = x4_;
    x2_ = x1_;
    x_UNPCKLPS(&x0_, x11_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    R(9) = (R(5)+0x280ull);
    x_ADDPS(&x2_, x0_);
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKHPS(&x4_, x11_);
    R(8) = (R(5)+0x70ull);
    x5_.q[1] = x4_.q[0];
    R(2) = (R(4)+0x50ull);
    x0_ = x11_;
    STS64((R(4)+0x20ull), R(3));
    R(1) = (R(5)+0x170ull);
    x_ADDPS(&x2_, x5_);
    x_SUBPS(&x0_, x2_);
    XST((R(5)+0x60ull), x2_, 16);
    XST((R(5)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1afb366ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afefe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0x5b0ull));
    R(0) = (R(5)+0x60ull);
    R(3) = LD64((R(5)+0x5a8ull));
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(10));
    R(8) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(6));
    R(2) = (R(5)+0xe0ull);
    STS64((R(4)+0x28ull), R(3));
    R(1) = (R(5)+0x100ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afb3abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af97b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1afbc3a;
L_1afb3b0:
    rt_ucomi(&F, x11_.f[0], (XLDS((R(4)+0x40ull), 4)).f[0]);
    x0_ = x14_;
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    if (CC_B(&F)) { goto L_1afb3f0; }
    goto L_1afb3c6;
L_1afb3c6:
    x9_ = x15_;
    XST((R(5)+0xffffffffffffff90ull), x15_, 16);
    x10_ = x15_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    x_MULPS(&x15_, XLDS((R(4)+0x50ull), 16));
    x12_ = x5_;
    x0_ = x15_;
    x15_ = XLD((R(14)+0x30ull), 16);
    x_SUBPS(&x15_, x0_);
    goto L_1afb419;
L_1afb3f0:
    x10_ = x11_;
    x12_ = x11_;
    x_SUBPS(&x10_, x15_);
    x_MULPS(&x15_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x12_, x5_);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x9_ = x10_;
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_ADDPS(&x15_, XLD((R(14)+0x30ull), 16));
    goto L_1afb419;
L_1afb419:
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    x4_ = x14_;
    x0_ = XLD((R(15)+0x30ull), 16);
    x2_ = x12_;
    x_SUBPS(&x0_, x15_);
    x3_ = x10_;
    x6_ = x14_;
    x_UNPCKHPS(&x6_, x12_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x8_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x8_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(15)+0x20ull), 16);
    x_ADDPS(&x8_, x0_);
    x7_ = x1_;
    x4_.q[1] = x3_.q[0];
    x_SHUFPS(&x7_, x1_, 85);
    x0_ = x14_;
    x_UNPCKLPS(&x0_, x12_);
    x5_ = x0_;
    x_ADDPS(&x8_, x4_);
    x4_ = x10_;
    x_UNPCKLPS(&x4_, x11_);
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x0_ = x10_;
    x_UNPCKHPS(&x0_, x11_);
    x6_.q[1] = x0_.q[0];
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(15)+0x10ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(15)), 16);
    x2_ = x1_;
    XST((R(5)+0x2f0ull), x8_, 16);
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x4_);
    x4_ = x10_;
    x_MULPS(&x0_, x5_);
    x5_ = x9_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_MULPS(&x5_, x14_);
    x3_ = x12_;
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x4_, x9_);
    x1_ = x5_;
    XST((R(5)+0x2e0ull), x7_, 16);
    x_UNPCKLPS(&x1_, x3_);
    x0_ = x4_;
    XST((R(5)+0x2c0ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKLPS(&x0_, x11_);
    x2_.q[1] = x0_.q[0];
    R(9) = (R(5)+0x2c0ull);
    x0_.q[0] = x1_.q[1];
    R(8) = (R(5)+0x50ull);
    x_ADDPS(&x2_, x0_);
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKHPS(&x4_, x11_);
    R(2) = (R(4)+0x50ull);
    x5_.q[1] = x4_.q[0];
    R(1) = (R(5)+0x170ull);
    x0_ = x11_;
    STS64((R(4)+0x20ull), R(3));
    x_ADDPS(&x2_, x5_);
    x_SUBPS(&x0_, x2_);
    XST((R(5)+0x40ull), x2_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1afb58eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afefe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0x5b0ull));
    R(0) = (R(5)+0x40ull);
    R(3) = LD64((R(5)+0x5a8ull));
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(10));
    R(8) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(6));
    R(2) = (R(5)+0xf0ull);
    STS64((R(4)+0x28ull), R(3));
    R(1) = (R(5)+0x100ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afb5d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af97b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1afbc3a;
L_1afb5d8:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0x90ull), 4)).f[0]);
    XSTS((R(4)+0x60ull), x7_, 16);
    XST((R(5)+0xffffffffffffff80ull), x7_, 16);
    if (CC_B(&F)) { goto L_1afb619; }
    goto L_1afb5eb;
L_1afb5eb:
    x10_ = x11_;
    XSTS((R(4)+0x40ull), x1_, 16);
    x15_ = x13_;
    XSTS((R(4)+0x70ull), x1_, 16);
    x_SUBPS(&x10_, x13_);
    x_MULPS(&x15_, x12_);
    x14_ = x13_;
    x9_ = x1_;
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x_ADDPS(&x15_, XLD((R(15)+0x30ull), 16));
    goto L_1afb64b;
L_1afb619:
    XST((R(5)+0xffffffffffffff90ull), x13_, 16);
    x9_ = x11_;
    x_SUBPS(&x9_, x1_);
    x14_ = x11_;
    x_SUBPS(&x14_, x13_);
    x10_ = x13_;
    x_MULPS(&x13_, x12_);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    x15_ = XLD((R(15)+0x30ull), 16);
    x_SUBPS(&x15_, x13_);
    goto L_1afb64b;
L_1afb64b:
    x2_ = x7_;
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    x0_ = XLD((R(14)+0x30ull), 16);
    x4_ = x9_;
    x_SUBPS(&x0_, x15_);
    x3_ = x10_;
    x6_ = x9_;
    x_UNPCKHPS(&x6_, x7_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x8_ = x1_;
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x8_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(14)+0x20ull), 16);
    x_ADDPS(&x8_, x0_);
    x4_.q[1] = x3_.q[0];
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x7_);
    x7_ = x1_;
    x5_ = x0_;
    x_SHUFPS(&x7_, x1_, 0);
    x_ADDPS(&x8_, x4_);
    x4_ = x10_;
    x_UNPCKLPS(&x4_, x11_);
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x0_ = x10_;
    x_UNPCKHPS(&x0_, x11_);
    x6_.q[1] = x0_.q[0];
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x5_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(14)+0x10ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(14)), 16);
    x2_ = x1_;
    XST((R(5)+0x330ull), x8_, 16);
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x4_);
    x4_ = x9_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x4_, x14_);
    XST((R(5)+0x310ull), x3_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x320ull), x7_, 16);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    XST((R(5)+0x300ull), x2_, 16);
    x2_ = x10_;
    x_MULPS(&x2_, x14_);
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x11_);
    x0_ = x3_;
    x_UNPCKHPS(&x2_, x11_);
    x0_.q[1] = x1_.q[0];
    R(9) = (R(5)+0x300ull);
    x1_.q[0] = x3_.q[1];
    R(8) = (R(5)+0xffffffffffffffb0ull);
    x_ADDPS(&x0_, x1_);
    x4_.q[1] = x2_.q[0];
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(11));
    R(1) = (R(5)+0x170ull);
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x1afb7b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afefe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0x5b0ull));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    R(3) = LD64((R(5)+0x5a8ull));
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(10));
    R(8) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(6));
    R(2) = (R(5)+0x120ull);
    STS64((R(4)+0x28ull), R(3));
    R(1) = (R(5)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afb7f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af97b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x60ull), 16);
    goto L_1afbbfa;
L_1afb802:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0xb0ull), 4)).f[0]);
    x0_ = x13_;
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    if (CC_B(&F)) { goto L_1afb842; }
    goto L_1afb81a;
L_1afb81a:
    x10_ = x11_;
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x15_ = x7_;
    x_SUBPS(&x10_, x7_);
    x_MULPS(&x15_, x3_);
    x9_ = x7_;
    x12_ = x1_;
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x_ADDPS(&x15_, XLD((R(15)+0x30ull), 16));
    goto L_1afb86b;
L_1afb842:
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    x12_ = x11_;
    x_SUBPS(&x12_, x1_);
    x9_ = x11_;
    x_SUBPS(&x9_, x7_);
    x10_ = x7_;
    x_MULPS(&x7_, x3_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x15_ = XLD((R(15)+0x30ull), 16);
    x_SUBPS(&x15_, x7_);
    goto L_1afb86b;
L_1afb86b:
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    x6_ = x13_;
    x4_ = XLD((R(14)+0x30ull), 16);
    x_SUBPS(&x4_, x15_);
    x_UNPCKHPS(&x6_, x12_);
    x3_ = x4_;
    x2_ = x4_;
    x_MULPS(&x3_, x13_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x4_, x10_);
    x1_ = x3_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x3_, x2_);
    x8_ = x1_;
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x8_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(14)+0x20ull), 16);
    x_ADDPS(&x8_, x0_);
    x7_ = x1_;
    x3_.q[1] = x4_.q[0];
    x_SHUFPS(&x7_, x1_, 85);
    x0_ = x13_;
    x_UNPCKLPS(&x0_, x12_);
    x4_ = x10_;
    x5_ = x0_;
    x_UNPCKLPS(&x4_, x11_);
    x_ADDPS(&x8_, x3_);
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x0_ = x10_;
    x_UNPCKHPS(&x0_, x11_);
    x6_.q[1] = x0_.q[0];
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(14)+0x10ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(14)), 16);
    x2_ = x1_;
    XST((R(5)+0x370ull), x8_, 16);
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x4_);
    x4_ = x10_;
    x_MULPS(&x0_, x5_);
    x5_ = x9_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x350ull), x3_, 16);
    x_MULPS(&x5_, x13_);
    x3_ = x12_;
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x4_, x9_);
    x1_ = x5_;
    XST((R(5)+0x360ull), x7_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(5)+0x340ull), x2_, 16);
    x0_ = x4_;
    x2_ = x1_;
    x_UNPCKLPS(&x0_, x11_);
    x2_.q[1] = x0_.q[0];
    x_UNPCKHPS(&x5_, x3_);
    R(9) = (R(5)+0x340ull);
    x0_.q[0] = x1_.q[1];
    R(8) = (R(5)+0xfffffffffffffff0ull);
    x_ADDPS(&x2_, x0_);
    x_UNPCKHPS(&x4_, x11_);
    x5_.q[1] = x4_.q[0];
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x20ull), R(11));
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1afb9d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afefe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (R(5)+0x110ull);
    goto L_1afbbc0;
L_1afb9e2:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0xc0ull), 4)).f[0]);
    x0_ = x13_;
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    if (CC_B(&F)) { goto L_1afba28; }
    goto L_1afb9fa;
L_1afb9fa:
    x12_ = x11_;
    x10_ = x11_;
    x15_ = x1_;
    x_SUBPS(&x12_, x7_);
    x_MULPS(&x15_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_SUBPS(&x10_, x1_);
    x9_ = x1_;
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x_ADDPS(&x15_, XLD((R(15)+0x30ull), 16));
    goto L_1afba4d;
L_1afba28:
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x9_ = x11_;
    x_SUBPS(&x9_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x7_, 16);
    x15_ = XLD((R(15)+0x30ull), 16);
    x10_ = x1_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x12_ = x7_;
    x_SUBPS(&x15_, x1_);
    goto L_1afba4d;
L_1afba4d:
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    x4_ = x10_;
    x3_ = XLD((R(14)+0x30ull), 16);
    x6_ = x13_;
    x_SUBPS(&x3_, x15_);
    x_UNPCKLPS(&x4_, x11_);
    x_UNPCKHPS(&x6_, x12_);
    x8_ = x3_;
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x8_, x13_);
    x1_ = x3_;
    x_UNPCKHPS(&x3_, x11_);
    x_UNPCKLPS(&x1_, x11_);
    x2_ = x8_;
    x_UNPCKHPS(&x8_, x0_);
    x_UNPCKLPS(&x2_, x0_);
    x0_ = x2_;
    x8_.q[1] = x3_.q[0];
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x2_.q[1];
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(14)+0x20ull), 16);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 85);
    x_ADDPS(&x8_, x0_);
    x0_ = x13_;
    x_UNPCKLPS(&x0_, x12_);
    x5_ = x0_;
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x0_ = x10_;
    x_UNPCKHPS(&x0_, x11_);
    x6_.q[1] = x0_.q[0];
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(14)+0x10ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(14)), 16);
    x2_ = x1_;
    XST((R(5)+0x3b0ull), x8_, 16);
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x4_);
    x4_ = x10_;
    x_MULPS(&x0_, x5_);
    x5_ = x9_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x390ull), x3_, 16);
    x_MULPS(&x5_, x13_);
    x3_ = x12_;
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x4_, x9_);
    x1_ = x5_;
    XST((R(5)+0x3a0ull), x7_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    x0_ = x4_;
    x2_ = x1_;
    x_UNPCKLPS(&x0_, x11_);
    x2_.q[1] = x0_.q[0];
    x_UNPCKHPS(&x5_, x3_);
    R(9) = (R(5)+0x380ull);
    x0_.q[0] = x1_.q[1];
    R(8) = (R(5)+0xffffffffffffffd0ull);
    x_ADDPS(&x2_, x0_);
    x_UNPCKHPS(&x4_, x11_);
    x5_.q[1] = x4_.q[0];
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x20ull), R(11));
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1afbbb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afefe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xffffffffffffffd0ull);
    R(2) = (R(5)+0x120ull);
    goto L_1afbbc0;
L_1afbbc0:
    R(6) = LD64((R(5)+0x5b0ull));
    R(9) = (R(4)+0x50ull);
    R(3) = LD64((R(5)+0x5a8ull));
    R(8) = (R(5)+0x170ull);
    STS64((R(4)+0x38ull), R(10));
    R(1) = (R(5)+0x130ull);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afbbfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af97b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1afbbfa;
L_1afbbfa:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afbc3a; }
    goto L_1afbc00;
L_1afbc00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(3)+R(1)*8), 16);
    x1_ = XLD((R(3)+R(1)*8+0x10ull), 16);
    XST((R(3)+R(1)*8+0x10ull), x0_, 16);
    XST((R(3)+R(1)*8), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afbc1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afbc00; }
    goto L_1afbc21;
L_1afbc21:
    x0_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    goto L_1afbc3a;
L_1afbc3a:
    x7_ = XLD((R(15)), 16);
    x13_ = x12_;
    x5_ = XLD((R(15)+0x10ull), 16);
    x9_ = x7_;
    x6_ = XLD((R(15)+0x20ull), 16);
    x14_ = x10_;
    x_SHUFPS(&x13_, x12_, 0);
    x0_ = x15_;
    x_SUBPS(&x0_, XLD((R(15)+0x30ull), 16));
    x_SHUFPS(&x14_, x10_, 0);
    x3_ = x6_;
    XST((R(5)+0xc0ull), x14_, 16);
    x1_ = x5_;
    XST((R(5)+0x90ull), x13_, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x9_, x0_);
    x2_ = x3_;
    x_UNPCKHPS(&x3_, x11_);
    x_UNPCKLPS(&x2_, x11_);
    x4_ = x9_;
    x_UNPCKHPS(&x9_, x1_);
    x_UNPCKLPS(&x4_, x1_);
    x9_.q[1] = x3_.q[0];
    x0_ = x4_;
    x0_.q[1] = x2_.q[0];
    x3_ = x6_;
    x_UNPCKLPS(&x3_, x11_);
    x_UNPCKHPS(&x6_, x11_);
    x11_ = x10_;
    x_SHUFPS(&x11_, x10_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(5)+0xb0ull), x10_, 16);
    x1_ = x10_;
    x10_ = x12_;
    x2_.q[0] = x4_.q[1];
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x10_, x12_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_ADDPS(&x9_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x5_);
    x2_ = x0_;
    x_UNPCKHPS(&x7_, x5_);
    x2_.q[1] = x3_.q[0];
    x3_.q[0] = x0_.q[1];
    x0_ = x11_;
    x_MULPS(&x0_, x3_);
    x7_.q[1] = x6_.q[0];
    x_MULPS(&x1_, x7_);
    x_MULPS(&x14_, x2_);
    x_MULPS(&x13_, x2_);
    XST((R(5)+0x1f0ull), x9_, 16);
    x_ADDPS(&x14_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x13_, x0_);
    XST((R(5)+0x1e0ull), x14_, 16);
    x_ADDPS(&x13_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x8_ = x1_;
    x12_ = x1_;
    x_SHUFPS(&x12_, x1_, 0);
    XST((R(5)+0x80ull), x12_, 16);
    x_SHUFPS(&x8_, x1_, 85);
    x_MULPS(&x12_, x2_);
    x0_ = x8_;
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_MULPS(&x1_, x7_);
    XST((R(5)+0x1d0ull), x13_, 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x12_, x0_);
    x_ADDPS(&x12_, x1_);
    XST((R(5)+0x1c0ull), x12_, 16);
    x_SUBPS(&x15_, XLD((R(14)+0x30ull), 16));
    x7_ = XLD((R(14)), 16);
    x5_ = XLD((R(14)+0x10ull), 16);
    x_XORPS(&x9_, x9_);
    x6_ = XLD((R(14)+0x20ull), 16);
    x2_ = x5_;
    x_MULPS(&x2_, x15_);
    x4_ = x7_;
    x_MULPS(&x4_, x15_);
    x3_ = x6_;
    x_MULPS(&x3_, x15_);
    x1_ = x4_;
    x_UNPCKHPS(&x4_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x6_;
    x_UNPCKLPS(&x2_, x9_);
    x15_ = x1_;
    x0_ = x3_;
    x_UNPCKHPS(&x6_, x9_);
    x_UNPCKLPS(&x0_, x9_);
    x15_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x15_, x0_);
    x_UNPCKHPS(&x3_, x9_);
    x4_.q[1] = x3_.q[0];
    x0_ = x7_;
    x3_ = XLD((R(5)+0xc0ull), 16);
    x_UNPCKLPS(&x0_, x5_);
    x1_ = x0_;
    x_UNPCKHPS(&x7_, x5_);
    x5_ = XLD((R(5)+0x90ull), 16);
    x_ADDPS(&x15_, x4_);
    x4_ = XLD((R(5)+0x80ull), 16);
    x1_.q[1] = x2_.q[0];
    x2_.q[0] = x0_.q[1];
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_MULPS(&x11_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x10_, x2_);
    x_MULPS(&x4_, x1_);
    x_ADDPS(&x3_, x11_);
    x_MULPS(&x8_, x2_);
    x7_.q[1] = x6_.q[0];
    x_ADDPS(&x5_, x10_);
    x_MULPS(&x0_, x7_);
    XST((R(5)+0x230ull), x15_, 16);
    x_ADDPS(&x4_, x8_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x7_);
    XST((R(5)+0x220ull), x3_, 16);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, x7_);
    XST((R(5)+0x210ull), x5_, 16);
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0x200ull), x4_, 16);
    x1_ = XLD((R(3)+0x20ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d3c5d0ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 170);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afbf74; }
    goto L_1afbeb0;
L_1afbeb0:
    x7_ = XLDS(0x1f6e9e0ull, 16);
    x6_ = x7_;
    x_ANDPS(&x6_, x2_);
    goto L_1afbec0;
L_1afbec0:
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(3)+R(1)*8), 16);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 85);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x3_, x2_);
    x_ADDPS(&x3_, x15_);
    XST((R(3)+R(1)*8), x3_, 16);
    x2_ = XLD((R(3)+R(1)*8+0x10ull), 16);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(5)+0x1c0ull), 16));
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 85);
    x_MULPS(&x2_, XLD((R(5)+0x1d0ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1e0ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x7_;
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(5)+0x1f0ull), 16));
    XST((R(3)+R(1)*8+0x10ull), x2_, 16);
    x0_ = XLD((R(3)+R(1)*8+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x6_);
    XST((R(3)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1afbf74; }
    goto L_1afbf52;
L_1afbf52:
    x15_ = XLD((R(5)+0x230ull), 16);
    x3_ = XLD((R(5)+0x220ull), 16);
    x5_ = XLD((R(5)+0x210ull), 16);
    x4_ = XLD((R(5)+0x200ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afbf6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afbec0;
L_1afbf74:
    R(0) = (uint32_t)(0x1ull);
    goto L_1afbf7d;
L_1afbf7b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1afbf7d;
L_1afbf7d:
    R(6) = LDS64((R(4)+0x680ull));
    R(7) = LDS64((R(4)+0x688ull));
    goto L_1afbf8d;
L_1afbf8d:
    R(11) = (R(4)+0x660ull);
    R(3) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1afc000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1afc000:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffdc0ull);
    { uint64_t a_ = R(4), b_ = 0x340ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x8ull));
    R(14) = R(9);
    R(3) = LD64((R(2)+0x8ull));
    R(1) = (R(5)+0x150ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x330ull), x6_, 16);
    R(15) = R(8);
    x1_ = XLD((R(6)+0x30ull), 16);
    x0_ = x1_;
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1afc05full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1b8ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0x8ull), R(0));
    R(7) = (R(3)+0x30ull);
    R(0) = (R(5)+0x158ull);
    STS32((R(5)+0xfffffffffffffff8ull), 0x0ull);
    STS64((R(5)+0x10ull), R(0));
    R(1) = (R(5)+0xe0ull);
    R(0) = 0x1d3c5e0ull;
    STS32((R(5)+0xfffffffffffffffcull), 0x8ull);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0x18ull), R(0));
    x_XORPS(&x1_, x1_);
    STS64((R(5)), 0x6ull);
    XSTS((R(5)+0x20ull), x0_, 16);
    R(8) = R(7);
    XSTS((R(5)+0x30ull), x1_, 16);
    R(2) = LD64((R(3)+0x90ull));
    R(4) -= 8; STS64(R(4), 0x1afc0c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aff440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LDS8((R(5)+0x2c8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afc0dc; }
    goto L_1afc0d2;
L_1afc0d2:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x120ull), x0_, 16);
    goto L_1afc0dc;
L_1afc0dc:
    x2_ = XLDS(0x1f6e800ull, 16);
    R(0) = (R(5)+0x60ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    STS64((R(5)+0xb8ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(5)+0xc0ull), R(0));
    R(0) = 0x1d3c470ull;
    STS64((R(5)+0x90ull), R(0));
    R(0) = (R(3)+0x60ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    XSTS((R(5)+0x60ull), x0_, 16);
    XSTS((R(5)+0x70ull), x1_, 16);
    XSTS((R(5)+0x80ull), x2_, 16);
    STS64((R(5)+0xb0ull), R(15));
    STS8((R(5)+0xc8ull), 0x1ull);
    STS64((R(5)+0xd0ull), R(6));
    STS64((R(5)+0xffffffffffffffc0ull), R(14));
    STS64((R(5)+0xffffffffffffffc8ull), R(7));
    STS64((R(5)+0xffffffffffffffe0ull), R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afc15d; }
    goto L_1afc151;
L_1afc151:
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(1));
    R(0) = 0x1d3c4b0ull;
    goto L_1afc168;
L_1afc15d:
    STS8((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(0) = 0x1d3c490ull;
    goto L_1afc168;
L_1afc168:
    x6_ = XLDS((R(5)+0x2e0ull), 4);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(7) = LDS64((R(5)+0x290ull));
    R(8) = (R(5)+0x90ull);
    XSTS((R(4)+0x70ull), x6_, 4);
    R(2) = (R(5)+0xe0ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(0) = LDS64((R(5)+0x2d8ull));
    STS64((R(4)+0x68ull), R(0));
    R(0) = LDS64((R(5)+0x2b8ull));
    STS32((R(5)+0x270ull), 0x0ull);
    x0_ = XLD((R(3)+0x10ull), 4);
    x1_ = XLD((R(6)+0x10ull), 4);
    R(3) = (uint32_t)(LDS8((R(5)+0x2d0ull)));
    R(6) = LDS64((R(5)+0x2c0ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(3));
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x2b0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x2a8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x270ull);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1afc214ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ae68e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afc3e0; }
    goto L_1afc21c;
L_1afc21c:
    R(8) = (uint32_t)(LDS32((R(5)+0x270ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afc272; }
    goto L_1afc228;
L_1afc228:
    R(3) = LDS64((R(5)+0x2a0ull));
    x3_ = x6_;
    R(1) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1afc23dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b06b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x50ull));
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afc26d; }
    goto L_1afc251;
L_1afc251:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1afc260;
L_1afc260:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1afc26bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1afc260; }
    goto L_1afc26d;
L_1afc26d:
    R(1) = R(3);
    goto L_1afc2b0;
L_1afc272:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afc3dc; }
    goto L_1afc27a;
L_1afc27a:
    R(10) = LDS64((R(5)+0x2a0ull));
    R(1) = LD64((R(10)+0x50ull));
    R(0) = (uint32_t)(LD8((R(10)+0x40ull)));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afc2ad; }
    goto L_1afc296;
L_1afc296:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1afc2a0;
L_1afc2a0:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1afc2abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1afc2a0; }
    goto L_1afc2ad;
L_1afc2ad:
    R(1) = R(10);
    goto L_1afc2b0;
L_1afc2b0:
    x3_ = XLDS(0x1d3c5d0ull, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = LDS64((R(5)+0x298ull));
    x_ANDPS(&x4_, x3_);
    x_ANDPS(&x5_, x3_);
    STS64((R(4)+0x20ull), R(6));
    x0_ = x4_;
    R(9) = R(14);
    x_MULPS(&x0_, x4_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    XSTS((R(5)+0x2c8ull), x0_, 4);
    x0_ = XLDS((R(5)+0x2c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x6_ = x0_;
    x_ANDPS(&x0_, x4_);
    XSTS((R(5)+0x2c8ull), x1_, 4);
    x4_ = XLD((R(14)), 16);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x6_, x0_);
    x5_ = x4_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_ANDPS(&x5_, x3_);
    XSTS((R(5)+0x278ull), x0_, 4);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 201);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    x_SHUFPS(&x4_, x4_, 255);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x2c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x278ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    XSTS((R(5)+0xffffffffffffff90ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1afc3dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1afc3dc;
L_1afc3dc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1afc3e2;
L_1afc3e0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1afc3e2;
L_1afc3e2:
    R(3) = LDS64((R(4)+0x380ull));
    x6_ = XLDS((R(4)+0x330ull), 16);
    { uint64_t a_ = R(4), b_ = 0x340ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1afc410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1afc410:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(2)+0x30ull);
    R(15) = R(8);
    R(3) = R(2);
    R(14) = R(1);
    R(2) = LD64((R(2)+0x90ull));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(8) = R(7);
    R(6) = R(9);
    R(4) -= 8; STS64(R(4), 0x1afc453ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aff440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS8((R(5)+0x60ull)));
    R(0) = (R(3)+0x60ull);
    STS64((R(4)+0x60ull), R(6));
    STS64((R(4)+0x68ull), R(7));
    STS64((R(5)+0xffffffffffffff80ull), R(3));
    STS64((R(4)+0x70ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afc486; }
    goto L_1afc472;
L_1afc472:
    x_XORPS(&x0_, x0_);
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(2));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(0) = 0x1d3c490ull;
    goto L_1afc491;
L_1afc486:
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(2));
    R(0) = 0x1d3c4b0ull;
    goto L_1afc491;
L_1afc491:
    R(7) = LDS64((R(5)+0x70ull));
    R(8) = (R(4)+0x40ull);
    R(3) = LDS64((R(5)+0x50ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(3);
    R(0) = (uint32_t)(LDS8((R(5)+0x80ull)));
    R(1) = R(14);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0x78ull));
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(5)+0x60ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1afc4dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1afda60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afc606; }
    goto L_1afc4e3;
L_1afc4e3:
    { uint64_t a_ = LDS32((R(5)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afc606; }
    goto L_1afc4ed;
L_1afc4ed:
    x0_ = XLD((R(3)), 16);
    R(1) = LDS64((R(5)+0x68ull));
    XSTS((R(4)+0x100ull), x6_, 16);
    R(0) = LD64((R(1)+0x50ull));
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    XST((R(0)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    ST8((R(1)+0x40ull), 0x1ull);
    x3_ = XLD((R(7)), 16);
    x4_ = XLD((R(6)), 16);
    R(1) = LDS64((R(5)+0x58ull));
    x5_ = x4_;
    x_ANDPS(&x5_, XLDS(0x1d3c5d0ull, 16));
    XSTS((R(5)+0x60ull), x1_, 4);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x6_ = x5_;
    R(0) = (uint32_t)(LD32((R(1)+0x1000ull)));
    x_SHUFPS(&x6_, x5_, 201);
    x1_ = x5_;
    x_SHUFPS(&x4_, x4_, 255);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x5_, 210);
    x2_ = x0_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x_SHUFPS(&x2_, x0_, 78);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(14)+0x50ull), 16);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x2_, x3_);
    x_ADDPS(&x6_, x4_);
    x1_ = x3_;
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(5)+0x38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(15)+0x10ull), 16);
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(2)), x6_, 16);
    x_MULPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x100ull), 16);
    x_SUBPS(&x0_, x1_);
    XST((R(2)+0x10ull), x0_, 16);
    XST((R(2)+0xcull), x2_, 4);
    ST32((R(2)+0x34ull), 0xffffffffull);
    goto L_1afc608;
L_1afc606:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1afc608;
L_1afc608:
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1afc630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1afc630:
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
    { uint64_t a_ = R(4), b_ = 0x4e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x570ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = R(8);
    R(12) = LDS64((R(4)+0x548ull));
    R(5) = R(2);
    R(15) = LDS64((R(4)+0x558ull));
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(0) = (uint32_t)(LD32((R(12))));
    STS32((R(4)+0x548ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_1afc8a2; }
    goto L_1afc690;
L_1afc690:
    R(14) = LDS64((R(4)+0x550ull));
    R(0) = (R(4)+0x50ull);
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afc6afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1b06630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afce16; }
    goto L_1afc6b7;
L_1afc6b7:
    R(0) = LD64((R(13)+0x28ull));
    x_XORPS(&x8_, x8_);
    R(9) = LD64((R(5)+0x18ull));
    x0_ = x8_;
    x_SUBPS(&x0_, XLD((R(15)), 16));
    x6_ = XLDS(0x1d3c5d0ull, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(0)), 16);
    R(2) = (uint32_t)(0x1ull);
    x2_ = XLD((R(0)+0x10ull), 16);
    x7_ = x8_;
    x3_ = XLD((R(0)+0x20ull), 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(11) = (uint32_t)(LD32((R(5)+0x10ull)));
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x8_);
    x_UNPCKLPS(&x0_, x8_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x1_ = XLD((R(9)), 16);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x7_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afc787; }
    goto L_1afc745;
L_1afc745:
    goto L_1afc750;
L_1afc750:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1afc780; }
    goto L_1afc77a;
L_1afc77a:
    x3_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afc780;
L_1afc780:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1afc785ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1afc750; }
    goto L_1afc787;
L_1afc787:
    R(3) = (uint32_t)(LD32((R(5)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(7) = LD64((R(5)+0x30ull));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afc892; }
    goto L_1afc79d;
L_1afc79d:
    R(2) = R(7);
    goto L_1afc7a0;
L_1afc7a0:
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(2))));
    x2_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x2_, x6_);
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x5_ = x2_;
    x_MULPS(&x5_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afc81f; }
    goto L_1afc816;
L_1afc816:
    x3_ = x5_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVPS(&x3_, x4_);
    goto L_1afc81f;
L_1afc81f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1afc829ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1afc7a0; }
    goto L_1afc82f;
L_1afc82f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afc892; }
    goto L_1afc835;
L_1afc835:
    R(1) = (uint32_t)((R(11)+R(11)));
    R(2) = (uint32_t)(LD8((R(1)+R(7))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(10) = (uint32_t)(LD8((R(0)+R(7))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    R(1) = (R(10)+R(10)*4);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(10) = (uint32_t)R(10); }
    goto L_1afc892;
L_1afc892:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*4);
    R(3) = (R(9)+R(1)*4);
    goto L_1afcd98;
L_1afc8a2:
    R(10) = LD64((R(8)+0x30ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x578ull), 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = LD64((R(2)+0x18ull));
    R(0) = LDS64((R(4)+0x560ull));
    x5_ = XLDS(0x1f6e0e4ull, 4);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = XLD((R(14)+0x4ull), 4);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x4a0ull), x9_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, XLD((R(10)+0x10ull), 16));
    XSTS((R(4)+0x490ull), x10_, 16);
    XSTS((R(4)+0x480ull), x11_, 16);
    x11_ = x0_;
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x11_, XLDS(0x1f6d95cull, 4));
    XSTS((R(4)+0x470ull), x12_, 16);
    XSTS((R(4)+0x460ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x_MAXSS(&x11_, XLDS((R(4)+0x568ull), 4));
    x12_ = x13_;
    x_SUBPS(&x12_, XLD((R(15)), 16));
    x_MINSS(&x11_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(10)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(10)+0x20ull), 16));
    x8_ = x11_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(14)), 4);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(14)+0x8ull), 4);
    x9_ = x4_;
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x9_, x4_, 85);
    x10_ = x4_;
    x_MULSS(&x3_, x9_);
    x_SHUFPS(&x10_, x4_, 170);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(14)+0xcull), 4));
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afc9b0; }
    goto L_1afc9a8;
L_1afc9a8:
    x6_ = x3_;
    x_ANDPS(&x6_, x7_);
    goto L_1afc9b3;
L_1afc9b0:
    x6_ = x5_;
    goto L_1afc9b3;
L_1afc9b3:
    R(7) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x60ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afcbef; }
    goto L_1afc9cc;
L_1afc9cc:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1afcb76; }
    goto L_1afc9d8;
L_1afc9d8:
    R(6) = (uint32_t)((R(7)+0xfffffffffffffffdull));
    R(1) = (uint32_t)((R(2)+0x2ull));
    R(10) = (R(4)+0x68ull);
    R(9) = (R(14)+0x1cull);
    R(0) = (R(14)+0x30ull);
    goto L_1afc9f0;
L_1afc9f0:
    x0_ = XLD((R(9)+0xfffffffffffffff8ull), 4);
    x2_ = XLD((R(9)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(9)), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(9)+0x4ull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afca2b; }
    goto L_1afca23;
L_1afca23:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afca2e;
L_1afca2b:
    x0_ = x5_;
    goto L_1afca2e;
L_1afca2e:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(10)+0xfffffffffffffffcull), x0_, 4);
    if (CC_BE(&F)) { goto L_1afca3f; }
    goto L_1afca39;
L_1afca39:
    x6_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afca3f;
L_1afca3f:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afca49; }
    goto L_1afca44;
L_1afca44:
    x3_ = x2_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afca49;
L_1afca49:
    x0_ = XLD((R(9)+0xcull), 4);
    x2_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(0)), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0x4ull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afca81; }
    goto L_1afca79;
L_1afca79:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afca84;
L_1afca81:
    x0_ = x5_;
    goto L_1afca84;
L_1afca84:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(10)), x0_, 4);
    if (CC_BE(&F)) { goto L_1afca95; }
    goto L_1afca8e;
L_1afca8e:
    x6_ = x0_;
    R(11) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_1afca95;
L_1afca95:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afcaa0; }
    goto L_1afca9a;
L_1afca9a:
    x3_ = x2_;
    R(3) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_1afcaa0;
L_1afcaa0:
    x0_ = XLD((R(9)+0x20ull), 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0x18ull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afcad9; }
    goto L_1afcad1;
L_1afcad1:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afcadc;
L_1afcad9:
    x0_ = x5_;
    goto L_1afcadc;
L_1afcadc:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(10)+0x4ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1afcaed; }
    goto L_1afcae7;
L_1afcae7:
    x6_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1afcaed;
L_1afcaed:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afcaf7; }
    goto L_1afcaf2;
L_1afcaf2:
    x3_ = x2_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1afcaf7;
L_1afcaf7:
    x0_ = XLD((R(9)+0x34ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x1_ = XLD((R(0)+0x28ull), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0x2cull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afcb30; }
    goto L_1afcb28;
L_1afcb28:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afcb33;
L_1afcb30:
    x0_ = x5_;
    goto L_1afcb33;
L_1afcb33:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(10)+0x8ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1afcb45; }
    goto L_1afcb3e;
L_1afcb3e:
    x6_ = x0_;
    R(11) = (uint32_t)((R(1)+0x1ull));
    goto L_1afcb45;
L_1afcb45:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afcb50; }
    goto L_1afcb4a;
L_1afcb4a:
    x3_ = x2_;
    R(3) = (uint32_t)((R(1)+0x1ull));
    goto L_1afcb50;
L_1afcb50:
    { uint64_t a_ = R(9), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1afcb64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1afc9f0; }
    goto L_1afcb6a;
L_1afcb6a:
    R(10) = LD64((R(13)+0x30ull));
    R(6) = LDS64((R(4)+0x520ull));
    goto L_1afcb76;
L_1afcb76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1afcbef; }
    goto L_1afcb7a;
L_1afcb7a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(4)+0x60ull);
    R(9) = (R(9)+R(0)*4);
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(14)+R(0)*4);
    goto L_1afcb8d;
L_1afcb8d:
    x0_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(1)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afcbc4; }
    goto L_1afcbbc;
L_1afcbbc:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afcbc7;
L_1afcbc4:
    x0_ = x5_;
    goto L_1afcbc7;
L_1afcbc7:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(9)), x0_, 4);
    if (CC_BE(&F)) { goto L_1afcbd7; }
    goto L_1afcbd1;
L_1afcbd1:
    x6_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afcbd7;
L_1afcbd7:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afcbe1; }
    goto L_1afcbdc;
L_1afcbdc:
    x3_ = x2_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afcbe1;
L_1afcbe1:
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1afcbedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1afcb8d; }
    goto L_1afcbef;
L_1afcbef:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    if (CC_E(&F)) { goto L_1afcd6b; }
    goto L_1afcc0a;
L_1afcc0a:
    x8_ = XLDS(0x1d3c5d0ull, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x4_ = XLD((R(10)), 16);
    x2_ = XLD((R(10)+0x10ull), 16);
    x3_ = XLD((R(10)+0x20ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(14)+R(1)*4), 16);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    x_MULPS(&x5_, x12_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afcd68; }
    goto L_1afcca2;
L_1afcca2:
    R(2) = (R(4)+0x60ull);
    goto L_1afccb0;
L_1afccb0:
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, x6_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1afcd58; }
    goto L_1afccc2;
L_1afccc2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afcd58; }
    goto L_1afcccb;
L_1afcccb:
    x2_ = XLD((R(10)+0x10ull), 16);
    R(1) = (R(8)+R(8)*4);
    x0_ = XLD((R(14)+R(1)*4), 16);
    x3_ = XLD((R(10)+0x20ull), 16);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x2_, x0_);
    x4_ = x0_;
    x_MULPS(&x4_, XLD((R(10)), 16));
    x_MULPS(&x3_, x0_);
    x1_ = x4_;
    x_UNPCKHPS(&x4_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x13_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x_UNPCKHPS(&x3_, x13_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    x_MULPS(&x5_, x12_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1afcd58; }
    goto L_1afcd52;
L_1afcd52:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x7_ = x1_;
    goto L_1afcd58;
L_1afcd58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1afcd62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1afccb0; }
    goto L_1afcd68;
L_1afcd68:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1afcd6b;
L_1afcd6b:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*4);
    R(3) = (R(14)+R(1)*4);
    R(14) = LDS64((R(4)+0x550ull));
    goto L_1afcd98;
L_1afcd98:
    R(0) = LDS64((R(4)+0x538ull));
    R(9) = R(13);
    R(7) = LDS64((R(4)+0x540ull));
    R(8) = R(3);
    STS64((R(4)+0x40ull), R(15));
    R(2) = R(5);
    STS64((R(4)+0x38ull), R(14));
    R(1) = R(6);
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afcdd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1afdf10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x548ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1afce14; }
    goto L_1afcde2;
L_1afcde2:
    R(0) = LDS64((R(4)+0x538ull));
    R(9) = R(13);
    STS64((R(4)+0x40ull), R(15));
    R(8) = R(3);
    STS64((R(4)+0x38ull), R(14));
    R(2) = R(5);
    STS64((R(4)+0x30ull), R(12));
    R(1) = R(6);
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afce14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1afe740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1afce14;
L_1afce14:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1afce16;
L_1afce16:
    R(11) = (R(4)+0x4e0ull);
    R(3) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1afce40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1afce40:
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
    { uint64_t a_ = R(4), b_ = 0x500ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x590ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(15) = R(9);
    R(12) = LDS64((R(4)+0x568ull));
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(3) = (uint32_t)(LD32((R(12))));
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    R(0) = LDS64((R(4)+0x578ull));
    x12_ = XLD((R(0)), 16);
    R(0) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x12_, 16);
    if (CC_E(&F)) { goto L_1afd143; }
    goto L_1afceb3;
L_1afceb3:
    R(7) = LDS64((R(4)+0x570ull));
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(7);
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afced2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b06630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afd6a4; }
    goto L_1afceda;
L_1afceda:
    R(5) = LDS64((R(4)+0x560ull));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = R(15);
    STS64((R(4)+0x30ull), R(7));
    R(8) = R(13);
    STS64((R(4)+0x28ull), R(12));
    R(2) = R(14);
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1afcf0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1afeaf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(12))));
    x12_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1afd696; }
    goto L_1afcf21;
L_1afcf21:
    R(0) = LD64((R(13)+0x28ull));
    x_XORPS(&x8_, x8_);
    R(9) = LD64((R(14)+0x18ull));
    x0_ = x8_;
    x6_ = XLDS(0x1d3c5d0ull, 16);
    x_SUBPS(&x0_, x12_);
    R(11) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(0)), 16);
    R(2) = (uint32_t)(0x1ull);
    x2_ = XLD((R(0)+0x10ull), 16);
    x7_ = x8_;
    x3_ = XLD((R(0)+0x20ull), 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x8_);
    x_UNPCKLPS(&x0_, x8_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x1_ = XLD((R(9)), 16);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x7_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afcfe7; }
    goto L_1afcfaf;
L_1afcfaf:
    goto L_1afcfb0;
L_1afcfb0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1afcfe0; }
    goto L_1afcfda;
L_1afcfda:
    x3_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afcfe0;
L_1afcfe0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1afcfe5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1afcfb0; }
    goto L_1afcfe7;
L_1afcfe7:
    R(3) = (uint32_t)(LD32((R(14)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(6) = LD64((R(14)+0x30ull));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afd102; }
    goto L_1afcffe;
L_1afcffe:
    R(2) = R(6);
    goto L_1afd010;
L_1afd010:
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(2))));
    x2_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x2_, x6_);
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x5_ = x2_;
    x_MULPS(&x5_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afd08f; }
    goto L_1afd086;
L_1afd086:
    x3_ = x5_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVPS(&x3_, x4_);
    goto L_1afd08f;
L_1afd08f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1afd099ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1afd010; }
    goto L_1afd09f;
L_1afd09f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afd102; }
    goto L_1afd0a5;
L_1afd0a5:
    R(1) = (uint32_t)((R(11)+R(11)));
    R(2) = (uint32_t)(LD8((R(1)+R(6))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(10) = (uint32_t)(LD8((R(0)+R(6))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    R(1) = (R(10)+R(10)*4);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(10) = (uint32_t)R(10); }
    goto L_1afd102;
L_1afd102:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(2) = R(14);
    R(1) = (R(0)+R(0)*4);
    R(8) = (R(9)+R(1)*4);
    R(9) = R(13);
    R(1) = LDS64((R(4)+0x540ull));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(5));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1afd13eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1afe740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1afd696;
L_1afd143:
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x570ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x560ull));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afd16cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1afeaf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1afd696; }
    goto L_1afd17b;
L_1afd17b:
    x0_ = XLDS((R(4)+0x598ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LD64((R(14)+0x18ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = LD64((R(13)+0x30ull));
    R(0) = LDS64((R(4)+0x580ull));
    x5_ = XLDS(0x1f6e0e4ull, 4);
    x3_ = XLD((R(15)), 4);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = XLD((R(0)), 16);
    XSTS((R(4)+0x4c0ull), x9_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, XLD((R(5)+0x10ull), 16));
    XSTS((R(4)+0x4b0ull), x10_, 16);
    XSTS((R(4)+0x4a0ull), x11_, 16);
    x11_ = x0_;
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x11_, XLDS(0x1f6d95cull, 4));
    XSTS((R(4)+0x480ull), x13_, 16);
    XSTS((R(4)+0x470ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    x_MAXSS(&x11_, XLDS((R(4)+0x588ull), 4));
    x13_ = x14_;
    x_SUBPS(&x13_, x12_);
    x_MINSS(&x11_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x8_ = x11_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(15)+0x4ull), 4);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_MULSS(&x3_, x4_);
    x9_ = x4_;
    x_SHUFPS(&x9_, x4_, 85);
    x10_ = x4_;
    x_MULSS(&x0_, x9_);
    x_SHUFPS(&x10_, x4_, 170);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(15)+0xcull), 4));
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afd287; }
    goto L_1afd27f;
L_1afd27f:
    x6_ = x3_;
    x_ANDPS(&x6_, x7_);
    goto L_1afd28a;
L_1afd287:
    x6_ = x5_;
    goto L_1afd28a;
L_1afd28a:
    R(7) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(2) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x70ull), x6_, 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afd4be; }
    goto L_1afd2a4;
L_1afd2a4:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1afd445; }
    goto L_1afd2b0;
L_1afd2b0:
    R(6) = (uint32_t)((R(7)+0xfffffffffffffffdull));
    R(1) = (uint32_t)((R(2)+0x2ull));
    R(10) = (R(4)+0x78ull);
    R(9) = (R(15)+0x1cull);
    R(0) = (R(15)+0x30ull);
    goto L_1afd2c3;
L_1afd2c3:
    x2_ = XLD((R(9)+0xfffffffffffffff8ull), 4);
    x0_ = XLD((R(9)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(9)), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(9)+0x4ull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afd2fe; }
    goto L_1afd2f6;
L_1afd2f6:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afd301;
L_1afd2fe:
    x0_ = x5_;
    goto L_1afd301;
L_1afd301:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(10)+0xfffffffffffffffcull), x0_, 4);
    if (CC_BE(&F)) { goto L_1afd312; }
    goto L_1afd30c;
L_1afd30c:
    x6_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afd312;
L_1afd312:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afd31c; }
    goto L_1afd317;
L_1afd317:
    x3_ = x2_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afd31c;
L_1afd31c:
    x2_ = XLD((R(9)+0xcull), 4);
    x0_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(0)), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0x4ull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afd354; }
    goto L_1afd34c;
L_1afd34c:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afd357;
L_1afd354:
    x0_ = x5_;
    goto L_1afd357;
L_1afd357:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(10)), x0_, 4);
    if (CC_BE(&F)) { goto L_1afd368; }
    goto L_1afd361;
L_1afd361:
    x6_ = x0_;
    R(11) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_1afd368;
L_1afd368:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afd373; }
    goto L_1afd36d;
L_1afd36d:
    x3_ = x2_;
    R(3) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_1afd373;
L_1afd373:
    x2_ = XLD((R(9)+0x20ull), 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0x18ull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afd3ac; }
    goto L_1afd3a4;
L_1afd3a4:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afd3af;
L_1afd3ac:
    x0_ = x5_;
    goto L_1afd3af;
L_1afd3af:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(10)+0x4ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1afd3c0; }
    goto L_1afd3ba;
L_1afd3ba:
    x6_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1afd3c0;
L_1afd3c0:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afd3ca; }
    goto L_1afd3c5;
L_1afd3c5:
    x3_ = x2_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1afd3ca;
L_1afd3ca:
    x2_ = XLD((R(9)+0x34ull), 4);
    x0_ = XLD((R(0)+0x24ull), 4);
    x1_ = XLD((R(0)+0x28ull), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0x2cull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afd403; }
    goto L_1afd3fb;
L_1afd3fb:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afd406;
L_1afd403:
    x0_ = x5_;
    goto L_1afd406;
L_1afd406:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(10)+0x8ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1afd418; }
    goto L_1afd411;
L_1afd411:
    x6_ = x0_;
    R(11) = (uint32_t)((R(1)+0x1ull));
    goto L_1afd418;
L_1afd418:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afd423; }
    goto L_1afd41d;
L_1afd41d:
    x3_ = x2_;
    R(3) = (uint32_t)((R(1)+0x1ull));
    goto L_1afd423;
L_1afd423:
    { uint64_t a_ = R(9), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1afd437ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1afd2c3; }
    goto L_1afd43d;
L_1afd43d:
    R(6) = LDS64((R(4)+0x540ull));
    goto L_1afd445;
L_1afd445:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1afd4be; }
    goto L_1afd449;
L_1afd449:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(4)+0x70ull);
    R(9) = (R(9)+R(0)*4);
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(15)+R(0)*4);
    goto L_1afd45c;
L_1afd45c:
    x2_ = XLD((R(1)), 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(1)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1afd493; }
    goto L_1afd48b;
L_1afd48b:
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    goto L_1afd496;
L_1afd493:
    x0_ = x5_;
    goto L_1afd496;
L_1afd496:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(9)), x0_, 4);
    if (CC_BE(&F)) { goto L_1afd4a6; }
    goto L_1afd4a0;
L_1afd4a0:
    x6_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afd4a6;
L_1afd4a6:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1afd4b0; }
    goto L_1afd4ab;
L_1afd4ab:
    x3_ = x2_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1afd4b0;
L_1afd4b0:
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1afd4bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1afd45c; }
    goto L_1afd4be;
L_1afd4be:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    if (CC_E(&F)) { goto L_1afd62d; }
    goto L_1afd4d9;
L_1afd4d9:
    x8_ = XLDS(0x1d3c5d0ull, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(5)+0x10ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(15)+R(1)*4), 16);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x1_, x0_);
    x5_ = x0_;
    x_MULPS(&x5_, XLD((R(5)), 16));
    x_MULPS(&x3_, x0_);
    x4_ = x5_;
    x_UNPCKHPS(&x5_, x1_);
    x_UNPCKLPS(&x4_, x1_);
    x2_ = x3_;
    x0_ = x4_;
    x_UNPCKLPS(&x2_, x14_);
    x0_.q[1] = x2_.q[0];
    x2_.q[0] = x4_.q[1];
    x_UNPCKHPS(&x3_, x14_);
    x_ADDPS(&x0_, x2_);
    x5_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    x_MULPS(&x5_, x13_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afd62a; }
    goto L_1afd56f;
L_1afd56f:
    R(2) = (R(4)+0x70ull);
    goto L_1afd574;
L_1afd574:
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, x6_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1afd61a; }
    goto L_1afd586;
L_1afd586:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afd61a; }
    goto L_1afd58f;
L_1afd58f:
    x4_ = XLD((R(5)), 16);
    R(1) = (R(8)+R(8)*4);
    x0_ = XLD((R(15)+R(1)*4), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x14_);
    x_UNPCKLPS(&x0_, x14_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    x_MULPS(&x5_, x13_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1afd61a; }
    goto L_1afd614;
L_1afd614:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x7_ = x1_;
    goto L_1afd61a;
L_1afd61a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1afd624ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1afd574; }
    goto L_1afd62a;
L_1afd62a:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1afd62d;
L_1afd62d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = R(13);
    R(2) = R(14);
    R(1) = (R(0)+R(0)*4);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    R(8) = (R(15)+R(1)*4);
    R(0) = LDS64((R(4)+0x570ull));
    R(1) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x560ull));
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x558ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1afd67bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1afe740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    goto L_1afd696;
L_1afd696:
    R(0) = LDS64((R(4)+0x578ull));
    XST((R(0)), x12_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1afd6a4;
L_1afd6a4:
    R(11) = (R(4)+0x500ull);
    R(3) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1afd6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1afd6e0:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(9);
    R(12) = R(8);
    R(9) = (uint32_t)(LDS32((R(4)+0x128ull)));
    R(5) = R(2);
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afd712; }
    goto L_1afd70b;
L_1afd70b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1afda46;
L_1afd712:
    STS64((R(4)+0x100ull), R(3));
    R(3) = LDS64((R(4)+0x138ull));
    STS64((R(4)+0x108ull), R(6));
    STS64((R(4)+0x110ull), R(7));
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afd7a6; }
    goto L_1afd753;
L_1afd753:
    R(1) = LD64((R(3)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x6_ = XLD((R(1)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afd77d; }
    goto L_1afd763;
L_1afd763:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_1afd770;
L_1afd770:
    x_ADDPS(&x6_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1afd77bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1afd770; }
    goto L_1afd77d;
L_1afd77d:
    x_ANDPS(&x6_, XLDS(0x1d3c5d0ull, 16));
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    goto L_1afd7a9;
L_1afd7a6:
    x_XORPS(&x6_, x6_);
    goto L_1afd7a9;
L_1afd7a9:
    x0_ = XLDS(0x1f6d9acull, 4);
    R(2) = R(5);
    R(0) = LDS64((R(4)+0x150ull));
    R(1) = R(14);
    x7_ = XLDS((R(4)+0x168ull), 4);
    R(7) = LDS64((R(4)+0x130ull));
    R(6) = LDS64((R(4)+0x140ull));
    R(8) = LDS64((R(4)+0x120ull));
    XSTS((R(4)+0x80ull), x0_, 4);
    x1_ = XLDS((R(4)+0x80ull), 4);
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x38ull), R(7));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(0)), 16));
    R(0) = (R(4)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x128ull), x7_, 4);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(6));
    XSTS((R(4)+0x90ull), x0_, 16);
    XSTS((R(4)+0xa0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1afd84dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ae3b90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(7)+0x20ull), 16);
    R(8) = (R(7)+0x20ull);
    x0_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_MULPS(&x0_, x6_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6daf4ull, 4);
    XSTS((R(4)+0x128ull), x0_, 4);
    x1_ = XLDS((R(4)+0x128ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1afd9b2; }
    goto L_1afd89b;
L_1afd89b:
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x148ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1afd9b2; }
    goto L_1afd8ac;
L_1afd8ac:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afd9b2; }
    goto L_1afd8b4;
L_1afd8b4:
    x3_ = XLD((R(15)), 16);
    x_ADDPS(&x8_, x6_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(8) = (R(4)+0xa0ull);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x4_ = x3_;
    x_ANDPS(&x4_, XLDS(0x1d3c5d0ull, 16));
    R(9) = R(15);
    R(0) = LDS64((R(4)+0x158ull));
    x5_ = x4_;
    XSTS((R(4)+0x80ull), x0_, 4);
    R(2) = R(6);
    x_SHUFPS(&x5_, x4_, 201);
    x0_ = x4_;
    x_MULPS(&x0_, x8_);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x128ull), x1_, 4);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_SHUFPS(&x3_, x3_, 255);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    XSTS((R(4)+0xa0ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1afd9aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1afda15;
L_1afd9b2:
    R(0) = LDS64((R(4)+0x170ull));
    R(1) = (R(7)+0x10ull);
    XSTS((R(4)+0x70ull), x7_, 4);
    R(9) = R(15);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x160ull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(2));
    R(2) = R(5);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0x158ull));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x48ull), R(1));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(8));
    R(8) = R(12);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1afda15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1afc000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1afda15;
L_1afda15:
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(7) = LDS64((R(4)+0x110ull));
    R(6) = LDS64((R(4)+0x108ull));
    R(3) = LDS64((R(4)+0x100ull));
    x8_ = XLDS((R(4)+0xb0ull), 16);
    goto L_1afda46;
L_1afda46:
    R(5) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1afda60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1afda60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x130ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = LDS64((R(4)+0x128ull));
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    { uint64_t a_ = LDS8((R(4)+0x138ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afdcbb; }
    goto L_1afdad9;
L_1afdad9:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (uint32_t)(LD32((R(11)+0x10ull)));
    x9_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(0)+0x40ull), x0_, 4);
    x8_ = XLD((R(0)+0x40ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afdcb7; }
    goto L_1afdb09;
L_1afdb09:
    R(0) = LD64((R(6)+0x30ull));
    x_XORPS(&x12_, x12_);
    R(14) = LD64((R(11)+0x18ull));
    R(15) = LD64((R(11)+0x20ull));
    x13_ = XLD((R(1)+0x50ull), 16);
    x1_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x14_ = XLD((R(5)), 16);
    x15_ = XLDS(0x1d3c5d0ull, 16);
    STS32((R(4)+0x138ull), 0x3f800000ull);
    x11_ = XLDS((R(4)+0x138ull), 4);
    XSTS((R(4)+0x10ull), x1_, 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_1afdb60;
L_1afdb60:
    x4_ = x1_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x7_ = x11_;
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(14)+R(1)*4+0xcull), 4);
    x6_ = XLD((R(14)+R(1)*4), 16);
    R(0) = (uint32_t)(LD8((R(14)+R(1)*4+0x13ull)));
    XSTS((R(4)+0x138ull), x0_, 4);
    x_ANDPS(&x6_, x15_);
    x_MULPS(&x3_, x6_);
    R(1) = (R(0)+R(0)*2);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x2_, x6_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x12_);
    x_UNPCKLPS(&x0_, x12_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    x0_ = XLD((R(15)+R(1)*4), 16);
    x10_ = x7_;
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x10_, x5_);
    x_MULPS(&x0_, x6_);
    x5_ = x12_;
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x5_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x0_, x10_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_MAXPS(&x3_, x2_);
    x_MINPS(&x1_, x2_);
    x_ADDPS(&x3_, x13_);
    x_SUBPS(&x1_, x13_);
    x_ADDPS(&x3_, x14_);
    x_CMPPS(&x3_, x0_, 1);
    x0_ = x14_;
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afde02; }
    goto L_1afdc8c;
L_1afdc8c:
    x_SUBPS(&x5_, x1_);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1afdc9d; }
    goto L_1afdc95;
L_1afdc95:
    x8_ = x5_;
    x9_ = x10_;
    goto L_1afdc9d;
L_1afdc9d:
    x1_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x2_ = XLDS((R(4)+0x20ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afdcb1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afdb60; }
    goto L_1afdcb7;
L_1afdcb7:
    XST((R(7)), x9_, 16);
    goto L_1afdcbb;
L_1afdcbb:
    R(0) = LD64((R(6)+0x30ull));
    x_XORPS(&x6_, x6_);
    x13_ = XLD((R(3)+0x50ull), 16);
    x9_ = x6_;
    x_SUBPS(&x9_, XLD((R(7)), 16));
    R(8) = (uint32_t)(LD32((R(11)+0x10ull)));
    x4_ = x6_;
    STS32((R(4)), 0x3f800000ull);
    x5_ = XLDS((R(4)), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x7_ = x9_;
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x1_ = x9_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_SHUFPS(&x7_, x9_, 85);
    x_MULPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x13_, XLD((R(5)), 16));
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    x8_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x8_, x1_, 85);
    x_MULPS(&x8_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS(0x1f6d890ull, 4);
    XSTS((R(4)+0x138ull), x0_, 4);
    x10_ = XLDS((R(4)+0x138ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    x_ADDPS(&x8_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afde5b; }
    goto L_1afdd6c;
L_1afdd6c:
    R(2) = LD64((R(11)+0x18ull));
    x11_ = XLDS(0x1d37880ull, 16);
    x12_ = XLDS(0x1d3c5d0ull, 16);
    goto L_1afdd80;
L_1afdd80:
    R(1) = (R(10)+R(10)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = XLD((R(2)+R(1)*4+0xcull), 4);
    x2_ = XLD((R(2)+R(1)*4), 16);
    XSTS((R(4)+0x138ull), x0_, 4);
    x_ANDPS(&x2_, x12_);
    x1_ = x2_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x7_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x11_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afde09; }
    goto L_1afddf2;
L_1afddf2:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afdebb; }
    goto L_1afde00;
L_1afde00:
    goto L_1afde45;
L_1afde02:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1afdebd;
L_1afde09:
    x_DIVPS(&x1_, x3_);
    x_CMPPS(&x3_, x6_, 1);
    x2_ = x6_;
    x_SUBPS(&x2_, x1_);
    x1_ = x4_;
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x3_);
    x0_ = x2_;
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x4_ = x0_;
    x0_ = x2_;
    x_CMPPS(&x0_, x5_, 1);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x4_, x1_);
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x3_, x5_);
    x5_ = x2_;
    x_ORPS(&x5_, x3_);
    goto L_1afde45;
L_1afde45:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afdebb; }
    goto L_1afde4f;
L_1afde4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afde55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afdd80; }
    goto L_1afde5b;
L_1afde5b:
    rt_ucomi(&F, x13_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afdebb; }
    goto L_1afde66;
L_1afde66:
    R(2) = LDS64((R(4)+0x120ull));
    x0_ = x4_;
    x1_ = XLDS(0x1f6e9e0ull, 16);
    x_MULPS(&x0_, x9_);
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8), x6_, 16);
    x_ADDPS(&x0_, XLD((R(3)+0x30ull), 16));
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x10ull), x0_, 16);
    x0_ = x1_;
    R(0) = (uint32_t)(LD32((R(2))));
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x1_, XLD((R(7)), 16));
    x_ORPS(&x0_, x1_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+R(1)*8+0x20ull), x0_, 16);
    { uint64_t a_ = LD32((R(2))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    goto L_1afdebb;
L_1afdebb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1afdebd;
L_1afdebd:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1afdf10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1afdf10:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = LDS64((R(5)+0x188ull));
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(8)+0x8ull), 4);
    R(15) = R(2);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(2) = R(1);
    x3_ = XLD((R(8)), 4);
    R(14) = (uint32_t)(LD16((R(8)+0x10ull)));
    { uint64_t a_ = R(14), b_ = LD64((R(15)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    STS64((R(5)+0x158ull), R(3));
    STS64((R(5)+0x160ull), R(6));
    R(6) = R(8);
    STS64((R(5)+0x168ull), R(7));
    XSTS((R(5)+0x110ull), x6_, 16);
    XSTS((R(5)+0x100ull), x7_, 16);
    XSTS((R(5)+0xf0ull), x8_, 16);
    XSTS((R(5)+0xe0ull), x9_, 16);
    XSTS((R(5)+0xd0ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x11_, 16);
    XSTS((R(5)+0xb0ull), x12_, 16);
    XSTS((R(5)+0xa0ull), x13_, 16);
    XSTS((R(5)+0x90ull), x14_, 16);
    XSTS((R(5)+0x80ull), x15_, 16);
    R(7) = R(9);
    x7_ = XLD((R(1)+0x50ull), 16);
    x_XORPS(&x13_, x13_);
    x_ADDPS(&x7_, XLD((R(0)), 16));
    R(0) = LD64((R(9)+0x30ull));
    x_UNPCKLPS(&x3_, x2_);
    x5_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    x1_ = x5_;
    x_UNPCKHPS(&x5_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x6_ = x1_;
    x5_.q[1] = x4_.q[0];
    x6_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    XSTS((R(5)+0x20ull), x6_, 16);
    R(0) = (uint32_t)(LD8((R(14))));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)+0x20ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(9)+0x28ull));
    x_ANDPS(&x1_, XLDS(0x1d3c5d0ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x6_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    R(13) = LDS64((R(5)+0x190ull));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_SUBPS(&x0_, x2_);
    x8_ = x4_;
    x_SHUFPS(&x8_, x4_, 177);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x8_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x6_);
    x15_ = x3_;
    x1_ = x0_;
    x_SHUFPS(&x15_, x3_, 177);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x15_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0x188ull), x0_, 4);
    x0_ = XLDS((R(5)+0x188ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_DIVPS(&x0_, x2_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x0_, x1_);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x15_, x0_);
    x6_ = x8_;
    XSTS((R(5)+0x30ull), x8_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x0_ = x15_;
    XSTS((R(5)+0x10ull), x15_, 16);
    x_CMPPS(&x0_, x7_, 2);
    XSTS((R(5)+0x40ull), x0_, 16);
    x_ORPS(&x0_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afe6bf; }
    goto L_1afe135;
L_1afe135:
    R(2) = (R(5)+0x20ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1afe142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b082c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD8((R(6)+0x12ull)));
    R(0) = (R(8)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1afe162; }
    goto L_1afe158;
L_1afe158:
    R(1) = 0xffffffffffffff0ull;
    goto L_1afe162;
L_1afe162:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1afe16eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(15)+0x20ull));
    R(2) = R(14);
    R(1) = R(7);
    R(3) = (R(4)+0x30ull);
    { uint64_t a_ = R(3), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1afe193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x188ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x11_ = x13_;
    x9_ = XLDS((R(5)+0x188ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    memcpy(&x9_, &x13_, 4);
    x_SHUFPS(&x9_, x9_, 27);
    x_SUBPS(&x11_, x9_);
    { uint64_t a_ = LD8((R(6)+0x12ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1afe213; }
    goto L_1afe1ce;
L_1afe1ce:
    goto L_1afe1d0;
L_1afe1d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(3)+R(0)*8), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLDS((R(5)+0x60ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0x50ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLDS((R(5)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(3)+R(0)*8), x2_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x12ull)));
    x_MINPS(&x9_, x2_);
    x_MAXPS(&x11_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afe211ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afe1d0; }
    goto L_1afe213;
L_1afe213:
    R(7) = LDS64((R(5)+0x180ull));
    R(12) = LDS64((R(5)+0x178ull));
    R(15) = LDS64((R(5)+0x170ull));
    R(8) = LDS64((R(5)+0x150ull));
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afe487; }
    goto L_1afe23b;
L_1afe23b:
    x4_ = XLD((R(8)+0x30ull), 16);
    x0_ = XLD((R(13)), 16);
    x14_ = x4_;
    R(14) = (uint32_t)(LD8((R(6)+0x12ull)));
    x_MULPS(&x0_, x8_);
    XSTS((R(5)), x4_, 16);
    x_SUBPS(&x14_, x0_);
    x8_ = x14_;
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 0);
    x1_ = x14_;
    x_MULPS(&x0_, XLDS((R(5)+0x50ull), 16));
    x_SHUFPS(&x1_, x14_, 170);
    x_MULPS(&x1_, XLDS((R(5)+0x70ull), 16));
    x_SHUFPS(&x8_, x14_, 85);
    x_MULPS(&x8_, XLDS((R(5)+0x60ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = x11_;
    x_ADDPS(&x8_, x1_);
    x_CMPPS(&x0_, x8_, 1);
    x1_ = x8_;
    x_CMPPS(&x1_, x9_, 1);
    x_ORPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe487; }
    goto L_1afe2b9;
L_1afe2b9:
    STS32((R(5)+0x188ull), 0x34000000ull);
    x12_ = x8_;
    x15_ = XLDS((R(5)+0x188ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x12_, x8_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x8_, x8_, 85);
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    x_SHUFPS(&x15_, x15_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe3e0; }
    goto L_1afe2f2;
L_1afe2f2:
    R(11) = R(3);
    goto L_1afe300;
L_1afe300:
    x5_ = XLD((R(11)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x2_ = x7_;
    x6_ = XLD((R(3)+R(0)*8), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x12_, 0);
    x10_ = x6_;
    x_SHUFPS(&x10_, x6_, 85);
    x_CMPPS(&x2_, x8_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x6_;
    x1_ = x10_;
    x_CMPPS(&x0_, x12_, 0);
    x_CMPPS(&x1_, x8_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe3eb; }
    goto L_1afe359;
L_1afe359:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe3c9; }
    goto L_1afe371;
L_1afe371:
    x_SUBPS(&x5_, x6_);
    x0_ = x8_;
    x_SUBPS(&x0_, x10_);
    x3_ = x13_;
    x_SUBPS(&x7_, x10_);
    x_ADDPS(&x6_, x15_);
    x_MULPS(&x5_, x0_);
    x_CMPPS(&x3_, x7_, 1);
    x0_ = x3_;
    x_MULPS(&x6_, x7_);
    x1_ = x3_;
    x4_ = x7_;
    x_MULPS(&x4_, x12_);
    x_ADDPS(&x5_, x6_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x5_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1afe3c9; }
    goto L_1afe3bc;
L_1afe3bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe47b; }
    goto L_1afe3c6;
L_1afe3c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1afe3c9;
L_1afe3c9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afe3d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afe300; }
    goto L_1afe3dc;
L_1afe3dc:
    x4_ = XLDS((R(5)), 16);
    goto L_1afe3e0;
L_1afe3e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe47b; }
    goto L_1afe3e9;
L_1afe3e9:
    goto L_1afe3ef;
L_1afe3eb:
    x4_ = XLDS((R(5)), 16);
    goto L_1afe3ef;
L_1afe3ef:
    x_SUBPS(&x4_, XLD((R(15)+0x30ull), 16));
    R(0) = (uint32_t)(LD32((R(7))));
    x5_ = XLD((R(15)), 16);
    x3_ = XLD((R(15)+0x10ull), 16);
    x_MULPS(&x5_, x4_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x3_, x4_);
    XSTS((R(5)), x4_, 16);
    x4_ = XLD((R(15)+0x20ull), 16);
    x1_ = x5_;
    x_MULPS(&x4_, XLDS((R(5)), 16));
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x1_ = x0_;
    x_ANDNPS(&x0_, XLDS((R(5)+0x30ull), 16));
    x_ADDPS(&x2_, x5_);
    XST((R(12)+R(1)*8), x2_, 16);
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x10ull), x14_, 16);
    R(0) = (uint32_t)(LD32((R(7))));
    x_ANDPS(&x1_, XLD((R(13)), 16));
    x_ORPS(&x1_, x0_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    goto L_1afe47b;
L_1afe47b:
    R(8) = LDS64((R(5)+0x150ull));
    x15_ = XLDS((R(5)+0x10ull), 16);
    goto L_1afe487;
L_1afe487:
    x0_ = XLDS((R(5)+0x40ull), 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1afe6bf; }
    goto L_1afe497;
L_1afe497:
    x0_ = XLD((R(13)), 16);
    x14_ = XLD((R(8)+0x40ull), 16);
    R(11) = (uint32_t)(LD8((R(6)+0x12ull)));
    x12_ = x14_;
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x12_, x0_);
    x8_ = x12_;
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 0);
    x1_ = x12_;
    x_MULPS(&x0_, XLDS((R(5)+0x50ull), 16));
    x_SHUFPS(&x1_, x12_, 170);
    x_MULPS(&x1_, XLDS((R(5)+0x70ull), 16));
    x_SHUFPS(&x8_, x12_, 85);
    x_MULPS(&x8_, XLDS((R(5)+0x60ull), 16));
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x9_, 1);
    x_CMPPS(&x11_, x8_, 1);
    x_ORPS(&x1_, x11_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe6bf; }
    goto L_1afe50e;
L_1afe50e:
    STS32((R(5)+0x150ull), 0x34000000ull);
    x10_ = x8_;
    x11_ = XLDS((R(5)+0x150ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x10_, x8_, 0);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    x_SHUFPS(&x8_, x8_, 85);
    x_SHUFPS(&x11_, x11_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe62c; }
    goto L_1afe544;
L_1afe544:
    R(10) = R(3);
    goto L_1afe550;
L_1afe550:
    x5_ = XLD((R(10)), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x2_ = x7_;
    x6_ = XLD((R(3)+R(0)*8), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x10_, 0);
    x9_ = x6_;
    x_SHUFPS(&x9_, x6_, 85);
    x_CMPPS(&x2_, x8_, 0);
    x_ANDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x6_;
    x1_ = x9_;
    x_CMPPS(&x0_, x10_, 0);
    x_CMPPS(&x1_, x8_, 0);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe635; }
    goto L_1afe5a9;
L_1afe5a9:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe619; }
    goto L_1afe5c1;
L_1afe5c1:
    x_SUBPS(&x5_, x6_);
    x0_ = x8_;
    x_SUBPS(&x0_, x9_);
    x3_ = x13_;
    x_SUBPS(&x7_, x9_);
    x_ADDPS(&x6_, x11_);
    x_MULPS(&x5_, x0_);
    x_CMPPS(&x3_, x7_, 1);
    x0_ = x3_;
    x_MULPS(&x6_, x7_);
    x1_ = x3_;
    x4_ = x7_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x5_, x6_);
    x_ANDNPS(&x0_, x4_);
    x2_ = x5_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ANDPS(&x3_, x4_);
    x_ORPS(&x1_, x3_);
    x_ORPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1afe619; }
    goto L_1afe60c;
L_1afe60c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe6bf; }
    goto L_1afe616;
L_1afe616:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1afe619;
L_1afe619:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1afe626ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1afe550; }
    goto L_1afe62c;
L_1afe62c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afe6bf; }
    goto L_1afe635;
L_1afe635:
    x_SUBPS(&x14_, XLD((R(15)+0x30ull), 16));
    R(0) = (uint32_t)(LD32((R(7))));
    x3_ = XLD((R(15)+0x10ull), 16);
    x4_ = XLD((R(15)+0x20ull), 16);
    R(1) = (R(0)+R(0)*2);
    x_MULPS(&x3_, x14_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x4_, x14_);
    x5_ = x14_;
    x_MULPS(&x5_, XLD((R(15)), 16));
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    x1_ = x5_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x5_.q[1] = x4_.q[0];
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x1_ = x0_;
    x_ANDNPS(&x0_, x15_);
    x_ADDPS(&x2_, x5_);
    XST((R(12)+R(1)*8), x2_, 16);
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x10ull), x12_, 16);
    R(0) = (uint32_t)(LD32((R(7))));
    x_ANDPS(&x1_, XLD((R(13)), 16));
    x_ORPS(&x1_, x0_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(12)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    goto L_1afe6bf;
L_1afe6bf:
    R(3) = LDS64((R(5)+0x158ull));
    R(6) = LDS64((R(5)+0x160ull));
    R(7) = LDS64((R(5)+0x168ull));
    x6_ = XLDS((R(5)+0x110ull), 16);
    x7_ = XLDS((R(5)+0x100ull), 16);
    x8_ = XLDS((R(5)+0xf0ull), 16);
    x9_ = XLDS((R(5)+0xe0ull), 16);
    x10_ = XLDS((R(5)+0xd0ull), 16);
    x11_ = XLDS((R(5)+0xc0ull), 16);
    x12_ = XLDS((R(5)+0xb0ull), 16);
    x13_ = XLDS((R(5)+0xa0ull), 16);
    x14_ = XLDS((R(5)+0x90ull), 16);
    x15_ = XLDS((R(5)+0x80ull), 16);
    R(4) = (R(5)+0x120ull);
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

void F_1afe740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1afe740:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    STS64((R(5)+0x90ull), R(3));
    R(3) = R(8);
    R(8) = (uint32_t)(LD8((R(8)+0x12ull)));
    STS64((R(5)+0x98ull), R(6));
    R(6) = R(9);
    STS64((R(5)+0xa0ull), R(7));
    R(9) = R(2);
    STS64((R(5)+0xa8ull), R(14));
    R(14) = R(1);
    XSTS((R(5)+0x70ull), x6_, 16);
    R(0) = (R(8)+0x1ull);
    XSTS((R(5)+0x60ull), x7_, 16);
    XSTS((R(5)+0x50ull), x8_, 16);
    XSTS((R(5)+0x40ull), x9_, 16);
    XSTS((R(5)+0x30ull), x10_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x20ull), x11_, 16);
    XSTS((R(5)+0x10ull), x12_, 16);
    XSTS((R(5)), x13_, 16);
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1afe7bc; }
    goto L_1afe7b2;
L_1afe7b2:
    R(10) = 0xffffffffffffff0ull;
    goto L_1afe7bc;
L_1afe7bc:
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = R(10);
    R(4) -= 8; STS64(R(4), 0x1afe7c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(9)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(6);
    R(0) = LD64((R(6)));
    R(9) = LD64((R(9)+0x20ull));
    R(7) = (R(4)+0x30ull);
    { uint64_t a_ = R(7), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1afe7f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LDS64((R(5)+0xc8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLD((R(14)+0x50ull), 16);
    x_ADDPS(&x11_, XLD((R(0)), 16));
    R(0) = (uint32_t)(LD8((R(3)+0x12ull)));
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afeaa2; }
    goto L_1afe813;
L_1afe813:
    x0_ = XLDS(0x1f6d944ull, 4);
    x_XORPS(&x9_, x9_);
    R(11) = LDS64((R(5)+0xd0ull));
    R(8) = LDS64((R(5)+0xc0ull));
    R(10) = LDS64((R(5)+0xb8ull));
    R(9) = LDS64((R(5)+0xb0ull));
    XSTS((R(5)+0xc8ull), x0_, 4);
    x10_ = XLDS((R(5)+0xc8ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1afe851;
L_1afe851:
    x4_ = XLD((R(11)), 16);
    x7_ = XLD((R(14)+0x30ull), 16);
    x1_ = x4_;
    x5_ = XLD((R(14)+0x40ull), 16);
    x3_ = x4_;
    x_SHUFPS(&x1_, x4_, 201);
    x_SHUFPS(&x3_, x4_, 210);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x13_ = XLD((R(7)+R(0)*8), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x6_ = XLD((R(7)+R(0)*8), 16);
    x_SUBPS(&x6_, x13_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x3_, x0_);
    x0_ = x13_;
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x12_ = x1_;
    x_SHUFPS(&x12_, x1_, 177);
    x_ADDPS(&x12_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_SUBPS(&x0_, x8_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x8_);
    x_MULPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1afea92; }
    goto L_1afe909;
L_1afe909:
    x_SUBPS(&x5_, x7_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1afea92; }
    goto L_1afe938;
L_1afe938:
    x_SUBPS(&x8_, x12_);
    STS32((R(5)+0xc8ull), 0x3f800000ull);
    x3_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x3_, x4_, 201);
    x_SHUFPS(&x1_, x4_, 210);
    x_DIVPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x8_, x5_);
    x_SHUFPS(&x5_, x5_, 201);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x8_, x7_);
    x_SUBPS(&x3_, x1_);
    x7_ = x8_;
    x_SUBPS(&x7_, x13_);
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x6_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 177);
    x1_ = x0_;
    x_ADDPS(&x3_, x2_);
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xc8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x0_, x10_);
    x_DIVPS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1afea92; }
    goto L_1afe9c9;
L_1afe9c9:
    x0_ = x9_;
    x_SUBPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1afea92; }
    goto L_1afe9da;
L_1afe9da:
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x7_, x3_);
    x_MULPS(&x4_, x7_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1afea92; }
    goto L_1afea01;
L_1afea01:
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = x8_;
    x_SUBPS(&x0_, XLD((R(9)+0x30ull), 16));
    x5_ = XLD((R(9)), 16);
    x_SUBPS(&x8_, x7_);
    x3_ = XLD((R(9)+0x10ull), 16);
    x4_ = XLD((R(9)+0x20ull), 16);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x5_, x0_);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x9_);
    x_UNPCKLPS(&x0_, x9_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x1_ = x0_;
    x_ANDNPS(&x1_, x6_);
    x_ADDPS(&x2_, x5_);
    XST((R(10)+R(1)*8), x2_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(10)+R(1)*8+0x10ull), x8_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x_ANDPS(&x0_, XLD((R(11)), 16));
    x_ORPS(&x1_, x0_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(10)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1afea92;
L_1afea92:
    R(0) = (uint32_t)(LD8((R(3)+0x12ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1afea9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1afe851; }
    goto L_1afeaa2;
L_1afeaa2:
    R(3) = LDS64((R(5)+0x90ull));
    R(6) = LDS64((R(5)+0x98ull));
    R(7) = LDS64((R(5)+0xa0ull));
    R(14) = LDS64((R(5)+0xa8ull));
    x6_ = XLDS((R(5)+0x70ull), 16);
    x7_ = XLDS((R(5)+0x60ull), 16);
    x8_ = XLDS((R(5)+0x50ull), 16);
    x9_ = XLDS((R(5)+0x40ull), 16);
    x10_ = XLDS((R(5)+0x30ull), 16);
    x11_ = XLDS((R(5)+0x20ull), 16);
    x12_ = XLDS((R(5)+0x10ull), 16);
    x13_ = XLDS((R(5)), 16);
    R(4) = (R(5)+0x80ull);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1afeaf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1afeaf0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(4)+0xe8ull));
    R(11) = R(2);
    R(7) = LDS64((R(4)+0xd8ull));
    R(3) = R(8);
    R(14) = LDS64((R(4)+0xd0ull));
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(5) = R(1);
    R(9) = (uint32_t)(LD32((R(11)+0x10ull)));
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = x6_;
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(1)+0x30ull), 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x5_ = x9_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = LDS64((R(4)+0xe0ull));
    x11_ = XLDS(0x1d3c5d0ull, 16);
    XSTS((R(4)+0x20ull), x12_, 16);
    x12_ = XLDS(0x1d37880ull, 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    x13_ = XLD((R(1)+0x50ull), 16);
    XSTS((R(4)), x14_, 16);
    x14_ = x6_;
    x_SUBPS(&x14_, XLD((R(15)), 16));
    x_ADDPS(&x13_, XLD((R(0)), 16));
    R(0) = LD64((R(8)+0x30ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x5_, x9_, 85);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0xe8ull), 0x3f800000ull);
    x4_ = XLDS((R(4)+0xe8ull), 4);
    x10_ = x14_;
    x_MULPS(&x5_, XLD((R(0)+0x10ull), 16));
    x0_ = x14_;
    STS32((R(4)+0xe0ull), 0x33d6bf95ull);
    x_SHUFPS(&x0_, x14_, 0);
    x1_ = x14_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x8_ = XLDS((R(4)+0xe0ull), 4);
    x_SHUFPS(&x1_, x14_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_SHUFPS(&x10_, x14_, 85);
    x_MULPS(&x10_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x10_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_ADDPS(&x10_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afed0c; }
    goto L_1afec34;
L_1afec34:
    R(10) = LD64((R(11)+0x18ull));
    goto L_1afec40;
L_1afec40:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(10)+R(1)*4+0xcull), 4);
    x2_ = XLD((R(10)+R(1)*4), 16);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x_ANDPS(&x2_, x11_);
    x1_ = x2_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x10_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1afecb9; }
    goto L_1afecae;
L_1afecae:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1afedb4; }
    goto L_1afecb7;
L_1afecb7:
    goto L_1afecf8;
L_1afecb9:
    x_DIVPS(&x1_, x3_);
    x_CMPPS(&x3_, x6_, 1);
    x2_ = x6_;
    x_SUBPS(&x2_, x1_);
    x1_ = x7_;
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x3_);
    x0_ = x1_;
    x_ANDNPS(&x1_, x7_);
    x_ANDPS(&x0_, x2_);
    x7_ = x0_;
    x0_ = x2_;
    x_CMPPS(&x0_, x4_, 1);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x7_, x1_);
    x0_ = x3_;
    x_ANDNPS(&x3_, x4_);
    x_ANDPS(&x0_, x2_);
    x4_ = x0_;
    x_ORPS(&x4_, x3_);
    goto L_1afecf8;
L_1afecf8:
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1afedb4; }
    goto L_1afed01;
L_1afed01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1afed06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1afec40; }
    goto L_1afed0c;
L_1afed0c:
    rt_ucomi(&F, x13_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1afedb4; }
    goto L_1afed16;
L_1afed16:
    x_SUBPS(&x9_, XLD((R(6)+0x30ull), 16));
    R(0) = (uint32_t)(LD32((R(7))));
    x5_ = XLD((R(6)), 16);
    x3_ = XLD((R(6)+0x10ull), 16);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x5_, x9_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x3_, x9_);
    x_MULPS(&x4_, x9_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x6_);
    x_UNPCKLPS(&x0_, x6_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLDS(0x1f6e9e0ull, 16);
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x2_, x5_);
    XST((R(14)+R(1)*8), x2_, 16);
    x_ADDPS(&x0_, XLD((R(5)+0x30ull), 16));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(14)+R(1)*8+0x10ull), x0_, 16);
    x0_ = x1_;
    R(0) = (uint32_t)(LD32((R(7))));
    x_ANDNPS(&x0_, x7_);
    x_ANDPS(&x1_, XLD((R(15)), 16));
    x_ORPS(&x0_, x1_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(14)+R(1)*8+0x20ull), x0_, 16);
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    x11_ = XLDS(0x1d3c5d0ull, 16);
    x12_ = XLDS(0x1d37880ull, 16);
    goto L_1afedb4;
L_1afedb4:
    x8_ = XLD((R(5)+0x40ull), 16);
    x5_ = x6_;
    R(0) = LD64((R(3)+0x30ull));
    x7_ = x8_;
    R(2) = (uint32_t)(LD32((R(11)+0x10ull)));
    x0_ = x8_;
    x_SHUFPS(&x7_, x8_, 85);
    x1_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x7_, XLD((R(0)+0x10ull), 16));
    STS32((R(4)+0xe8ull), 0x3f800000ull);
    x_MULPS(&x0_, XLD((R(0)), 16));
    STS32((R(4)+0xe0ull), 0x33d6bf95ull);
    x4_ = XLDS((R(4)+0xe8ull), 4);
    x9_ = XLDS((R(4)+0xe0ull), 4);
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x7_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1afeefb; }
    goto L_1afee2a;
L_1afee2a:
    R(9) = LD64((R(11)+0x18ull));
    goto L_1afee30;
L_1afee30:
    R(1) = (R(8)+R(8)*4);
    x0_ = XLD((R(9)+R(1)*4+0xcull), 4);
    x2_ = XLD((R(9)+R(1)*4), 16);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x_ANDPS(&x2_, x11_);
    x1_ = x2_;
    x_MULPS(&x2_, x7_);
    x_MULPS(&x1_, x10_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1afeea7; }
    goto L_1afee9c;
L_1afee9c:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1afef93; }
    goto L_1afeea5;
L_1afeea5:
    goto L_1afeee6;
L_1afeea7:
    x_DIVPS(&x1_, x3_);
    x_CMPPS(&x3_, x6_, 1);
    x2_ = x6_;
    x_SUBPS(&x2_, x1_);
    x1_ = x5_;
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x3_);
    x0_ = x1_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x0_, x2_);
    x5_ = x0_;
    x0_ = x2_;
    x_CMPPS(&x0_, x4_, 1);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x5_, x1_);
    x0_ = x3_;
    x_ANDNPS(&x3_, x4_);
    x_ANDPS(&x0_, x2_);
    x4_ = x0_;
    x_ORPS(&x4_, x3_);
    goto L_1afeee6;
L_1afeee6:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1afef93; }
    goto L_1afeeef;
L_1afeeef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1afeef5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1afee30; }
    goto L_1afeefb;
L_1afeefb:
    rt_ucomi(&F, x13_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1afef93; }
    goto L_1afef05;
L_1afef05:
    x_SUBPS(&x8_, XLD((R(6)+0x30ull), 16));
    R(0) = (uint32_t)(LD32((R(7))));
    x4_ = XLD((R(6)), 16);
    x0_ = XLD((R(6)+0x10ull), 16);
    x2_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x0_, x8_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x4_, x8_);
    x_MULPS(&x2_, x8_);
    x3_ = x4_;
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x1_ = x2_;
    x0_ = x3_;
    x_UNPCKLPS(&x1_, x6_);
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x3_.q[1];
    x_ADDPS(&x0_, x1_);
    x_UNPCKHPS(&x2_, x6_);
    x1_ = XLDS(0x1f6e9e0ull, 16);
    x4_.q[1] = x2_.q[0];
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x14_);
    XST((R(14)+R(1)*8), x4_, 16);
    x_ADDPS(&x0_, XLD((R(5)+0x40ull), 16));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(14)+R(1)*8+0x10ull), x0_, 16);
    x0_ = x1_;
    R(0) = (uint32_t)(LD32((R(7))));
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x0_, XLD((R(15)), 16));
    x_ORPS(&x0_, x1_);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(14)+R(1)*8+0x20ull), x0_, 16);
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    goto L_1afef93;
L_1afef93:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1afefe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1afefe0:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(8)), 16);
    x_XORPS(&x3_, x3_);
    x4_ = XLD((R(9)), 16);
    x0_ = x2_;
    x5_ = XLD((R(9)+0x10ull), 16);
    R(0) = LDS64((R(4)+0xa0ull));
    x_MULPS(&x0_, x4_);
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLD((R(9)+0x20ull), 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = XLD((R(0)), 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x5_);
    x8_ = x7_;
    XSTS((R(4)+0x20ull), x10_, 16);
    x9_ = x7_;
    x10_ = x1_;
    x_MULPS(&x2_, x6_);
    XSTS((R(4)+0x10ull), x11_, 16);
    XSTS((R(4)), x12_, 16);
    x_SHUFPS(&x10_, x1_, 177);
    x_ADDPS(&x10_, x1_);
    x_SHUFPS(&x8_, x7_, 0);
    x1_ = x0_;
    x_SHUFPS(&x9_, x7_, 85);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x7_, x7_, 170);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x11_ = x1_;
    x_SHUFPS(&x11_, x1_, 177);
    x_ADDPS(&x11_, x1_);
    x12_ = x0_;
    x_SHUFPS(&x12_, x0_, 177);
    x_ADDPS(&x12_, x0_);
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x0_;
    x2_ = x0_;
    x_ANDPS(&x1_, x10_);
    x_ANDPS(&x2_, x11_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    x_ANDPS(&x0_, x12_);
    if (CC_B(&F)) { goto L_1aff115; }
    goto L_1aff0b3;
L_1aff0b3:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1aff115; }
    goto L_1aff0b8;
L_1aff0b8:
    x1_ = x3_;
    x_MULPS(&x6_, x7_);
    x2_ = x3_;
    x_MULPS(&x5_, x9_);
    x_CMPPS(&x2_, x10_, 1);
    x_SUBPS(&x3_, x8_);
    x0_ = x2_;
    x_SUBPS(&x1_, x4_);
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x3_, x2_);
    x_ANDPS(&x1_, x2_);
    x_ANDNPS(&x2_, x8_);
    x_ORPS(&x1_, x0_);
    x_ORPS(&x3_, x2_);
    XST((R(2)), x1_, 16);
    x2_ = x6_;
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x2_, x5_);
    x_SUBPS(&x5_, x6_);
    x_ADDPS(&x3_, XLD((R(9)+0x30ull), 16));
    x0_ = x2_;
    x1_ = x5_;
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x3_);
    XST((R(1)), x0_, 16);
    x0_ = x3_;
    x_SUBPS(&x3_, x5_);
    goto L_1aff1a1;
L_1aff115:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    x2_ = x3_;
    x_MULPS(&x4_, x8_);
    x1_ = x3_;
    if (CC_B(&F)) { goto L_1aff154; }
    goto L_1aff124;
L_1aff124:
    x_CMPPS(&x2_, x11_, 1);
    x0_ = x2_;
    x_MULPS(&x6_, x7_);
    x_SUBPS(&x3_, x9_);
    x_ANDNPS(&x0_, x5_);
    x_SUBPS(&x1_, x5_);
    x_ANDPS(&x3_, x2_);
    x_ANDPS(&x1_, x2_);
    x_ANDNPS(&x2_, x9_);
    x_ORPS(&x3_, x2_);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_MULPS(&x3_, x5_);
    x_SUBPS(&x4_, x6_);
    goto L_1aff181;
L_1aff154:
    x_CMPPS(&x2_, x12_, 1);
    x0_ = x2_;
    x_MULPS(&x5_, x9_);
    x_SUBPS(&x3_, x7_);
    x_ANDNPS(&x0_, x6_);
    x_SUBPS(&x1_, x6_);
    x_ANDPS(&x3_, x2_);
    x_ANDPS(&x1_, x2_);
    x_ANDNPS(&x2_, x7_);
    x_ORPS(&x3_, x2_);
    x2_ = x5_;
    x_ADDPS(&x2_, x4_);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x4_, x5_);
    goto L_1aff181;
L_1aff181:
    x_ORPS(&x1_, x0_);
    x0_ = x2_;
    XST((R(2)), x1_, 16);
    x1_ = x4_;
    x_ADDPS(&x3_, XLD((R(9)+0x30ull), 16));
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x3_);
    XST((R(1)), x0_, 16);
    x0_ = x3_;
    x_SUBPS(&x3_, x4_);
    goto L_1aff1a1;
L_1aff1a1:
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x0_, x2_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x12_ = XLDS((R(4)), 16);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x30ull), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1aff1e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1aff1e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = LD64((R(1)+0x90ull));
    R(8) = (R(1)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aff203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1aff440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aff211; }
    goto L_1aff207;
L_1aff207:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x40ull), R(0));
    ST64((R(7)+0x48ull), R(0));
    goto L_1aff211;
L_1aff211:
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

void F_1aff220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1aff220:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    R(2) = (R(1)+0x4ull);
    R(14) = R(9);
    R(5) = R(8);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    if (CC_NE(&F)) { goto L_1aff28c; }
    goto L_1aff27b;
L_1aff27b:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aff28c; }
    goto L_1aff281;
L_1aff281:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aff28c; }
    goto L_1aff287;
L_1aff287:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aff29b;
L_1aff28c:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(8) = (R(2)+0xcull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aff29bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aff29b;
L_1aff29b:
    x9_ = XLD((R(3)+0x8ull), 4);
    R(8) = R(3);
    x7_ = XLD((R(3)), 4);
    x10_ = x9_;
    x8_ = XLD((R(3)+0x4ull), 4);
    x12_ = x7_;
    R(2) = LD64((R(6)+0x30ull));
    x11_ = x8_;
    R(1) = R(14);
    x3_ = XLD((R(2)+0x4ull), 4);
    x0_ = XLD((R(2)), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0xcull), 4));
    x2_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x10ull), 4));
    x6_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x12_, x0_);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(3)+0x18ull), 4));
    x5_ = x6_;
    x_MULSS(&x6_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x5_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x12_, x4_);
    x0_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x11_, x2_);
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x7_, x0_);
    x3_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x10_, x6_);
    x_MULSS(&x9_, x0_);
    x6_ = XLD((R(2)+0x10ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0x1cull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(3)+0xcull), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    x0_ = x3_;
    x_MULSS(&x6_, XLD((R(3)+0x14ull), 4));
    x_ANDPS(&x1_, x2_);
    x_MULSS(&x0_, XLD((R(3)+0x18ull), 4));
    x_ANDPS(&x4_, x2_);
    x_MULSS(&x3_, XLD((R(3)+0x20ull), 4));
    x_ANDPS(&x5_, x2_);
    x_ANDPS(&x6_, x2_);
    x_ANDPS(&x7_, x2_);
    x_ANDPS(&x0_, x2_);
    x_ADDSS(&x4_, x7_);
    x_ANDPS(&x8_, x2_);
    x_ANDPS(&x9_, x2_);
    x_ANDPS(&x3_, x2_);
    x_ADDSS(&x5_, x8_);
    x2_ = x12_;
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_ADDSS(&x5_, x1_);
    x1_ = x11_;
    x_ADDSS(&x6_, x3_);
    x_SUBSS(&x12_, x4_);
    x_ADDSS(&x2_, x4_);
    x_SUBSS(&x11_, x5_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x0_, x6_);
    XST((R(5)), x12_, 4);
    x_SUBSS(&x10_, x6_);
    XST((R(5)+0x4ull), x11_, 4);
    XST((R(5)+0x8ull), x10_, 4);
    XST((R(5)+0xcull), x2_, 4);
    XST((R(5)+0x10ull), x1_, 4);
    XST((R(5)+0x14ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1aff3f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1aff560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1aff440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1aff440:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    x0_ = XLD((R(2)+0x20ull), 4);
    x_XORPS(&x1_, x1_);
    R(3) = (uint32_t)(LD16((R(2)+0x24ull)));
    R(9) = R(1);
    R(7) = LD64((R(2)+0x28ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x2_ = XLD((R(2)+0x1cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = XLD((R(2)+0x18ull), 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_UNPCKLPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x2_, x1_);
    R(10) = R(2);
    x_UNPCKLPS(&x3_, x2_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x1_, XLD((R(8)+0x10ull), 16));
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(8)+0x20ull), 16));
    R(8) = (uint32_t)(LD8((R(2)+0x26ull)));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    XST((R(1)), x1_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(1)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(1)+0x8ull), x1_, 4);
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD8((R(2)+0x27ull)));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST64((R(9)+0x18ull), R(7));
    R(0) = (R(1)+R(1)*4);
    R(6) = (R(0)*4);
    R(0) = (R(6)+R(7));
    ST64((R(9)+0x20ull), R(0));
    R(0) = (R(1)+R(1)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xfull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (R(11)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(2)*2);
    R(0) = R(2);
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aff514; }
    goto L_1aff510;
L_1aff510:
    R(0) = (R(2)+R(11)*4);
    goto L_1aff514;
L_1aff514:
    x0_ = XLD((R(10)+0x38ull), 16);
    ST64((R(9)+0x28ull), R(0));
    R(0) = (R(8)+R(8)*2);
    R(1) = (R(6)+R(0)*4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = LDS64((R(4)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x8ull));
    if (CC_S(&F)) {
    R(0) = R(2);
    }
    ST64((R(9)+0x30ull), R(1));
    ST64((R(9)+0x38ull), R(0));
    R(0) = LD64((R(10)+0x30ull));
    ST64((R(9)+0x50ull), R(0));
    XST((R(9)+0x40ull), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1aff560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aff560:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x1cull), 4);
    R(9) = R(1);
    x5_ = XLD((R(2)+0x18ull), 4);
    x0_ = x4_;
    R(3) = (uint32_t)(LD16((R(2)+0x24ull)));
    x3_ = x5_;
    R(7) = LD64((R(2)+0x28ull));
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(8)), 4));
    x1_ = x4_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(10) = R(2);
    x_MULSS(&x5_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)), x8_, 16);
    x_ADDSS(&x5_, x4_);
    x8_ = XLD((R(2)+0x20ull), 4);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x7_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x3_, x6_);
    R(8) = (uint32_t)(LD8((R(2)+0x26ull)));
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(1)), x3_, 4);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD8((R(2)+0x27ull)));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST64((R(9)+0x18ull), R(7));
    R(0) = (R(1)+R(1)*4);
    R(6) = (R(0)*4);
    R(0) = (R(6)+R(7));
    ST64((R(9)+0x20ull), R(0));
    R(0) = (R(1)+R(1)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xfull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (R(11)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(2)*2);
    R(0) = R(2);
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aff669; }
    goto L_1aff665;
L_1aff665:
    R(0) = (R(2)+R(11)*4);
    goto L_1aff669;
L_1aff669:
    x0_ = XLD((R(10)+0x38ull), 16);
    ST64((R(9)+0x28ull), R(0));
    R(0) = (R(8)+R(8)*2);
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(6)+R(0)*4);
    R(6) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x8_ = XLDS((R(4)), 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x40ull));
    if (CC_S(&F)) {
    R(0) = R(2);
    }
    ST64((R(9)+0x30ull), R(1));
    ST64((R(9)+0x38ull), R(0));
    R(0) = LD64((R(10)+0x30ull));
    ST64((R(9)+0x50ull), R(0));
    XST((R(9)+0x40ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aff6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1aff6c0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0x68ull);
    ST64((R(2)), R(8));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(2)+0x18ull), R(0));
    R(0) = (R(1)+0x8ull);
    ST64((R(2)+0x20ull), R(0));
    R(0) = 0x1d3c5e0ull;
    ST64((R(2)+0x28ull), R(0));
    ST32((R(2)+0xcull), 0x8ull);
    ST64((R(2)+0x10ull), 0x6ull);
    ST64((R(2)+0x30ull), R(8));
    ST64((R(2)+0x38ull), R(8));
    ST64((R(2)+0x40ull), R(8));
    ST64((R(2)+0x48ull), R(8));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1aff710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aff710:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffbf8ull);
    { uint64_t a_ = R(4), b_ = 0x4f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    STS64((R(4)+0x68ull), R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(15) = R(1);
    ST32((R(5)+0x320ull), 0x0ull);
    ST16((R(5)+0x418ull), 0x2ull);
    ST8((R(5)+0x41aull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1affc7a; }
    goto L_1aff754;
L_1aff754:
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    ST64((R(5)+0x428ull), R(0));
    goto L_1aff7c4;
L_1aff7c4:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(3));
    if (CC_B(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0x420ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1affb83; }
    goto L_1aff7eb;
L_1aff7eb:
    goto L_1aff7f0;
L_1aff7f0:
    R(13) = (uint32_t)(LD32((R(8))));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    R(2) = LD64((R(15)+0x10ull));
    R(9) = (R(4)+0x70ull);
    R(1) = LD64((R(15)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS8((R(4)+0x38ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS64((R(4)+0x68ull), R(8));
    R(8) = (R(4)+0x40ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aff82eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x11_, XLDS((R(4)+0x48ull), 4));
    x4_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x44ull), 4));
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x3_, XLDS((R(4)+0x48ull), 4));
    x12_ = XLDS((R(4)+0x4cull), 4);
    x0_ = x11_;
    x_SUBSS(&x12_, XLDS((R(4)+0x40ull), 4));
    x6_ = XLDS((R(4)+0x58ull), 4);
    x13_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x5_ = XLDS((R(4)+0x5cull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x13_, x3_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x11_, x3_);
    x_MULSS(&x4_, x6_);
    x_XORPS(&x3_, x3_);
    x0_ = x13_;
    x_SUBSS(&x12_, x4_);
    x_MULSS(&x0_, x13_);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1aff8f4; }
    goto L_1aff8dd;
L_1aff8dd:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    goto L_1aff8f4;
L_1aff8f4:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (R(5)+0x418ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(5)+0xffffffffffffffa8ull);
    goto L_1aff903;
L_1aff903:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1affa75; }
    goto L_1aff90e;
L_1aff90e:
    R(2) = LD64((R(15)+0x10ull));
    R(9) = (R(5)+0xffffffffffffffb8ull);
    R(1) = LD64((R(15)+0x8ull));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1aff93aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x2_, x6_);
    x8_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x8_, x5_);
    x9_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x1_, x5_);
    x3_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_SUBSS(&x9_, x7_);
    x4_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_SUBSS(&x3_, x6_);
    R(0) = (uint32_t)(LD8((R(14))));
    x_SUBSS(&x4_, x7_);
    x10_ = x2_;
    x0_ = x8_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x0_, x3_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x8_, x4_);
    x0_ = x9_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x_SUBSS(&x9_, x2_);
    x2_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1affa8a; }
    goto L_1affa00;
L_1affa00:
    x2_ = x8_;
    x0_ = x10_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x10_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1affa47; }
    goto L_1affa30;
L_1affa30:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    goto L_1affa47;
L_1affa47:
    x_MULSS(&x8_, x11_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x9_, x12_);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1d3c5a8ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1affa8a; }
    goto L_1affa6a;
L_1affa6a:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1affa8a;
L_1affa75:
    { uint64_t a_ = LD8((R(15)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    if (CC_E(&F)) { goto L_1affa87; }
    goto L_1affa7f;
L_1affa7f:
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1affa8a;
L_1affa87:
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(7)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1affa8a;
L_1affa8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1affa96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aff903; }
    goto L_1affa9c;
L_1affa9c:
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    x0_ = XLDS((R(4)+0x40ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x44ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(9)+R(9)*2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(1)+R(1)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x1_ = XLDS((R(4)+0x50ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)((R(1)+0x2ull));
    x1_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(5)+R(0)*4+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd8ull), x0_, 4);
    XST((R(5)+R(0)*4+0xffffffffffffffd4ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(5)+R(8)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(8) = LDS64((R(4)+0x68ull));
    ST32((R(5)+R(2)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST32((R(5)+R(1)*4+0x210ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+R(9)*4+0x2d0ull), (uint64_t)(uint32_t)R(13));
    ST8((R(5)+R(9)+0x310ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1affb70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aff7f0; }
    goto L_1affb76;
L_1affb76:
    R(3) = (uint32_t)(LD32((R(5)+0x320ull)));
    R(0) = LD64((R(5)+0x428ull));
    goto L_1affb83;
L_1affb83:
    R(7) = (R(5)+0xffffffffffffffd0ull);
    R(6) = (R(5)+0x210ull);
    R(14) = (R(5)+0x2d0ull);
    R(12) = (R(5)+0x310ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1affbd6; }
    goto L_1affba0;
L_1affba0:
    R(9) = (uint32_t)(LD8((R(12))));
    R(1) = (R(15)+0x20ull);
    R(8) = (uint32_t)(LD32((R(14))));
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1affbb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af5860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (R(14)+0x4ull);
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(12) = (R(12)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1affbcdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1affba0; }
    goto L_1affbcf;
L_1affbcf:
    R(0) = LD64((R(5)+0x428ull));
    goto L_1affbd6;
L_1affbd6:
    R(2) = (uint32_t)(LD32((R(5)+0x420ull)));
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LDS64((R(4)+0x68ull));
    ST64((R(5)+0x428ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1affbecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aff7c4; }
    goto L_1affbf2;
L_1affbf2:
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
    R(14) = LDS64((R(4)+0x4d0ull));
    R(13) = LDS64((R(4)+0x4d8ull));
    R(12) = LDS64((R(4)+0x4e0ull));
    R(7) = LDS64((R(4)+0x4e8ull));
    R(6) = LDS64((R(4)+0x4f0ull));
    R(3) = LDS64((R(4)+0x510ull));
    goto L_1affc7a;
L_1affc7a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x4f8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1affc90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1affc90:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd28ull);
    { uint64_t a_ = R(4), b_ = 0x3c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(5)+0x308ull));
    R(3) = LD64((R(0)));
    x10_ = XLD((R(9)), 16);
    x_XORPS(&x15_, x15_);
    x11_ = XLDS(0x1d3c5d0ull, 16);
    x_XORPS(&x9_, x9_);
    R(0) = LD64((R(5)+0x300ull));
    x13_ = XLD((R(8)), 16);
    x12_ = XLDS(0x1f6e9e0ull, 16);
    x2_ = XLD((R(1)+0x8ull), 4);
    x8_ = x12_;
    x0_ = XLD((R(0)), 4);
    x14_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0x308ull), x0_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    x1_ = XLD((R(5)+0x308ull), 4);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = XLD((R(2)+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 255);
    x_ANDNPS(&x8_, x0_);
    x_UNPCKLPS(&x2_, x15_);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLD((R(2)+0x8ull), 4);
    x_UNPCKLPS(&x2_, x15_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(9)+0x10ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x2_, x11_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x9_;
    x_SUBPS(&x1_, x10_);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x20ull), x3_, 16);
    XST((R(5)+0x50ull), x3_, 16);
    x3_ = XLD((R(8)+0x10ull), 16);
    x_ANDPS(&x3_, x11_);
    XST((R(5)+0x1f0ull), x14_, 16);
    x_ANDPS(&x1_, x12_);
    XST((R(5)+0x40ull), x3_, 16);
    x_ORPS(&x8_, x1_);
    XSTS((R(4)+0x60ull), x14_, 16);
    x6_ = x3_;
    XST((R(5)+0x70ull), x10_, 16);
    x_SUBPS(&x6_, x2_);
    ST32((R(5)+0x300ull), 0x40000000ull);
    x7_ = x8_;
    ST32((R(5)+0x308ull), 0xbf000000ull);
    x_ANDPS(&x7_, x11_);
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x7_;
    x3_ = x13_;
    x_ANDPS(&x3_, x11_);
    x2_ = x7_;
    x_MULPS(&x0_, x6_);
    x1_ = x7_;
    x_SHUFPS(&x2_, x7_, 201);
    x_SHUFPS(&x1_, x7_, 210);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 255);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = x1_;
    x_MULPS(&x2_, x7_);
    x_MULPS(&x0_, x3_);
    ST32((R(5)+0x2e8ull), 0x3e19999aull);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x3_, x2_);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 201);
    x_SUBPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDPS(&x3_, x12_);
    x_ANDNPS(&x0_, x1_);
    x1_ = x7_;
    x_ORPS(&x3_, x0_);
    x_SHUFPS(&x1_, x7_, 210);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    x_SHUFPS(&x0_, x6_, 210);
    x4_ = x3_;
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x4_, x3_);
    x0_ = x6_;
    x_SHUFPS(&x3_, x3_, 255);
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x4_);
    ST32((R(5)+0x308ull), 0x3e19999aull);
    x_SUBPS(&x2_, x1_);
    x1_ = x9_;
    x_ADDPS(&x3_, XLDS(0x1d3c5c0ull, 16));
    x_MULPS(&x2_, x8_);
    x_MULPS(&x8_, x8_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_ANDPS(&x1_, x11_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 0);
    x_MULPS(&x8_, x6_);
    x6_ = x4_;
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x6_, x4_, 85);
    x_ADDPS(&x2_, x8_);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x300ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 219);
    XST((R(5)+0xf0ull), x2_, 16);
    x7_ = x2_;
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_ANDPS(&x2_, x11_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x3_, x1_, 199);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(5)+0x300ull), x0_, 4);
    x_ADDPS(&x4_, x3_);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    XST((R(5)+0x2e0ull), x0_, 4);
    XST((R(5)+0x2f0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x2_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x308ull), 4);
    x1_ = x2_;
    R(10) = (uint32_t)(LD8((R(3)+0x40ull)));
    x8_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x8_, x2_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_MINPS(&x8_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 0);
    x_MINPS(&x8_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    XSTS((R(4)+0x70ull), x8_, 16);
    x_MINPS(&x1_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 170);
    x_MINPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x2e0ull), 4);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x60ull), x1_, 16);
    x1_ = XLD((R(5)+0x2e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x8_);
    x_MINPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x2f0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x1_, x0_);
    x0_ = XLDS(0x1f6db18ull, 4);
    XST((R(5)+0x308ull), x0_, 4);
    x8_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_MINPS(&x3_, x1_);
    x_MULPS(&x8_, x3_);
    XST((R(5)+0x100ull), x3_, 16);
    x_MULPS(&x8_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0018f; }
    goto L_1b00076;
L_1b00076:
    goto L_1b00080;
L_1b00080:
    R(2) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(9)+R(9)*2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(2)+R(8)*8), 16);
    x2_ = XLD((R(2)+R(8)*8+0x10ull), 16);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x5_);
    x5_ = XLD((R(2)+R(8)*8+0x20ull), 16);
    x_SHUFPS(&x1_, x1_, 170);
    x_ANDPS(&x5_, x11_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x7_);
    x0_ = x3_;
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b00146; }
    goto L_1b00117;
L_1b00117:
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+R(1)*8), 16);
    XST((R(2)+R(8)*8), x0_, 16);
    x1_ = XLD((R(2)+R(1)*8+0x10ull), 16);
    XST((R(2)+R(8)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(1)*8+0x20ull), 16);
    XST((R(2)+R(8)*8+0x20ull), x0_, 16);
    goto L_1b0015d;
L_1b00146:
    x1_ = x12_;
    x0_ = x12_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x1_, x0_);
    XST((R(2)+R(8)*8+0x20ull), x1_, 16);
    goto L_1b0015d;
L_1b0015d:
    x11_ = XLDS(0x1d3c5d0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0017f; }
    goto L_1b0016a;
L_1b0016a:
    x7_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b0017aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b00080;
L_1b0017f:
    x10_ = XLD((R(5)+0x70ull), 16);
    x2_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x100ull), 16);
    goto L_1b0018f;
L_1b0018f:
    R(7) = (uint32_t)(LD8((R(3)+0x40ull)));
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_SQRTPS(&x0_, x0_);
    x2_ = x1_;
    XST((R(5)+0x1e0ull), x0_, 16);
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_SQRTPS(&x0_, x0_);
    XST((R(5)+0x30ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b00503; }
    goto L_1b001e3;
L_1b001e3:
    x4_ = XLD((R(5)+0xf0ull), 16);
    R(1) = 0x4b0000ull;
    x_SUBPS(&x4_, XLD((R(3)+0x10ull), 16));
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x13_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    x0_ = XLD((R(1)+R(0)*4+0x188c638ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 147);
    x5_ = x2_;
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x308ull), x0_, 4);
    x6_ = XLD((R(5)+0x308ull), 4);
    x0_ = x9_;
    x_SUBPS(&x0_, x4_);
    x_SHUFPS(&x5_, x2_, 78);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x3_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLD((R(1)+R(0)*4+0x188c650ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x308ull), x0_, 4);
    x0_ = x2_;
    x3_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x2_, 57);
    x2_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x5_, x1_);
    x7_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 57);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 147);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x7_, x2_, 78);
    x_ADDPS(&x7_, x0_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x_MAXPS(&x2_, x0_);
    x_ADDPS(&x7_, x1_);
    x0_ = x5_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 147);
    x_MAXPS(&x4_, x1_);
    x1_ = x7_;
    x_MAXPS(&x4_, x2_);
    x2_ = x6_;
    x_CMPPS(&x1_, x3_, 1);
    x_CMPPS(&x0_, x3_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x_ORPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b00503; }
    goto L_1b002d8;
L_1b002d8:
    x8_ = XLDS(0x1f6db88ull, 4);
    x14_ = XLDS(0x1f6e1d0ull, 4);
    XST((R(5)+0x308ull), x5_, 4);
    x0_ = XLD((R(5)+0x308ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    XST((R(5)+0x2e0ull), x7_, 4);
    if (CC_AE(&F)) { goto L_1b00319; }
    goto L_1b00308;
L_1b00308:
    x_MAXSS(&x0_, x14_);
    x_MINSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x1b00317ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b0031d;
L_1b00319:
    x0_ = x15_;
    goto L_1b0031d;
L_1b0031d:
    XST((R(5)+0x308ull), x0_, 4);
    x7_ = XLD((R(5)+0x308ull), 4);
    x0_ = XLD((R(5)+0x2e0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, XLD((R(5)+0x1e0ull), 16));
    if (CC_AE(&F)) { goto L_1b00359; }
    goto L_1b00346;
L_1b00346:
    x_MAXSS(&x0_, x14_);
    x_MINSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x1b00355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = x0_;
    goto L_1b00359;
L_1b00359:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x308ull), x15_, 4);
    x0_ = XLD((R(5)+0x308ull), 4);
    x1_ = x6_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x_CMPPS(&x6_, x7_, 1);
    x_CMPPS(&x1_, x0_, 1);
    x_ORPS(&x1_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b004fb; }
    goto L_1b00393;
L_1b00393:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b00bc6; }
    goto L_1b0039c;
L_1b0039c:
    R(1) = LD64((R(3)+0x50ull));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b003cd; }
    goto L_1b003ad;
L_1b003ad:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1b003c0;
L_1b003c0:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b003cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b003c0; }
    goto L_1b003cd;
L_1b003cd:
    R(2) = LD64((R(5)+0x310ull));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x_ANDPS(&x5_, x11_);
    ST32((R(5)+0x300ull), 0x40000000ull);
    x_ANDPS(&x4_, x11_);
    STS64((R(4)+0x20ull), R(0));
    x0_ = x4_;
    R(9) = (R(5)+0x70ull);
    x_MULPS(&x0_, x4_);
    R(8) = (R(5)+0x30ull);
    R(1) = R(3);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    XST((R(5)+0x308ull), x0_, 4);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x308ull), 0xbf000000ull);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x3_ = x0_;
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x3_, x5_);
    x4_ = x10_;
    x_ORPS(&x3_, x0_);
    x_SHUFPS(&x10_, x10_, 255);
    x_ANDPS(&x4_, x11_);
    x0_ = x4_;
    x5_ = x4_;
    x_MULPS(&x0_, x3_);
    x1_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x10_);
    x_MULPS(&x10_, x10_);
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x10_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x10_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x300ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    XST((R(5)+0x30ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1b004f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b00bc8;
L_1b004fb:
    x14_ = XLD((R(5)+0x1f0ull), 16);
    goto L_1b00503;
L_1b00503:
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(0) = (R(5)+0x308ull);
    R(7) = LD64((R(5)+0x310ull));
    R(9) = (R(5)+0x150ull);
    XST((R(3)), x0_, 16);
    x5_ = x13_;
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_ADDPS(&x5_, x13_);
    XST((R(3)+0x10ull), x0_, 16);
    x3_ = x9_;
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x13_, 16);
    x4_ = x5_;
    XST((R(3)+0x30ull), x10_, 16);
    x_MULPS(&x4_, XLDS((R(4)+0x50ull), 16));
    x1_ = x5_;
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x7_ = XLDS(0x1d3c5d0ull, 16);
    x_SHUFPS(&x1_, x5_, 0);
    x_ANDPS(&x13_, x7_);
    x_MULPS(&x1_, x13_);
    STS64((R(4)+0x28ull), R(7));
    x_ADDPS(&x4_, XLDS(0x1d3c5c0ull, 16));
    ST32((R(5)+0x308ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    x_SUBPS(&x3_, x4_);
    x0_ = x4_;
    x2_ = x4_;
    x_ANDPS(&x3_, x7_);
    x_SHUFPS(&x0_, x3_, 219);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x3_, 227);
    x0_ = x5_;
    x_SHUFPS(&x4_, x3_, 199);
    x_SHUFPS(&x0_, x5_, 85);
    x3_ = x9_;
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x5_, x13_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x_SHUFPS(&x4_, x4_, 201);
    x_ADDPS(&x5_, x4_);
    x4_ = XLD((R(5)+0x70ull), 16);
    x6_ = x4_;
    x_ADDPS(&x6_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)), x5_, 16);
    x5_ = x4_;
    XST((R(5)+0x180ull), x0_, 16);
    x_SHUFPS(&x5_, x4_, 255);
    x1_ = x6_;
    x_MULPS(&x5_, x6_);
    x_ANDPS(&x4_, x7_);
    x_SHUFPS(&x1_, x6_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x5_, XLDS(0x1d3c5c0ull, 16));
    x_SUBPS(&x3_, x5_);
    x0_ = x5_;
    x2_ = x5_;
    x_ANDPS(&x3_, x7_);
    x_SHUFPS(&x0_, x3_, 219);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x3_, 227);
    x0_ = x6_;
    x_SHUFPS(&x5_, x3_, 199);
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x5_, x5_, 201);
    x_ADDPS(&x6_, x5_);
    XST((R(5)+0x150ull), x1_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x170ull), x6_, 16);
    XST((R(5)+0x160ull), x0_, 16);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5)+0x50ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b0066dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1afa5d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b00bc6; }
    goto L_1b00675;
L_1b00675:
    R(8) = (uint32_t)(LD32((R(5)+0x308ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b0071a; }
    goto L_1b00685;
L_1b00685:
    x0_ = XLD((R(5)+0x300ull), 4);
    R(2) = R(7);
    x3_ = x0_;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b0069bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b06b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(3)+0x50ull));
    R(9) = (R(5)+0x150ull);
    R(8) = (R(4)+0x60ull);
    R(2) = R(7);
    R(1) = R(3);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d3c5d0ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(5)+0x160ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x170ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x2_, x0_);
    XSTS((R(4)+0x60ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1b00713ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b079f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b00bc8;
L_1b0071a:
    x0_ = XLD((R(5)+0x60ull), 16);
    R(0) = (R(5)+0x110ull);
    XST((R(5)+0x308ull), x0_, 4);
    x3_ = x9_;
    x1_ = XLD((R(5)+0x308ull), 4);
    x5_ = x9_;
    x0_ = x1_;
    STS64((R(4)+0x3f8ull), R(6));
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    R(6) = (R(3)+0x42ull);
    ST8((R(6)), 0x0ull);
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x4_ = x9_;
    STS64((R(4)+0x3b8ull), R(12));
    R(12) = 0x1d3af10ull;
    XST((R(5)+0x120ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0x308ull), x0_, 4);
    x_SHUFPS(&x3_, x9_, 255);
    x_SHUFPS(&x5_, x9_, 85);
    x_SHUFPS(&x4_, x9_, 170);
    XST((R(5)+0x11cull), x3_, 4);
    XST((R(5)+0xffffffffffffffecull), x3_, 4);
    x3_ = XLD((R(5)+0x20ull), 16);
    ST64((R(5)+0x98ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x3b0ull), R(13));
    R(13) = 0x1d3ba48ull;
    XST((R(5)+0x124ull), x1_, 4);
    XST((R(5)+0x128ull), x1_, 4);
    x1_ = XLD((R(5)+0x308ull), 4);
    x0_ = x1_;
    XST((R(5)+0x114ull), x5_, 4);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    ST64((R(5)+0xa0ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    STS64((R(4)+0x3a8ull), R(14));
    R(14) = (R(3)+0x47ull);
    XST((R(5)+0xffffffffffffffe4ull), x5_, 4);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x118ull), x4_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0x10ull), x3_, 16);
    x2_ = x4_;
    x3_ = x5_;
    x_UNPCKLPS(&x2_, x9_);
    x_UNPCKLPS(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_UNPCKHPS(&x5_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x3_;
    x0_.q[1] = x2_.q[0];
    x_UNPCKHPS(&x4_, x9_);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x190ull);
    x2_.q[0] = x3_.q[1];
    x5_.q[1] = x4_.q[0];
    STS64((R(4)+0x3a0ull), R(15));
    R(15) = (R(3)+0x43ull);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0x110ull), x9_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x9_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x1_, 4);
    ST32((R(5)+0x12cull), 0x3ull);
    ST8((R(5)+0x130ull), 0x0ull);
    XST((R(5)+0x140ull), x14_, 16);
    ST32((R(5)+0xfffffffffffffffcull), 0x3ull);
    ST8((R(5)), 0x0ull);
    ST64((R(5)+0x90ull), R(12));
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xd0ull), x5_, 16);
    STS64((R(4)+0x50ull), R(13));
    XST((R(5)+0x1b0ull), x9_, 16);
    XST((R(5)+0x1a0ull), x9_, 16);
    XST((R(5)+0x190ull), x9_, 16);
    XST((R(5)+0x1d0ull), x9_, 16);
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x38ull), R(6));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(14));
    R(8) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(15));
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x90ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1b00923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b009fe; }
    goto L_1b0092c;
L_1b0092c:
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(0) = (R(5)+0x110ull);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(2) = (R(4)+0x50ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0x90ull);
    ST64((R(5)+0x98ull), R(0));
    x3_ = x5_;
    x_UNPCKLPS(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(0) = (R(5)+0xffffffffffffff80ull);
    x_UNPCKHPS(&x5_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x2_ = x4_;
    XST((R(5)+0xe0ull), x0_, 16);
    R(9) = R(14);
    ST64((R(5)+0xa0ull), R(0));
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x9_);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x0_.q[1] = x2_.q[0];
    R(8) = R(15);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x190ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLD((R(5)+0x300ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD8((R(6))));
    XST((R(5)+0x308ull), x0_, 4);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_UNPCKHPS(&x4_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x2_.q[0] = x3_.q[1];
    x5_.q[1] = x4_.q[0];
    STS8((R(4)+0x28ull), 0x1ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    ST64((R(5)+0x90ull), R(12));
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0xd0ull), x5_, 16);
    STS64((R(4)+0x50ull), R(13));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b009feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b009fe;
L_1b009fe:
    R(15) = LDS64((R(4)+0x3a0ull));
    R(14) = LDS64((R(4)+0x3a8ull));
    R(13) = LDS64((R(4)+0x3b0ull));
    R(12) = LDS64((R(4)+0x3b8ull));
    R(6) = LDS64((R(4)+0x3f8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b00a34; }
    goto L_1b00a2b;
L_1b00a2b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b00bc6; }
    goto L_1b00a34;
L_1b00a34:
    x1_ = XLD((R(5)+0x190ull), 16);
    R(0) = (R(4)+0x70ull);
    x_SUBPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (R(5)+0x60ull);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(8) = (R(4)+0x60ull);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(2) = (R(5)+0x50ull);
    ST32((R(5)+0x308ull), 0x3d4ccccdull);
    R(1) = R(3);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_MULPS(&x5_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x4_, x1_);
    x_MULPS(&x3_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x5_;
    x_MULPS(&x0_, XLD((R(5)+0x100ull), 16));
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x9_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = x12_;
    x_ANDPS(&x1_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ANDNPS(&x12_, XLD((R(5)+0x1d0ull), 16));
    x0_ = XLD((R(5)+0x1a0ull), 16);
    x_ORPS(&x1_, x12_);
    x_UNPCKHPS(&x4_, x9_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0x60ull), x1_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1b00ae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x1b0ull), 16);
    x4_ = XLD((R(5)+0x70ull), 16);
    x1_ = x2_;
    x5_ = x4_;
    x_SHUFPS(&x1_, x2_, 201);
    x_ANDPS(&x5_, XLDS(0x1d3c5d0ull, 16));
    x6_ = x2_;
    x_SHUFPS(&x6_, x2_, 210);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    ST32((R(5)+0x308ull), 0xbf000000ull);
    x_SHUFPS(&x4_, x4_, 255);
    ST32((R(5)+0x300ull), 0x40000000ull);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x4_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x300ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x_ADDPS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(5)+0x70ull);
    R(2) = R(7);
    R(8) = (R(5)+0x40ull);
    R(1) = R(3);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    XST((R(5)+0x40ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1b00bc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b00bc8;
L_1b00bc6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b00bc8;
L_1b00bc8:
    R(11) = (R(4)+0x3c0ull);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff40ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
