#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_11b8a10(CPU* __restrict);
void F_11b8ae0(CPU* __restrict);
void F_11b8bb0(CPU* __restrict);
void F_11d0040(CPU* __restrict);
void F_11d00d0(CPU* __restrict);
void F_11d0160(CPU* __restrict);
void F_11d0190(CPU* __restrict);
void F_11d01d0(CPU* __restrict);
void F_11d0690(CPU* __restrict);
void F_11d06d0(CPU* __restrict);
void F_11d0780(CPU* __restrict);
void F_11d0850(CPU* __restrict);
void F_11d1000(CPU* __restrict);
void F_11d1580(CPU* __restrict);
void F_11d2090(CPU* __restrict);
void F_11d2580(CPU* __restrict);
void F_11d3720(CPU* __restrict);
void F_11d3a30(CPU* __restrict);
void F_11d3b30(CPU* __restrict);
void F_11d3b40(CPU* __restrict);
void F_11d3c10(CPU* __restrict);
void F_11d3d60(CPU* __restrict);
void F_11d3d70(CPU* __restrict);
void F_11d4160(CPU* __restrict);
void F_11d4ca0(CPU* __restrict);
void F_11d4d10(CPU* __restrict);
void F_11d4fa0(CPU* __restrict);
void F_11d5220(CPU* __restrict);
void F_11d5230(CPU* __restrict);
void F_11d5500(CPU* __restrict);
void F_11d5be0(CPU* __restrict);
void F_11d5bf0(CPU* __restrict);
void F_11d5cc0(CPU* __restrict);
void F_11d5f60(CPU* __restrict);
void F_11d5fe0(CPU* __restrict);
void F_11d67d0(CPU* __restrict);
void F_11d7010(CPU* __restrict);
void F_11d7b80(CPU* __restrict);
void F_11d8590(CPU* __restrict);
void F_11d8d80(CPU* __restrict);
void F_11d9000(CPU* __restrict);
void F_11d92f0(CPU* __restrict);
void F_11d9710(CPU* __restrict);
void F_11d9a40(CPU* __restrict);
void F_11d9db0(CPU* __restrict);
void F_11da0a0(CPU* __restrict);
void F_11da3e0(CPU* __restrict);
void F_11da870(CPU* __restrict);
void F_11dac00(CPU* __restrict);
void F_11dd840(CPU* __restrict);
void F_11dd950(CPU* __restrict);
void F_11de740(CPU* __restrict);
void F_11de990(CPU* __restrict);
void F_11dec30(CPU* __restrict);
void F_11defd0(CPU* __restrict);
void F_11df480(CPU* __restrict);
void F_11df590(CPU* __restrict);
void F_1207220(CPU* __restrict);
void F_1208910(CPU* __restrict);
void F_122b8a0(CPU* __restrict);
void F_122b9b0(CPU* __restrict);
void F_122bac0(CPU* __restrict);
void F_122bd00(CPU* __restrict);
void F_122c0c0(CPU* __restrict);
void F_122c140(CPU* __restrict);
void F_122e8f0(CPU* __restrict);
void F_12318e0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1ce13a0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4fc5e0(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_602520(CPU* __restrict);
void F_604890(CPU* __restrict);
void F_6f61d0(CPU* __restrict);
void F_6f6250(CPU* __restrict);
void F_6f6550(CPU* __restrict);
void F_6f66d0(CPU* __restrict);
void F_742360(CPU* __restrict);
void F_7423f0(CPU* __restrict);
void F_742480(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_81e1c0(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_a2e700(CPU* __restrict);
void F_a32fe0(CPU* __restrict);
void F_a35a60(CPU* __restrict);
void F_a37690(CPU* __restrict);
void F_b24000(CPU* __restrict);
void F_b32140(CPU* __restrict);
void F_b35220(CPU* __restrict);
void F_b352a0(CPU* __restrict);
void F_b7bf80(CPU* __restrict);
void F_ba4a00(CPU* __restrict);
void F_ca5f60(CPU* __restrict);
void F_ca6110(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_11d0040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3];
L_11d0040:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    STS32((R(4)+0x20ull), 0x0ull);
    R(3) = R(2);
    R(8) = 0x1e32201ull;
    R(7) = R(1);
    R(9) = R(1);
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d0070ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x48ull));
    R(1) = R(3);
    R(9) = LD64((R(3)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = LD64((R(0)));
    ST32((R(9)+R(8)+0xcull), 0x4ull);
    R(4) -= 8; STS64(R(4), 0x11d0090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(7)), 4);
    x2_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_11d00b0; }
    goto L_11d00a1;
L_11d00a1:
    XST((R(7)), x2_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; return;
L_11d00b0:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x_MINSS(&x0_, x3_);
    XST((R(7)), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_11d00d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3];
L_11d00d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    STS32((R(4)+0x20ull), 0x0ull);
    R(3) = R(2);
    R(8) = 0x1e32201ull;
    R(7) = R(1);
    R(9) = R(1);
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d0100ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x48ull));
    R(1) = R(3);
    R(9) = LD64((R(3)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = LD64((R(0)));
    ST32((R(9)+R(8)+0xcull), 0x4ull);
    R(4) -= 8; STS64(R(4), 0x11d0120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(7)), 4);
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_11d013b; }
    goto L_11d012c;
L_11d012c:
    XST((R(7)), x2_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; return;
L_11d013b:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x_MINSS(&x0_, x3_);
    XST((R(7)), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_11d0160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_11d0160:
    R(0) = LD64((R(1)));
    R(9) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(0) = LD64((R(1)+0x20ull));
    ST32((R(2)), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(0) = LD64((R(1)+0x40ull));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(0) = R(2);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_11d0190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3];
L_11d0190:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x3_, x3_);
    ST8((R(1)+0x8ull), 0x0ull);
    x_XORPS(&x2_, x2_);
    ST64((R(1)+0xb0ull), 0x1010000ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x11d01c5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; F_122c140(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_11d01d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_11d01d0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0xb4ull), 4);
    R(7) = R(9);
    R(14) = LDS64((R(4)+0x140ull));
    R(3) = R(1);
    R(6) = LDS64((R(4)+0x138ull));
    R(5) = LDS64((R(4)+0x130ull));
    ST64((R(0)+0x8ull), R(12));
    R(12) = R(2);
    ST64((R(0)+0x18ull), R(15));
    R(15) = R(8);
    XSTS((R(4)+0x60ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_11d0526; }
    goto L_11d0228;
L_11d0228:
    { uint64_t a_ = LD8((R(1)+0x16ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    ST64((R(0)+0x10ull), R(13));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    if (CC_E(&F)) { goto L_11d0268; }
    goto L_11d0257;
L_11d0257:
    { uint64_t a_ = LD8((R(1)+0x36ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0268; }
    goto L_11d025d;
L_11d025d:
    { uint64_t a_ = LD8((R(1)+0x56ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0268; }
    goto L_11d0263;
L_11d0263:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_11d026b;
L_11d0268:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_11d026b;
L_11d026b:
    x11_ = XLDS(0x1f6db88ull, 4);
    x12_ = XLD((R(14)), 16);
    x_SUBSS(&x11_, x1_);
    x_ANDPS(&x12_, XLDS(0x1f6ffe0ull, 16));
    x_MULPS(&x12_, XLDS(0x1f6fcb0ull, 16));
    x_SHUFPS(&x11_, x11_, 0);
    x7_ = x11_;
    x_PSHUFD(&x0_, x11_, 255);
    x10_ = x12_;
    x_PSHUFD(&x1_, x12_, 255);
    x10_.q[0] = x12_.q[1];
    x7_.q[0] = x11_.q[1];
    x_PSHUFD(&x9_, x12_, 85);
    x_PSHUFD(&x6_, x11_, 85);
    R(4) -= 8; STS64(R(4), 0x11d02bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x8_ = x0_;
    x1_ = x10_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x11d02cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x7_ = x0_;
    x1_ = x9_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x11d02deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = x0_;
    x1_ = x12_;
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x11d02eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(3)+0xb1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x1_ = XLDS(0x1f6f970ull, 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x_UNPCKLPS(&x7_, x8_);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x0_.q[1] = x7_.q[0];
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x1_, 16);
    if (CC_E(&F)) { goto L_11d047f; }
    goto L_11d034e;
L_11d034e:
    R(0) = (uint32_t)(LD16((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d0399; }
    goto L_11d0357;
L_11d0357:
    R(0) = (uint32_t)(LD8((R(3)+0xb0ull)));
    R(8) = (R(3)+0x50ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(2) = (R(3)+0x30ull);
    R(0) = (R(4)+0x50ull);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(3)+0x10ull);
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x11d0394ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d5fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d0399:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d03e1; }
    goto L_11d039f;
L_11d039f:
    R(0) = (uint32_t)(LD8((R(3)+0xb0ull)));
    R(8) = (R(3)+0x50ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(2) = (R(3)+0x30ull);
    R(0) = (R(4)+0x50ull);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(3)+0x10ull);
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x11d03dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d67d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d03e1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d042e; }
    goto L_11d03e6;
L_11d03e6:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d042e; }
    goto L_11d03ec;
L_11d03ec:
    R(0) = (uint32_t)(LD8((R(3)+0xb0ull)));
    R(8) = (R(3)+0x50ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(2) = (R(3)+0x30ull);
    R(0) = (R(4)+0x50ull);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(3)+0x10ull);
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x11d0429ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d7010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d042e:
    R(0) = (uint32_t)(LD8((R(3)+0xb0ull)));
    R(8) = (R(3)+0x50ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(3)+0x30ull);
    STS64((R(4)+0x38ull), R(6));
    R(1) = (R(3)+0x10ull);
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(12);
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0475; }
    goto L_11d046b;
L_11d046b:
    R(4) -= 8; STS64(R(4), 0x11d0470ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d7b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d0475:
    R(4) -= 8; STS64(R(4), 0x11d047aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d8590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d047f:
    R(0) = (uint32_t)(LD16((R(3)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d04a6; }
    goto L_11d0488;
L_11d0488:
    R(0) = (R(4)+0x50ull);
    R(9) = R(6);
    R(1) = (R(3)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(5);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d04a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d8d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d04a6:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d04ca; }
    goto L_11d04ac;
L_11d04ac:
    R(0) = (R(4)+0x50ull);
    R(9) = R(6);
    R(1) = (R(3)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(5);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d04c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d9000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d04ca:
    R(1) = (uint32_t)(LD8((R(3)+0x76ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_11d04f7; }
    goto L_11d04d3;
L_11d04d3:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d04f7; }
    goto L_11d04d9;
L_11d04d9:
    R(0) = (R(4)+0x50ull);
    R(9) = R(6);
    R(1) = (R(3)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(5);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d04f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d92f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d04f7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(9) = R(6);
    R(1) = (R(4)+0x50ull);
    R(8) = R(5);
    STS64((R(4)+0x20ull), R(1));
    R(2) = R(7);
    R(1) = (R(3)+0x70ull);
    if (CC_E(&F)) { goto L_11d0519; }
    goto L_11d0512;
L_11d0512:
    R(4) -= 8; STS64(R(4), 0x11d0517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d9710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d0519:
    R(4) -= 8; STS64(R(4), 0x11d051eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11d9a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d051e;
L_11d051e:
    R(13) = LDS64((R(4)+0x118ull));
    goto L_11d0526;
L_11d0526:
    x0_ = XLD((R(3)+0x9cull), 4);
    R(15) = LDS64((R(4)+0x120ull));
    R(12) = LDS64((R(4)+0x110ull));
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    x13_ = XLDS((R(4)+0x60ull), 16);
    if (CC_P(&F)) { goto L_11d0550; }
    goto L_11d054a;
L_11d054a:
    if (CC_E(&F)) { goto L_11d0681; }
    goto L_11d0550;
L_11d0550:
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d059f; }
    goto L_11d055c;
L_11d055c:
    R(8) = (uint32_t)(LD8((R(3)+0xb3ull)));
    R(1) = (R(3)+0x90ull);
    R(2) = (uint32_t)(LD8((R(3)+0xb2ull)));
    R(9) = R(7);
    STS64((R(4)+0x140ull), R(14));
    STS64((R(4)+0x138ull), R(6));
    STS64((R(4)+0x130ull), R(5));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; TAIL F_11d9db0(c); return;
L_11d059f:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d05e8; }
    goto L_11d05a5;
L_11d05a5:
    R(8) = (uint32_t)(LD8((R(3)+0xb3ull)));
    R(1) = (R(3)+0x90ull);
    R(2) = (uint32_t)(LD8((R(3)+0xb2ull)));
    R(9) = R(7);
    STS64((R(4)+0x140ull), R(14));
    STS64((R(4)+0x138ull), R(6));
    STS64((R(4)+0x130ull), R(5));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; TAIL F_11da0a0(c); return;
L_11d05e8:
    R(1) = (uint32_t)(LD8((R(3)+0x96ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_11d063d; }
    goto L_11d05f4;
L_11d05f4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d063d; }
    goto L_11d05fa;
L_11d05fa:
    R(8) = (uint32_t)(LD8((R(3)+0xb3ull)));
    R(1) = (R(3)+0x90ull);
    R(2) = (uint32_t)(LD8((R(3)+0xb2ull)));
    R(9) = R(7);
    STS64((R(4)+0x140ull), R(14));
    STS64((R(4)+0x138ull), R(6));
    STS64((R(4)+0x130ull), R(5));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; TAIL F_11da3e0(c); return;
L_11d063d:
    R(8) = (uint32_t)(LD8((R(3)+0xb3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD8((R(3)+0xb2ull)));
    R(1) = (R(3)+0x90ull);
    STS64((R(4)+0x30ull), R(14));
    R(9) = R(7);
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(5));
    if (CC_E(&F)) { goto L_11d067c; }
    goto L_11d0669;
L_11d0669:
    R(4) -= 8; STS64(R(4), 0x11d066eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11da870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_11d067c:
    R(4) -= 8; STS64(R(4), 0x11d0681ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11dac00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d0681;
L_11d0681:
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_11d0690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_11d0690:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x11d06a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_11d06d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d06b6; }
    goto L_11d06a9;
L_11d06a9:
    R(2) = (uint32_t)(0x110ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d06b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_11d06b6;
L_11d06b6:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_11d06d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_11d06d0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0xc8ull));
    R(0) = 0x1eef978ull;
    ST64((R(1)), R(0));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0742; }
    goto L_11d06f3;
L_11d06f3:
    R(2) = LD64((R(7)));
    STS64((R(4)+0x40ull), R(6));
    R(6) = 0x1f0ccf8ull;
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0717; }
    goto L_11d0707;
L_11d0707:
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x11d0717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_11d0717;
L_11d0717:
    R(1) = LD64(0x21cbb60ull);
    R(2) = R(7);
    ST64((R(7)), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x8ull), R(6));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(6)+0x16ull));
    R(4) -= 8; STS64(R(4), 0x11d0736ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0xc8ull), R(6));
    R(6) = LDS64((R(4)+0x40ull));
    goto L_11d0742;
L_11d0742:
    R(1) = (R(3)+0xa8ull);
    R(4) -= 8; STS64(R(4), 0x11d074eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x11d0757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_122c0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x11d0760ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_122c0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x11d0769ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_122c0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = 0x1dfa7d8ull;
    ST64((R(3)), R(0));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_11d0780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_11d0780:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST8((R(1)+0x8ull), 0x0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x10ull), R(0));
    R(3) = R(1);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x3_, x3_);
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x2_, x2_);
    ST32((R(1)+0x84ull), 0x461c4000ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(1)+0x1cull), 0x1ull);
    ST8((R(1)+0x1eull), (uint64_t)(uint8_t)R(0));
    ST32((R(1)+0x88ull), 0x3f800000ull);
    ST32((R(1)+0x90ull), 0x100ull);
    ST8((R(1)+0x8cull), 0x1ull);
    ST8((R(1)+0x94ull), (uint64_t)(uint8_t)R(0));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xa0ull), 0x3f000000ull);
    ST8((R(1)+0xa4ull), (uint64_t)(uint8_t)R(0));
    ST32((R(1)+0x98ull), 0xffffffffull);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d0814ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(3)+0x40ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    x_XORPS(&x3_, x3_);
    x2_ = x6_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11d082bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(3)+0x60ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x2_, x2_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11d0842ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_11d0850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d0850:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = 0x1dab61aull;
    R(15) = R(2);
    R(13) = R(1);
    { uint64_t a_ = LD64((R(1)+0xc8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d08db; }
    goto L_11d087c;
L_11d087c:
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d08db; }
    goto L_11d0882;
L_11d0882:
    { uint64_t a_ = LD32((R(1)+0x9cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11d08db; }
    goto L_11d088a;
L_11d088a:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((R(6)+0x20ull));
    STS32((R(4)+0x30ull), 0x4full);
    R(9) = (uint32_t)((R(6)+0x16ull));
    STS64((R(4)+0x28ull), R(3));
    R(8) = (uint32_t)((R(6)+0x8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x11d08b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d08d1; }
    goto L_11d08b7;
L_11d08b7:
    R(1) = 0x1f0ccf8ull;
    ST64((R(0)+0x8ull), R(6));
    ST64((R(0)), R(1));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(6));
    ST32((R(0)+0x18ull), 0x4cull);
    goto L_11d08d4;
L_11d08d1:
    R(0) = R(6);
    goto L_11d08d4;
L_11d08d4:
    ST64((R(13)+0xc8ull), R(0));
    goto L_11d08db;
L_11d08db:
    { uint64_t a_ = LD32((R(13)+0x10ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d0fec; }
    goto L_11d08e5;
L_11d08e5:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    XSTS((R(4)+0x140ull), x6_, 16);
    XSTS((R(4)+0x130ull), x7_, 16);
    XSTS((R(4)+0x120ull), x8_, 16);
    XSTS((R(4)+0x110ull), x9_, 16);
    R(8) = (uint32_t)((R(9)+0xeull));
    XSTS((R(4)+0x100ull), x10_, 16);
    ST64((R(15)+0xb0ull), R(6));
    R(0) = LD64((R(13)+0xb8ull));
    XSTS((R(4)+0xf0ull), x11_, 16);
    STS32((R(4)+0x30ull), 0x57ull);
    XSTS((R(4)+0xe0ull), x12_, 16);
    R(2) = (R(0)+R(0)*4);
    STS64((R(4)+0x28ull), R(3));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    XSTS((R(4)+0xb0ull), x15_, 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x11d0968ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x1f70010ull, 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x12_ = XLDS(0x1f6d8c8ull, 4);
    ST64((R(15)+0xa8ull), R(0));
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD64((R(13)+0xb8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d0d2e; }
    goto L_11d0996;
L_11d0996:
    x6_ = XLDS(0x1f6dca8ull, 4);
    R(1) = R(6);
    STS64((R(4)+0x158ull), R(12));
    STS64((R(4)+0x198ull), R(7));
    STS64((R(4)+0x150ull), R(14));
    XSTS((R(4)+0xd0ull), x13_, 16);
    XSTS((R(4)+0xc0ull), x14_, 16);
    goto L_11d09d0;
L_11d09d0:
    R(0) = LD64((R(13)+0xa8ull));
    R(12) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0ced; }
    goto L_11d09e4;
L_11d09e4:
    R(7) = LD64(0x21cbbc0ull);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0a51; }
    goto L_11d09f7;
L_11d09f7:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(5)+0xa0ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(7);
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d0a14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d0a2f; }
    goto L_11d0a1c;
L_11d0a1c:
    goto L_11d0a20;
L_11d0a20:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11d0a2f; }
    goto L_11d0a26;
L_11d0a26:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d0a2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d0a20; }
    goto L_11d0a2f;
L_11d0a2f:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0a4b; }
    goto L_11d0a42;
L_11d0a42:
    R(14) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d0a65; }
    goto L_11d0a4b;
L_11d0a4b:
    R(3) = (uint32_t)(LDS32((R(5)+0x90ull)));
    goto L_11d0a51;
L_11d0a51:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x11d0a59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0ce4; }
    goto L_11d0a65;
L_11d0a65:
    R(7) = LD64((R(15)+0xb0ull));
    R(2) = (R(4)+0x48ull);
    R(1) = (R(7)+0x1ull);
    ST64((R(15)+0xb0ull), R(1));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x11d0a84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b24000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64((R(14)+0x38ull));
    { uint64_t a_ = LD64((R(3))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0ab4; }
    goto L_11d0a8d;
L_11d0a8d:
    x0_ = XLD((R(3)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(2) = LDS64((R(5)+0xffffffffffffff90ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x11d0aaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(3)), R(6));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_11d0ab4;
L_11d0ab4:
    x0_ = XLD((R(14)+0x38ull), 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11d0acaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4fc5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD(0x20d9b50ull, 4);
    R(7) = (R(7)+R(7)*4);
    x4_ = XLD(0x20d9b58ull, 4);
    x9_ = XLDS(0x1f6db88ull, 4);
    x11_ = XLD((R(0)), 16);
    R(1) = LD64((R(15)+0xa8ull));
    x2_ = x11_;
    x_MULSS(&x2_, x6_);
    x8_ = x11_;
    x_SHUFPS(&x8_, x11_, 170);
    x13_ = x11_;
    x_SHUFPS(&x13_, x11_, 85);
    x12_ = x11_;
    x14_ = x11_;
    x_MULSS(&x12_, x2_);
    x0_ = x8_;
    x1_ = x13_;
    x_MULSS(&x0_, x6_);
    x10_ = x13_;
    x_MULSS(&x1_, x6_);
    x6_ = x11_;
    x_MULSS(&x14_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x6_, x1_);
    x_SHUFPS(&x11_, x11_, 255);
    x5_ = x11_;
    x7_ = x11_;
    x_MULSS(&x11_, x0_);
    x0_ = x8_;
    x_ADDSS(&x0_, x10_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x8_, x12_);
    x2_ = XLD(0x20d9b54ull, 4);
    x_ADDSS(&x12_, x10_);
    x_SUBSS(&x9_, x0_);
    x1_ = x5_;
    x_ADDSS(&x1_, x14_);
    x0_ = x6_;
    x_SUBSS(&x0_, x11_);
    x_SUBSS(&x14_, x5_);
    x_ADDSS(&x11_, x6_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x14_, x3_);
    x0_ = x13_;
    x_MULSS(&x11_, x3_);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x9_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, x8_);
    x_ADDSS(&x7_, x13_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, x11_);
    x_ADDSS(&x14_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x14_, x0_);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+R(7)*4), x0_, 8);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x70ull), x14_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(1)+R(7)*4+0x8ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x2_, x0_);
    x12_ = XLDS(0x1f6d8c8ull, 4);
    R(9) = (R(4)+0x40ull);
    x_MULSS(&x1_, x14_);
    R(8) = (R(5)+0xa8ull);
    XSTS((R(4)+0x20ull), x12_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x15_);
    XST((R(1)+R(7)*4+0xcull), x2_, 4);
    R(1) = (R(4)+0x58ull);
    R(0) = LD64((R(15)+0xa8ull));
    R(3) = (R(0)+R(7)*4);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d0c89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2e700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 4);
    x2_ = XLDS((R(4)+0x5cull), 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x6_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS((R(5)+0xa8ull), 4);
    x_DIVSS(&x0_, XLDS((R(4)+0x40ull), 4));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    x_UNPCKLPS(&x1_, x2_);
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    XST((R(3)), x1_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0xcull), x0_, 4);
    R(1) = LD64((R(15)+0xa8ull));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(3) = (uint32_t)(LDS32((R(5)+0x90ull)));
    ST32((R(1)+R(7)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_11d0ced;
L_11d0ce4:
    x12_ = XLDS(0x1f6d8c8ull, 4);
    goto L_11d0ced;
L_11d0ced:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0xb8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d0cfeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d09d0; }
    goto L_11d0d04;
L_11d0d04:
    x14_ = XLDS((R(4)+0xc0ull), 16);
    x13_ = XLDS((R(4)+0xd0ull), 16);
    R(14) = LDS64((R(4)+0x150ull));
    R(12) = LDS64((R(4)+0x158ull));
    R(7) = LDS64((R(4)+0x198ull));
    goto L_11d0d2e;
L_11d0d2e:
    R(0) = LD64((R(15)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d0fa6; }
    goto L_11d0d3c;
L_11d0d3c:
    { uint64_t a_ = LD64((R(15)+0xb0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d0fa6; }
    goto L_11d0d49;
L_11d0d49:
    R(0) = R(6);
    goto L_11d0d50;
L_11d0d50:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)+0xa8ull));
    x7_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    R(3) = (R(0)+R(1)*4);
    R(0) = LD64((R(15)+0x10ull));
    x2_ = x7_;
    x5_ = XLD((R(3)), 4);
    x6_ = x7_;
    x4_ = XLD((R(3)+0x8ull), 4);
    x8_ = x7_;
    x0_ = XLD((R(3)+0xcull), 4);
    x9_ = x5_;
    x_MULSS(&x6_, XLD((R(0)+0xe4ull), 4));
    x_XORPS(&x0_, x15_);
    x_MULSS(&x8_, XLD((R(0)+0xe8ull), 4));
    x3_ = x4_;
    x_MULSS(&x7_, XLD((R(0)+0xecull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x3_, x0_);
    x10_ = x2_;
    x_MULSS(&x10_, XLD((R(0)+0xe4ull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(0)+0xd4ull), 4));
    x11_ = x9_;
    x_MULSS(&x11_, XLD((R(0)+0xd8ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+0xf4ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x9_, XLD((R(0)+0xdcull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xe8ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0xecull), 4));
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x11_, x0_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(0)+0xfcull), 4));
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(0)+0xf8ull), 4));
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x0_, XLD((R(0)+0xd4ull), 4));
    x_ADDSS(&x10_, XLD((R(0)+0x104ull), 4));
    x_ADDSS(&x11_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0xf4ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x0_, XLD((R(0)+0xd8ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0xdcull), 4));
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x11_, XLD((R(0)+0x108ull), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x10cull), 4));
    x_ADDSS(&x8_, x0_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0xf8ull), 4));
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x4_, XLD((R(0)+0xfcull), 4));
    x2_ = x6_;
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x7_, x4_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_11d0ed1; }
    goto L_11d0ec8;
L_11d0ec8:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_11d0ed9;
L_11d0ed1:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x11d0ed9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d0ed9;
L_11d0ed9:
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_11d0eee; }
    goto L_11d0edf;
L_11d0edf:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x7_, x0_);
    goto L_11d0efd;
L_11d0eee:
    x7_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x8_, x8_);
    goto L_11d0efd;
L_11d0efd:
    x0_ = x6_;
    XSTS((R(4)+0x50ull), x7_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(9) = (R(5)+0xa0ull);
    x_UNPCKLPS(&x0_, x8_);
    R(8) = (R(5)+0x90ull);
    x_MULSS(&x6_, x10_);
    R(1) = (R(4)+0x58ull);
    R(2) = R(3);
    XST((R(3)), x0_, 8);
    x_MULSS(&x8_, x11_);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x6_, x8_);
    XSTS((R(4)+0x20ull), x12_, 4);
    x_ADDSS(&x6_, x7_);
    x_XORPS(&x6_, x15_);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d0f58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2e700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x2_ = XLDS((R(4)+0x5cull), 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS((R(5)+0x90ull), 4);
    x_DIVSS(&x0_, XLDS((R(5)+0xa0ull), 4));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)), x1_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(3)+0xcull), x0_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0xb0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d0fa0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d0d50; }
    goto L_11d0fa6;
L_11d0fa6:
    x12_ = XLDS((R(4)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0xf0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x9_ = XLDS((R(4)+0x110ull), 16);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    x15_ = XLDS((R(4)+0xb0ull), 16);
    goto L_11d0fec;
L_11d0fec:
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11d1000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d1000:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x78ull), 4);
    R(11) = R(2);
    x3_ = XLD((R(8)+0x7cull), 4);
    R(15) = R(1);
    x1_ = XLD((R(8)+0x74ull), 4);
    R(10) = LD64((R(5)+0xb0ull));
    R(14) = LD64((R(5)+0xa8ull));
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLD((R(8)+0x64ull), 8);
    x_UNPCKLPS(&x1_, x0_);
    memcpy(&x12_, &x1_, 8);
    x0_ = XLD((R(8)+0x4cull), 4);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = XLD((R(8)+0x54ull), 8);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLD((R(8)+0x44ull), 8);
    x15_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x5cull), 4);
    x14_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x6cull), 4);
    x13_.q[1] = x0_.q[0];
    XSTS((R(4)+0x38ull), x3_, 4);
    x12_.q[1] = x3_.q[0];
    { uint64_t a_ = R(14), b_ = LD64((R(10))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d1546; }
    goto L_11d10b0;
L_11d10b0:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    goto L_11d10f0;
L_11d10f0:
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(9)+0x40ull));
    R(8) = LD64((R(9)+0x100ull));
    R(1) = LD64((R(9)+0x80ull));
    R(2) = LD64((R(9)+0x60ull));
    x11_ = XLD((R(0)+R(14)*4), 16);
    x5_ = XLD((R(8)+R(14)*4), 16);
    R(0) = LD64((R(9)+0x20ull));
    R(8) = LD64((R(9)+0xe0ull));
    XST((R(5)+0xffffffffffffff90ull), x11_, 16);
    x9_ = XLD((R(0)+R(14)*4), 16);
    R(0) = LD64((R(9)));
    x4_ = XLD((R(8)+R(14)*4), 16);
    R(8) = LD64((R(9)+0xc0ull));
    x_ADDPS(&x4_, XLD((R(1)+R(14)*4), 16));
    x10_ = XLD((R(0)+R(14)*4), 16);
    R(0) = LD64((R(9)+0xa0ull));
    x3_ = XLD((R(8)+R(14)*4), 16);
    x_ADDPS(&x3_, XLD((R(2)+R(14)*4), 16));
    XSTS((R(4)+0x70ull), x10_, 16);
    x_ADDPS(&x5_, XLD((R(0)+R(14)*4), 16));
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    if (CC_E(&F)) { goto L_11d117e; }
    goto L_11d1169;
L_11d1169:
    R(0) = LD64((R(9)+0x4c0ull));
    x2_ = XLD((R(0)+R(14)*4), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x5_, x2_);
    goto L_11d117e;
L_11d117e:
    { uint64_t a_ = LD32((R(11)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = x10_;
    R(0) = LD64((R(5)+0xb8ull));
    x7_ = x9_;
    x8_ = x11_;
    x2_ = XLD((R(0)), 16);
    x0_ = x2_;
    x1_ = x2_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x6_, x0_);
    x_SUBPS(&x7_, x1_);
    x_SUBPS(&x8_, x2_);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    if (CC_E(&F)) { goto L_11d12ee; }
    goto L_11d11c8;
L_11d11c8:
    x_PSHUFD(&x0_, x12_, 0);
    x_PSHUFD(&x5_, x13_, 0);
    x_MULPS(&x5_, x8_);
    x_PSHUFD(&x1_, x14_, 0);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x4_, x13_, 85);
    x_MULPS(&x4_, x8_);
    x_PSHUFD(&x0_, x12_, 85);
    x_PSHUFD(&x2_, x15_, 0);
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x0_, x12_, 170);
    x_PSHUFD(&x3_, x13_, 170);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x2_, x15_, 85);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x0_);
    XSTS((R(4)+0x40ull), x5_, 16);
    x_PSHUFD(&x0_, x12_, 0);
    x_PSHUFD(&x1_, x14_, 170);
    x_ADDPS(&x4_, x2_);
    x_MULPS(&x1_, x7_);
    x_PSHUFD(&x5_, x13_, 0);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(4)+0x50ull), x4_, 16);
    x_PSHUFD(&x2_, x15_, 170);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x1_, x14_, 0);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x0_, x12_, 85);
    x_PSHUFD(&x4_, x13_, 85);
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x2_, x15_, 0);
    x_MULPS(&x2_, x10_);
    XSTS((R(4)+0x60ull), x3_, 16);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x3_, x13_, 170);
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x2_, x15_, 85);
    x_MULPS(&x2_, x10_);
    x_PSHUFD(&x1_, x12_, 170);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x0_, x14_, 170);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x4_, x2_);
    XSTS((R(4)+0x70ull), x5_, 16);
    x_PSHUFD(&x2_, x15_, 170);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x3_, x9_);
    XST((R(5)+0xffffffffffffff80ull), x4_, 16);
    x_ADDPS(&x3_, x10_);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    goto L_11d12ee;
L_11d12ee:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11d12f0;
L_11d12f0:
    R(0) = (R(6)+R(14));
    { uint64_t a_ = R(0), b_ = LD64((R(10))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d14c2; }
    goto L_11d12fd;
L_11d12fd:
    R(0) = LD64((R(5)+0xa0ull));
    R(2) = (R(4)+0x30ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(4)+0x20ull);
    R(3) = LD64((R(0)+0x30ull));
    x5_ = XLD((R(4)+R(7)*4+0x60ull), 4);
    x2_ = XLD((R(5)+R(7)*4+0xffffffffffffff90ull), 4);
    x3_ = XLD((R(4)+R(7)*4+0x40ull), 4);
    x_SUBSS(&x2_, x5_);
    x4_ = XLD((R(4)+R(7)*4+0x50ull), 4);
    x0_ = XLD((R(4)+R(7)*4+0x70ull), 4);
    x1_ = XLD((R(5)+R(7)*4+0xffffffffffffff80ull), 4);
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    x2_ = XLD((R(0)+0x60ull), 4);
    XSTS((R(4)+0x24ull), x4_, 4);
    XSTS((R(4)+0x28ull), x5_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x11d1372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b32140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(0);
    R(3) = LD64((R(3)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(10) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(3)+R(8)*2);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d13a7; }
    goto L_11d13a1;
L_11d13a1:
    { uint64_t a_ = R(10), b_ = LD64((R(2)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d13ea; }
    goto L_11d13a7;
L_11d13a7:
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d14bb; }
    goto L_11d13b5;
L_11d13b5:
    goto L_11d13c0;
L_11d13c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(3)+R(8)*2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d13dd; }
    goto L_11d13d7;
L_11d13d7:
    { uint64_t a_ = R(10), b_ = LD64((R(2)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d13ea; }
    goto L_11d13dd;
L_11d13dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d13e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d13c0; }
    goto L_11d13e5;
L_11d13e5:
    goto L_11d14bb;
L_11d13ea:
    R(1) = (R(11)+0x10ull);
    R(8) = (R(3)+R(1)*2);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d1411; }
    goto L_11d13fa;
L_11d13fa:
    goto L_11d1400;
L_11d1400:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11d140e; }
    goto L_11d1405;
L_11d1405:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d140cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d1400; }
    goto L_11d140e;
L_11d140e:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_11d1411;
L_11d1411:
    if (CC_E(&F)) { goto L_11d14bb; }
    goto L_11d1417;
L_11d1417:
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(3) = LD64((R(15)+0x10ull));
    x6_ = XLD((R(2)+0x10ull), 8);
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(12) = (uint32_t)(LD32((R(2)+0x18ull)));
    x7_ = XLD((R(2)+0x1cull), 8);
    R(13) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(5)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d1456; }
    goto L_11d144e;
L_11d144e:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x11d1456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_ba4a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d1456;
L_11d1456:
    R(1) = LD64((R(15)));
    R(0) = (uint32_t)((R(7)+R(14)));
    x0_ = XLDS((R(4)+0x20ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST64((R(15)+0x10ull), R(3));
    ST32((R(2)+R(1)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    XST((R(2)+R(1)+0xffffffffffffffc8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x30ull), 8);
    ST32((R(2)+R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(2)+R(1)+0xffffffffffffffd4ull), x0_, 8);
    ST32((R(2)+R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xa8ull)));
    ST32((R(2)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x90ull)));
    XST((R(2)+R(1)+0xffffffffffffffe0ull), x6_, 8);
    XST((R(2)+R(1)+0xffffffffffffffecull), x7_, 8);
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(12));
    ST32((R(2)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(13));
    goto L_11d14bb;
L_11d14bb:
    R(10) = LD64((R(5)+0xb0ull));
    goto L_11d14c2;
L_11d14c2:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d14c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d12f0; }
    goto L_11d14cf;
L_11d14cf:
    R(9) = LD64((R(5)+0x98ull));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(11) = LD64((R(5)+0x88ull));
    { uint64_t a_ = R(14), b_ = LD64((R(10))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d14e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d10f0; }
    goto L_11d14ea;
L_11d14ea:
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(13) = LDS64((R(4)+0x140ull));
    R(12) = LDS64((R(4)+0x148ull));
    R(7) = LDS64((R(4)+0x150ull));
    R(6) = LDS64((R(4)+0x158ull));
    R(3) = LDS64((R(4)+0x180ull));
    goto L_11d1546;
L_11d1546:
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x15_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11d1580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d1580:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe78ull);
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(2)+0x8ull));
    R(13) = R(9);
    R(12) = LD64((R(2)+0x10ull));
    R(14) = R(8);
    ST64((R(0)+0xffffffffffffffc0ull), R(6));
    R(15) = R(1);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    R(0) = LD64((R(9)+0x30ull));
    ST64((R(5)+0x198ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x1b8ull));
    ST64((R(5)+0x1a8ull), R(10));
    if (CC_E(&F)) { goto L_11d15f8; }
    goto L_11d15df;
L_11d15df:
    R(3) = LD64((R(9)+0x58ull));
    R(7) = LD64((R(9)+0x50ull));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(0);
    }
    STS64((R(4)+0x50ull), R(7));
    goto L_11d1607;
L_11d15f8:
    R(3) = LD64((R(5)+0x1b0ull));
    R(7) = R(0);
    STS64((R(4)+0x50ull), R(0));
    goto L_11d1607;
L_11d1607:
    x0_ = XLD((R(9)+0x60ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    STS64((R(4)+0x58ull), R(3));
    x1_ = XLD((R(9)+0x60ull), 4);
    STS64((R(4)+0x60ull), R(0));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_11d162d; }
    goto L_11d162a;
L_11d162a:
    x0_ = x1_;
    goto L_11d162d;
L_11d162d:
    R(0) = LD64((R(9)+0x58ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = R(7);
    ST64((R(12)+0x18ull), R(0));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(12)+0x10ull));
    x13_ = x0_;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x13_, x13_, 0);
    { uint64_t a_ = LD64((R(12)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = R(6);
    }
    ST64((R(12)+0x10ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST64((R(12)+0x10ull), R(0));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d1ff5; }
    goto L_11d167d;
L_11d167d:
    XSTS((R(4)+0x230ull), x6_, 16);
    R(2) = (uint32_t)((R(8)+0x3ull));
    XSTS((R(4)+0x220ull), x7_, 16);
    R(8) = (uint32_t)((R(6)+0x1ull));
    XSTS((R(4)+0x210ull), x8_, 16);
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x200ull), x9_, 16);
    XSTS((R(4)+0x1f0ull), x10_, 16);
    XSTS((R(4)+0x1e0ull), x11_, 16);
    XSTS((R(4)+0x1d0ull), x12_, 16);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    XSTS((R(4)+0x1b0ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x11d16d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x7d2ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x2a0ull);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    R(10) = (uint32_t)(0x300ull);
    x2_ = XLDS(0x1f6eb30ull, 16);
    if (CC_E(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(10) = (uint32_t)R(10); }
    x0_ = XLDS(0x1f6ea10ull, 16);
    R(11) = LD64((R(5)+0x1c0ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x6_ = t_; }
    x_PSHUFD(&x6_, x6_, 0);
    x_PADDD(&x1_, x6_);
    x_PADDD(&x2_, x6_);
    x_PUNPCKHDQ(&x2_, x1_);
    x_PADDD(&x0_, x6_);
    x_PUNPCKLDQ(&x6_, x0_);
    x_SHUFPS(&x6_, x2_, 204);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d1930; }
    goto L_11d1737;
L_11d1737:
    x14_ = XLDS(0x1f6ecd0ull, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(15) = LD64((R(5)+0x198ull));
    goto L_11d1750;
L_11d1750:
    R(0) = LD64((R(14)+0x40ull));
    R(8) = LD64((R(14)+0x100ull));
    R(1) = LD64((R(14)+0x80ull));
    R(2) = LD64((R(14)+0x60ull));
    x9_ = XLD((R(0)+R(3)*4), 16);
    x5_ = XLD((R(8)+R(3)*4), 16);
    R(0) = LD64((R(14)+0x20ull));
    R(8) = LD64((R(14)+0xe0ull));
    x8_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(14)));
    x4_ = XLD((R(8)+R(3)*4), 16);
    R(8) = LD64((R(14)+0xc0ull));
    x_ADDPS(&x4_, XLD((R(1)+R(3)*4), 16));
    x7_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(14)+0xa0ull));
    x3_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x3_, XLD((R(2)+R(3)*4), 16));
    x_ADDPS(&x5_, XLD((R(0)+R(3)*4), 16));
    { uint64_t a_ = LD8((R(14)+0x7d8ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d17c8; }
    goto L_11d17b4;
L_11d17b4:
    R(0) = LD64((R(14)+0x4c0ull));
    x2_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x5_, x2_);
    goto L_11d17c8;
L_11d17c8:
    x10_ = x7_;
    x2_ = XLD((R(11)), 16);
    x0_ = x2_;
    R(0) = LD64((R(10)+R(14)));
    x1_ = x2_;
    x_MULPS(&x2_, x5_);
    x11_ = x8_;
    x_MULPS(&x0_, x3_);
    x12_ = x9_;
    x5_ = XLD((R(0)+R(3)*4), 16);
    x_SUBPS(&x12_, x2_);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x10_, x0_);
    x_SUBPS(&x11_, x1_);
    { uint64_t a_ = LD8((R(14)+0x7d4ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d1816; }
    goto L_11d1804;
L_11d1804:
    R(1) = LD64((R(10)+R(14)+0x20ull));
    R(0) = LD64((R(10)+R(14)+0x40ull));
    x_MAXPS(&x5_, XLD((R(1)+R(3)*4), 16));
    x_MAXPS(&x5_, XLD((R(0)+R(3)*4), 16));
    goto L_11d1816;
L_11d1816:
    x_MULPS(&x5_, XLD((R(13)+0x20ull), 16));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d18df; }
    goto L_11d1824;
L_11d1824:
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    x_SUBPS(&x8_, x11_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x9_, x12_);
    x4_ = XLDS(0x1f6f270ull, 16);
    x_SUBPS(&x7_, x10_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x3_ = x9_;
    x_MULPS(&x3_, x9_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_CMPPS(&x4_, x3_, 1);
    x_MULPS(&x2_, x0_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = x4_;
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x7_, x1_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x8_, x1_);
    x1_ = x4_;
    x_ANDPS(&x4_, x7_);
    x_ANDPS(&x2_, x9_);
    x_MULPS(&x4_, x13_);
    x_ANDPS(&x1_, x8_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x2_, x12_);
    x_ADDPS(&x1_, x11_);
    XST((R(0)+R(9)+0x40ull), x0_, 16);
    XST((R(0)+R(9)+0x60ull), x2_, 16);
    XST((R(0)+R(9)+0x50ull), x1_, 16);
    goto L_11d18f5;
L_11d18df:
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    XST((R(0)+R(9)+0x40ull), x7_, 16);
    XST((R(0)+R(9)+0x50ull), x8_, 16);
    XST((R(0)+R(9)+0x60ull), x9_, 16);
    goto L_11d18f5;
L_11d18f5:
    XST((R(0)+R(9)+0x70ull), x5_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(0)+R(9)+0x30ull), x12_, 16);
    XST((R(0)+R(9)+0x20ull), x11_, 16);
    XST((R(0)+R(9)+0x10ull), x10_, 16);
    XST((R(0)+R(9)), x6_, 16);
    { uint64_t a_ = R(9), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_PADDD(&x6_, x14_);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d1923ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d1750; }
    goto L_11d1929;
L_11d1929:
    R(15) = LD64((R(5)+0x190ull));
    goto L_11d1930;
L_11d1930:
    R(9) = LD64((R(5)+0xffffffffffffff90ull));
    R(1) = R(7);
    R(2) = R(9);
    R(8) = R(7);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0xffffffffffffff80ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_11d1994; }
    goto L_11d194a;
L_11d194a:
    goto L_11d1950;
L_11d1950:
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff90ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    ST32((R(2)+R(1)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffa0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffb0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffc0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+R(1)*4+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff0ull)));
    ST32((R(2)+R(1)*4+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d198eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d1950; }
    goto L_11d1990;
L_11d1990:
    R(9) = LD64((R(5)+0xffffffffffffff90ull));
    goto L_11d1994;
L_11d1994:
    R(3) = LD64((R(5)+0x1a8ull));
    XSTS((R(4)+0x1a0ull), x15_, 16);
    { uint64_t a_ = LD32((R(3)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d1c0c; }
    goto L_11d19ae;
L_11d19ae:
    x3_ = XLD((R(12)+0x7cull), 4);
    x_XORPS(&x4_, x4_);
    x0_ = XLD((R(12)+0x78ull), 4);
    R(2) = R(6);
    x1_ = XLD((R(12)+0x74ull), 4);
    x5_ = XLD((R(12)+0x44ull), 8);
    x2_ = XLD((R(12)+0x64ull), 8);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(12)+0x4cull), 4);
    memcpy(&x4_, &x1_, 8);
    x5_.q[1] = x0_.q[0];
    x0_ = XLD((R(12)+0x5cull), 4);
    x4_.q[1] = x3_.q[0];
    XSTS((R(4)+0x78ull), x3_, 4);
    x3_ = XLD((R(12)+0x54ull), 8);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(12)+0x6cull), 4);
    x2_.q[1] = x0_.q[0];
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d1c0c; }
    goto L_11d1a15;
L_11d1a15:
    x_PSHUFD(&x0_, x2_, 170);
    R(1) = R(6);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 170);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 170);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 0);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 0);
    XST((R(5)), x0_, 16);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(5)+0x20ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(5)+0x10ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(5)+0x30ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 85);
    XST((R(5)+0x40ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XST((R(5)+0x60ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XST((R(5)+0x50ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 170);
    XST((R(5)+0x70ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 170);
    x_PSHUFD(&x7_, x4_, 170);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_PSHUFD(&x8_, x4_, 0);
    x_PSHUFD(&x9_, x2_, 0);
    x_PSHUFD(&x10_, x3_, 0);
    x_PSHUFD(&x11_, x5_, 0);
    x_PSHUFD(&x12_, x4_, 85);
    x_PSHUFD(&x13_, x2_, 85);
    x_PSHUFD(&x14_, x3_, 85);
    x_PSHUFD(&x15_, x5_, 85);
    XST((R(5)+0x80ull), x7_, 16);
    goto L_11d1af0;
L_11d1af0:
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    x6_ = x9_;
    x0_ = x10_;
    x2_ = x13_;
    x1_ = x11_;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x3_ = XLD((R(0)+R(1)+0x30ull), 16);
    x4_ = XLD((R(0)+R(1)+0x20ull), 16);
    x5_ = XLD((R(0)+R(1)+0x10ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x12_);
    x_ADDPS(&x6_, x8_);
    x_ADDPS(&x6_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x6_, x1_);
    x1_ = x15_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x2_, x1_);
    x3_ = XLD((R(5)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x6_, 16);
    x_ADDPS(&x0_, x7_);
    XST((R(0)+R(1)+0x20ull), x2_, 16);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x0_, x5_);
    XST((R(0)+R(1)+0x30ull), x0_, 16);
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x4_ = XLD((R(0)+R(1)+0x60ull), 16);
    x5_ = XLD((R(0)+R(1)+0x50ull), 16);
    x6_ = XLD((R(0)+R(1)+0x40ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x7_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(0)+R(1)+0x40ull), x7_, 16);
    x7_ = XLD((R(5)+0x80ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(0)+R(1)+0x50ull), x3_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    XST((R(0)+R(1)+0x60ull), x2_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d1c06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d1af0; }
    goto L_11d1c0c;
L_11d1c0c:
    R(1) = LD64((R(13)+0x38ull));
    R(8) = (R(13)+0x68ull);
    R(2) = (R(12)+0x200ull);
    STS64((R(4)+0x38ull), R(2));
    R(9) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(8));
    R(8) = R(11);
    STS64((R(4)+0x20ull), R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d1c48; }
    goto L_11d1c3c;
L_11d1c3c:
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(LD32((R(13)+0x48ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x11d1c46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_11d1c56;
L_11d1c48:
    R(1) = LD64((R(13)+0x40ull));
    R(2) = (uint32_t)(LD32((R(13)+0x4cull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x11d1c56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_11d1c56;
L_11d1c56:
    { uint64_t a_ = LD32((R(3)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d1e53; }
    goto L_11d1c60;
L_11d1c60:
    x_XORPS(&x9_, x9_);
    x0_ = XLD((R(12)+0x108ull), 4);
    R(2) = R(6);
    x3_ = XLD((R(12)+0x10cull), 4);
    x1_ = XLD((R(12)+0x104ull), 4);
    x6_ = XLD((R(12)+0xd4ull), 8);
    x7_ = XLD((R(12)+0xe4ull), 8);
    x8_ = XLD((R(12)+0xf4ull), 8);
    x_UNPCKLPS(&x1_, x0_);
    memcpy(&x9_, &x1_, 8);
    x0_ = XLD((R(12)+0xdcull), 4);
    x6_.q[1] = x0_.q[0];
    x0_ = XLD((R(12)+0xecull), 4);
    x7_.q[1] = x0_.q[0];
    x0_ = XLD((R(12)+0xfcull), 4);
    x8_.q[1] = x0_.q[0];
    XSTS((R(4)+0x78ull), x3_, 4);
    x9_.q[1] = x3_.q[0];
    { uint64_t a_ = LD64((R(15)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d1e53; }
    goto L_11d1ce7;
L_11d1ce7:
    x11_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x0_, x0_);
    x12_ = XLDS(0x1f6e800ull, 16);
    x13_ = XLDS(0x1f6f270ull, 16);
    x14_ = XLDS(0x1f6f820ull, 16);
    x15_ = XLDS(0x1f6ff80ull, 16);
    x_PSHUFD(&x10_, x0_, 0);
    x_ANDPS(&x10_, x11_);
    goto L_11d1d20;
L_11d1d20:
    R(1) = LD64((R(15)));
    x5_ = x6_;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(1)+R(6)+0x28ull), 8);
    x0_ = XLD((R(1)+R(6)+0x30ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 170);
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x3_, x2_, 85);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x9_);
    x_PSHUFD(&x1_, x3_, 85);
    x0_ = x3_;
    x0_.q[0] = x3_.q[1];
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x3_ = x7_;
    x_UNPCKLPS(&x0_, x1_);
    x1_ = x8_;
    XST((R(1)+R(6)+0x28ull), x0_, 8);
    ST32((R(1)+R(6)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(15)));
    x4_ = XLD((R(1)+R(6)+0x1cull), 8);
    x0_ = XLD((R(1)+R(6)+0x24ull), 4);
    x4_.q[1] = x0_.q[0];
    x_PSHUFD(&x2_, x4_, 170);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x4_ = x13_;
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = x11_;
    x_ADDPS(&x5_, x3_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x10_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x4_, x2_, 1);
    x_MULPS(&x1_, x14_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x3_ = x4_;
    x_ANDNPS(&x3_, x12_);
    x_MINPS(&x1_, x15_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x2_, x5_);
    x_ANDPS(&x4_, x2_);
    x_ORPS(&x3_, x4_);
    x0_ = x3_;
    x_PSHUFD(&x1_, x3_, 85);
    x0_.q[0] = x3_.q[1];
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+R(6)+0x1cull), x0_, 8);
    ST32((R(1)+R(6)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(6), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d1e4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d1d20; }
    goto L_11d1e53;
L_11d1e53:
    { uint64_t a_ = LD64((R(5)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x15_ = XLDS((R(4)+0x1a0ull), 16);
    x14_ = XLDS((R(4)+0x1b0ull), 16);
    x12_ = XLDS((R(4)+0x1d0ull), 16);
    x11_ = XLDS((R(4)+0x1e0ull), 16);
    x10_ = XLDS((R(4)+0x1f0ull), 16);
    x9_ = XLDS((R(4)+0x200ull), 16);
    x8_ = XLDS((R(4)+0x210ull), 16);
    x7_ = XLDS((R(4)+0x220ull), 16);
    x6_ = XLDS((R(4)+0x230ull), 16);
    if (CC_E(&F)) { goto L_11d1fe5; }
    goto L_11d1eb0;
L_11d1eb0:
    { uint64_t a_ = LD64((R(15)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d1fe5; }
    goto L_11d1ebb;
L_11d1ebb:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_11d1ec1;
L_11d1ec1:
    R(6) = LD64((R(5)+0x190ull));
    x2_ = XLD((R(13)+0x60ull), 4);
    R(15) = LD64((R(13)+0x30ull));
    R(6) = LD64((R(6)));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x38ull)));
    R(2) = (R(6)+0x10ull);
    ST32((R(5)+0x198ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(6)+0x4ull);
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x34ull)));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11d1efcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b32140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)+R(7)+0x1cull), 16);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(3) = (uint32_t)(LD32((R(15)+0xcull)));
    x1_ = XLD((R(6)+R(7)+0x30ull), 4);
    R(8) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0x80ull);
    R(0) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    R(1) = R(15);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+R(7)+0x2cull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x198ull)));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11d1f4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b352a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(15)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11d1fc1; }
    goto L_11d1f54;
L_11d1f54:
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(2) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(15);
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d1f70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b35220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d1f86; }
    goto L_11d1f78;
L_11d1f78:
    { uint64_t a_ = LD32((R(1))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11d1f86; }
    goto L_11d1f7d;
L_11d1f7d:
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d1f84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d1f78; }
    goto L_11d1f86;
L_11d1f86:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d1fc1; }
    goto L_11d1f8b;
L_11d1f8b:
    x0_ = XLD((R(6)+R(7)+0x1cull), 8);
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x24ull)));
    XST((R(1)+0x10ull), x0_, 8);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x30ull)));
    x0_ = XLD((R(6)+R(7)+0x28ull), 8);
    XST((R(1)+0x1cull), x0_, 8);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x198ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    goto L_11d1fc1;
L_11d1fc1:
    R(15) = LD64((R(5)+0x190ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(15)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d1fd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d1ec1; }
    goto L_11d1fd9;
L_11d1fd9:
    R(14) = LD64((R(5)+0x1a0ull));
    R(7) = LDS64((R(4)+0x50ull));
    goto L_11d1fe5;
L_11d1fe5:
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x11d1feeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x1a8ull));
    goto L_11d1ff5;
L_11d1ff5:
    R(1) = LD64((R(5)+0x1b0ull));
    x13_ = XLDS((R(4)+0x1c0ull), 16);
    R(6) = LDS64((R(4)+0x248ull));
    R(3) = LD64((R(5)+0x1c0ull));
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d2045; }
    goto L_11d201b;
L_11d201b:
    STS64((R(4)+0x38ull), R(3));
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(1));
    R(8) = R(12);
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(13));
    R(2) = R(10);
    R(4) -= 8; STS64(R(4), 0x11d2045ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d1000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d2045;
L_11d2045:
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d207a; }
    goto L_11d204c;
L_11d204c:
    R(2) = LD64((R(5)+0x1a8ull));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(3));
    R(9) = R(14);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(12);
    STS64((R(4)+0x28ull), R(7));
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x11d207aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d1000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d207a;
L_11d207a:
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11d2090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d2090:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x2a0ull);
    R(6) = LDS64((R(4)+0x150ull));
    R(12) = (uint32_t)(0x300ull);
    if (CC_E(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    R(10) = R(9);
    { uint64_t a_ = R(12), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(14) = R(8);
    R(9) = R(2);
    R(13) = R(1);
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x158ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d2564; }
    goto L_11d20e5;
L_11d20e5:
    x0_ = XLDS(0x1f6d8a4ull, 4);
    R(1) = LDS64((R(4)+0x160ull));
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0xffffffffffffffd8ull), R(5));
    ST64((R(11)+0xffffffffffffffd0ull), R(7));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    x14_ = XLDS(0x1f6d8c8ull, 4);
    XSTS((R(4)+0x50ull), x15_, 16);
    goto L_11d2150;
L_11d2150:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x140ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+R(0)*4), 4)).f[0]);
    if (CC_A(&F)) { goto L_11d24e4; }
    goto L_11d2167;
L_11d2167:
    { uint64_t a_ = LD8((R(14)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(14)));
    R(1) = LD64((R(14)+0xe0ull));
    R(2) = LD64((R(14)+0xa0ull));
    x15_ = XLD((R(0)+R(6)*4), 4);
    x11_ = XLD((R(1)+R(6)*4), 4);
    R(0) = LD64((R(14)+0x20ull));
    R(1) = LD64((R(14)+0x100ull));
    x3_ = XLD((R(0)+R(6)*4), 4);
    x7_ = XLD((R(1)+R(6)*4), 4);
    R(0) = LD64((R(14)+0x40ull));
    R(1) = LD64((R(14)+0x60ull));
    x_ADDSS(&x7_, XLD((R(2)+R(6)*4), 4));
    XSTS((R(4)+0x150ull), x3_, 4);
    x13_ = XLD((R(0)+R(6)*4), 4);
    x10_ = XLD((R(1)+R(6)*4), 4);
    R(0) = LD64((R(14)+0xc0ull));
    R(1) = LD64((R(14)+0x80ull));
    XSTS((R(4)+0x38ull), x13_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    x_ADDSS(&x10_, XLD((R(0)+R(6)*4), 4));
    x_ADDSS(&x11_, XLD((R(1)+R(6)*4), 4));
    if (CC_E(&F)) { goto L_11d220c; }
    goto L_11d21ec;
L_11d21ec:
    R(0) = LD64((R(14)+0x4c0ull));
    x0_ = XLD((R(0)+R(6)*4), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x10_, x0_);
    XSTS((R(4)+0x28ull), x7_, 4);
    x_MULSS(&x11_, x0_);
    goto L_11d220c;
L_11d220c:
    { uint64_t a_ = LD8((R(14)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d224f; }
    goto L_11d2216;
L_11d2216:
    R(0) = LD64((R(12)+0x40ull));
    R(8) = (R(0)+R(6)*4);
    R(0) = LD64((R(12)+0x20ull));
    x0_ = XLD((R(0)+R(6)*4), 4);
    R(1) = (R(0)+R(6)*4);
    R(0) = LD64((R(12)));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(6)*4), 4)).f[0]);
    R(2) = (R(0)+R(6)*4);
    x0_ = XLD((R(8)), 4);
    if (CC_A(&F)) {
    R(2) = R(1);
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_A(&F)) {
    R(2) = R(8);
    }
    x1_ = XLD((R(2)), 4);
    goto L_11d2258;
L_11d224f:
    R(0) = LD64((R(12)));
    x1_ = XLD((R(0)+R(6)*4), 4);
    goto L_11d2258;
L_11d2258:
    R(15) = LD64((R(9)+0xb0ull));
    x12_ = x1_;
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x12_, x12_, 0);
    x_MULPS(&x12_, XLD((R(10)+0x20ull), 16));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d24d4; }
    goto L_11d2278;
L_11d2278:
    R(7) = LD64((R(9)+0xa8ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11d2290;
L_11d2290:
    R(3) = (R(0)+R(0)*4);
    x8_ = XLD((R(7)+R(3)*4+0x4ull), 4);
    x6_ = XLD((R(7)+R(3)*4), 4);
    x0_ = x8_;
    x9_ = XLD((R(7)+R(3)*4+0x8ull), 4);
    x2_ = x6_;
    x_MULSS(&x2_, x15_);
    x1_ = x9_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(7)+R(3)*4+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_11d237e; }
    goto L_11d22d8;
L_11d22d8:
    x0_ = x10_;
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_11d230a; }
    goto L_11d2301;
L_11d2301:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_11d2312;
L_11d230a:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x11d2312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d2312;
L_11d2312:
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_11d2331; }
    goto L_11d2318;
L_11d2318:
    x1_ = x10_;
    x2_ = x11_;
    x3_ = x7_;
    x_DIVSS(&x1_, x0_);
    x_DIVSS(&x2_, x0_);
    x_DIVSS(&x3_, x0_);
    goto L_11d2349;
L_11d2331:
    x1_ = XLD(0x21cf230ull, 4);
    x2_ = XLD(0x21cf234ull, 4);
    x3_ = XLD(0x21cf238ull, 4);
    goto L_11d2349;
L_11d2349:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x9_, x3_);
    x_ADDSS(&x6_, x8_);
    x_ADDSS(&x6_, x9_);
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_11d2390; }
    goto L_11d2375;
L_11d2375:
    x3_ = XLDS((R(4)+0x150ull), 4);
    goto L_11d237e;
L_11d237e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d2385ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d2290; }
    goto L_11d238b;
L_11d238b:
    goto L_11d24c4;
L_11d2390:
    x4_ = XLD((R(7)+R(3)*4+0x4ull), 4);
    x2_ = x10_;
    x3_ = XLD((R(7)+R(3)*4), 4);
    x0_ = x4_;
    x5_ = XLD((R(7)+R(3)*4+0x8ull), 4);
    x6_ = x3_;
    x8_ = XLDS((R(4)+0x150ull), 4);
    x1_ = x5_;
    R(5) = LD64((R(13)+0x10ull));
    R(0) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    x_MULSS(&x6_, x15_);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x6_, XLD((R(7)+R(3)*4+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x6_, x12_);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x6_, x2_);
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d2424; }
    goto L_11d2413;
L_11d2413:
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x11d241bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_ba4a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x1f6d8c8ull, 4);
    goto L_11d2424;
L_11d2424:
    R(1) = LD64((R(13)));
    x0_ = x15_;
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST64((R(13)+0x10ull), R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x_UNPCKLPS(&x0_, x8_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x7_, x13_);
    XST((R(2)+R(1)+0xffffffffffffffc8ull), x0_, 8);
    x0_ = x10_;
    ST32((R(2)+R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_UNPCKLPS(&x0_, x11_);
    XST((R(2)+R(1)+0xffffffffffffffd4ull), x0_, 8);
    ST32((R(2)+R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x10_, x6_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x10_, x15_);
    XSTS((R(4)+0x48ull), x7_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_ADDSS(&x11_, x8_);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, x11_);
    XST((R(2)+R(1)+0xffffffffffffffecull), x0_, 8);
    ST32((R(2)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x140ull));
    ST32((R(2)+R(1)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+R(3)*4), 8);
    XST((R(2)+R(1)+0xffffffffffffffe0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(7)+R(3)*4+0x8ull)));
    ST32((R(2)+R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(3)*4+0x10ull)));
    ST32((R(2)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(3)*4+0x10ull)));
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_11d24c4;
L_11d24c4:
    R(10) = LDS64((R(4)+0x148ull));
    R(9) = LDS64((R(4)+0x138ull));
    goto L_11d24d4;
L_11d24d4:
    x0_ = XLDS(0x1f6d8a4ull, 4);
    R(1) = LDS64((R(4)+0x160ull));
    goto L_11d24e4;
L_11d24e4:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x158ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d24efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d2150; }
    goto L_11d24f5;
L_11d24f5:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0xf0ull));
    R(7) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0x100ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_11d2564;
L_11d2564:
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11d2580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d2580:
    STS64((R(4)+0x20ull), R(9));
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
    { uint64_t a_ = R(4), b_ = 0x398ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x60ull);
    XSTS((R(5)+0x320ull), x6_, 16);
    R(7) = 0x1dab61aull;
    XSTS((R(5)+0x310ull), x7_, 16);
    R(3) = (uint32_t)(0x9ull);
    XSTS((R(5)+0x300ull), x8_, 16);
    R(15) = R(8);
    XSTS((R(5)+0x2f0ull), x9_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x2e0ull), x10_, 16);
    R(12) = R(9);
    XSTS((R(5)+0x2d0ull), x11_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(5)+0x2c0ull), x12_, 16);
    R(9) = 0xffffffffffffff0ull;
    XSTS((R(5)+0x2b0ull), x13_, 16);
    XSTS((R(5)+0x2a0ull), x14_, 16);
    XSTS((R(5)+0x290ull), x15_, 16);
    R(0) = LD64((R(2)+0x10ull));
    R(13) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)(0xfffffffcull);
    STS64((R(5)+0x50ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xb8ull), R(0));
    R(0) = (uint32_t)((R(13)+0x3ull));
    STS64((R(5)+0x28ull), R(13));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(14) = (R(0)*4);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d26e0; }
    goto L_11d2657;
L_11d2657:
    R(1) = (R(14)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d2686; }
    goto L_11d2664;
L_11d2664:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d2670; }
    goto L_11d266d;
L_11d266d:
    R(0) = R(9);
    goto L_11d2670;
L_11d2670:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d2679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (R(4)+0x60ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d26e0; }
    goto L_11d2686;
L_11d2686:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x1acull);
    R(2) = R(14);
    STS64((R(4)+0x28ull), R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x11d26b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(5)+0x78ull), R(0));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(5)+0x1cull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x48ull), R(0));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(14);
    R(9) = 0xffffffffffffff0ull;
    goto L_11d2700;
L_11d26e0:
    R(0) = (R(2)+0xfull);
    STS32((R(5)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x78ull), R(8));
    STS64((R(5)+0x48ull), R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(10) = R(8);
    R(2) = R(14);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d277b; }
    goto L_11d2700;
L_11d2700:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d272f; }
    goto L_11d270d;
L_11d270d:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d2719; }
    goto L_11d2716;
L_11d2716:
    R(0) = R(9);
    goto L_11d2719;
L_11d2719:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d2722ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (R(4)+0x60ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d277b; }
    goto L_11d272f;
L_11d272f:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x1adull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x11d275eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0x1ull);
    STS64((R(5)+0x70ull), R(0));
    STS32((R(5)+0x1cull), (uint64_t)(uint32_t)R(7));
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x38ull), R(10));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11d279a;
L_11d277b:
    { uint64_t a_ = R(10), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x68ull), R(8));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x38ull), R(10));
    R(0) = R(8);
    STS64((R(5)+0x70ull), R(8));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d2816; }
    goto L_11d279a;
L_11d279a:
    R(1) = (R(14)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d27d4; }
    goto L_11d27a7;
L_11d27a7:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d27ba; }
    goto L_11d27b0;
L_11d27b0:
    R(0) = 0xffffffffffffff0ull;
    goto L_11d27ba;
L_11d27ba:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d27c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(5)+0x68ull), R(8));
    R(0) = (R(4)+0x60ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d2812; }
    goto L_11d27d4;
L_11d27d4:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x1aeull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(14);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x11d2806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(0x1ull);
    STS64((R(5)+0x68ull), R(0));
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(3));
    goto L_11d2812;
L_11d2812:
    R(10) = LDS64((R(5)+0x38ull));
    goto L_11d2816;
L_11d2816:
    R(2) = (R(0)+0xfull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x58ull), R(2));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d2c1a; }
    goto L_11d282b;
L_11d282b:
    R(0) = LDS64((R(5)+0x48ull));
    x_XORPS(&x8_, x8_);
    R(14) = LDS64((R(5)+0x3a0ull));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x10_ = XLDS(0x1f6f1d0ull, 16);
    R(13) = R(10);
    x11_ = XLDS(0x1f6f310ull, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    STS64((R(5)+0x60ull), R(0));
    R(0) = R(2);
    R(6) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x28ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x390ull), R(0));
    goto L_11d2880;
L_11d2880:
    x2_ = XLD((R(14)), 16);
    x0_ = XLD((R(14)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(14)), 16));
    XST((R(14)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(14)+0x20ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x0_ = XLD((R(14)+0x30ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x1_ = XLD((R(14)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(14)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XSTS((R(5)+0x170ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XSTS((R(5)+0x160ull), x3_, 16);
    XST((R(14)+0x30ull), x1_, 16);
    x_PAND(&x1_, x10_);
    XSTS((R(5)+0x110ull), x8_, 16);
    x_CVTDQ2PS(&x3_, x1_);
    x_MULPS(&x3_, x11_);
    XSTS((R(5)+0x100ull), x3_, 16);
    R(2) = LD64((R(12)));
    R(1) = (uint32_t)(LD16((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d2927; }
    goto L_11d2912;
L_11d2912:
    x0_ = XLD((R(2)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x80ull), x0_, 16);
    goto L_11d2a7d;
L_11d2927:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d2954; }
    goto L_11d292d;
L_11d292d:
    x2_ = XLD((R(2)+0x8ull), 4);
    x1_ = XLD((R(2)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x80ull), x1_, 16);
    goto L_11d2a7d;
L_11d2954:
    { uint64_t a_ = LD8((R(2)+0x6ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d2a63; }
    goto L_11d295e;
L_11d295e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d2a47; }
    goto L_11d2968;
L_11d2968:
    R(0) = LD64((R(2)+0x18ull));
    x5_ = x8_;
    x0_ = x8_;
    x_MINPS(&x0_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x6_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x7_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XSTS((R(5)+0x180ull), x3_, 16);
    XSTS((R(5)+0x1b0ull), x6_, 16);
    x_MULPS(&x6_, x8_);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    XSTS((R(5)+0x1a0ull), x1_, 16);
    x_CMPPS(&x7_, x0_, 2);
    x_ADDPS(&x6_, x1_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XSTS((R(5)+0x190ull), x2_, 16);
    XSTS((R(5)+0x230ull), x4_, 16);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    XSTS((R(5)+0x1c0ull), x6_, 16);
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XSTS((R(5)+0x1e0ull), x2_, 16);
    XSTS((R(5)+0x1d0ull), x6_, 16);
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x4_);
    x_ANDPS(&x3_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x3_, x7_);
    XSTS((R(5)+0x80ull), x3_, 16);
    goto L_11d2a7d;
L_11d2a47:
    R(9) = (R(5)+0x100ull);
    R(8) = (R(5)+0x110ull);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x11d2a61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d2a7d;
L_11d2a63:
    R(9) = (R(5)+0x100ull);
    R(8) = (R(5)+0x110ull);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x11d2a7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d2a7d;
L_11d2a7d:
    x0_ = x9_;
    XSTS((R(5)+0x200ull), x9_, 16);
    x_SUBPS(&x0_, XLDS((R(5)+0x80ull), 16));
    R(9) = (R(5)+0x140ull);
    R(8) = (R(5)+0x150ull);
    R(1) = (R(5)+0x280ull);
    XST((R(6)+R(13)), x0_, 16);
    x2_ = XLD((R(14)), 16);
    x0_ = XLD((R(14)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(14)), 16));
    XST((R(14)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(14)+0x20ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x0_ = XLD((R(14)+0x30ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x1_ = XLD((R(14)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(14)+0x30ull), 16));
    XSTS((R(5)+0x220ull), x1_, 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x3_);
    XSTS((R(5)+0x210ull), x3_, 16);
    XST((R(14)+0x30ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x_CVTDQ2PS(&x0_, x1_);
    XSTS((R(5)+0x150ull), x8_, 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x140ull), x0_, 16);
    R(2) = LD64((R(12)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x11d2b39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0x120ull);
    R(8) = (R(5)+0x130ull);
    R(1) = (R(5)+0x260ull);
    x0_ = XLD((R(0)), 16);
    XST((R(13)), x0_, 16);
    x2_ = XLD((R(14)), 16);
    x0_ = XLD((R(14)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(14)), 16));
    XST((R(14)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(14)+0x20ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x0_ = XLD((R(14)+0x30ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x1_ = XLD((R(14)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(14)+0x30ull), 16));
    XSTS((R(5)+0x250ull), x1_, 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x3_);
    XSTS((R(5)+0x240ull), x3_, 16);
    XST((R(14)+0x30ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x_CVTDQ2PS(&x0_, x1_);
    XSTS((R(5)+0x130ull), x8_, 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x120ull), x0_, 16);
    R(2) = LD64((R(12)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x11d2be5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x9_;
    XSTS((R(5)+0x270ull), x9_, 16);
    x_SUBPS(&x0_, XLD((R(0)), 16));
    R(0) = LDS64((R(5)+0x30ull));
    XST((R(0)+R(13)), x0_, 16);
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0x390ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0x390ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d2c09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d2880; }
    goto L_11d2c0f;
L_11d2c0f:
    R(6) = (uint32_t)(LDS32((R(5)+0x20ull)));
    R(2) = LDS64((R(5)+0x58ull));
    R(13) = LDS64((R(5)+0x28ull));
    goto L_11d2c1a;
L_11d2c1a:
    R(0) = LD64((R(15)+0x10ull));
    STS64((R(5)+0xc0ull), R(0));
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x60ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_11d3670; }
    goto L_11d2c38;
L_11d2c38:
    R(9) = LDS64((R(5)+0x38ull));
    R(8) = (R(2)+R(1)*4);
    R(10) = LDS64((R(5)+0x48ull));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x10_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x14_, x14_);
    x4_ = XLDS(0x1f6df80ull, 4);
    x12_ = XLDS(0x1f6d95cull, 4);
    R(7) = LDS64((R(5)+0x50ull));
    R(3) = LDS64((R(5)+0x388ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x3cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x28ull), R(8));
    R(2) = LDS64((R(5)+0x3a8ull));
    STS64((R(5)+0x48ull), R(10));
    STS64((R(5)+0x38ull), R(9));
    goto L_11d2c90;
L_11d2c90:
    { uint64_t a_ = LD8((R(15)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0x380ull));
    R(13) = LD64((R(0)));
    R(0) = LD64((R(15)+0x40ull));
    STS64((R(5)+0xb0ull), R(13));
    R(14) = (uint32_t)(LD32((R(12)+R(13))));
    x5_ = XLD((R(12)+R(13)+0x28ull), 4);
    x6_ = XLD((R(12)+R(13)+0x2cull), 4);
    x3_ = XLD((R(12)+R(13)+0x30ull), 4);
    x9_ = XLD((R(0)+R(14)*4), 4);
    R(0) = LD64((R(15)+0x20ull));
    XSTS((R(5)+0x390ull), x5_, 4);
    XSTS((R(5)+0x10ull), x6_, 4);
    XSTS((R(5)+0xcull), x3_, 4);
    x7_ = XLD((R(0)+R(14)*4), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0x14ull), x9_, 4);
    XSTS((R(5)), x7_, 4);
    x8_ = XLD((R(0)+R(14)*4), 4);
    R(0) = LD64((R(15)+0x100ull));
    XSTS((R(5)+0x8ull), x8_, 4);
    x0_ = XLD((R(0)+R(14)*4), 4);
    R(0) = LD64((R(15)+0xe0ull));
    XSTS((R(5)+0x58ull), x0_, 4);
    x1_ = XLD((R(0)+R(14)*4), 4);
    R(0) = LD64((R(15)+0xc0ull));
    XSTS((R(5)+0x50ull), x1_, 4);
    x2_ = XLD((R(0)+R(14)*4), 4);
    R(0) = LD64((R(15)+0xa0ull));
    XSTS((R(5)+0x40ull), x2_, 4);
    x13_ = XLD((R(0)+R(14)*4), 4);
    R(0) = LD64((R(15)+0x80ull));
    x_ADDSS(&x13_, x0_);
    x11_ = XLD((R(0)+R(14)*4), 4);
    R(0) = LD64((R(15)+0x60ull));
    x_ADDSS(&x11_, x1_);
    x15_ = XLD((R(0)+R(14)*4), 4);
    XSTS((R(5)+0x30ull), x11_, 4);
    x_ADDSS(&x15_, x2_);
    if (CC_E(&F)) { goto L_11d2d95; }
    goto L_11d2d73;
L_11d2d73:
    R(0) = LD64((R(15)+0x4c0ull));
    x0_ = XLD((R(0)+R(14)*4), 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x15_, x0_);
    XSTS((R(5)+0x30ull), x11_, 4);
    x_MULSS(&x13_, x0_);
    goto L_11d2d95;
L_11d2d95:
    R(1) = LDS64((R(5)+0x398ull));
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d2f22; }
    goto L_11d2da7;
L_11d2da7:
    x0_ = XLDS((R(5)+0x14ull), 4);
    R(0) = R(14);
    x1_ = XLD((R(12)+R(13)+0x1cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x4_ = XLD((R(12)+R(13)+0x24ull), 4);
    x10_ = XLDS((R(5)+0x8ull), 4);
    x12_ = XLDS((R(5)), 4);
    x7_ = XLD((R(2)+R(0)*4), 4);
    x8_ = x7_;
    x9_ = x7_;
    x_MULSS(&x7_, x13_);
    x_MULSS(&x8_, x15_);
    x_SUBSS(&x0_, x7_);
    x_MULSS(&x9_, x11_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x10_, x8_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x12_, x9_);
    XSTS((R(5)+0x4ull), x0_, 4);
    x0_ = XLD((R(12)+R(13)+0x20ull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS(0x1f6d894ull, 4);
    x0_ = x4_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_11d3625; }
    goto L_11d2e33;
L_11d2e33:
    rt_ucomi(&F, x4_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_11d3625; }
    goto L_11d2e3d;
L_11d2e3d:
    x0_ = XLD((R(12)+R(13)+0x20ull), 4);
    x1_ = XLD((R(12)+R(13)+0x1cull), 4);
    x2_ = XLD((R(12)+R(13)+0x24ull), 4);
    x_MULSS(&x2_, XLDS((R(5)+0x4ull), 4));
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(12)+R(13)+0x20ull), 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(12)+R(13)+0x1cull), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(12)+R(13)+0x24ull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x0_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x2_, x4_);
    rt_ucomi(&F, x14_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_11d3625; }
    goto L_11d2eab;
L_11d2eab:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11d3625; }
    goto L_11d2eb8;
L_11d2eb8:
    x3_ = XLDS((R(5)+0x4ull), 4);
    x0_ = x2_;
    x4_ = XLDS(0x1f6df80ull, 4);
    x1_ = x2_;
    x_MULSS(&x0_, x8_);
    x5_ = x10_;
    x8_ = XLDS((R(5)+0x8ull), 4);
    x6_ = x12_;
    x10_ = XLDS(0x1f6db88ull, 4);
    x12_ = XLDS(0x1f6d95cull, 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(5)+0x14ull), 4);
    x_MULSS(&x2_, x7_);
    x7_ = XLDS((R(5)), 4);
    x_ADDSS(&x6_, x1_);
    XSTS((R(5)+0x390ull), x5_, 4);
    x_ADDSS(&x3_, x2_);
    XSTS((R(5)+0x10ull), x6_, 4);
    XSTS((R(5)+0xcull), x3_, 4);
    goto L_11d2f22;
L_11d2f22:
    R(0) = LD64((R(15)+0x3c0ull));
    x2_ = x11_;
    x0_ = XLD((R(9)+R(8)), 4);
    x_MULSS(&x0_, x4_);
    x1_ = XLD((R(0)+R(14)*4), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = x15_;
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_MULSS(&x0_, x15_);
    XST((R(0)+R(14)*4), x1_, 4);
    x1_ = x13_;
    R(0) = LD64((R(15)+0x3c0ull));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x13_);
    x0_ = XLD((R(0)+R(14)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x_ADDSS(&x2_, x1_);
    if (CC_A(&F)) { goto L_11d2f8e; }
    goto L_11d2f7e;
L_11d2f7e:
    x0_ = XLD((R(1)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_11d2f8e; }
    goto L_11d2f88;
L_11d2f88:
    rt_ucomi(&F, x2_.f[0], (XLD((R(1)+0x1cull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_11d2f96; }
    goto L_11d2f8e;
L_11d2f8e:
    ST32((R(0)+R(14)*4), 0x42c80001ull);
    goto L_11d2f96;
L_11d2f96:
    R(0) = LD64((R(15)+0x3c0ull));
    x0_ = XLD((R(0)+R(14)*4), 4);
    x_MULSS(&x0_, x12_);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_11d2fb4; }
    goto L_11d2fae;
L_11d2fae:
    x10_ = x14_;
    goto L_11d2fb9;
L_11d2fb4:
    x_MINSS(&x10_, x0_);
    goto L_11d2fb9;
L_11d2fb9:
    x4_ = XLD((R(12)+R(13)+0x20ull), 4);
    x_SUBSS(&x9_, x3_);
    x3_ = XLD((R(12)+R(13)+0x1cull), 4);
    x_SUBSS(&x8_, x5_);
    x12_ = XLD((R(8)), 4);
    x_SUBSS(&x7_, x6_);
    x2_ = XLD((R(12)+R(13)+0x24ull), 4);
    x1_ = x3_;
    R(0) = LD64((R(15)+0x3e0ull));
    x0_ = x10_;
    x_MULSS(&x1_, x8_);
    x_DIVSS(&x0_, XLD((R(0)+R(14)*4), 4));
    XSTS((R(5)+0x4ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x0_, XLDS(0x1f6e1f0ull, 4));
    x5_ = x0_;
    x1_ = x0_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x1_, x7_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x7_ = x12_;
    x_ADDSS(&x5_, x9_);
    x_MULSS(&x7_, x8_);
    x8_ = x12_;
    x9_ = x12_;
    x_MULSS(&x8_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x9_, x5_);
    x5_ = x4_;
    x_ADDSS(&x1_, x0_);
    x4_ = x3_;
    x3_ = x2_;
    x0_ = x15_;
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, XLDS(0x1f6e1f0ull, 4));
    x1_ = x3_;
    x6_ = x3_;
    x_MULSS(&x1_, x5_);
    x5_ = x12_;
    x_MULSS(&x6_, x2_);
    x2_ = x12_;
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x3_, x4_);
    x4_ = XLD((R(10)+R(8)), 4);
    x_ADDSS(&x6_, x13_);
    x_ADDSS(&x0_, x3_);
    x3_ = XLD((R(12)+R(13)+0x24ull), 4);
    x_MULSS(&x2_, x1_);
    x1_ = XLD((R(12)+R(13)+0x1cull), 4);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(12)+R(13)+0x20ull), 4);
    x_MULSS(&x0_, x8_);
    XSTS((R(5)+0x14ull), x2_, 4);
    x2_ = XLD((R(12)+R(13)+0x24ull), 4);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x2_, x9_);
    x0_ = x4_;
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(12)+R(13)+0x20ull), 4);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, XLD((R(12)+R(13)+0x1cull), 4));
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x8_, x1_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x9_, x3_);
    x0_ = XLD((R(12)+R(13)+0x20ull), 4);
    x1_ = XLD((R(12)+R(13)+0x1cull), 4);
    x2_ = XLD((R(12)+R(13)+0x24ull), 4);
    R(0) = LD64((R(15)));
    x3_ = XLDS((R(5)+0x14ull), 4);
    x6_ = XLDS((R(5)+0xcull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(12)+R(13)+0x20ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(12)+R(13)+0x24ull), 4);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x2_, XLD((R(12)+R(13)+0x1cull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x3_, x0_);
    x4_ = XLDS((R(5)+0x390ull), 4);
    x_SUBSS(&x5_, x2_);
    x2_ = x4_;
    x0_ = x6_;
    x_ADDSS(&x2_, x7_);
    x7_ = XLDS((R(5)+0x10ull), 4);
    x_SUBSS(&x12_, x1_);
    x1_ = x7_;
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x0_, x9_);
    XST((R(0)+R(14)*4), x2_, 4);
    R(0) = LD64((R(15)+0x20ull));
    XST((R(0)+R(14)*4), x1_, 4);
    R(0) = LD64((R(15)+0x40ull));
    XST((R(0)+R(14)*4), x0_, 4);
    { uint64_t a_ = LD8((R(15)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d31ff; }
    goto L_11d31e5;
L_11d31e5:
    R(0) = LD64((R(15)+0x4c0ull));
    x0_ = XLD((R(0)+R(14)*4), 4);
    x_DIVSS(&x5_, x0_);
    x_DIVSS(&x3_, x0_);
    x_DIVSS(&x12_, x0_);
    goto L_11d31ff;
L_11d31ff:
    R(0) = LD64((R(15)+0x60ull));
    x_SUBSS(&x5_, XLDS((R(5)+0x40ull), 4));
    x_SUBSS(&x3_, XLDS((R(5)+0x50ull), 4));
    x_SUBSS(&x12_, XLDS((R(5)+0x58ull), 4));
    XST((R(0)+R(14)*4), x5_, 4);
    R(0) = LD64((R(15)+0x80ull));
    XST((R(0)+R(14)*4), x3_, 4);
    R(0) = LD64((R(15)+0xa0ull));
    XST((R(0)+R(14)*4), x12_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d361e; }
    goto L_11d323b;
L_11d323b:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(3)+0x60ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d3327; }
    goto L_11d3247;
L_11d3247:
    x8_ = XLDS((R(5)+0x4ull), 4);
    R(13) = LDS64((R(5)+0x388ull));
    goto L_11d3260;
L_11d3260:
    R(0) = LD64((R(15)+0x380ull));
    R(1) = (R(5)+0x90ull);
    XSTS((R(4)+0x50ull), x14_, 4);
    R(9) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x48ull), x10_, 4);
    R(8) = R(15);
    XSTS((R(4)+0x40ull), x10_, 4);
    R(2) = (uint32_t)(LD32((R(0)+R(14)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(7)+0x1ecull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x38ull), x8_, 4);
    XSTS((R(4)+0x30ull), x14_, 4);
    STS32((R(5)+0x9cull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x28ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0x90ull), 0x0ull);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x54341d9ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x98ull), 0x0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6c078966ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11d3300ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1207220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(13)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d3307ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d3260; }
    goto L_11d330d;
L_11d330d:
    x4_ = XLDS((R(5)+0x390ull), 4);
    R(13) = LDS64((R(5)+0xb0ull));
    R(3) = LDS64((R(5)+0x388ull));
    R(8) = LDS64((R(5)+0x28ull));
    goto L_11d3327;
L_11d3327:
    { uint64_t a_ = LD8((R(15)+0x7ddull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d361e; }
    goto L_11d3335;
L_11d3335:
    { uint64_t a_ = LD32((R(12)+R(13)+0x34ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d361e; }
    goto L_11d3341;
L_11d3341:
    R(0) = LDS64((R(5)+0xb8ull));
    x1_ = XLD((R(12)+R(13)+0x1cull), 4);
    x2_ = XLD((R(12)+R(13)+0x20ull), 4);
    x3_ = XLD((R(12)+R(13)+0x24ull), 4);
    { uint64_t a_ = LD32((R(0)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x4ull), x1_, 4);
    XSTS((R(5)+0x8ull), x2_, 4);
    XSTS((R(5)), x3_, 4);
    if (CC_E(&F)) { goto L_11d3516; }
    goto L_11d3376;
L_11d3376:
    x10_ = XLD((R(7)+0x54ull), 4);
    x12_ = XLD((R(7)+0x44ull), 4);
    x0_ = x10_;
    x9_ = XLD((R(7)+0x64ull), 4);
    x1_ = x12_;
    x8_ = XLD((R(7)+0x58ull), 4);
    x11_ = XLD((R(7)+0x48ull), 4);
    x3_ = XLD((R(7)+0x74ull), 4);
    x2_ = XLD((R(7)+0x78ull), 4);
    x5_ = XLD((R(7)+0x4cull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x7_ = XLD((R(7)+0x68ull), 4);
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0x390ull), x3_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x6_ = XLD((R(7)+0x5cull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(7)+0x6cull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(5)+0x10ull), 4));
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0x10ull), x2_, 4);
    x2_ = XLDS((R(5)+0x4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(5)+0xcull), 4));
    x3_ = x2_;
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x2_, x11_);
    x1_ = XLD((R(7)+0x7cull), 4);
    x_MULSS(&x12_, x15_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x11_, x15_);
    x0_ = XLDS((R(5)+0x8ull), 4);
    x_MULSS(&x0_, x10_);
    XSTS((R(5)+0xcull), x1_, 4);
    x1_ = XLDS((R(5)), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x9_);
    x0_ = XLDS((R(5)+0x8ull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x9_, x13_);
    x1_ = XLDS((R(5)), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x8ull), 4);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x13_);
    x1_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x1_, x5_);
    XSTS((R(5)+0x8ull), x2_, 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)), 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x30ull), 4);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x12_, x10_);
    XSTS((R(5)), x1_, 4);
    x1_ = x3_;
    x_ADDSS(&x11_, x8_);
    XSTS((R(5)+0x4ull), x1_, 4);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x11_, x7_);
    x7_ = XLDS((R(5)+0x10ull), 4);
    x3_ = XLDS((R(5)), 4);
    x_MULSS(&x5_, x15_);
    x15_ = x12_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x5_, x6_);
    x6_ = XLDS((R(5)+0xcull), 4);
    x13_ = x5_;
    x_ADDSS(&x13_, x4_);
    goto L_11d3516;
L_11d3516:
    R(2) = (uint32_t)(LD32((R(12)+R(13)+0x38ull)));
    R(14) = LD64((R(15)+0x550ull));
    R(0) = LD64((R(15)+0x558ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    x0_ = XLDS((R(5)+0x390ull), 4);
    R(13) = (uint32_t)(LD32((R(12)+R(13)+0x34ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xc8ull), x0_, 4);
    XSTS((R(5)+0xccull), x7_, 4);
    XSTS((R(5)+0xd0ull), x6_, 4);
    XSTS((R(5)+0xd4ull), x1_, 4);
    XSTS((R(5)+0xd8ull), x2_, 4);
    XSTS((R(5)+0xdcull), x3_, 4);
    XSTS((R(5)+0xe0ull), x15_, 4);
    XSTS((R(5)+0xe4ull), x11_, 4);
    XSTS((R(5)+0xe8ull), x13_, 4);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xecull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11d35c2; }
    goto L_11d359c;
L_11d359c:
    R(1) = (R(15)+0x540ull);
    R(4) -= 8; STS64(R(4), 0x11d35a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b7bf80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x390ull), 4);
    x1_ = XLDS((R(5)+0x4ull), 4);
    x2_ = XLDS((R(5)+0x8ull), 4);
    x3_ = XLDS((R(5)), 4);
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11d35c2;
L_11d35c2:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST64((R(15)+0x550ull), R(14));
    R(8) = LD64((R(15)+0x540ull));
    { uint64_t a_ = R(8), b_ = 0xffffffffffffffd4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_11d361a; }
    goto L_11d35dd;
L_11d35dd:
    XST((R(8)), x0_, 4);
    XST((R(8)+0x4ull), x7_, 4);
    XST((R(8)+0x8ull), x6_, 4);
    XST((R(8)+0xcull), x1_, 4);
    XST((R(8)+0x10ull), x2_, 4);
    XST((R(8)+0x14ull), x3_, 4);
    XST((R(8)+0x18ull), x15_, 4);
    XST((R(8)+0x1cull), x11_, 4);
    XST((R(8)+0x20ull), x13_, 4);
    ST32((R(8)+0x24ull), (uint64_t)(uint32_t)R(13));
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(2));
    goto L_11d361a;
L_11d361a:
    R(8) = LDS64((R(5)+0x28ull));
    goto L_11d361e;
L_11d361e:
    R(2) = LDS64((R(5)+0x3a8ull));
    goto L_11d3625;
L_11d3625:
    R(1) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    x4_ = XLDS(0x1f6df80ull, 4);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x10_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = R(12), b_ = 0x3cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    x12_ = XLDS(0x1f6d95cull, 4);
    R(9) = LDS64((R(5)+0x38ull));
    R(10) = LDS64((R(5)+0x48ull));
    STS64((R(5)+0x60ull), R(1));
    STS64((R(5)+0x28ull), R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d3661ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d2c90; }
    goto L_11d3667;
L_11d3667:
    R(3) = (uint32_t)(LDS32((R(5)+0x18ull)));
    R(7) = (uint32_t)(LDS32((R(5)+0x1cull)));
    R(6) = (uint32_t)(LDS32((R(5)+0x20ull)));
    goto L_11d3670;
L_11d3670:
    R(2) = LDS64((R(5)+0xc0ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x11d367full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_122e8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x68ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x11d3692ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x70ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x11d36a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x78ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x11d36b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(5)+0x320ull), 16);
    x7_ = XLDS((R(5)+0x310ull), 16);
    x8_ = XLDS((R(5)+0x300ull), 16);
    x9_ = XLDS((R(5)+0x2f0ull), 16);
    x10_ = XLDS((R(5)+0x2e0ull), 16);
    x11_ = XLDS((R(5)+0x2d0ull), 16);
    x12_ = XLDS((R(5)+0x2c0ull), 16);
    x13_ = XLDS((R(5)+0x2b0ull), 16);
    x14_ = XLDS((R(5)+0x2a0ull), 16);
    x15_ = XLDS((R(5)+0x290ull), 16);
    R(4) = (R(5)+0x338ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11d3720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_11d3720:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LD64((R(5)+0x77ull));
    R(6) = R(9);
    R(7) = R(8);
    R(15) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d3a14; }
    goto L_11d3752;
L_11d3752:
    ST64((R(0)+0x8ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x10ull), R(14));
    R(0) = (uint32_t)(LD8((R(1)+0xa4ull)));
    R(14) = LD64((R(2)+0x10ull));
    { uint64_t a_ = LD8((R(8)+0x7ddull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d3783; }
    goto L_11d3771;
L_11d3771:
    ST8((R(8)+0x7ddull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d3783; }
    goto L_11d377c;
L_11d377c:
    ST64((R(8)+0x550ull), R(13));
    goto L_11d3783;
L_11d3783:
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(1)+0x40ull);
    x1_ = XLD((R(1)+0x84ull), 4);
    x0_ = XLD((R(1)+0x80ull), 4);
    x_MULSS(&x1_, x1_);
    ST64((R(5)+0xffffffffffffffa7ull), R(0));
    R(0) = (R(1)+0x60ull);
    x_MULSS(&x0_, x0_);
    ST64((R(5)+0xffffffffffffffafull), R(0));
    R(0) = (R(1)+0x20ull);
    XST((R(5)+0xffffffffffffffc3ull), x1_, 4);
    x1_ = XLD((R(1)+0x88ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    ST64((R(5)+0xffffffffffffffb7ull), R(0));
    XST((R(5)+0xffffffffffffffbfull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffffc7ull), x1_, 16);
    if (CC_NE(&F)) { goto L_11d37f1; }
    goto L_11d37db;
L_11d37db:
    { uint64_t a_ = LD32((R(1)+0x9cull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11d37f1; }
    goto L_11d37e4;
L_11d37e4:
    R(0) = LD64((R(1)+0xc8ull));
    ST64((R(5)+0xffffffffffffffd7ull), R(0));
    goto L_11d37f5;
L_11d37f1:
    ST64((R(5)+0xffffffffffffffd7ull), R(13));
    goto L_11d37f5;
L_11d37f5:
    { uint64_t a_ = LD32((R(1)+0x14ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d382b; }
    goto L_11d37fb;
L_11d37fb:
    R(0) = LD64(0x21cbf28ull);
    ST64((R(5)+0xffffffffffffffdfull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d382f; }
    goto L_11d380b;
L_11d380b:
    R(1) = LD64(0x21cbfe0ull);
    R(0) = LD64((R(1)));
    R(8) = LD64((R(0)+0xd0ull));
    R(0) = LD64((R(2)));
    R(2) = LD64((R(0)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x11d3826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(0));
    goto L_11d3836;
L_11d382b:
    ST64((R(5)+0xffffffffffffffdfull), R(13));
    goto L_11d382f;
L_11d382f:
    ST32((R(5)+0xffffffffffffffefull), 0xffffffffull);
    goto L_11d3836;
L_11d3836:
    { uint64_t a_ = LD32((R(3)+0x14ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d3865; }
    goto L_11d383c;
L_11d383c:
    R(1) = LD64(0x21cbfd8ull);
    ST64((R(5)+0xffffffffffffffe7ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d3869; }
    goto L_11d384c;
L_11d384c:
    R(0) = LD64((R(1)));
    R(8) = LD64((R(0)+0x98ull));
    R(0) = LD64((R(15)));
    R(2) = LD64((R(0)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x11d3860ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint32_t)R(0));
    goto L_11d3870;
L_11d3865:
    ST64((R(5)+0xffffffffffffffe7ull), R(13));
    goto L_11d3869;
L_11d3869:
    ST32((R(5)+0xfffffffffffffff3ull), 0xffffffffull);
    goto L_11d3870;
L_11d3870:
    R(0) = LD64((R(14)+0x10ull));
    x0_ = XLD((R(3)+0xa0ull), 4);
    XST((R(5)+0x7ull), x0_, 4);
    ST64((R(5)+0xfffffffffffffff7ull), R(0));
    { uint64_t a_ = LD64((R(14)+0x18ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11d3891; }
    goto L_11d388b;
L_11d388b:
    ST64((R(5)+0xffffffffffffffffull), R(6));
    goto L_11d38a0;
L_11d3891:
    R(0) = LD64((R(14)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = R(6);
    }
    ST64((R(5)+0xffffffffffffffffull), R(0));
    goto L_11d38a0;
L_11d38a0:
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x98ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(5)+0xfull), (uint64_t)(uint32_t)R(0));
    ST8((R(5)+0xbull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11d38c2; }
    goto L_11d38bc;
L_11d38bc:
    ST8((R(5)+0x1bull), (uint64_t)(uint8_t)R(13));
    goto L_11d38cc;
L_11d38c2:
    R(0) = (uint32_t)(LD8((R(3)+0x8cull)));
    ST8((R(5)+0x1bull), (uint64_t)(uint8_t)R(0));
    goto L_11d38cc;
L_11d38cc:
    R(0) = (uint32_t)(LD32((R(3)+0x90ull)));
    R(2) = R(12);
    x0_ = XLD((R(3)+0x18ull), 4);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(5)+0x13ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x1cull)));
    ST8((R(5)+0x1eull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x1dull)));
    ST8((R(5)+0x1dull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x1eull)));
    ST8((R(5)+0x1cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x20ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffff87ull), R(13));
    ST64((R(5)+0xffffffffffffff97ull), R(13));
    R(13) = LDS64((R(4)+0x110ull));
    if (CC_A(&F)) {
    R(2) = R(0);
    }
    XST((R(5)+0x17ull), x0_, 4);
    ST32((R(5)+0xffffffffffffff8full), 0x1ull);
    ST64((R(5)+0xffffffffffffff9full), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d393f; }
    goto L_11d392a;
L_11d392a:
    R(9) = (uint32_t)((R(0)+0xffffffffffffffe4ull));
    R(8) = (uint32_t)((R(0)+0x1cull));
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(4) -= 8; STS64(R(4), 0x11d393bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD8((R(5)+0xbull)));
    goto L_11d393f;
L_11d393f:
    R(14) = LD64((R(5)+0x7full));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d3979; }
    goto L_11d3947;
L_11d3947:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffdfull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d3955; }
    goto L_11d394e;
L_11d394e:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe7ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d399b; }
    goto L_11d3955;
L_11d3955:
    STS64((R(4)+0x30ull), R(14));
    R(9) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x28ull), R(12));
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x11d3977ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_11d1580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d399b;
L_11d3979:
    STS64((R(4)+0x30ull), R(14));
    R(9) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x28ull), R(12));
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x11d399bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_11d2090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d399b;
L_11d399b:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff97ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d3a03; }
    goto L_11d39a2;
L_11d39a2:
    R(0) = (R(3)+0xd0ull);
    STS64((R(4)+0x28ull), R(14));
    R(9) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(7);
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x11d39c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_11d2580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(7)+0x7ddull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d3a03; }
    goto L_11d39cf;
L_11d39cf:
    R(1) = LD64((R(7)+0x540ull));
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x550ull)), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(LD8((R(5)+0x77ull)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d3a03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12318e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11d3a03;
L_11d3a03:
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(4) -= 8; STS64(R(4), 0x11d3a0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x118ull));
    goto L_11d3a14;
L_11d3a14:
    R(3) = LDS64((R(4)+0x120ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_11d3a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_11d3a30:
    x0_ = XLD((R(2)+0x30ull), 4);
    R(10) = R(1);
    x_PSHUFD(&x0_, x0_, 0);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x16full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(1)+0xe0ull), (uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0xf0ull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x100ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0xd4ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x16full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(10)+0xe4ull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0xf4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x104ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0xd8ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x16full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(10)+0xe8ull), (uint64_t)(uint32_t)R(2));
    ST32((R(10)+0xf8ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x108ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0xdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(10)+0xecull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0xfcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_11d3b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r9_ = c->r[9];
L_11d3b30:
    R(9) = R(1);
    R(1) = R(2);
    c->r[1] = r1_; c->r[9] = r9_; TAIL F_11dd840(c); return;
}

void F_11d3b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_11d3b40:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d3be1; }
    goto L_11d3b4d;
L_11d3b4d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0xd23be4ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11d3b64ull: goto L_11d3b64;
    case 0x11d3b7aull: goto L_11d3b7a;
    case 0x11d3b87ull: goto L_11d3b87;
    case 0x11d3b94ull: goto L_11d3b94;
    case 0x11d3ba1ull: goto L_11d3ba1;
    case 0x11d3baeull: goto L_11d3bae;
    case 0x11d3bbbull: goto L_11d3bbb;
    case 0x11d3bc8ull: goto L_11d3bc8;
    case 0x11d3bd5ull: goto L_11d3bd5;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11d3b64:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x828ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d3be1; }
    goto L_11d3b71;
L_11d3b71:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3b7a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x848ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3b87:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x84cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3b94:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x850ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3ba1:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x854ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3bae:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x858ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3bbb:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x85cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3bc8:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x860ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3bd5:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x864ull), 4);
    goto L_11d3be1;
L_11d3be1:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_11d3c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x3_ = c->x[3], x6_ = c->x[6];
L_11d3c10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d3d2f; }
    goto L_11d3c1a;
L_11d3c1a:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = 0x4b0000ull;
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x3_;
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0xd23d30ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11d3c3dull: goto L_11d3c3d;
    case 0x11d3c78ull: goto L_11d3c78;
    case 0x11d3c8full: goto L_11d3c8f;
    case 0x11d3ca6ull: goto L_11d3ca6;
    case 0x11d3cbdull: goto L_11d3cbd;
    case 0x11d3cd4ull: goto L_11d3cd4;
    case 0x11d3cebull: goto L_11d3ceb;
    case 0x11d3d02ull: goto L_11d3d02;
    case 0x11d3d19ull: goto L_11d3d19;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11d3c3d:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    STS64((R(4)+0x30ull), R(3));
    if (CC_A(&F)) { goto L_11d3c5c; }
    goto L_11d3c4b;
L_11d3c4b:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d3c5c; }
    goto L_11d3c58;
L_11d3c58:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11d3c5e;
L_11d3c5c:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_11d3c5e;
L_11d3c5e:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3c66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d3c78:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3c80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x28ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d3c8f:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x2cull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d3ca6:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3caeull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x30ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d3cbd:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3cc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x34ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d3cd4:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3cdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x38ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d3ceb:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3cf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x3cull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d3d02:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3d0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x40ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d3d19:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x11d3d21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_6f6550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x44ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_11d3d2f;
L_11d3d2f:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_11d3d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r9_ = c->r[9];
L_11d3d60:
    R(9) = R(1);
    R(1) = R(2);
    c->r[1] = r1_; c->r[9] = r9_; TAIL F_11dd950(c); return;
}

void F_11d3d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_11d3d70:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x35ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d4079; }
    goto L_11d3d7d;
L_11d3d7d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0xd2407cull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11d3d94ull: goto L_11d3d94;
    case 0x11d3daeull: goto L_11d3dae;
    case 0x11d3dbbull: goto L_11d3dbb;
    case 0x11d3dc8ull: goto L_11d3dc8;
    case 0x11d3dd5ull: goto L_11d3dd5;
    case 0x11d3de2ull: goto L_11d3de2;
    case 0x11d3defull: goto L_11d3def;
    case 0x11d3dfcull: goto L_11d3dfc;
    case 0x11d3e09ull: goto L_11d3e09;
    case 0x11d3e16ull: goto L_11d3e16;
    case 0x11d3e23ull: goto L_11d3e23;
    case 0x11d3e30ull: goto L_11d3e30;
    case 0x11d3e3dull: goto L_11d3e3d;
    case 0x11d3e4aull: goto L_11d3e4a;
    case 0x11d3e57ull: goto L_11d3e57;
    case 0x11d3e64ull: goto L_11d3e64;
    case 0x11d3e71ull: goto L_11d3e71;
    case 0x11d3e7eull: goto L_11d3e7e;
    case 0x11d3e8bull: goto L_11d3e8b;
    case 0x11d3e98ull: goto L_11d3e98;
    case 0x11d3ea5ull: goto L_11d3ea5;
    case 0x11d3eb2ull: goto L_11d3eb2;
    case 0x11d3ebfull: goto L_11d3ebf;
    case 0x11d3eccull: goto L_11d3ecc;
    case 0x11d3ed9ull: goto L_11d3ed9;
    case 0x11d3ee6ull: goto L_11d3ee6;
    case 0x11d3ef3ull: goto L_11d3ef3;
    case 0x11d3f00ull: goto L_11d3f00;
    case 0x11d3f0dull: goto L_11d3f0d;
    case 0x11d3f1aull: goto L_11d3f1a;
    case 0x11d3f2aull: goto L_11d3f2a;
    case 0x11d3f3aull: goto L_11d3f3a;
    case 0x11d3f4aull: goto L_11d3f4a;
    case 0x11d3f5aull: goto L_11d3f5a;
    case 0x11d3f6aull: goto L_11d3f6a;
    case 0x11d3f7aull: goto L_11d3f7a;
    case 0x11d3f8aull: goto L_11d3f8a;
    case 0x11d3f9aull: goto L_11d3f9a;
    case 0x11d3fa7ull: goto L_11d3fa7;
    case 0x11d3fb4ull: goto L_11d3fb4;
    case 0x11d3fc1ull: goto L_11d3fc1;
    case 0x11d3fceull: goto L_11d3fce;
    case 0x11d3fdbull: goto L_11d3fdb;
    case 0x11d3fe8ull: goto L_11d3fe8;
    case 0x11d3ff5ull: goto L_11d3ff5;
    case 0x11d4002ull: goto L_11d4002;
    case 0x11d400full: goto L_11d400f;
    case 0x11d401cull: goto L_11d401c;
    case 0x11d4029ull: goto L_11d4029;
    case 0x11d4036ull: goto L_11d4036;
    case 0x11d4043ull: goto L_11d4043;
    case 0x11d4050ull: goto L_11d4050;
    case 0x11d405dull: goto L_11d405d;
    case 0x11d406aull: goto L_11d406a;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11d3d94:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x4d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d4079; }
    goto L_11d3da5;
L_11d3da5:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3dae:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x4f4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3dbb:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x4f0ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3dc8:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x514ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3dd5:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x510ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3de2:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x54cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3def:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x548ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3dfc:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x58cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e09:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x588ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e16:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5ccull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e23:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5c8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e30:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x60cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e3d:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x608ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e4a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x64cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e57:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x648ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e64:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x68cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e71:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x688ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e7e:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6ccull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e8b:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6c8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3e98:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x70cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3ea5:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x708ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3eb2:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x538ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3ebf:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x578ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3ecc:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5b8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3ed9:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5f8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3ee6:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x638ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3ef3:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x678ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f00:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6b8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f0d:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6f8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f1a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x560ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f2a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5a0ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f3a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5e0ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f4a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x620ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f5a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x660ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f6a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6a0ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f7a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6e0ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f8a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x720ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3f9a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x564ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3fa7:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5a4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3fb4:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5e4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3fc1:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x624ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3fce:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x664ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3fdb:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6a4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3fe8:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6e4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d3ff5:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x724ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d4002:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x568ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d400f:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5a8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d401c:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x5e8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d4029:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x628ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d4036:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x668ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d4043:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6a8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d4050:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x6e8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d405d:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x728ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d406a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x528ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    goto L_11d4079;
L_11d4079:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_11d4160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x3_ = c->x[3], x6_ = c->x[6];
L_11d4160:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x35ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d4bc6; }
    goto L_11d416a;
L_11d416a:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    R(7) = R(2);
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x6_ = x3_;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0xd24bc8ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11d4195ull: goto L_11d4195;
    case 0x11d41e5ull: goto L_11d41e5;
    case 0x11d422eull: goto L_11d422e;
    case 0x11d423dull: goto L_11d423d;
    case 0x11d4274ull: goto L_11d4274;
    case 0x11d428full: goto L_11d428f;
    case 0x11d42d8ull: goto L_11d42d8;
    case 0x11d42e7ull: goto L_11d42e7;
    case 0x11d4324ull: goto L_11d4324;
    case 0x11d4348ull: goto L_11d4348;
    case 0x11d4388ull: goto L_11d4388;
    case 0x11d43acull: goto L_11d43ac;
    case 0x11d43ecull: goto L_11d43ec;
    case 0x11d4410ull: goto L_11d4410;
    case 0x11d4450ull: goto L_11d4450;
    case 0x11d4474ull: goto L_11d4474;
    case 0x11d44b4ull: goto L_11d44b4;
    case 0x11d44d8ull: goto L_11d44d8;
    case 0x11d4518ull: goto L_11d4518;
    case 0x11d453cull: goto L_11d453c;
    case 0x11d457cull: goto L_11d457c;
    case 0x11d45a0ull: goto L_11d45a0;
    case 0x11d45c4ull: goto L_11d45c4;
    case 0x11d45ebull: goto L_11d45eb;
    case 0x11d4612ull: goto L_11d4612;
    case 0x11d4639ull: goto L_11d4639;
    case 0x11d4660ull: goto L_11d4660;
    case 0x11d4687ull: goto L_11d4687;
    case 0x11d46aeull: goto L_11d46ae;
    case 0x11d46d5ull: goto L_11d46d5;
    case 0x11d46feull: goto L_11d46fe;
    case 0x11d4727ull: goto L_11d4727;
    case 0x11d4750ull: goto L_11d4750;
    case 0x11d4779ull: goto L_11d4779;
    case 0x11d47a2ull: goto L_11d47a2;
    case 0x11d47cbull: goto L_11d47cb;
    case 0x11d47f4ull: goto L_11d47f4;
    case 0x11d481dull: goto L_11d481d;
    case 0x11d4856ull: goto L_11d4856;
    case 0x11d488full: goto L_11d488f;
    case 0x11d48c8ull: goto L_11d48c8;
    case 0x11d4901ull: goto L_11d4901;
    case 0x11d493aull: goto L_11d493a;
    case 0x11d4973ull: goto L_11d4973;
    case 0x11d49acull: goto L_11d49ac;
    case 0x11d49e5ull: goto L_11d49e5;
    case 0x11d4a19ull: goto L_11d4a19;
    case 0x11d4a4dull: goto L_11d4a4d;
    case 0x11d4a81ull: goto L_11d4a81;
    case 0x11d4ab5ull: goto L_11d4ab5;
    case 0x11d4ae9ull: goto L_11d4ae9;
    case 0x11d4b1dull: goto L_11d4b1d;
    case 0x11d4b51ull: goto L_11d4b51;
    case 0x11d4b85ull: goto L_11d4b85;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11d4195:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11d41c8; }
    goto L_11d419e;
L_11d419e:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d41c8; }
    goto L_11d41ab;
L_11d41ab:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d41b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d41c8:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11d41d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d41e5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d41edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x24ull), x6_, 4);
    R(3) = (R(0)+0x18ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d41feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    goto L_11d420e;
L_11d420e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4216ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x18ull);
    goto L_11d421a;
L_11d421a:
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; TAIL F_742360(c); return;
L_11d422e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4236ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x20ull), x6_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d423bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d420e;
L_11d423d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4245ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x44ull), x6_, 4);
    R(3) = (R(0)+0x38ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d4256ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d426eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x38ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d4272ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d421a;
L_11d4274:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d427cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x40ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4289ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x38ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d428dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d421a;
L_11d428f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4297ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x7cull), x6_, 4);
    R(3) = (R(0)+0x70ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d42a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    goto L_11d42b8;
L_11d42b8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d42c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x70ull);
    goto L_11d42c4;
L_11d42c4:
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; TAIL F_7423f0(c); return;
L_11d42d8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d42e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x78ull), x6_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d42e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42b8;
L_11d42e7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d42efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0xb0ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4303ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d431bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0xb0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d4322ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d4324:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d432cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xb8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d433cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0xb0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d4343ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d4348:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4350ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0xf0ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4364ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d437cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0xf0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d4383ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d4388:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4390ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xf8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d43a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0xf0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d43a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d43ac:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d43b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0x130ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d43c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d43e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x130ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d43e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d43ec:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d43f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x138ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x130ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d440bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d4410:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4418ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0x170ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d442cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d4444ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x170ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d444bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d4450:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4458ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x178ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4468ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x170ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d446full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d4474:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d447cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0x1b0ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4490ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d44a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x1b0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d44afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d44b4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d44bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x1b8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d44ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x1b0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d44d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d44d8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d44e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0x1f0ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d44f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d450cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x1f0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d4513ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d4518:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4520ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x1f8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4530ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x1f0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d4537ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d453c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4544ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0x230ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4558ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(0xfffeull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d4570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x230ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d4577ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d457c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4584ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x238ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d4594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x230ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d459bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d42c4;
L_11d45a0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d45a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x68ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d45c4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d45ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0xa8ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d45eb:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d45f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0xe8ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4612:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d461aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x128ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4639:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4641ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x168ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4660:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x1a8ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4687:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d468full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x1e8ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d46ae:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d46b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x228ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d46d5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d46ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d46fe:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4706ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0xd0ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4727:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d472full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0x110ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4750:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4758ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0x150ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4779:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0x190ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d47a2:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d47aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0x1d0ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d47cb:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d47d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0x210ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d47f4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d47fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0x250ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d481d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d483e; }
    goto L_11d4832;
L_11d4832:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d483e;
L_11d483e:
    XST((R(0)+0x94ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4856:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d485eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4877; }
    goto L_11d486b;
L_11d486b:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4877;
L_11d4877:
    XST((R(0)+0xd4ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d488f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4897ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d48b0; }
    goto L_11d48a4;
L_11d48a4:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d48b0;
L_11d48b0:
    XST((R(0)+0x114ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d48c8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d48d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d48e9; }
    goto L_11d48dd;
L_11d48dd:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d48e9;
L_11d48e9:
    XST((R(0)+0x154ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4901:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4922; }
    goto L_11d4916;
L_11d4916:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4922;
L_11d4922:
    XST((R(0)+0x194ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d493a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4942ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d495b; }
    goto L_11d494f;
L_11d494f:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d495b;
L_11d495b:
    XST((R(0)+0x1d4ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4973:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d497bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4994; }
    goto L_11d4988;
L_11d4988:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4994;
L_11d4994:
    XST((R(0)+0x214ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d49ac:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d49b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d49cd; }
    goto L_11d49c1;
L_11d49c1:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d49cd;
L_11d49cd:
    XST((R(0)+0x254ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d49e5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d49edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4a01; }
    goto L_11d49f5;
L_11d49f5:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4a01;
L_11d4a01:
    XST((R(0)+0x98ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4a19:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4a21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4a35; }
    goto L_11d4a29;
L_11d4a29:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4a35;
L_11d4a35:
    XST((R(0)+0xd8ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4a4d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4a55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4a69; }
    goto L_11d4a5d;
L_11d4a5d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4a69;
L_11d4a69:
    XST((R(0)+0x118ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4a81:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4a89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4a9d; }
    goto L_11d4a91;
L_11d4a91:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4a9d;
L_11d4a9d:
    XST((R(0)+0x158ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4ab5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4abdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4ad1; }
    goto L_11d4ac5;
L_11d4ac5:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4ad1;
L_11d4ad1:
    XST((R(0)+0x198ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4ae9:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4af1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4b05; }
    goto L_11d4af9;
L_11d4af9:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4b05;
L_11d4b05:
    XST((R(0)+0x1d8ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4b1d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4b39; }
    goto L_11d4b2d;
L_11d4b2d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4b39;
L_11d4b39:
    XST((R(0)+0x218ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4b51:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4b59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d4b6d; }
    goto L_11d4b61;
L_11d4b61:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d4b6d;
L_11d4b6d:
    XST((R(0)+0x258ull), x0_, 4);
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4b85:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4b8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f61d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11d4baa; }
    goto L_11d4b95;
L_11d4b95:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)+0x58ull), (uint64_t)(uint32_t)R(2));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
L_11d4baa:
    R(1) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x58ull), (uint64_t)(uint32_t)R(2));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_11d4bc6;
L_11d4bc6:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_11d4ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_11d4ca0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = (R(1)+0x70ull);
    R(6) = R(1);
    R(7) = (uint32_t)(0x3ull);
    goto L_11d4cc2;
L_11d4cc2:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d4cceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_122c0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x11d4cd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_11d4cc2; }
    goto L_11d4cd4;
L_11d4cd4:
    R(0) = 0x1dfa7d8ull;
    ST64((R(6)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d4cef; }
    goto L_11d4ce4;
L_11d4ce4:
    R(2) = (uint32_t)((R(7)+0x78ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11d4cefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_11d4cef;
L_11d4cef:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_11d4d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_11d4d10:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST64((R(0)+0x8ull), R(6));
    R(14) = R(1);
    ST64((R(0)+0x10ull), R(7));
    R(12) = (uint32_t)(0xfffeull);
    ST8((R(1)+0x8ull), 0x0ull);
    ST8((R(1)+0x70ull), 0x0ull);
    goto L_11d4d60;
L_11d4d60:
    R(0) = R(5);
    R(3) = (R(14)+0x10ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(15));
    ST32((R(3)+0x8ull), 0x3f800000ull);
    ST32((R(3)+0xcull), 0x3f800000ull);
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d4d94; }
    goto L_11d4d8c;
L_11d4d8c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d4d94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122b8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11d4d94;
L_11d4d94:
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d4da2; }
    goto L_11d4d9a;
L_11d4d9a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d4da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122b9b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11d4da2;
L_11d4da2:
    R(0) = (uint32_t)(LD16((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d4efc; }
    goto L_11d4db3;
L_11d4db3:
    R(1) = R(3);
    STS64((R(4)+0x30ull), R(15));
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    STS32((R(4)+0x48ull), 0x3eaaaaabull);
    STS64((R(4)+0x3cull), 0x3f800000ull);
    STS32((R(4)+0x4cull), 0x3f800000ull);
    STS32((R(4)+0x50ull), 0x3f800000ull);
    STS32((R(4)+0x60ull), 0x3eaaaaabull);
    STS32((R(4)+0x64ull), 0x3eaaaaabull);
    STS64((R(4)+0x58ull), R(15));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x54ull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x11d4e0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_11b8ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = R(0);
    R(1) = LD64((R(0)+0x50ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d4e2e; }
    goto L_11d4e1c;
L_11d4e1c:
    R(2) = (uint32_t)(0x2ull);
    R(1) = (R(0)+0x38ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(4) -= 8; STS64(R(4), 0x11d4e2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_602520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11d4e2e;
L_11d4e2e:
    R(1) = LD64((R(7)+0x38ull));
    ST64((R(7)+0x48ull), 0x2ull);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLDS((R(4)+0x60ull), 8);
    XST((R(1)+0x30ull), x1_, 8);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4e67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a37690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(7)+0x4ull), 0x7f800000ull);
    ST32((R(7)), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x20ull), 0x7f800000ull);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD16((R(3)+0x4ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d4efc; }
    goto L_11d4e83;
L_11d4e83:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d4e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_11b8a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = R(0);
    R(1) = LD64((R(0)+0x50ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d4eae; }
    goto L_11d4e9c;
L_11d4e9c:
    R(2) = (uint32_t)(0x2ull);
    R(1) = (R(0)+0x38ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(4) -= 8; STS64(R(4), 0x11d4eaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_602520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11d4eae;
L_11d4eae:
    R(1) = LD64((R(7)+0x38ull));
    ST64((R(7)+0x48ull), 0x2ull);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLDS((R(4)+0x60ull), 8);
    XST((R(1)+0x30ull), x1_, 8);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d4ee7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a37690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(7)+0x4ull), 0x7f800000ull);
    ST32((R(7)), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x20ull), 0x7f800000ull);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(15));
    goto L_11d4efc;
L_11d4efc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d4f04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    { uint64_t a_ = R(5), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x11d4f17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d4d60; }
    goto L_11d4f1d;
L_11d4f1d:
    R(1) = (R(14)+0x10ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x2_, x2_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11d4f34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(14)+0x30ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x2_, x2_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11d4f4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS(0x1f6db14ull, 4);
    R(1) = (R(14)+0x50ull);
    x_XORPS(&x3_, x3_);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11d4f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = LDS64((R(4)+0xa8ull));
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LDS64((R(4)+0xa0ull));
    x6_ = XLDS((R(4)+0x70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_11d4fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_11d4fa0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffea0ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+0x70ull)));
    R(3) = (uint32_t)(0x54ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x14ull);
    R(7) = R(8);
    R(14) = 0xfffffffffffffffeull;
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(3) = (uint32_t)R(3); }
    R(15) = R(9);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(14) = R(12);
    }
    { uint64_t a_ = R(14), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_11d5000;
L_11d5000:
    R(1) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d503b; }
    goto L_11d5008;
L_11d5008:
    x0_ = XLD((R(3)+0x8ull), 4);
    R(1) = (R(4)+0x20ull);
    R(8) = LD64((R(7)+R(3)+0x1ccull));
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x1_, x0_);
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x2_, x1_);
    R(9) = R(15);
    R(2) = R(6);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x11d5036ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_11de740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d51e2;
L_11d503b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d508a; }
    goto L_11d5041;
L_11d5041:
    x0_ = XLD((R(3)+0x4ull), 4);
    R(1) = (R(4)+0x20ull);
    R(8) = LD64((R(7)+R(3)+0x1ccull));
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x1_, x0_);
    x_XORPS(&x2_, x2_);
    x0_ = XLD((R(3)+0x8ull), 4);
    R(9) = R(15);
    x_UNPCKLPS(&x2_, x1_);
    R(2) = R(6);
    XSTS((R(4)+0x50ull), x2_, 16);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x11d5085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_11de990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d51e2;
L_11d508a:
    { uint64_t a_ = LD8((R(3)+0x2ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d513c; }
    goto L_11d5094;
L_11d5094:
    R(0) = LD64((R(3)+0x14ull));
    x0_ = XLD((R(0)+0x90ull), 4);
    x1_ = XLD((R(0)+0x94ull), 4);
    x4_ = XLD((R(0)+0x70ull), 16);
    x5_ = XLD((R(0)+0x80ull), 16);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d50e6; }
    goto L_11d50c5;
L_11d50c5:
    R(0) = LD64((R(3)+0xcull));
    x2_ = XLD((R(0)+0x70ull), 16);
    x3_ = XLD((R(0)+0x80ull), 16);
    x0_ = XLD((R(0)+0x90ull), 4);
    x1_ = XLD((R(0)+0x94ull), 4);
    goto L_11d50ec;
L_11d50e6:
    x2_ = x4_;
    x3_ = x5_;
    goto L_11d50ec;
L_11d50ec:
    R(8) = LD64((R(7)+R(3)+0x1ccull));
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x70ull), x0_, 4);
    R(9) = R(15);
    x0_ = XLDS(0x1f6f900ull, 16);
    R(2) = R(6);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    XSTS((R(4)+0x20ull), x4_, 16);
    XSTS((R(4)+0x30ull), x5_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    XSTS((R(4)+0x74ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5137ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_11dec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d51e2;
L_11d513c:
    R(2) = (R(3)+0xfffffffffffffffcull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x11d5149ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_122bd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x11d5152ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_a35a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LDS32((R(5)+0x60ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11d5187; }
    goto L_11d515b;
L_11d515b:
    x1_ = XLDS(0x1f6f900ull, 16);
    R(0) = (R(5)+0xffffffffffffff80ull);
    goto L_11d5170;
L_11d5170:
    x0_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = (R(0)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LDS32((R(5)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x11d5185ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_11d5170; }
    goto L_11d5187;
L_11d5187:
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x11d5190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_a35a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LDS32((R(5)+0x150ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11d51ca; }
    goto L_11d519c;
L_11d519c:
    x1_ = XLDS(0x1f6f900ull, 16);
    R(0) = (R(5)+0x70ull);
    goto L_11d51b0;
L_11d51b0:
    x0_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = (R(0)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LDS32((R(5)+0x150ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x11d51c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_11d51b0; }
    goto L_11d51ca;
L_11d51ca:
    R(8) = LD64((R(7)+R(3)+0x1ccull));
    R(1) = (R(4)+0x20ull);
    R(9) = R(15);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x11d51e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_11defd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11d51e2;
L_11d51e2:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x11d51eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_11d5000; }
    goto L_11d51f0;
L_11d51f0:
    R(11) = (R(4)+0x260ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_11d5220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r9_ = c->r[9];
L_11d5220:
    R(9) = R(1);
    R(1) = R(2);
    c->r[1] = r1_; c->r[9] = r9_; TAIL F_11df480(c); return;
}

void F_11d5230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_11d5230:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x24ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d546b; }
    goto L_11d523d;
L_11d523d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0xd2546cull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11d5254ull: goto L_11d5254;
    case 0x11d526eull: goto L_11d526e;
    case 0x11d527bull: goto L_11d527b;
    case 0x11d5288ull: goto L_11d5288;
    case 0x11d5295ull: goto L_11d5295;
    case 0x11d52a2ull: goto L_11d52a2;
    case 0x11d52afull: goto L_11d52af;
    case 0x11d52bcull: goto L_11d52bc;
    case 0x11d52c9ull: goto L_11d52c9;
    case 0x11d52d6ull: goto L_11d52d6;
    case 0x11d52e3ull: goto L_11d52e3;
    case 0x11d52f0ull: goto L_11d52f0;
    case 0x11d52fdull: goto L_11d52fd;
    case 0x11d530aull: goto L_11d530a;
    case 0x11d5317ull: goto L_11d5317;
    case 0x11d5324ull: goto L_11d5324;
    case 0x11d5334ull: goto L_11d5334;
    case 0x11d5341ull: goto L_11d5341;
    case 0x11d534eull: goto L_11d534e;
    case 0x11d535bull: goto L_11d535b;
    case 0x11d5368ull: goto L_11d5368;
    case 0x11d5375ull: goto L_11d5375;
    case 0x11d538full: goto L_11d538f;
    case 0x11d539cull: goto L_11d539c;
    case 0x11d53a9ull: goto L_11d53a9;
    case 0x11d53b6ull: goto L_11d53b6;
    case 0x11d53d0ull: goto L_11d53d0;
    case 0x11d53eaull: goto L_11d53ea;
    case 0x11d53f7ull: goto L_11d53f7;
    case 0x11d5404ull: goto L_11d5404;
    case 0x11d5411ull: goto L_11d5411;
    case 0x11d541eull: goto L_11d541e;
    case 0x11d542bull: goto L_11d542b;
    case 0x11d5438ull: goto L_11d5438;
    case 0x11d5445ull: goto L_11d5445;
    case 0x11d5452ull: goto L_11d5452;
    case 0x11d545full: goto L_11d545f;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11d5254:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x218ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d546b; }
    goto L_11d5265;
L_11d5265:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d526e:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x228ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d527b:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x230ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5288:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x244ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5295:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x240ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d52a2:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x268ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d52af:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x260ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d52bc:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x264ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d52c9:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x270ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d52d6:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x274ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d52e3:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x278ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d52f0:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x280ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d52fd:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x288ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d530a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x29cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5317:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x298ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5324:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2e0ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5334:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2e4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5341:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2f0ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d534e:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2f8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d535b:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x30cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5368:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x308ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5375:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x35cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d546b; }
    goto L_11d5386;
L_11d5386:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d538f:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x350ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d539c:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x354ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d53a9:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x358ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d53b6:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x2e8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d546b; }
    goto L_11d53c7;
L_11d53c7:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d53d0:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x2e9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d546b; }
    goto L_11d53e1;
L_11d53e1:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d53ea:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2b8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d53f7:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2bcull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5404:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2c0ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5411:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2c4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d541e:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2c8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d542b:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2ccull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5438:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2d0ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5445:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2d4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5452:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x2d8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d545f:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x344ull), 4);
    goto L_11d546b;
L_11d546b:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_11d5500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x3_ = c->x[3], x6_ = c->x[6];
L_11d5500:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x24ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d5b40; }
    goto L_11d550a;
L_11d550a:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    R(7) = R(2);
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x6_ = x3_;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0xd25b44ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11d553aull: goto L_11d553a;
    case 0x11d5574ull: goto L_11d5574;
    case 0x11d559full: goto L_11d559f;
    case 0x11d55c5ull: goto L_11d55c5;
    case 0x11d5612ull: goto L_11d5612;
    case 0x11d5648ull: goto L_11d5648;
    case 0x11d566eull: goto L_11d566e;
    case 0x11d5694ull: goto L_11d5694;
    case 0x11d56adull: goto L_11d56ad;
    case 0x11d56d0ull: goto L_11d56d0;
    case 0x11d56dfull: goto L_11d56df;
    case 0x11d56eeull: goto L_11d56ee;
    case 0x11d5714ull: goto L_11d5714;
    case 0x11d573aull: goto L_11d573a;
    case 0x11d5793ull: goto L_11d5793;
    case 0x11d57d5ull: goto L_11d57d5;
    case 0x11d57f3ull: goto L_11d57f3;
    case 0x11d5808ull: goto L_11d5808;
    case 0x11d581dull: goto L_11d581d;
    case 0x11d5846ull: goto L_11d5846;
    case 0x11d589full: goto L_11d589f;
    case 0x11d58e1ull: goto L_11d58e1;
    case 0x11d5921ull: goto L_11d5921;
    case 0x11d594aull: goto L_11d594a;
    case 0x11d5973ull: goto L_11d5973;
    case 0x11d598full: goto L_11d598f;
    case 0x11d59cfull: goto L_11d59cf;
    case 0x11d5a0full: goto L_11d5a0f;
    case 0x11d5a2cull: goto L_11d5a2c;
    case 0x11d5a49ull: goto L_11d5a49;
    case 0x11d5a66ull: goto L_11d5a66;
    case 0x11d5a83ull: goto L_11d5a83;
    case 0x11d5aa0ull: goto L_11d5aa0;
    case 0x11d5abaull: goto L_11d5aba;
    case 0x11d5ad4ull: goto L_11d5ad4;
    case 0x11d5aeeull: goto L_11d5aee;
    case 0x11d5b08ull: goto L_11d5b08;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11d553a:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11d5562; }
    goto L_11d5543;
L_11d5543:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d5562; }
    goto L_11d5550;
L_11d5550:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d555aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(3));
    goto L_11d5b2c;
L_11d5562:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11d556cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(3));
    goto L_11d5b2c;
L_11d5574:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d557cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d5595; }
    goto L_11d5589;
L_11d5589:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d5595;
L_11d5595:
    XST((R(0)+0x18ull), x0_, 4);
    goto L_11d5b2c;
L_11d559f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d55a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d55bb; }
    goto L_11d55af;
L_11d55af:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d55bb;
L_11d55bb:
    XST((R(0)+0x20ull), x0_, 4);
    goto L_11d5b2c;
L_11d55c5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d55cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x34ull), x6_, 4);
    R(3) = (R(0)+0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d55deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(6) = (uint32_t)(0xfffeull);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d55f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x11d5602ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    { uint64_t a_ = LD16((R(3)+0x2eull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x2eull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x2eull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x2eull), r_);
    }
    goto L_11d5b2c;
L_11d5612:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d561aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x30ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x11d5633ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(6) = (uint32_t)(0xfffeull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x2eull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x2eull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x2eull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x2eull), r_);
    }
    goto L_11d5b2c;
L_11d5648:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d5664; }
    goto L_11d5658;
L_11d5658:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d5664;
L_11d5664:
    XST((R(0)+0x58ull), x0_, 4);
    goto L_11d5b2c;
L_11d566e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5676ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d568a; }
    goto L_11d567e;
L_11d567e:
    x0_ = XLDS(0x1f6df7cull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d568a;
L_11d568a:
    XST((R(0)+0x50ull), x0_, 4);
    goto L_11d5b2c;
L_11d5694:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d569cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x54ull), x0_, 4);
    goto L_11d5b2c;
L_11d56ad:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d56b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x60ull), x6_, 4);
    goto L_11d56ba;
L_11d56ba:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d56c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x11d56cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_742480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d56d0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d56d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x64ull), x6_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d56ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d56ba;
L_11d56df:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d56e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x68ull), x6_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0x11d56ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_11d56ba;
L_11d56ee:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d56f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d570a; }
    goto L_11d56fe;
L_11d56fe:
    x0_ = XLDS(0x1f6dff4ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d570a;
L_11d570a:
    XST((R(0)+0x70ull), x0_, 4);
    goto L_11d5b2c;
L_11d5714:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d571cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d5730; }
    goto L_11d5724;
L_11d5724:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d5730;
L_11d5730:
    XST((R(0)+0x78ull), x0_, 4);
    goto L_11d5b2c;
L_11d573a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5742ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0x80ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5756ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(6) = (uint32_t)(0xfffeull);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d576eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x11d577dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    { uint64_t a_ = LD16((R(3)+0x86ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x86ull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x86ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x86ull), r_);
    }
    goto L_11d5b2c;
L_11d5793:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d579bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x88ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d57abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x11d57baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(6) = (uint32_t)(0xfffeull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x86ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x86ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x86ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x86ull), r_);
    }
    goto L_11d5b2c;
L_11d57d5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d57ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)+0xd0ull), (uint64_t)(uint32_t)R(1));
    goto L_11d5b2c;
L_11d57f3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d57fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0xd4ull), x6_, 4);
    goto L_11d5b2c;
L_11d5808:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5810ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0xe0ull), x6_, 4);
    goto L_11d5b2c;
L_11d581d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d5839; }
    goto L_11d582d;
L_11d582d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d5839;
L_11d5839:
    XST((R(0)+0xe8ull), x0_, 4);
    goto L_11d5b2c;
L_11d5846:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d584eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = (R(0)+0xf0ull);
    R(1) = R(3);
    XST((R(3)+0xcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5862ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(6) = (uint32_t)(0xfffeull);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d587aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x11d5889ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    { uint64_t a_ = LD16((R(3)+0xf6ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0xf6ull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0xf6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0xf6ull), r_);
    }
    goto L_11d5b2c;
L_11d589f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d58a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xf8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d58b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x11d58c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(6) = (uint32_t)(0xfffeull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0xf6ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0xf6ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0xf6ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0xf6ull), r_);
    }
    goto L_11d5b2c;
L_11d58e1:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11d590c; }
    goto L_11d58ea;
L_11d58ea:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d590c; }
    goto L_11d58f7;
L_11d58f7:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x14cull), (uint64_t)(uint8_t)R(3));
    goto L_11d5b2c;
L_11d590c:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11d5916ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x14cull), (uint64_t)(uint8_t)R(3));
    goto L_11d5b2c;
L_11d5921:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d593d; }
    goto L_11d5931;
L_11d5931:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d593d;
L_11d593d:
    XST((R(0)+0x140ull), x0_, 4);
    goto L_11d5b2c;
L_11d594a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d5966; }
    goto L_11d595a;
L_11d595a:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d5966;
L_11d5966:
    XST((R(0)+0x144ull), x0_, 4);
    goto L_11d5b2c;
L_11d5973:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d597bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x148ull), x0_, 4);
    goto L_11d5b2c;
L_11d598f:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11d59ba; }
    goto L_11d5998;
L_11d5998:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d59ba; }
    goto L_11d59a5;
L_11d59a5:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d59afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0xd8ull), (uint64_t)(uint8_t)R(3));
    goto L_11d5b2c;
L_11d59ba:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11d59c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0xd8ull), (uint64_t)(uint8_t)R(3));
    goto L_11d5b2c;
L_11d59cf:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11d59fa; }
    goto L_11d59d8;
L_11d59d8:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d59fa; }
    goto L_11d59e5;
L_11d59e5:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d59efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0xd9ull), (uint64_t)(uint8_t)R(3));
    goto L_11d5b2c;
L_11d59fa:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11d5a04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0xd9ull), (uint64_t)(uint8_t)R(3));
    goto L_11d5b2c;
L_11d5a0f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5a17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xa8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5a27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5a2c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5a34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xacull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5a44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5a49:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5a51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xb0ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5a61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5a66:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5a6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xb4ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5a7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5a83:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5a8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xb8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5a9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5aa0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5aa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xbcull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5ab8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5aba:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5ac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xc0ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5ad2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5ad4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5adcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xc4ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5aecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5aee:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5af6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0xc8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5b06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_11d5b2c;
L_11d5b08:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5b10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d5b24; }
    goto L_11d5b18;
L_11d5b18:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11d5b24;
L_11d5b24:
    XST((R(0)+0x134ull), x0_, 4);
    goto L_11d5b2c;
L_11d5b2c:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_11d5b40;
L_11d5b40:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_11d5be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r9_ = c->r[9];
L_11d5be0:
    R(9) = R(1);
    R(1) = R(2);
    c->r[1] = r1_; c->r[9] = r9_; TAIL F_11df590(c); return;
}

void F_11d5bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_11d5bf0:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d5c91; }
    goto L_11d5bfd;
L_11d5bfd:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0xd25c94ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11d5c14ull: goto L_11d5c14;
    case 0x11d5c2aull: goto L_11d5c2a;
    case 0x11d5c37ull: goto L_11d5c37;
    case 0x11d5c44ull: goto L_11d5c44;
    case 0x11d5c51ull: goto L_11d5c51;
    case 0x11d5c5eull: goto L_11d5c5e;
    case 0x11d5c6bull: goto L_11d5c6b;
    case 0x11d5c78ull: goto L_11d5c78;
    case 0x11d5c85ull: goto L_11d5c85;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11d5c14:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0xe78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d5c91; }
    goto L_11d5c21;
L_11d5c21:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5c2a:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0xe8cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5c37:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0xe88ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5c44:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0xeacull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5c51:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0xea8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5c5e:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0xeccull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5c6b:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0xec8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5c78:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0xee0ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11d5c85:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0xee4ull), 4);
    goto L_11d5c91;
L_11d5c91:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_11d5cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_11d5cc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11d5f2e; }
    goto L_11d5cca;
L_11d5cca:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(7) = R(2);
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x6_ = x3_;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0xd25f30ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11d5cfaull: goto L_11d5cfa;
    case 0x11d5d34ull: goto L_11d5d34;
    case 0x11d5d81ull: goto L_11d5d81;
    case 0x11d5db7ull: goto L_11d5db7;
    case 0x11d5e04ull: goto L_11d5e04;
    case 0x11d5e3aull: goto L_11d5e3a;
    case 0x11d5e87ull: goto L_11d5e87;
    case 0x11d5ebaull: goto L_11d5eba;
    case 0x11d5ec9ull: goto L_11d5ec9;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11d5cfa:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11d5d22; }
    goto L_11d5d03;
L_11d5d03:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11d5d22; }
    goto L_11d5d10;
L_11d5d10:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5d1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(3));
    goto L_11d5f1a;
L_11d5d22:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11d5d2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(3));
    goto L_11d5f1a;
L_11d5d34:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5d3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(0)+0x1cull), x6_, 4);
    R(3) = (R(0)+0x10ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d5d4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(6) = (uint32_t)(0xfffeull);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d5d65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11d5d71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD16((R(3)+0x16ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x16ull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x16ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x16ull), r_);
    }
    goto L_11d5f1a;
L_11d5d81:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x18ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5d96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11d5da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(6) = (uint32_t)(0xfffeull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x16ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x16ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x16ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x16ull), r_);
    }
    goto L_11d5f1a;
L_11d5db7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5dbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(0)+0x3cull), x6_, 4);
    R(3) = (R(0)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d5dd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(6) = (uint32_t)(0xfffeull);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d5de8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11d5df4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD16((R(3)+0x36ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x36ull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x36ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x36ull), r_);
    }
    goto L_11d5f1a;
L_11d5e04:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5e0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x38ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5e19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11d5e25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(6) = (uint32_t)(0xfffeull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x36ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x36ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x36ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x36ull), r_);
    }
    goto L_11d5f1a;
L_11d5e3a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5e42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(0)+0x5cull), x6_, 4);
    R(3) = (R(0)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11d5e53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(6) = (uint32_t)(0xfffeull);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x11d5e6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11d5e77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD16((R(3)+0x56ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x56ull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x56ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x56ull), r_);
    }
    goto L_11d5f1a;
L_11d5e87:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5e8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x58ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11d5e9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(1) = (R(0)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11d5ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(6) = (uint32_t)(0xfffeull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x56ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x56ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x56ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x56ull), r_);
    }
    goto L_11d5f1a;
L_11d5eba:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5ec2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(0)+0x70ull), x6_, 4);
    goto L_11d5ed6;
L_11d5ec9:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5ed1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(0)+0x74ull), x6_, 4);
    goto L_11d5ed6;
L_11d5ed6:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11d5edeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_6f66d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    STS32((R(4)+0x60ull), 0x0ull);
    x_XORPS(&x2_, x2_);
    R(1) = (R(4)+0x60ull);
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(0)+0x74ull), 4);
    x_MAXSS(&x0_, XLD((R(0)+0x70ull), 4));
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    XST((R(0)+0x70ull), x0_, 4);
    R(0) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x1_, 4);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x74ull), (uint64_t)(uint32_t)R(0));
    goto L_11d5f1a;
L_11d5f1a:
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_11d5f2e;
L_11d5f2e:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_11d5f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_11d5f60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)), R(0));
    R(7) = R(2);
    ST64((R(1)+0x10ull), R(0));
    R(3) = R(1);
    ST64((R(1)+0x18ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d5fb9; }
    goto L_11d5f8a;
L_11d5f8a:
    R(1) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x48ull);
    STS64((R(4)+0x28ull), R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(0)+0x10ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11d5fb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11d5fb9;
L_11d5fb9:
    ST64((R(3)), R(0));
    R(0) = (R(7)+R(7));
    ST64((R(3)+0x18ull), R(0));
    R(0) = R(3);
    ST64((R(3)+0x10ull), R(7));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_11d5fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d5fe0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb68ull);
    { uint64_t a_ = R(4), b_ = 0x570ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(12) = R(2);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(13) = R(1);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(10) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d61bc; }
    goto L_11d603e;
L_11d603e:
    R(1) = LD64((R(5)+0x4c0ull));
    R(2) = (R(5)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x94ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d6055ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a32fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x4e8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d6116; }
    goto L_11d6062;
L_11d6062:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    x11_ = XLD((R(1)), 8);
    x10_ = XLD((R(1)+0x10ull), 8);
    x9_ = XLD((R(1)+0x20ull), 8);
    x15_ = XLD((R(5)+0x20ull), 8);
    x14_ = XLD((R(5)+0x30ull), 8);
    x13_ = XLD((R(5)+0x40ull), 8);
    x11_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x18ull), 4);
    x10_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x28ull), 4);
    x9_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x28ull), 4);
    x15_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x38ull), 4);
    x14_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x48ull), 4);
    x13_.q[1] = x0_.q[0];
    XST((R(5)+0x280ull), x13_, 16);
    XST((R(5)+0xffffffffffffff80ull), x13_, 16);
    XST((R(5)+0x230ull), x11_, 16);
    XST((R(5)+0x240ull), x10_, 16);
    XST((R(5)+0x250ull), x9_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    XST((R(5)+0x260ull), x15_, 16);
    XST((R(5)+0x270ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    goto L_11d621d;
L_11d6116:
    x9_ = XLDS(0x1f6e800ull, 16);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS(0x1f6e4f0ull, 16);
    x13_ = x9_;
    x11_ = XLDS(0x1f6e410ull, 16);
    x14_ = x10_;
    XST((R(5)+0x200ull), x9_, 16);
    x15_ = x11_;
    XST((R(5)+0x210ull), x10_, 16);
    XST((R(5)+0x220ull), x11_, 16);
    XST((R(5)+0x290ull), x11_, 16);
    XST((R(5)+0x2a0ull), x10_, 16);
    XST((R(5)+0x2b0ull), x9_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x60ull), x10_, 16);
    XST((R(5)+0x70ull), x11_, 16);
    XST((R(5)+0x370ull), x11_, 16);
    XST((R(5)+0x380ull), x10_, 16);
    XST((R(5)+0x390ull), x9_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    goto L_11d621d;
L_11d61bc:
    R(0) = LD64((R(5)+0x4c0ull));
    R(2) = (R(4)+0x60ull);
    R(9) = (uint32_t)(LD8((R(5)+0x4e8ull)));
    R(1) = (R(0)+0xd4ull);
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) -= 8; STS64(R(4), 0x11d61f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1208910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x50ull), 16);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x10_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    goto L_11d621d;
L_11d621d:
    R(11) = LD64((R(5)+0x4d0ull));
    R(7) = LD64((R(5)+0x4d8ull));
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d678d; }
    goto L_11d6234;
L_11d6234:
    x1_ = XLDS(0x1f6f290ull, 16);
    STS64((R(4)+0x5a0ull), R(3));
    R(3) = LD64((R(5)+0x4c8ull));
    STS64((R(4)+0x5a8ull), R(14));
    R(14) = LD64((R(5)+0x4e0ull));
    XSTS((R(4)+0x560ull), x6_, 16);
    XSTS((R(4)+0x550ull), x7_, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x540ull), x8_, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x500ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(5)+0x80ull), x1_, 16);
    goto L_11d62a0;
L_11d62a0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x90ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11d62cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x0_ = x1_;
    XST((R(5)+0xffffffffffffff90ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x0_, x1_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    XST((R(5)+0xa0ull), x0_, 16);
    x_PXOR(&x6_, x5_);
    XST((R(5)+0xb0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_PXOR(&x3_, x6_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x7_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x2_ = x3_;
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x2_, x7_);
    R(0) = LD64((R(3)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x6_);
    XST((R(5)+0x100ull), x12_, 16);
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x7_;
    x_PAND(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x2e0ull), x1_, 16);
    XST((R(5)+0x2f0ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_MULPS(&x0_, XLDS(0x1f6f460ull, 16));
    R(0) = LD64((R(3)+0x100ull));
    XST((R(5)+0x110ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(5)), x1_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x2_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(5)+0x300ull), x2_, 16);
    XST((R(5)+0x310ull), x1_, 16);
    XST((R(5)+0x320ull), x0_, 16);
    x6_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x160ull), x6_, 16);
    XST((R(5)+0x350ull), x6_, 16);
    x_ADDPS(&x6_, x0_);
    x4_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    XST((R(5)+0x170ull), x4_, 16);
    XST((R(5)+0x340ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    x12_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x330ull), x12_, 16);
    x_ADDPS(&x12_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d653c; }
    goto L_11d64b8;
L_11d64b8:
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = x6_;
    x3_ = x6_;
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x4_, x0_);
    x0_ = x5_;
    x_PSHUFD(&x1_, x10_, 0);
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_PSHUFD(&x2_, x11_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x2_, x11_, 85);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x11_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x12_, x2_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x10_, 170);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x6_, x12_);
    x12_ = x4_;
    x4_ = x3_;
    goto L_11d653c;
L_11d653c:
    x7_ = XLD((R(13)+0xcull), 4);
    x_XORPS(&x1_, x1_);
    x8_ = XLD((R(12)+0xcull), 4);
    x_XORPS(&x2_, x2_);
    x5_ = XLD((R(15)+0xcull), 4);
    x0_ = x12_;
    x_SHUFPS(&x7_, x7_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x5_, x5_, 0);
    XST((R(5)+0x180ull), x7_, 16);
    XST((R(5)+0x190ull), x8_, 16);
    XST((R(5)+0x1a0ull), x5_, 16);
    x_CMPPS(&x1_, x12_, 1);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    x2_ = XLDS(0x1f6ffe0ull, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    x_PSUBD(&x0_, x1_);
    x_ANDPS(&x2_, x12_);
    x1_ = x7_;
    x_SUBPS(&x7_, x2_);
    x_XORPS(&x12_, x12_);
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x7_, XLD((R(14)), 16));
    x0_ = x4_;
    x_CMPPS(&x0_, x12_, 1);
    XST((R(5)+0x1e0ull), x0_, 16);
    x_ADDPS(&x7_, x2_);
    x_ANDPS(&x7_, x1_);
    x_ANDNPS(&x1_, x2_);
    x2_ = XLDS(0x1f6ffe0ull, 16);
    x_ORPS(&x7_, x1_);
    x_MULPS(&x7_, x3_);
    x_XORPS(&x1_, x1_);
    x_ANDPS(&x2_, x4_);
    x_CMPPS(&x1_, x4_, 1);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0x3a0ull), x7_, 16);
    x1_ = x8_;
    x_SUBPS(&x8_, x2_);
    x_SUBPS(&x7_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x8_, XLD((R(14)), 16));
    x0_ = x6_;
    x_CMPPS(&x0_, x12_, 1);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_ADDPS(&x8_, x2_);
    x_ANDPS(&x8_, x1_);
    x_ANDNPS(&x1_, x2_);
    x2_ = XLDS(0x1f6ffe0ull, 16);
    x_ORPS(&x8_, x1_);
    x_MULPS(&x8_, x3_);
    x_XORPS(&x1_, x1_);
    x_ANDPS(&x2_, x6_);
    x_CMPPS(&x1_, x6_, 1);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0x3b0ull), x8_, 16);
    x1_ = x5_;
    x_SUBPS(&x5_, x2_);
    x_SUBPS(&x8_, XLD((R(5)), 16));
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x5_, XLD((R(14)), 16));
    x_ADDPS(&x5_, x2_);
    x_ANDPS(&x5_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x5_, x1_);
    x_MULPS(&x5_, x3_);
    x_SUBPS(&x5_, XLD((R(5)+0x10ull), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d6715; }
    goto L_11d669b;
L_11d669b:
    x3_ = x5_;
    x_PSHUFD(&x1_, x15_, 0);
    x_PSHUFD(&x2_, x15_, 85);
    x_PSHUFD(&x4_, x13_, 0);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x0_, x14_, 0);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x14_, 85);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x13_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x15_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x7_, x2_);
    x_PSHUFD(&x0_, x13_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x14_, 170);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x5_, x8_);
    x8_ = x3_;
    x_ADDPS(&x5_, x7_);
    x7_ = x4_;
    goto L_11d6715;
L_11d6715:
    R(0) = LD64((R(3)+0x60ull));
    x1_ = XLDS(0x1f6f290ull, 16);
    XST((R(0)+R(11)*4), x7_, 16);
    R(0) = LD64((R(3)+0x80ull));
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+R(11)*4), x8_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    x8_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+R(11)*4), x5_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d6755ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d62a0; }
    goto L_11d675b;
L_11d675b:
    x12_ = XLDS((R(4)+0x500ull), 16);
    x8_ = XLDS((R(4)+0x540ull), 16);
    x7_ = XLDS((R(4)+0x550ull), 16);
    x6_ = XLDS((R(4)+0x560ull), 16);
    R(14) = LDS64((R(4)+0x5a8ull));
    R(3) = LDS64((R(4)+0x5a0ull));
    goto L_11d678d;
L_11d678d:
    R(11) = (R(4)+0x570ull);
    R(6) = LD64((R(11)+0x40ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11d67d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d67d0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb48ull);
    { uint64_t a_ = R(4), b_ = 0x590ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(12) = R(2);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(13) = R(1);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(10) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d69a8; }
    goto L_11d6826;
L_11d6826:
    R(1) = LD64((R(5)+0x4e0ull));
    R(2) = (R(5)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x94ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d683dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a32fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x508ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d68fe; }
    goto L_11d684a;
L_11d684a:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    x11_ = XLD((R(1)), 8);
    x10_ = XLD((R(1)+0x10ull), 8);
    x9_ = XLD((R(1)+0x20ull), 8);
    x2_ = XLD((R(5)+0x40ull), 8);
    x15_ = XLD((R(5)+0x50ull), 8);
    x14_ = XLD((R(5)+0x60ull), 8);
    x11_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x18ull), 4);
    x10_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x28ull), 4);
    x9_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x48ull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x58ull), 4);
    x15_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x68ull), 4);
    x14_.q[1] = x0_.q[0];
    XST((R(5)+0x2a0ull), x14_, 16);
    XST((R(5)+0xffffffffffffff90ull), x14_, 16);
    XST((R(5)+0x250ull), x11_, 16);
    XST((R(5)+0x260ull), x10_, 16);
    XST((R(5)+0x270ull), x9_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x30ull), x2_, 16);
    XST((R(5)+0x280ull), x2_, 16);
    XST((R(5)+0x290ull), x15_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XST((R(5)+0xffffffffffffff80ull), x15_, 16);
    goto L_11d6a0c;
L_11d68fe:
    x9_ = XLDS(0x1f6e800ull, 16);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS(0x1f6e4f0ull, 16);
    x14_ = x9_;
    x11_ = XLDS(0x1f6e410ull, 16);
    x15_ = x10_;
    x0_ = x11_;
    XST((R(5)+0x220ull), x9_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0x230ull), x10_, 16);
    XST((R(5)+0x240ull), x11_, 16);
    XST((R(5)+0x2b0ull), x11_, 16);
    XST((R(5)+0x2c0ull), x10_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XST((R(5)+0x380ull), x9_, 16);
    XST((R(5)+0x80ull), x10_, 16);
    XST((R(5)+0x90ull), x11_, 16);
    XST((R(5)+0x390ull), x11_, 16);
    XST((R(5)+0x3a0ull), x10_, 16);
    XST((R(5)+0x3b0ull), x9_, 16);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    goto L_11d6a07;
L_11d69a8:
    R(0) = LD64((R(5)+0x4e0ull));
    R(2) = (R(4)+0x70ull);
    R(9) = (uint32_t)(LD8((R(5)+0x508ull)));
    R(1) = (R(0)+0xd4ull);
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) -= 8; STS64(R(4), 0x11d69e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1208910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x9_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    goto L_11d6a07;
L_11d6a07:
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_11d6a0c;
L_11d6a0c:
    R(11) = LD64((R(5)+0x4f0ull));
    R(7) = LD64((R(5)+0x4f8ull));
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d6fcf; }
    goto L_11d6a23;
L_11d6a23:
    x1_ = XLDS(0x1f6f290ull, 16);
    STS64((R(4)+0x5c0ull), R(3));
    R(3) = LD64((R(5)+0x4e8ull));
    STS64((R(4)+0x5c8ull), R(14));
    R(14) = LD64((R(5)+0x500ull));
    XSTS((R(4)+0x580ull), x6_, 16);
    XSTS((R(4)+0x570ull), x7_, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x560ull), x8_, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x520ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x510ull), x13_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    goto L_11d6a90;
L_11d6a90:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11d6abbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x0_, x1_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    XST((R(5)+0xc0ull), x0_, 16);
    x_PXOR(&x6_, x5_);
    XST((R(5)+0xd0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_PXOR(&x3_, x6_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x7_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x2_ = x3_;
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    x0_ = x7_;
    x_PAND(&x0_, x3_);
    XST((R(5)+0x120ull), x12_, 16);
    x_CVTDQ2PS(&x0_, x0_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x_PAND(&x2_, x7_);
    R(0) = LD64((R(3)+0x3c0ull));
    x_MULPS(&x0_, x8_);
    x_CVTDQ2PS(&x5_, x6_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0x300ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x5_, x8_);
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x2f0ull), x5_, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_MULPS(&x0_, XLDS(0x1f6f460ull, 16));
    R(0) = LD64((R(3)+0x100ull));
    XST((R(5)+0x130ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(5)+0x10ull), x2_, 16);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x320ull), x2_, 16);
    x6_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x180ull), x6_, 16);
    XST((R(5)+0x370ull), x6_, 16);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0x330ull), x1_, 16);
    x13_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    XST((R(5)+0x190ull), x13_, 16);
    XST((R(5)+0x360ull), x13_, 16);
    x_ADDPS(&x13_, x1_);
    XST((R(5)+0x340ull), x0_, 16);
    x12_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x350ull), x12_, 16);
    x_ADDPS(&x12_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d6d33; }
    goto L_11d6caf;
L_11d6caf:
    x4_ = x6_;
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x4_, x0_);
    x3_ = x6_;
    x0_ = x13_;
    x_PSHUFD(&x1_, x10_, 0);
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_PSHUFD(&x2_, x11_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x2_, x11_, 85);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x13_;
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x11_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x12_, x2_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x10_, 170);
    x_MULPS(&x1_, x13_);
    x13_ = x3_;
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x6_, x12_);
    x12_ = x4_;
    goto L_11d6d33;
L_11d6d33:
    x0_ = XLD((R(13)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x7_ = XLD((R(13)+0xcull), 4);
    x_XORPS(&x4_, x4_);
    x8_ = XLD((R(12)+0xcull), 4);
    x2_ = XLDS(0x1f6ffe0ull, 16);
    x_CMPPS(&x1_, x12_, 1);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x2_, x12_);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x7_, x0_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x7_, x5_);
    x5_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x8_, x0_);
    XST((R(5)+0x1a0ull), x7_, 16);
    x_MULPS(&x8_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x0_);
    XST((R(5)+0x1b0ull), x8_, 16);
    x_MULPS(&x5_, XLD((R(5)), 16));
    x_ADDPS(&x5_, x0_);
    x0_ = x12_;
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x1e0ull), x0_, 16);
    x_PSUBD(&x0_, x1_);
    x_CVTDQ2PS(&x3_, x0_);
    x1_ = x7_;
    x0_ = x13_;
    x_SUBPS(&x7_, x2_);
    XST((R(5)+0x1c0ull), x5_, 16);
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x200ull), x0_, 16);
    x_MULPS(&x7_, XLD((R(14)), 16));
    x_ADDPS(&x7_, x2_);
    x_ANDPS(&x7_, x1_);
    x_ANDNPS(&x1_, x2_);
    x2_ = XLDS(0x1f6ffe0ull, 16);
    x_ORPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x7_, x3_);
    x_CMPPS(&x1_, x13_, 1);
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x1_ = x8_;
    x_ANDPS(&x2_, x13_);
    x_CMPPS(&x1_, x2_, 1);
    x_SUBPS(&x8_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x0_ = x6_;
    XST((R(5)+0x3c0ull), x7_, 16);
    x_MULPS(&x8_, XLD((R(14)), 16));
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x2e0ull), x0_, 16);
    x_ADDPS(&x8_, x2_);
    x_ANDPS(&x8_, x1_);
    x_ANDNPS(&x1_, x2_);
    x2_ = XLDS(0x1f6ffe0ull, 16);
    x_ORPS(&x8_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x8_, x3_);
    x_CMPPS(&x1_, x6_, 1);
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0x210ull), x1_, 16);
    x1_ = x5_;
    x_ANDPS(&x2_, x6_);
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_SUBPS(&x5_, x2_);
    XST((R(5)+0x3d0ull), x8_, 16);
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x5_, XLD((R(14)), 16));
    x_SUBPS(&x7_, XLD((R(5)+0x10ull), 16));
    x_SUBPS(&x8_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x5_, x2_);
    x_ANDPS(&x5_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x5_, x1_);
    x_MULPS(&x5_, x3_);
    x_SUBPS(&x5_, XLD((R(5)+0x30ull), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d6f4a; }
    goto L_11d6ece;
L_11d6ece:
    x6_ = XLDS((R(4)+0x30ull), 16);
    x3_ = x5_;
    x_PSHUFD(&x1_, x6_, 0);
    x_PSHUFD(&x2_, x6_, 85);
    x_PSHUFD(&x4_, x14_, 0);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x0_, x15_, 0);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x15_, 85);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x6_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x7_, x2_);
    x_PSHUFD(&x0_, x14_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x15_, 170);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x5_, x8_);
    x8_ = x3_;
    x_ADDPS(&x5_, x7_);
    x7_ = x4_;
    goto L_11d6f4a;
L_11d6f4a:
    R(0) = LD64((R(3)+0x60ull));
    x_XORPS(&x12_, x12_);
    x1_ = XLDS(0x1f6f290ull, 16);
    XST((R(0)+R(11)*4), x7_, 16);
    R(0) = LD64((R(3)+0x80ull));
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+R(11)*4), x8_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    x8_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+R(11)*4), x5_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d6f8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d6a90; }
    goto L_11d6f94;
L_11d6f94:
    x13_ = XLDS((R(4)+0x510ull), 16);
    x12_ = XLDS((R(4)+0x520ull), 16);
    x8_ = XLDS((R(4)+0x560ull), 16);
    x7_ = XLDS((R(4)+0x570ull), 16);
    x6_ = XLDS((R(4)+0x580ull), 16);
    R(14) = LDS64((R(4)+0x5c8ull));
    R(3) = LDS64((R(4)+0x5c0ull));
    goto L_11d6fcf;
L_11d6fcf:
    R(11) = (R(4)+0x590ull);
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11d7010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d7010:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff898ull);
    { uint64_t a_ = R(4), b_ = 0x840ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(12) = R(1);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(10) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d7204; }
    goto L_11d7061;
L_11d7061:
    R(1) = LD64((R(5)+0x790ull));
    R(2) = (R(5)+0xc0ull);
    { uint64_t a_ = R(1), b_ = 0x94ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d707bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a32fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x7b8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d7151; }
    goto L_11d7088;
L_11d7088:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    x15_ = XLD((R(1)), 8);
    x14_ = XLD((R(1)+0x10ull), 8);
    x13_ = XLD((R(1)+0x20ull), 8);
    x3_ = XLD((R(5)+0xc0ull), 8);
    x2_ = XLD((R(5)+0xd0ull), 8);
    x8_ = XLD((R(5)+0xe0ull), 8);
    x15_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x18ull), 4);
    x14_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x28ull), 4);
    x13_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xc8ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xd8ull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xe8ull), 4);
    x8_.q[1] = x0_.q[0];
    XSTS((R(4)+0x50ull), x8_, 16);
    XST((R(5)+0x550ull), x8_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    XST((R(5)+0x500ull), x15_, 16);
    XST((R(5)+0x510ull), x14_, 16);
    XST((R(5)+0x520ull), x13_, 16);
    XST((R(5)+0xffffffffffffff80ull), x15_, 16);
    XST((R(5)+0xffffffffffffff90ull), x14_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 16);
    XSTS((R(4)+0x70ull), x3_, 16);
    XST((R(5)+0x530ull), x3_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    XST((R(5)+0x540ull), x2_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    goto L_11d726a;
L_11d7151:
    x15_ = XLDS(0x1f6e410ull, 16);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x14_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = x15_;
    x13_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = x14_;
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = x13_;
    XSTS((R(4)+0x50ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0x100ull), x13_, 16);
    XST((R(5)+0x110ull), x14_, 16);
    XST((R(5)+0x120ull), x15_, 16);
    XST((R(5)+0x560ull), x15_, 16);
    XST((R(5)+0x570ull), x14_, 16);
    XST((R(5)+0x580ull), x13_, 16);
    XST((R(5)+0xffffffffffffff80ull), x15_, 16);
    XST((R(5)+0xffffffffffffff90ull), x14_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 16);
    XST((R(5)+0x130ull), x13_, 16);
    XST((R(5)+0x140ull), x14_, 16);
    XST((R(5)+0x150ull), x15_, 16);
    XST((R(5)+0x590ull), x15_, 16);
    XST((R(5)+0x5a0ull), x14_, 16);
    XST((R(5)+0x5b0ull), x13_, 16);
    goto L_11d726a;
L_11d7204:
    R(0) = LD64((R(5)+0x790ull));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(9) = (uint32_t)(LD8((R(5)+0x7b8ull)));
    R(1) = (R(0)+0xd4ull);
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) -= 8; STS64(R(4), 0x11d723dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1208910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x13_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    goto L_11d726a;
L_11d726a:
    R(11) = LD64((R(5)+0x7a0ull));
    R(6) = LD64((R(5)+0x7a8ull));
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d7b4c; }
    goto L_11d7281;
L_11d7281:
    x1_ = XLDS(0x1f6f290ull, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    STS64((R(4)+0x870ull), R(3));
    R(3) = LD64((R(5)+0x798ull));
    STS64((R(4)+0x878ull), R(14));
    R(14) = LD64((R(5)+0x7b0ull));
    XSTS((R(4)+0x830ull), x6_, 16);
    XSTS((R(4)+0x820ull), x7_, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x800ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0x7f0ull), x10_, 16);
    XSTS((R(4)+0x7e0ull), x11_, 16);
    XSTS((R(4)+0x7d0ull), x12_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    goto L_11d7300;
L_11d7300:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x170ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11d732bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x0_ = x1_;
    XST((R(5)+0xffffffffffffffe0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x0_, x1_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    XST((R(5)+0x180ull), x0_, 16);
    x_PXOR(&x6_, x5_);
    XST((R(5)+0x190ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    x0_ = XLD((R(5)), 16);
    x_PXOR(&x3_, x6_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x7_);
    x_PXOR(&x0_, XLD((R(5)), 16));
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(5)+0x1b0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    x1_ = x0_;
    XST((R(5)), x3_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x2_ = x3_;
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(5)+0x1c0ull), x1_, 16);
    XST((R(5)+0x1d0ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x2_, x7_);
    R(0) = LD64((R(3)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x6_);
    x12_ = XLD((R(0)+R(11)*4), 16);
    x_MULPS(&x12_, XLDS(0x1f6f460ull, 16));
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x1e0ull), x9_, 16);
    XST((R(5)+0x1f0ull), x12_, 16);
    x_MAXPS(&x12_, x9_);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x5c0ull), x0_, 16);
    x0_ = x7_;
    x_PAND(&x0_, x3_);
    XSTS((R(4)+0x40ull), x12_, 16);
    R(0) = LD64((R(3)+0x100ull));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x12_, 16);
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)+0x5d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x80ull), x0_, 16);
    XST((R(5)+0x5e0ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0x200ull), x0_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0x210ull), x1_, 16);
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(5)+0x600ull), x1_, 16);
    XST((R(5)+0x610ull), x0_, 16);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(5)+0x90ull), x2_, 16);
    XST((R(5)+0x220ull), x2_, 16);
    XST((R(5)+0x5f0ull), x2_, 16);
    x9_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x230ull), x9_, 16);
    XST((R(5)+0x640ull), x9_, 16);
    x_ADDPS(&x9_, x0_);
    x11_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    XST((R(5)+0x240ull), x11_, 16);
    XST((R(5)+0x630ull), x11_, 16);
    x_ADDPS(&x11_, x1_);
    x10_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x620ull), x10_, 16);
    x_ADDPS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d75c1; }
    goto L_11d7539;
L_11d7539:
    x4_ = x9_;
    x_PSHUFD(&x0_, x13_, 0);
    x_MULPS(&x4_, x0_);
    x3_ = x9_;
    x0_ = x11_;
    x_PSHUFD(&x1_, x14_, 0);
    x_MULPS(&x0_, x1_);
    x1_ = x10_;
    x_PSHUFD(&x2_, x15_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x2_, x15_, 85);
    x_PSHUFD(&x0_, x13_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x11_;
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x15_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x10_, x2_);
    x_PSHUFD(&x0_, x13_, 170);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x14_, 170);
    x_MULPS(&x1_, x11_);
    x11_ = x3_;
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, x10_);
    x10_ = x4_;
    goto L_11d75c1;
L_11d75c1:
    R(0) = LD64((R(12)+0x10ull));
    x5_ = x12_;
    x8_ = x12_;
    x_MINPS(&x8_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x7_, XLD((R(0)+0x80ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x430ull), x7_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x270ull), x2_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x250ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x280ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x650ull), x2_, 16);
    XST((R(5)+0x290ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    XST((R(5)+0x260ull), x3_, 16);
    XST((R(5)+0x4f0ull), x1_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(12)+0x18ull));
    XST((R(5)+0x2b0ull), x3_, 16);
    XST((R(5)+0x2a0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, x4_);
    x4_ = x12_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x8_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x2f0ull), x1_, 16);
    XST((R(5)+0x4e0ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    XST((R(5)+0x2e0ull), x2_, 16);
    XST((R(5)+0x2c0ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x330ull), x4_, 16);
    x_ADDPS(&x7_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x300ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x350ull), x1_, 16);
    XST((R(5)+0x310ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x360ull), x2_, 16);
    XST((R(5)+0x320ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_SUBPS(&x12_, x6_);
    x_CMPPS(&x6_, x8_, 2);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x12_;
    XST((R(5)+0x340ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x370ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x380ull), x0_, 16);
    R(0) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x40ull);
    R(1) = LD64((R(13)+0x18ull));
    R(2) = (R(5)+0x40ull);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_ADDPS(&x12_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x3d0ull), x1_, 16);
    XST((R(5)+0x3c0ull), x2_, 16);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_ANDPS(&x12_, x6_);
    XST((R(5)+0x3a0ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    x5_ = x0_;
    x_ORPS(&x12_, x6_);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x6_, XLD((R(0)+0x80ull), 16), 0);
    x_SUBPS(&x12_, x7_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x660ull), x6_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x420ull), x1_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    x_MULPS(&x12_, XLD((R(5)+0x30ull), 16));
    XST((R(5)+0x410ull), x2_, 16);
    XST((R(5)+0x3e0ull), x5_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x12_, x7_);
    x7_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x400ull), x3_, 16);
    XST((R(5)+0x390ull), x12_, 16);
    XST((R(5)+0x3f0ull), x5_, 16);
    x_MULPS(&x5_, x0_);
    x_SUBPS(&x0_, x7_);
    x_CMPPS(&x7_, x8_, 2);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x5_, x4_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0x440ull), x6_, 16);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x2_);
    XST((R(5)+0x450ull), x6_, 16);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x3_);
    x_ANDPS(&x6_, x7_);
    x_ANDNPS(&x7_, x5_);
    x_ORPS(&x6_, x7_);
    R(4) -= 8; STS64(R(4), 0x11d78acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x10ull));
    R(8) = (R(4)+0x40ull);
    x7_ = XLD((R(5)+0x40ull), 16);
    R(2) = (R(5)+0x70ull);
    x_SUBPS(&x7_, x6_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x7_, x6_);
    XST((R(5)+0x460ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x11d78d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x11d78edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0x60ull), 16);
    x_XORPS(&x4_, x4_);
    x_SUBPS(&x5_, XLD((R(5)+0x70ull), 16));
    x_XORPS(&x1_, x1_);
    x_MULPS(&x5_, XLD((R(5)+0x80ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0x70ull), 16));
    XST((R(5)+0x470ull), x5_, 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x0_ = x10_;
    x2_ = x6_;
    x_ANDPS(&x2_, x10_);
    x_CMPPS(&x1_, x10_, 1);
    XST((R(5)+0x480ull), x1_, 16);
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x490ull), x0_, 16);
    x_PSUBD(&x0_, x1_);
    x1_ = x12_;
    x_SUBPS(&x12_, x2_);
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x12_, XLD((R(14)), 16));
    x0_ = x11_;
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x4b0ull), x0_, 16);
    x_ADDPS(&x12_, x2_);
    x_ANDPS(&x12_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x12_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x12_, x3_);
    x2_ = x6_;
    x_ANDPS(&x2_, x11_);
    x_CMPPS(&x1_, x11_, 1);
    XST((R(5)+0x4a0ull), x1_, 16);
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0x670ull), x12_, 16);
    x1_ = x7_;
    x_SUBPS(&x7_, x2_);
    x_SUBPS(&x12_, XLD((R(5)+0x90ull), 16));
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x7_, XLD((R(14)), 16));
    x0_ = x9_;
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x4d0ull), x0_, 16);
    x_ADDPS(&x7_, x2_);
    x_ANDPS(&x7_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x7_, x3_);
    x2_ = x6_;
    x_ANDPS(&x2_, x9_);
    x_CMPPS(&x1_, x9_, 1);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0x680ull), x7_, 16);
    x1_ = x5_;
    x_SUBPS(&x5_, x2_);
    x_SUBPS(&x7_, XLD((R(5)+0xa0ull), 16));
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x5_, XLD((R(14)), 16));
    x_ADDPS(&x5_, x2_);
    x_ANDPS(&x5_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x5_, x1_);
    x_MULPS(&x5_, x3_);
    x_SUBPS(&x5_, XLD((R(5)+0xb0ull), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d7abe; }
    goto L_11d7a36;
L_11d7a36:
    x8_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x5_;
    x6_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x_PSHUFD(&x1_, x9_, 0);
    x_PSHUFD(&x2_, x9_, 85);
    x_PSHUFD(&x4_, x8_, 0);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x4_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x6_, 85);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x9_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x12_, x2_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x6_, 170);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x5_, x7_);
    x7_ = x3_;
    x_ADDPS(&x5_, x12_);
    x12_ = x4_;
    goto L_11d7abe;
L_11d7abe:
    R(0) = LD64((R(3)+0x60ull));
    x_XORPS(&x9_, x9_);
    x8_ = XLDS(0x1f6f310ull, 16);
    x1_ = XLDS(0x1f6f290ull, 16);
    XST((R(0)+R(11)*4), x12_, 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(0)+R(11)*4), x7_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+R(11)*4), x5_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d7b02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d7300; }
    goto L_11d7b08;
L_11d7b08:
    x12_ = XLDS((R(4)+0x7d0ull), 16);
    x11_ = XLDS((R(4)+0x7e0ull), 16);
    x10_ = XLDS((R(4)+0x7f0ull), 16);
    x9_ = XLDS((R(4)+0x800ull), 16);
    x7_ = XLDS((R(4)+0x820ull), 16);
    x6_ = XLDS((R(4)+0x830ull), 16);
    R(14) = LDS64((R(4)+0x878ull));
    R(3) = LDS64((R(4)+0x870ull));
    goto L_11d7b4c;
L_11d7b4c:
    R(11) = (R(4)+0x840ull);
    R(6) = LD64((R(11)+0x40ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11d7b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11d7b80:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9c8ull);
    { uint64_t a_ = R(4), b_ = 0x710ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(12) = R(1);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(10) = (uint32_t)(LD32((R(9)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11d7d63; }
    goto L_11d7bd0;
L_11d7bd0:
    R(1) = LD64((R(5)+0x660ull));
    R(2) = (R(5)+0x60ull);
    { uint64_t a_ = R(1), b_ = 0x94ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11d7be7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a32fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x688ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d7cae; }
    goto L_11d7bf4;
L_11d7bf4:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    x15_ = XLD((R(1)), 8);
    x14_ = XLD((R(1)+0x10ull), 8);
    x13_ = XLD((R(1)+0x20ull), 8);
    x3_ = XLD((R(5)+0x60ull), 8);
    x2_ = XLD((R(5)+0x70ull), 8);
    x7_ = XLD((R(5)+0x80ull), 8);
    x15_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x18ull), 4);
    x14_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x28ull), 4);
    x13_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x68ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x78ull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0x88ull), 4);
    x7_.q[1] = x0_.q[0];
    XSTS((R(4)+0x30ull), x7_, 16);
    XST((R(5)+0x400ull), x7_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XST((R(5)+0x510ull), x15_, 16);
    XST((R(5)+0x520ull), x14_, 16);
    XST((R(5)+0x530ull), x13_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XST((R(5)+0xffffffffffffff80ull), x13_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    XST((R(5)+0x3e0ull), x3_, 16);
    XSTS((R(4)+0x40ull), x2_, 16);
    XST((R(5)+0x3f0ull), x2_, 16);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    goto L_11d7dcc;
L_11d7cae:
    x15_ = XLDS(0x1f6e410ull, 16);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x14_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = x15_;
    x13_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = x14_;
    XSTS((R(4)+0x40ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = x13_;
    XSTS((R(4)+0x30ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0x340ull), x13_, 16);
    XST((R(5)+0x3b0ull), x14_, 16);
    XST((R(5)+0x3c0ull), x15_, 16);
    XST((R(5)+0x410ull), x15_, 16);
    XST((R(5)+0x420ull), x14_, 16);
    XST((R(5)+0x430ull), x13_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XST((R(5)+0xffffffffffffff80ull), x13_, 16);
    XST((R(5)+0x500ull), x13_, 16);
    XST((R(5)+0xa0ull), x14_, 16);
    XST((R(5)+0xb0ull), x15_, 16);
    XST((R(5)+0x440ull), x15_, 16);
    XST((R(5)+0x450ull), x14_, 16);
    XST((R(5)+0x460ull), x13_, 16);
    goto L_11d7dcc;
L_11d7d63:
    R(0) = LD64((R(5)+0x660ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(9) = (uint32_t)(LD8((R(5)+0x688ull)));
    R(1) = (R(0)+0xd4ull);
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) -= 8; STS64(R(4), 0x11d7d9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1208910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x13_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    goto L_11d7dcc;
L_11d7dcc:
    R(11) = LD64((R(5)+0x670ull));
    R(7) = LD64((R(5)+0x678ull));
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11d8550; }
    goto L_11d7de3;
L_11d7de3:
    x1_ = XLDS(0x1f6f290ull, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    STS64((R(4)+0x740ull), R(3));
    R(3) = LD64((R(5)+0x668ull));
    STS64((R(4)+0x748ull), R(14));
    R(14) = LD64((R(5)+0x680ull));
    XSTS((R(4)+0x700ull), x6_, 16);
    XSTS((R(4)+0x6e0ull), x8_, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x6d0ull), x9_, 16);
    XSTS((R(4)+0x6c0ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x6b0ull), x11_, 16);
    XSTS((R(4)+0x6a0ull), x12_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    goto L_11d7e60;
L_11d7e60:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(5));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11d7e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x0_ = x1_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x0_, x1_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    XST((R(5)+0xe0ull), x0_, 16);
    x_PXOR(&x6_, x5_);
    XST((R(5)+0xf0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_PXOR(&x3_, x6_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x7_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0x110ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x2_ = x3_;
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_PAND(&x2_, x7_);
    R(0) = LD64((R(3)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x6_);
    x9_ = XLD((R(0)+R(11)*4), 16);
    x_MULPS(&x9_, XLDS(0x1f6f460ull, 16));
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x140ull), x10_, 16);
    XST((R(5)+0x150ull), x9_, 16);
    x_MAXPS(&x9_, x10_);
    XST((R(5)+0x470ull), x0_, 16);
    x0_ = x7_;
    XST((R(5)+0x10ull), x9_, 16);
    x_PAND(&x0_, x3_);
    R(0) = LD64((R(3)+0x100ull));
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x480ull), x1_, 16);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)+0x160ull), x0_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(5)+0x40ull), x1_, 16);
    XST((R(5)+0x170ull), x1_, 16);
    x2_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x180ull), x2_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(5)+0x4a0ull), x2_, 16);
    XST((R(5)+0x4b0ull), x1_, 16);
    XST((R(5)+0x4c0ull), x0_, 16);
    x8_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x190ull), x8_, 16);
    XST((R(5)+0x4f0ull), x8_, 16);
    x_ADDPS(&x8_, x0_);
    x12_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    XST((R(5)+0x1a0ull), x12_, 16);
    XST((R(5)+0x4e0ull), x12_, 16);
    x_ADDPS(&x12_, x1_);
    x10_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x4d0ull), x10_, 16);
    x_ADDPS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d8102; }
    goto L_11d807a;
L_11d807a:
    x4_ = x8_;
    x_PSHUFD(&x0_, x13_, 0);
    x_MULPS(&x4_, x0_);
    x3_ = x8_;
    x0_ = x12_;
    x_PSHUFD(&x1_, x14_, 0);
    x_MULPS(&x0_, x1_);
    x1_ = x10_;
    x_PSHUFD(&x2_, x15_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x2_, x15_, 85);
    x_PSHUFD(&x0_, x13_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x12_;
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x15_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x10_, x2_);
    x_PSHUFD(&x0_, x13_, 170);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x14_, 170);
    x_MULPS(&x1_, x12_);
    x12_ = x3_;
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, x10_);
    x10_ = x4_;
    goto L_11d8102;
L_11d8102:
    R(0) = LD64((R(12)+0x18ull));
    x11_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x1e0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x11_, x6_);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x1b0ull), x3_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x0_ = x11_;
    XST((R(5)+0x230ull), x1_, 16);
    XST((R(5)+0x1f0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x210ull), x4_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x240ull), x2_, 16);
    x_MULPS(&x2_, x11_);
    XST((R(5)+0x200ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(13)+0x18ull));
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x250ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x220ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x290ull), x3_, 16);
    x_MULPS(&x11_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x_ADDPS(&x11_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x280ull), x4_, 16);
    x_ANDPS(&x11_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x11_, x6_);
    x5_ = x9_;
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x270ull), x11_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x300ull), x1_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x310ull), x2_, 16);
    XST((R(5)+0x2c0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x2f0ull), x3_, 16);
    XST((R(5)+0x2d0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x2e0ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x320ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(5)+0x10ull);
    x_MULPS(&x9_, x0_);
    R(2) = (R(5)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x330ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x3d0ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x11d8306ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x1f6ffe0ull, 16);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x1_, x10_, 1);
    XST((R(5)+0x350ull), x1_, 16);
    x2_ = x5_;
    x_ANDPS(&x2_, x10_);
    x_XORPS(&x4_, x4_);
    x0_ = x10_;
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x360ull), x0_, 16);
    x_PSUBD(&x0_, x1_);
    x1_ = x11_;
    x_SUBPS(&x11_, x2_);
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x11_, XLD((R(14)), 16));
    x0_ = x12_;
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x380ull), x0_, 16);
    x_ADDPS(&x11_, x2_);
    x_ANDPS(&x11_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x11_, x1_);
    x2_ = x5_;
    x_XORPS(&x1_, x1_);
    x_MULPS(&x11_, x3_);
    x_CMPPS(&x1_, x12_, 1);
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0x370ull), x1_, 16);
    x1_ = x9_;
    x_ANDPS(&x2_, x12_);
    x_CMPPS(&x1_, x2_, 1);
    x_SUBPS(&x9_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x0_ = x8_;
    XST((R(5)+0x540ull), x11_, 16);
    x_MULPS(&x9_, XLD((R(14)), 16));
    x_SUBPS(&x11_, XLD((R(5)+0x30ull), 16));
    x_CMPPS(&x0_, x4_, 1);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x9_, x2_);
    x_ANDPS(&x9_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x9_, x1_);
    x2_ = x5_;
    x5_ = XLD((R(5)+0x20ull), 16);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x1_, x8_, 1);
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0x390ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x9_, x3_);
    x_ANDPS(&x2_, x8_);
    x_SUBPS(&x5_, x2_);
    x_CMPPS(&x1_, x2_, 1);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x5_, XLD((R(14)), 16));
    XST((R(5)+0x550ull), x9_, 16);
    x_SUBPS(&x9_, XLD((R(5)+0x40ull), 16));
    x_ADDPS(&x5_, x2_);
    x_ANDPS(&x5_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x5_, x1_);
    x_MULPS(&x5_, x3_);
    x_SUBPS(&x5_, XLD((R(5)+0x50ull), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11d84c1; }
    goto L_11d8438;
L_11d8438:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x3_ = x5_;
    x6_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x_PSHUFD(&x1_, x8_, 0);
    x_PSHUFD(&x2_, x8_, 85);
    x_PSHUFD(&x4_, x7_, 0);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x4_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x6_, 85);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x8_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x11_, x2_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x6_, 170);
    x_MULPS(&x9_, x1_);
    x_ADDPS(&x5_, x9_);
    x9_ = x3_;
    x_ADDPS(&x5_, x11_);
    x11_ = x4_;
    goto L_11d84c1;
L_11d84c1:
    R(0) = LD64((R(3)+0x60ull));
    x_XORPS(&x10_, x10_);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    x1_ = XLDS(0x1f6f290ull, 16);
    XST((R(0)+R(11)*4), x11_, 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(0)+R(11)*4), x9_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(0)+R(11)*4), x5_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11d8505ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11d7e60; }
    goto L_11d850b;
L_11d850b:
    x12_ = XLDS((R(4)+0x6a0ull), 16);
    x11_ = XLDS((R(4)+0x6b0ull), 16);
    x10_ = XLDS((R(4)+0x6c0ull), 16);
    x9_ = XLDS((R(4)+0x6d0ull), 16);
    x8_ = XLDS((R(4)+0x6e0ull), 16);
    x6_ = XLDS((R(4)+0x700ull), 16);
    R(14) = LDS64((R(4)+0x748ull));
    R(3) = LDS64((R(4)+0x740ull));
    goto L_11d8550;
L_11d8550:
    R(11) = (R(4)+0x710ull);
    R(6) = LD64((R(11)+0x40ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
