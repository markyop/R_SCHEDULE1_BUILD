#define LIFTED 1
#include "rt.h"
void F_1701ae0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_604a30(CPU* __restrict);
void F_604f60(CPU* __restrict);
void F_605ee0(CPU* __restrict);
void F_609610(CPU* __restrict);
void F_61b410(CPU* __restrict);
void F_678b60(CPU* __restrict);
void F_69f100(CPU* __restrict);
void F_7425b0(CPU* __restrict);
void F_7e46c0(CPU* __restrict);
void F_7e6140(CPU* __restrict);
void F_7ee2e0(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_8554f0(CPU* __restrict);
void F_8799f0(CPU* __restrict);
void F_8e6300(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_8e64e0(CPU* __restrict);
void F_90b790(CPU* __restrict);
void F_a74d50(CPU* __restrict);
void F_b14a40(CPU* __restrict);
void F_f258a0(CPU* __restrict);
void F_f260c0(CPU* __restrict);
void F_f27ed0(CPU* __restrict);
void F_f28510(CPU* __restrict);
void F_f28e90(CPU* __restrict);
void F_f291d0(CPU* __restrict);
void F_f29370(CPU* __restrict);
void F_f29760(CPU* __restrict);
void F_f2a4c0(CPU* __restrict);
void F_f2a7b0(CPU* __restrict);
void F_f2ad10(CPU* __restrict);
void F_f2af20(CPU* __restrict);
void F_f2b130(CPU* __restrict);
void F_f2b5e0(CPU* __restrict);
void F_f2c0a0(CPU* __restrict);
void F_f2c4f0(CPU* __restrict);
void F_f2c560(CPU* __restrict);
void F_f2c700(CPU* __restrict);
void F_f2ca80(CPU* __restrict);
void F_f2cb90(CPU* __restrict);
void F_f2cc00(CPU* __restrict);
void F_f2cca0(CPU* __restrict);
void F_f2cce0(CPU* __restrict);
void F_f2cd30(CPU* __restrict);
void F_f2cd70(CPU* __restrict);
void F_f2ce00(CPU* __restrict);
void F_f2ce90(CPU* __restrict);
void F_f2cec0(CPU* __restrict);
void F_f2d090(CPU* __restrict);
void F_f2d290(CPU* __restrict);
void F_f2d2e0(CPU* __restrict);
void F_f2d450(CPU* __restrict);
void F_f2d4a0(CPU* __restrict);
void F_f2d590(CPU* __restrict);
void F_f2d620(CPU* __restrict);
void F_f2d630(CPU* __restrict);
void F_f2d970(CPU* __restrict);
void F_f2df20(CPU* __restrict);
void F_f2e130(CPU* __restrict);
void F_f2e5f0(CPU* __restrict);
void F_f2eab0(CPU* __restrict);
void F_f2ef70(CPU* __restrict);
void F_f2efa0(CPU* __restrict);
void F_f2f260(CPU* __restrict);
void F_f2f6b0(CPU* __restrict);
void F_f2fe70(CPU* __restrict);
void F_f305f0(CPU* __restrict);
void F_f30d70(CPU* __restrict);
void F_f30e70(CPU* __restrict);
void F_f31050(CPU* __restrict);
void F_f312b0(CPU* __restrict);
void F_f31430(CPU* __restrict);
void F_f315b0(CPU* __restrict);
void F_f31730(CPU* __restrict);
void F_f317e0(CPU* __restrict);
void F_f31860(CPU* __restrict);
void F_f31a40(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_f28510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f28510:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffdc0ull);
    { uint64_t a_ = R(4), b_ = 0x340ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x10ull)));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x2a0ull), x13_, 16);
    R(15) = R(8);
    XSTS((R(4)+0x280ull), x15_, 16);
    x15_ = XLDS((R(5)+0x298ull), 4);
    R(12) = R(2);
    x13_ = x15_;
    STS64((R(5)+0xffffffffffffffc0ull), R(7));
    R(2) = (uint32_t)((R(7)+0x8ull));
    STS32((R(5)+0xffffffffffffffc8ull), 0x1ull);
    R(9) = (uint32_t)((R(7)+0x4ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(8) = (uint32_t)((R(7)+0x10ull));
    STS64((R(5)+0xffffffffffffffd8ull), 0x1ull);
    x_ADDSS(&x13_, x15_);
    STS64((R(4)+0x50ull), R(7));
    STS32((R(4)+0x58ull), 0x1ull);
    STS64((R(4)+0x60ull), R(7));
    STS64((R(4)+0x68ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(7));
    STS32((R(5)+0xffffffffffffffa8ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(7));
    STS64((R(5)+0xffffffffffffffb8ull), 0x1ull);
    STS64((R(5)+0xffffffffffffff80ull), R(7));
    STS32((R(5)+0xffffffffffffff88ull), 0x1ull);
    STS64((R(5)+0xffffffffffffff90ull), R(7));
    STS64((R(5)+0xffffffffffffff98ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xf285d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(7)+0x8ull));
    R(9) = (uint32_t)((R(7)+0x4ull));
    R(8) = (uint32_t)((R(7)+0xcull));
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0xf285eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f28610; }
    goto L_f285fc;
L_f285fc:
    R(2) = (uint32_t)((R(7)+0x20ull));
    R(9) = (uint32_t)((R(7)+0x4ull));
    R(8) = (uint32_t)((R(7)+0xcull));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0xf28610ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f28610;
L_f28610:
    R(0) = LDS64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f28634; }
    goto L_f2861e;
L_f2861e:
    R(2) = (uint32_t)(0x20ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffecull));
    R(4) -= 8; STS64(R(4), 0xf28634ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f28634;
L_f28634:
    x0_ = XLDS(0x1f70500ull, 16);
    R(0) = 0x1f0ccf8ull;
    STS64((R(5)+0x120ull), R(0));
    x1_ = x0_;
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    XSTS((R(5)+0x60ull), x0_, 16);
    XSTS((R(5)+0x70ull), x0_, 16);
    XSTS((R(5)+0x80ull), x0_, 16);
    XSTS((R(5)+0x90ull), x0_, 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    XSTS((R(5)+0xb0ull), x0_, 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xe0ull), x0_, 16);
    XSTS((R(5)+0xf0ull), x0_, 16);
    XSTS((R(5)+0x100ull), x0_, 16);
    XSTS((R(5)+0x110ull), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x15_, 4);
    STS64((R(5)+0xfffffffffffffff8ull), R(7));
    STS64((R(5)), R(7));
    STS32((R(5)+0x8ull), 0x1ull);
    STS64((R(5)+0x10ull), R(7));
    STS64((R(5)+0x18ull), 0x1ull);
    STS64((R(5)+0x128ull), R(7));
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(7));
    STS32((R(5)+0x138ull), 0x1ull);
    STS32((R(5)+0x298ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x288ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f28e39; }
    goto L_f2870a;
L_f2870a:
    R(3) = LDS64((R(5)+0x290ull));
    R(0) = LDS64((R(5)+0x288ull));
    STS64((R(4)+0x338ull), R(6));
    R(6) = R(7);
    STS64((R(4)+0x330ull), R(13));
    R(13) = LDS64((R(4)+0x50ull));
    STS64((R(4)+0x328ull), R(14));
    R(14) = R(7);
    XSTS((R(4)+0x310ull), x6_, 16);
    XSTS((R(4)+0x300ull), x7_, 16);
    XSTS((R(4)+0x2f0ull), x8_, 16);
    XSTS((R(4)+0x2e0ull), x9_, 16);
    XSTS((R(4)+0x2d0ull), x10_, 16);
    XSTS((R(4)+0x2c0ull), x11_, 16);
    XSTS((R(4)+0x2b0ull), x12_, 16);
    XSTS((R(4)+0x290ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    goto L_f28790;
L_f28790:
    R(7) = LD64((R(12)));
    { uint64_t a_ = LD8((R(6)+R(7)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f28d9f; }
    goto L_f2879f;
L_f2879f:
    R(0) = LD64((R(12)+0x40ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(14)*4)));
    R(0) = LD64((R(15)+0x40ull));
    R(2) = (R(1)+R(1)*2);
    R(1) = (R(0)+R(2)*8);
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x18ull)));
    STS64((R(5)+0x278ull), R(1));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f28d98; }
    goto L_f287c9;
L_f287c9:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x68ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f287f1; }
    goto L_f287d9;
L_f287d9:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(4)+0x50ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xf287ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_61b410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = LDS64((R(4)+0x50ull));
    goto L_f287f1;
L_f287f1:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    { uint64_t a_ = LD8((R(6)+R(7)+0x18ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f28856; }
    goto L_f28800;
L_f28800:
    R(8) = (R(7)+0xcull);
    R(2) = R(13);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_f28810;
L_f28810:
    R(0) = (uint32_t)(LD16((R(8))));
    R(8) = (R(8)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (R(2)+0xcull);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(12)+0x20ull));
    x2_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    x1_ = XLD((R(0)+R(1)*4), 4);
    x0_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0xfffffffffffffff4ull), x1_, 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf28854ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f28810; }
    goto L_f28856;
L_f28856:
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0xf28864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f27ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(13)), 8);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(13)+0x8ull)));
    x10_ = x5_;
    XSTS((R(4)+0x40ull), x5_, 8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x7_ = XLDS((R(4)+0x44ull), 4);
    R(2) = R(15);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x11_ = x7_;
    x9_ = XLDS((R(4)+0x48ull), 4);
    x12_ = x9_;
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f289a6; }
    goto L_f288a3;
L_f288a3:
    R(0) = (R(15)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(13)+0x14ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(8) = (R(0)*4);
    goto L_f288c0;
L_f288c0:
    x8_ = XLD((R(1)+0xffffffffffffffecull), 4);
    x4_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x0_ = x8_;
    x6_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    x_MINSS(&x0_, x10_);
    x_MAXSS(&x8_, x5_);
    x5_ = XLD((R(1)), 4);
    R(1) = (R(1)+0x30ull);
    x2_ = x4_;
    x_MAXSS(&x4_, x9_);
    x9_ = XLD((R(1)+0xffffffffffffffc8ull), 4);
    x_MINSS(&x2_, x12_);
    x1_ = x6_;
    x_MINSS(&x1_, x11_);
    x3_ = x9_;
    x_MINSS(&x3_, x0_);
    x_MAXSS(&x6_, x7_);
    x7_ = XLD((R(1)+0xffffffffffffffccull), 4);
    x_MAXSS(&x9_, x8_);
    x8_ = XLD((R(1)+0xffffffffffffffd4ull), 4);
    x0_ = x7_;
    x_MINSS(&x0_, x1_);
    x1_ = x5_;
    x_MINSS(&x1_, x2_);
    x_MAXSS(&x5_, x4_);
    x4_ = x8_;
    x_MAXSS(&x7_, x6_);
    x6_ = XLD((R(1)+0xffffffffffffffd8ull), 4);
    x_MINSS(&x4_, x3_);
    x3_ = XLD((R(1)+0xffffffffffffffdcull), 4);
    x_MAXSS(&x8_, x9_);
    x9_ = XLD((R(1)+0xffffffffffffffe8ull), 4);
    x2_ = x6_;
    x12_ = x9_;
    x_MINSS(&x2_, x0_);
    x0_ = x3_;
    x_MINSS(&x0_, x1_);
    x1_ = XLD((R(1)+0xffffffffffffffe0ull), 4);
    x_MAXSS(&x6_, x7_);
    x7_ = XLD((R(1)+0xffffffffffffffe4ull), 4);
    x_MAXSS(&x3_, x5_);
    x10_ = x1_;
    x_MAXSS(&x1_, x8_);
    x11_ = x7_;
    x_MINSS(&x10_, x4_);
    x_MINSS(&x11_, x2_);
    x_MINSS(&x12_, x0_);
    x_MAXSS(&x7_, x6_);
    x_MAXSS(&x9_, x3_);
    x5_ = x1_;
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf289a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f288c0; }
    goto L_f289a6;
L_f289a6:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f28a10; }
    goto L_f289ab;
L_f289ab:
    R(0) = (R(8)+R(8)*2);
    R(1) = (R(0)*4+0x4ull);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f289bd;
L_f289bd:
    x3_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    x0_ = x3_;
    x2_ = XLD((R(1)), 4);
    x_MINSS(&x0_, x10_);
    x_MAXSS(&x3_, x5_);
    x1_ = x2_;
    x_MINSS(&x1_, x11_);
    x_MAXSS(&x2_, x7_);
    R(1) = (R(1)+0xcull);
    x10_ = x0_;
    x0_ = x4_;
    x_MINSS(&x0_, x12_);
    x5_ = x3_;
    x_MAXSS(&x4_, x9_);
    x11_ = x1_;
    x7_ = x2_;
    x12_ = x0_;
    x9_ = x4_;
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf28a0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f289bd; }
    goto L_f28a10;
L_f28a10:
    R(1) = LD64(0x21cbb60ull);
    x_ADDSS(&x5_, x13_);
    R(2) = (uint32_t)(0x48ull);
    STS32((R(4)+0x30ull), 0x3e6ull);
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    x_SUBSS(&x10_, x13_);
    x_ADDSS(&x11_, x14_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    x_SUBSS(&x12_, x13_);
    XSTS((R(4)+0x40ull), x5_, 4);
    x_ADDSS(&x7_, x14_);
    x_ADDSS(&x9_, x13_);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb9ull));
    XSTS((R(4)+0x70ull), x10_, 4);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    XSTS((R(4)+0x48ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0xf28a87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f28ac1; }
    goto L_f28a8f;
L_f28a8f:
    ST32((R(0)), (uint64_t)(uint32_t)R(7));
    ST32((R(0)+0x10ull), 0x1ull);
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), 0x1ull);
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)+0x28ull), R(7));
    ST32((R(0)+0x30ull), 0x1ull);
    ST64((R(0)+0x38ull), R(7));
    ST64((R(0)+0x40ull), 0x1ull);
    goto L_f28ac4;
L_f28ac1:
    R(1) = R(7);
    goto L_f28ac4;
L_f28ac4:
    x0_ = XLDS(0x1f70500ull, 16);
    R(2) = LDS64((R(5)+0x270ull));
    x1_ = x0_;
    R(0) = LD64((R(2)));
    ST64((R(0)+R(14)*8), R(1));
    R(1) = (R(5)+0x120ull);
    R(0) = LD64((R(2)));
    R(15) = LD64((R(0)+R(14)*8));
    R(0) = (uint32_t)(LDS32((R(5)+0x298ull)));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    R(7) = (R(15)+0x8ull);
    STS64((R(5)+0xfffffffffffffff8ull), R(7));
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    XSTS((R(5)+0x60ull), x0_, 16);
    XSTS((R(5)+0x70ull), x0_, 16);
    XSTS((R(5)+0x80ull), x0_, 16);
    XSTS((R(5)+0x90ull), x0_, 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    XSTS((R(5)+0xb0ull), x0_, 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xe0ull), x0_, 16);
    XSTS((R(5)+0xf0ull), x0_, 16);
    XSTS((R(5)+0x100ull), x0_, 16);
    XSTS((R(5)+0x110ull), x0_, 16);
    STS64((R(5)+0x10ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf28b78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f2cb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x278ull));
    R(0) = 0x1ecc878ull;
    R(1) = LDS64((R(5)+0x280ull));
    R(9) = (R(4)+0x40ull);
    STS64((R(5)+0x140ull), R(0));
    R(8) = (R(4)+0x70ull);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0x170ull), x15_, 4);
    STS64((R(5)+0x150ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(5)+0x158ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(5)+0x160ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(5)+0x168ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x20ull), R(0));
    STS64((R(5)+0x148ull), R(15));
    R(4) -= 8; STS64(R(4), 0xf28bebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f260c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x18ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f28cf1; }
    goto L_f28bfc;
L_f28bfc:
    R(8) = (R(2)+0xfffffffffffffffcull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(9) = (R(8)*4);
    goto L_f28c11;
L_f28c11:
    R(0) = LD64((R(7)));
    x0_ = XLD((R(1)+R(0)), 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    XST((R(1)+R(0)), x0_, 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(0)+0x4ull), 4));
    XST((R(1)+R(0)+0x4ull), x1_, 4);
    x0_ = XLD((R(1)+R(0)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    R(0) = LD64((R(7)));
    x0_ = XLD((R(1)+R(0)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    XST((R(1)+R(0)+0xcull), x0_, 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(0)+0x10ull), 4));
    XST((R(1)+R(0)+0x10ull), x1_, 4);
    x0_ = XLD((R(1)+R(0)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(1)+R(0)+0x14ull), x0_, 4);
    R(0) = LD64((R(7)));
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    XST((R(1)+R(0)+0x18ull), x0_, 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(0)+0x1cull), 4));
    XST((R(1)+R(0)+0x1cull), x1_, 4);
    x0_ = XLD((R(1)+R(0)+0x20ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(1)+R(0)+0x20ull), x0_, 4);
    R(0) = LD64((R(7)));
    x0_ = XLD((R(1)+R(0)+0x24ull), 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    XST((R(1)+R(0)+0x24ull), x0_, 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(0)+0x28ull), 4));
    XST((R(1)+R(0)+0x28ull), x1_, 4);
    x0_ = XLD((R(1)+R(0)+0x2cull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(1)+R(0)+0x2cull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf28cebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f28c11; }
    goto L_f28cf1;
L_f28cf1:
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f28d3e; }
    goto L_f28cf6;
L_f28cf6:
    R(1) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f28d01;
L_f28d01:
    R(0) = LD64((R(7)));
    x0_ = XLD((R(1)+R(0)), 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    XST((R(1)+R(0)), x0_, 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x0_ = XLD((R(1)+R(0)+0x8ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(0)+0x4ull), 4));
    XST((R(1)+R(0)+0x4ull), x1_, 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf28d3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f28d01; }
    goto L_f28d3e;
L_f28d3e:
    { uint64_t a_ = LD64((R(15)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f28d4c; }
    goto L_f28d45;
L_f28d45:
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f28d91; }
    goto L_f28d4c;
L_f28d4c:
    R(15) = LDS64((R(5)+0x270ull));
    R(0) = LD64((R(15)));
    R(7) = LD64((R(0)+R(14)*8));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f28d86; }
    goto L_f28d5f;
L_f28d5f:
    R(1) = (R(7)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf28d68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xf28d71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf28d86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f28d86;
L_f28d86:
    R(0) = LD64((R(15)));
    ST64((R(0)+R(14)*8), 0x0ull);
    goto L_f28d91;
L_f28d91:
    R(15) = LDS64((R(5)+0x280ull));
    goto L_f28d98;
L_f28d98:
    R(0) = LDS64((R(5)+0x288ull));
    goto L_f28d9f;
L_f28d9f:
    { uint64_t a_ = LDS32((R(5)+0x298ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(5)+0x298ull), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1aull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf28dafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f28790; }
    goto L_f28db5;
L_f28db5:
    R(2) = LDS64((R(5)+0x120ull));
    R(0) = 0x1f0ccf8ull;
    x14_ = XLDS((R(4)+0x290ull), 16);
    x12_ = XLDS((R(4)+0x2b0ull), 16);
    x11_ = XLDS((R(4)+0x2c0ull), 16);
    x10_ = XLDS((R(4)+0x2d0ull), 16);
    x9_ = XLDS((R(4)+0x2e0ull), 16);
    x8_ = XLDS((R(4)+0x2f0ull), 16);
    x7_ = XLDS((R(4)+0x300ull), 16);
    x6_ = XLDS((R(4)+0x310ull), 16);
    R(14) = LDS64((R(4)+0x328ull));
    R(13) = LDS64((R(4)+0x330ull));
    R(6) = LDS64((R(4)+0x338ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f28e39; }
    goto L_f28e26;
L_f28e26:
    R(8) = (uint32_t)(LDS32((R(5)+0x138ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf28e39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f28e39;
L_f28e39:
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0xf28e42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0xf28e4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0xf28e54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0xf28e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0xf28e67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS((R(4)+0x2a0ull), 16);
    x15_ = XLDS((R(4)+0x280ull), 16);
    { uint64_t a_ = R(4), b_ = 0x340ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f28e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_f28e90:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(5) = R(8);
    R(15) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f291bd; }
    goto L_f28ec2;
L_f28ec2:
    ST64((R(11)+0x8ull), R(3));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffffe0ull), R(6));
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    ST64((R(11)+0xffffffffffffffd0ull), R(12));
    ST64((R(11)+0xffffffffffffffc8ull), R(13));
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f6d8a4ull, 4);
    STS64((R(4)+0x28ull), R(0));
    goto L_f28ef0;
L_f28ef0:
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    R(3) = LD64((R(14)+0x20ull));
    R(6) = LD64((R(15)+0x20ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f28f21; }
    goto L_f28f10;
L_f28f10:
    R(2) = (uint32_t)(0x3ull);
    R(1) = R(3);
    R(8) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    R(4) -= 8; STS64(R(4), 0xf28f21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_61b410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_f28f21;
L_f28f21:
    ST64((R(3)+0x10ull), 0x3ull);
    R(1) = LD64((R(15)));
    R(0) = (uint32_t)(LD16((R(6)+R(7)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0x20ull));
    x0_ = XLD((R(1)+R(8)*4), 8);
    R(9) = (uint32_t)(LD32((R(1)+R(8)*4+0x8ull)));
    R(2) = LD64((R(0)));
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(15)));
    R(0) = (uint32_t)(LD16((R(6)+R(7)*2+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0x20ull));
    x0_ = XLD((R(1)+R(2)*4), 8);
    R(9) = (uint32_t)(LD32((R(1)+R(2)*4+0x8ull)));
    R(8) = LD64((R(0)));
    XST((R(8)+0xcull), x0_, 8);
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(15)));
    R(0) = (uint32_t)(LD16((R(6)+R(7)*2+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0x20ull));
    x0_ = XLD((R(1)+R(2)*4), 8);
    R(9) = (uint32_t)(LD32((R(1)+R(2)*4+0x8ull)));
    R(8) = LD64((R(0)));
    XST((R(8)+0x18ull), x0_, 8);
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(9));
    x3_ = XLD((R(14)+0x30ull), 4);
    R(8) = LD64((R(14)+0x28ull));
    R(2) = LD64((R(14)+0x10ull));
    R(1) = LD64((R(14)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf28fc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_f258a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(14)+0x20ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f29176; }
    goto L_f28fd3;
L_f28fd3:
    R(2) = LD64((R(2)));
    R(1) = LD64((R(14)+0x18ull));
    R(4) -= 8; STS64(R(4), 0xf28fdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_f2c0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(14)+0x20ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(14)+0x18ull));
    R(2) = LD64((R(2)));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf28ff6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_f2c0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(13) = (uint32_t)(0x2ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2916e; }
    goto L_f29007;
L_f29007:
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(15) = (uint32_t)((R(13)+0x16ull));
    STS64((R(4)+0x20ull), R(3));
    goto L_f29020;
L_f29020:
    R(1) = LD64((R(14)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (R(2)+R(2)*2);
    R(2) = LD64((R(14)+0x20ull));
    R(0) = LD64((R(2)));
    R(2) = (R(0)+R(8)*4);
    R(4) -= 8; STS64(R(4), 0xf2903bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_f2c0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = LD64((R(14)+0x20ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)));
    x0_ = XLD((R(15)+R(2)), 4);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x4_ = XLD((R(15)+R(2)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x4_, XLD((R(2)+0x8ull), 4));
    x1_ = XLD((R(15)+R(2)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(15)+R(2)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x4_, x1_);
    rt_ucomi(&F, x6_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_f2914e; }
    goto L_f29086;
L_f29086:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2914e; }
    goto L_f2908f;
L_f2908f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2914e; }
    goto L_f29097;
L_f29097:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2914e; }
    goto L_f290a0;
L_f290a0:
    R(3) = LD64((R(14)+0x8ull));
    R(7) = LD64((R(3)+0x38ull));
    R(0) = LD64((R(3)+0x40ull));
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
    if (CC_BE(&F)) { goto L_f290c0; }
    goto L_f290b7;
L_f290b7:
    R(1) = (R(3)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf290c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_f290c0;
L_f290c0:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x38ull), R(7));
    R(1) = (R(1)+R(7)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f290d9; }
    goto L_f290d5;
L_f290d5:
    ST16((R(1)), (uint64_t)(uint16_t)R(12));
    goto L_f290d9;
L_f290d9:
    R(3) = LD64((R(14)+0x8ull));
    R(7) = LD64((R(3)+0x38ull));
    R(0) = LD64((R(3)+0x40ull));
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
    if (CC_BE(&F)) { goto L_f290f9; }
    goto L_f290f0;
L_f290f0:
    R(1) = (R(3)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf290f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_f290f9;
L_f290f9:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x38ull), R(7));
    R(1) = (R(1)+R(7)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f29111; }
    goto L_f2910e;
L_f2910e:
    ST16((R(1)), (uint64_t)(uint16_t)R(5));
    goto L_f29111;
L_f29111:
    R(3) = LD64((R(14)+0x8ull));
    R(7) = LD64((R(3)+0x38ull));
    R(0) = LD64((R(3)+0x40ull));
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
    if (CC_BE(&F)) { goto L_f29131; }
    goto L_f29128;
L_f29128:
    R(1) = (R(3)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf29131ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_f29131;
L_f29131:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x38ull), R(7));
    R(3) = LDS64((R(4)+0x20ull));
    R(1) = (R(1)+R(7)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2914e; }
    goto L_f2914b;
L_f2914b:
    ST16((R(1)), (uint64_t)(uint16_t)R(6));
    goto L_f2914e;
L_f2914e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x20ull), R(3));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0xf29160ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_f29020; }
    goto L_f29166;
L_f29166:
    R(15) = LDS64((R(4)+0x88ull));
    goto L_f2916e;
L_f2916e:
    R(5) = LDS64((R(4)+0x90ull));
    goto L_f29176;
L_f29176:
    R(0) = LDS64((R(4)+0x28ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(9) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x28ull), R(0));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0xf29196ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_f28ef0; }
    goto L_f2919c;
L_f2919c:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(13) = LDS64((R(4)+0x40ull));
    R(12) = LDS64((R(4)+0x48ull));
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x80ull));
    goto L_f291bd;
L_f291bd:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_f291d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_f291d0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x10ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = x1_;
    R(14) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f29353; }
    goto L_f291ff;
L_f291ff:
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    goto L_f29220;
L_f29220:
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f29333; }
    goto L_f2922a;
L_f2922a:
    R(2) = LD64((R(14)));
    R(1) = (R(6)+0x1ull);
    x2_ = XLD((R(2)+R(6)*8), 4);
    R(5) = (R(2)+R(6)*8);
    x4_ = XLD((R(5)+0x4ull), 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = R(7);
    if (CC_NE(&F)) {
    R(0) = R(6);
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x0_ = XLD((R(2)+R(0)*8+0xfffffffffffffff8ull), 4);
    x1_ = XLD((R(2)+R(0)*8+0xfffffffffffffffcull), 4);
    x_SUBSS(&x2_, x0_);
    R(0) = R(1);
    x_SUBSS(&x4_, x1_);
    if (CC_E(&F)) {
    R(0) = R(15);
    }
    x5_ = XLD((R(2)+R(0)*8), 4);
    x3_ = XLD((R(2)+R(0)*8+0x4ull), 4);
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x3_, x1_);
    x6_ = x5_;
    x0_ = x3_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x0_);
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_f292a1; }
    goto L_f29291;
L_f29291:
    if (CC_NE(&F)) { goto L_f292a1; }
    goto L_f29293;
L_f29293:
    x_MULSS(&x2_, x2_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x2_, x4_);
    goto L_f292e8;
L_f292a1:
    x1_ = x5_;
    x0_ = x3_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x1_, x0_);
    x_DIVSS(&x1_, x6_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f292c1; }
    goto L_f292bc;
L_f292bc:
    x0_ = x7_;
    goto L_f292c9;
L_f292c1:
    x0_ = x9_;
    x_MINSS(&x0_, x1_);
    goto L_f292c9;
L_f292c9:
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x3_, x4_);
    x2_ = x5_;
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x3_);
    goto L_f292e8;
L_f292e8:
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f29327; }
    goto L_f292f6;
L_f292f6:
    R(8) = LD64((R(14)+0x10ull));
    R(3) = (R(5)+0x8ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(5);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf29317ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = LD64((R(14)+0x10ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(14)+0x10ull), r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_f2932a;
L_f29327:
    R(6) = R(1);
    goto L_f2932a;
L_f2932a:
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0xf2932dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_f29220; }
    goto L_f29333;
L_f29333:
    R(5) = LDS64((R(4)+0x88ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(3) = LDS64((R(4)+0x80ull));
    x7_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    goto L_f29353;
L_f29353:
    R(6) = LDS64((R(4)+0x90ull));
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_f29370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f29370:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(1)+0x18ull));
    R(12) = R(2);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(3) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x40ull), x13_, 16);
    x13_ = x2_;
    ST64((R(1)+0x10ull), R(13));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f293b9; }
    goto L_f293a9;
L_f293a9:
    R(9) = (uint32_t)((R(13)+0x4ull));
    R(2) = R(15);
    R(8) = (uint32_t)((R(13)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xf293b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f293b9;
L_f293b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2973e; }
    goto L_f293c1;
L_f293c1:
    STS64((R(4)+0xf0ull), R(5));
    R(5) = R(13);
    STS64((R(4)+0xf8ull), R(6));
    R(6) = R(13);
    STS64((R(4)+0x100ull), R(14));
    R(14) = R(7);
    XSTS((R(4)+0xb0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x7_, 16);
    XSTS((R(4)+0x90ull), x8_, 16);
    XSTS((R(4)+0x80ull), x9_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLDS(0x1f70010ull, 4);
    goto L_f29430;
L_f29430:
    R(2) = LD64((R(12)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = R(15);
    if (CC_NE(&F)) {
    R(0) = R(5);
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(5);
    x12_ = XLD((R(2)+R(6)), 4);
    x14_ = XLD((R(2)+R(6)+0x4ull), 4);
    if (CC_E(&F)) {
    R(1) = R(13);
    }
    x6_ = x12_;
    x8_ = x14_;
    x_SUBSS(&x6_, XLD((R(2)+R(0)*8+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x8_, XLD((R(2)+R(0)*8+0xfffffffffffffffcull), 4));
    x9_ = XLD((R(2)+R(1)*8), 4);
    x10_ = XLD((R(2)+R(1)*8+0x4ull), 4);
    x1_ = x6_;
    x0_ = x8_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2949f; }
    goto L_f29496;
L_f29496:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f294a7;
L_f2949f:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf294a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f294a7;
L_f294a7:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    x7_ = XLD(0x21cf2b4ull, 4);
    x11_ = XLD(0x21cf2b0ull, 4);
    if (CC_BE(&F)) { goto L_f294cc; }
    goto L_f294c1;
L_f294c1:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x8_, x0_);
    goto L_f294d4;
L_f294cc:
    x6_ = x11_;
    x8_ = x7_;
    goto L_f294d4;
L_f294d4:
    x_SUBSS(&x9_, x12_);
    x_SUBSS(&x10_, x14_);
    x1_ = x9_;
    x0_ = x10_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f29505; }
    goto L_f294fc;
L_f294fc:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f2950d;
L_f29505:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf2950dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f2950d;
L_f2950d:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f29522; }
    goto L_f29516;
L_f29516:
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x10_, x0_);
    goto L_f2952a;
L_f29522:
    x9_ = x11_;
    x10_ = x7_;
    goto L_f2952a;
L_f2952a:
    x0_ = x8_;
    x1_ = x6_;
    x_MULSS(&x0_, x10_);
    x7_ = x8_;
    x_MULSS(&x1_, x9_);
    x11_ = x10_;
    x_XORPS(&x7_, x15_);
    x_XORPS(&x11_, x15_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6e160ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f29644; }
    goto L_f29560;
L_f29560:
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x10_ = x6_;
    x_MULSS(&x1_, XLDS(0x1f6db00ull, 4));
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x_MULSS(&x7_, x13_);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x6_, x13_);
    x_ADDSS(&x1_, XLDS(0x1f6da20ull, 4));
    x_MULSS(&x10_, x1_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x8_, x13_);
    x_ADDSS(&x10_, x12_);
    x_ADDSS(&x8_, x14_);
    x12_ = x10_;
    x_ADDSS(&x12_, x7_);
    x7_ = x8_;
    x_ADDSS(&x7_, x6_);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f295cf; }
    goto L_f295c7;
L_f295c7:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf295cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f295cf;
L_f295cf:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    R(1) = (R(1)+R(7)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f295ed; }
    goto L_f295e3;
L_f295e3:
    XST((R(1)), x12_, 4);
    XST((R(1)+0x4ull), x7_, 4);
    goto L_f295ed;
L_f295ed:
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x_MULSS(&x11_, x13_);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x9_, x13_);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x8_, x9_);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2961c; }
    goto L_f29614;
L_f29614:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2961cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f2961c;
L_f2961c:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    R(1) = (R(1)+R(7)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f296d8; }
    goto L_f29634;
L_f29634:
    XST((R(1)), x10_, 4);
    XST((R(1)+0x4ull), x8_, 4);
    goto L_f296d8;
L_f29644:
    x_ADDSS(&x7_, x11_);
    x_ADDSS(&x6_, x9_);
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x6_, XLDS(0x1f6da9cull, 4));
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f2968c; }
    goto L_f29678;
L_f29678:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    goto L_f2968c;
L_f2968c:
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x_MULSS(&x7_, x13_);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x6_, x13_);
    x_ADDSS(&x7_, x12_);
    x_ADDSS(&x6_, x14_);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f296bb; }
    goto L_f296b3;
L_f296b3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf296bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f296bb;
L_f296bb:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    R(1) = (R(1)+R(7)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f296d8; }
    goto L_f296cf;
L_f296cf:
    XST((R(1)), x7_, 4);
    XST((R(1)+0x4ull), x6_, 4);
    goto L_f296d8;
L_f296d8:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf296e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f29430; }
    goto L_f296e6;
L_f296e6:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(14) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_f2973e;
L_f2973e:
    x13_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f29760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_f29760:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xb8ull)));
    R(7) = R(2);
    ST64((R(1)+0x10ull), R(3));
    R(12) = R(1);
    ST64((R(5)+0xffffffffffffff90ull), R(3));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(14));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(5)+0xffffffffffffffa0ull), R(3));
    R(13) = R(0);
    ST64((R(5)+0xffffffffffffffa8ull), R(14));
    STS64((R(4)+0x40ull), R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x50ull), R(3));
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x70ull), R(3));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(14));
    ST64((R(5)+0xffffffffffffff80ull), R(3));
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f29806; }
    goto L_f297ed;
L_f297ed:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0xf297fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_7ee2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(5)+0xb8ull)));
    R(6) = LD64((R(5)+0xffffffffffffff90ull));
    goto L_f29806;
L_f29806:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffa0ull), R(13));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST64((R(5)+0x80ull), R(0));
    if (CC_E(&F)) { goto L_f2984f; }
    goto L_f29818;
L_f29818:
    R(9) = (uint32_t)(0x4ull);
    R(1) = (R(4)+0x40ull);
    R(2) = R(0);
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0xf2982full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x80ull));
    R(1) = (R(4)+0x70ull);
    R(9) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0xf2984aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LDS64((R(4)+0x40ull));
    goto L_f2984f;
L_f2984f:
    R(9) = LD64((R(5)+0xb0ull));
    R(2) = R(3);
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f298dd; }
    goto L_f2985f;
L_f2985f:
    R(8) = (R(13)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (R(9)+0xcull);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (R(6)+0x14ull);
    R(2) = (R(8)*4);
    goto L_f29880;
L_f29880:
    x0_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    R(1) = (R(1)+0x20ull);
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    R(0) = (R(0)+0x30ull);
    XST((R(1)+0xffffffffffffffccull), x0_, 4);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 4);
    x2_ = XLD((R(0)+0xffffffffffffffd0ull), 4);
    x0_ = XLD((R(0)+0xffffffffffffffd8ull), 4);
    XST((R(1)+0xffffffffffffffd4ull), x2_, 4);
    XST((R(1)+0xffffffffffffffd8ull), x0_, 4);
    x1_ = XLD((R(0)+0xffffffffffffffdcull), 4);
    x2_ = XLD((R(0)+0xffffffffffffffe4ull), 4);
    XST((R(1)+0xffffffffffffffdcull), x1_, 4);
    XST((R(1)+0xffffffffffffffe0ull), x2_, 4);
    x0_ = XLD((R(0)+0xffffffffffffffe8ull), 4);
    x1_ = XLD((R(0)+0xfffffffffffffff0ull), 4);
    XST((R(1)+0xffffffffffffffe4ull), x0_, 4);
    XST((R(1)+0xffffffffffffffe8ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf298dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f29880; }
    goto L_f298dd;
L_f298dd:
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2990a; }
    goto L_f298e2;
L_f298e2:
    R(0) = (R(2)+R(2)*2);
    R(1) = (R(9)+R(0)*4);
    goto L_f298ea;
L_f298ea:
    x0_ = XLD((R(1)), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    R(1) = (R(1)+0xcull);
    XST((R(6)+R(2)*8), x0_, 4);
    XST((R(6)+R(2)*8+0x4ull), x1_, 4);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf29908ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f298ea; }
    goto L_f2990a;
L_f2990a:
    STS64((R(4)+0x50ull), R(3));
    x_XORPS(&x7_, x7_);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f29b22; }
    goto L_f2991b;
L_f2991b:
    R(0) = LDS64((R(4)+0x58ull));
    R(2) = (R(13)+0x1ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2994a; }
    goto L_f2992c;
L_f2992c:
    R(9) = (uint32_t)(0x4ull);
    R(1) = (R(4)+0x40ull);
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0xf29940ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x50ull));
    R(15) = LDS64((R(4)+0x40ull));
    goto L_f2994a;
L_f2994a:
    R(2) = (R(6)+R(13)*8);
    R(1) = R(6);
    R(8) = R(2);
    R(9) = 0xf22910ull;
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0xf29967ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_f2d630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x80ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f29a40; }
    goto L_f29978;
L_f29978:
    R(14) = R(6);
    goto L_f29980;
L_f29980:
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f299e5; }
    goto L_f29986;
L_f29986:
    x5_ = XLD((R(14)), 4);
    R(0) = (R(3)*8+0xfffffffffffffff4ull);
    x6_ = XLD((R(14)+0x4ull), 4);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_f299a0;
L_f299a0:
    x4_ = XLD((R(0)+0x8ull), 4);
    x0_ = x5_;
    x_SUBSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x4_, XLD((R(0)), 4));
    x1_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x4_, x0_);
    x0_ = x6_;
    x_SUBSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x4_, x1_);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_f299e5; }
    goto L_f299d3;
L_f299d3:
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x50ull), R(3));
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf299e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f299a0; }
    goto L_f299e5;
L_f299e5:
    R(0) = LDS64((R(4)+0x58ull));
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
    if (CC_BE(&F)) { goto L_f29a0a; }
    goto L_f299f5;
L_f299f5:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf299ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(5)+0x80ull)));
    R(15) = LDS64((R(4)+0x40ull));
    goto L_f29a0a;
L_f29a0a:
    R(1) = (R(3)+0xffffffffffffffffull);
    STS64((R(4)+0x50ull), R(3));
    R(1) = (R(15)+R(1)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f29a28; }
    goto L_f29a1c;
L_f29a1c:
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_f29a28;
L_f29a28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(5)+0x80ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf29a3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f29980; }
    goto L_f29a40;
L_f29a40:
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(0) = (uint32_t)(LD32((R(5)+0xb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    if (CC_S(&F)) { goto L_f29b14; }
    goto L_f29a58;
L_f29a58:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(5)+0x80ull), R(1));
    goto L_f29a62;
L_f29a62:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f29ac4; }
    goto L_f29a67;
L_f29a67:
    x5_ = XLD((R(6)+R(14)*8), 4);
    R(0) = (R(3)*8+0xfffffffffffffff4ull);
    x6_ = XLD((R(6)+R(14)*8+0x4ull), 4);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_f29a80;
L_f29a80:
    x4_ = XLD((R(0)+0x8ull), 4);
    x0_ = x5_;
    x_SUBSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x4_, XLD((R(0)), 4));
    x1_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x4_, x0_);
    x0_ = x6_;
    x_SUBSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x4_, x1_);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_f29ac4; }
    goto L_f29ab3;
L_f29ab3:
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x50ull), R(3));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf29ac2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f29a80; }
    goto L_f29ac4;
L_f29ac4:
    R(0) = LDS64((R(4)+0x58ull));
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
    if (CC_BE(&F)) { goto L_f29aea; }
    goto L_f29ad4;
L_f29ad4:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf29adeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x80ull));
    R(15) = LDS64((R(4)+0x40ull));
    goto L_f29aea;
L_f29aea:
    R(2) = (R(3)+0xffffffffffffffffull);
    STS64((R(4)+0x50ull), R(3));
    R(2) = (R(15)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f29b0a; }
    goto L_f29afc;
L_f29afc:
    R(0) = (uint32_t)(LD32((R(6)+R(14)*8)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)*8+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_f29b0a;
L_f29b0a:
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf29b0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f29a62; }
    goto L_f29b14;
L_f29b14:
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(14) = (uint32_t)(0x1ull);
    STS64((R(4)+0x50ull), R(3));
    goto L_f29b22;
L_f29b22:
    x6_ = XLD((R(5)+0xa8ull), 4);
    R(1) = (R(4)+0x40ull);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS(0x1f6d9d0ull, 4));
    R(4) -= 8; STS64(R(4), 0xf29b3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_f291d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x6_;
    R(2) = (R(4)+0x40ull);
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0xf29b51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_f29370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff80ull)), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f29b5f; }
    goto L_f29b58;
L_f29b58:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f2a470;
L_f29b5f:
    R(0) = LD64((R(5)+0x90ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    XSTS((R(4)+0xf0ull), x10_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(0)+0x50ull), 8);
    R(0) = LD64((R(5)+0x98ull));
    XST((R(7)+0x10ull), x1_, 8);
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(7)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(0)), 4));
    XSTS((R(4)+0xd0ull), x12_, 16);
    x12_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xc0ull), x13_, 16);
    XSTS((R(4)+0xb0ull), x14_, 16);
    XST((R(7)), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x4ull), 4));
    XST((R(7)+0x4ull), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    XST((R(7)+0x8ull), x0_, 4);
    x0_ = XLD((R(7)+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(0)), 4));
    XST((R(7)+0xcull), x0_, 4);
    x_SUBSS(&x1_, XLD((R(0)+0x4ull), 4));
    x0_ = XLD((R(7)+0x14ull), 4);
    XST((R(7)+0x10ull), x1_, 4);
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    XST((R(7)+0x14ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f29db1; }
    goto L_f29c2a;
L_f29c2a:
    R(13) = LDS64((R(4)+0x70ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(6) = R(13);
    STS64((R(4)+0x60ull), R(1));
    ST64((R(5)+0x80ull), R(0));
    goto L_f29c41;
L_f29c41:
    x9_ = XLD((R(6)+0x4ull), 4);
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x11_ = XLD((R(6)), 4);
    R(0) = R(14);
    if (CC_E(&F)) {
    R(0) = R(15);
    }
    x6_ = XLD((R(13)+R(0)*8+0x4ull), 4);
    x8_ = XLD((R(13)+R(0)*8), 4);
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x8_, x11_);
    x_XORPS(&x6_, x12_);
    x0_ = x8_;
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f29c9b; }
    goto L_f29c92;
L_f29c92:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f29ca3;
L_f29c9b:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf29ca3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f29ca3;
L_f29ca3:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f29cc0; }
    goto L_f29cac;
L_f29cac:
    x10_ = x7_;
    x_DIVSS(&x10_, x0_);
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x8_, x0_);
    goto L_f29cda;
L_f29cc0:
    x6_ = XLD(0x21cf230ull, 4);
    x10_ = XLD(0x21cf234ull, 4);
    x8_ = XLD(0x21cf238ull, 4);
    goto L_f29cda;
L_f29cda:
    R(3) = LD64((R(12)+0x10ull));
    R(0) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x38ull), x8_, 4);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f29cfe; }
    goto L_f29cf6;
L_f29cf6:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xf29cfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8554f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f29cfe;
L_f29cfe:
    R(1) = LD64((R(12)));
    x0_ = x6_;
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST64((R(12)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_UNPCKLPS(&x0_, x10_);
    x_MULSS(&x6_, x11_);
    XST((R(1)+R(3)*8+0xfffffffffffffff0ull), x0_, 8);
    x_MULSS(&x10_, x7_);
    ST32((R(1)+R(3)*8+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x6_, x8_);
    x_XORPS(&x6_, x12_);
    XST((R(1)+R(3)*8+0xfffffffffffffffcull), x6_, 4);
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_f29d50; }
    goto L_f29d4c;
L_f29d4c:
    x0_ = x11_;
    goto L_f29d50;
L_f29d50:
    XST((R(7)), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f29d63; }
    goto L_f29d5f;
L_f29d5f:
    x0_ = x9_;
    goto L_f29d63;
L_f29d63:
    XST((R(7)+0x8ull), x0_, 4);
    x1_ = XLD((R(7)+0xcull), 4);
    rt_ucomi(&F, x11_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f29d77; }
    goto L_f29d73;
L_f29d73:
    x11_ = x1_;
    goto L_f29d77;
L_f29d77:
    XST((R(7)+0xcull), x11_, 4);
    x0_ = XLD((R(7)+0x14ull), 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f29d8c; }
    goto L_f29d88;
L_f29d88:
    x9_ = x0_;
    goto L_f29d8c;
L_f29d8c:
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(7)+0x14ull), x9_, 4);
    { uint64_t a_ = LD64((R(5)+0x80ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x80ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf29da6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f29c41; }
    goto L_f29dac;
L_f29dac:
    R(13) = LDS64((R(4)+0x20ull));
    goto L_f29db1;
L_f29db1:
    R(14) = LD64((R(5)+0x90ull));
    x0_ = XLD((R(14)+0x18ull), 4);
    R(1) = (R(14)+0x18ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)+0x14ull), 4)).f[0]);
    R(2) = (R(14)+0x14ull);
    R(0) = R(2);
    x0_ = XLD((R(14)+0x10ull), 4);
    x6_ = XLD((R(14)+0x20ull), 4);
    x3_ = XLD((R(14)+0x2cull), 4);
    if (CC_A(&F)) {
    R(0) = R(1);
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)), 4)).f[0]);
    x1_ = XLD((R(0)), 4);
    x9_ = x6_;
    x_MULSS(&x9_, x6_);
    x0_ = x3_;
    R(0) = (R(14)+0x10ull);
    x_MULSS(&x0_, x3_);
    x8_ = x6_;
    if (CC_A(&F)) {
    R(1) = R(0);
    }
    x_MULSS(&x8_, XLD((R(14)+0x1cull), 4));
    x_MULSS(&x6_, XLD((R(14)+0x24ull), 4));
    x2_ = XLD((R(1)), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(14)+0x28ull), 4));
    x_ADDSS(&x9_, x7_);
    x_MULSS(&x3_, XLD((R(14)+0x30ull), 4));
    x_ADDSS(&x8_, x7_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(14)+0x38ull), 4);
    x1_ = x3_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(14)+0x34ull), 4));
    if (CC_A(&F)) {
    R(0) = R(2);
    }
    x_MULSS(&x0_, x3_);
    x2_ = XLD((R(0)), 4);
    x_MULSS(&x3_, XLD((R(14)+0x3cull), 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x6_, x3_);
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f29ed3; }
    goto L_f29eca;
L_f29eca:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f29edb;
L_f29ed3:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf29edbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f29edb;
L_f29edb:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f29ef4; }
    goto L_f29ee4;
L_f29ee4:
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x6_, x0_);
    goto L_f29f0e;
L_f29ef4:
    x8_ = XLD(0x21cf230ull, 4);
    x9_ = XLD(0x21cf234ull, 4);
    x6_ = XLD(0x21cf238ull, 4);
    goto L_f29f0e;
L_f29f0e:
    x0_ = x8_;
    XSTS((R(4)+0x38ull), x6_, 4);
    R(6) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x2_ = x7_;
    x_UNPCKLPS(&x0_, x9_);
    x_SUBSS(&x2_, x8_);
    x14_ = x0_;
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = x7_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    x_SUBSS(&x0_, x9_);
    STS32((R(4)+0x60ull), 0x0ull);
    x1_ = x7_;
    STS64((R(4)+0x64ull), 0x3f800000ull);
    x_MULSS(&x2_, x2_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d870ull, 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_f29fad; }
    goto L_f29f77;
L_f29f77:
    x11_ = XLDS(0x1f6db88ull, 4);
    x1_ = x14_;
    memcpy(&x1_, &x7_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(6) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x9_ = x7_;
    x_SHUFPS(&x1_, x1_, 225);
    x10_ = x7_;
    memcpy(&x1_, &x11_, 4);
    x_SHUFPS(&x1_, x1_, 225);
    x14_ = x1_;
    goto L_f29fc2;
L_f29fad:
    x10_ = XLDS((R(4)+0x28ull), 4);
    x11_ = XLDS((R(4)+0x24ull), 4);
    x9_ = XLDS((R(4)+0x20ull), 4);
    goto L_f29fc2;
L_f29fc2:
    x6_ = XLDS(0x1f6e0e4ull, 4);
    x8_ = XLDS(0x1f6e28cull, 4);
    R(2) = LD64((R(5)+0xb0ull));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2a0cb; }
    goto L_f29fe4;
L_f29fe4:
    R(1) = (R(13)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(2)+0x14ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(15) = (R(1)*4);
    goto L_f2a000;
L_f2a000:
    x4_ = x11_;
    x0_ = x9_;
    x_MULSS(&x4_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffecull), 4));
    x5_ = x11_;
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x2_ = x4_;
    x_MAXSS(&x4_, x8_);
    x_MINSS(&x2_, x6_);
    x8_ = x11_;
    x_MULSS(&x8_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(0)+0xcull), 4));
    x3_ = x5_;
    x_MAXSS(&x5_, x4_);
    x4_ = x11_;
    x_MINSS(&x3_, x2_);
    x_MULSS(&x4_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x8_, x0_);
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = x4_;
    x_MAXSS(&x4_, x5_);
    x_ADDSS(&x8_, x1_);
    x_MINSS(&x2_, x3_);
    x6_ = x8_;
    x_MAXSS(&x8_, x4_);
    x_MINSS(&x6_, x2_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf2a0c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f2a000; }
    goto L_f2a0cb;
L_f2a0cb:
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2a11e; }
    goto L_f2a0d0;
L_f2a0d0:
    R(1) = (R(15)+0x1ull);
    { uint64_t a_ = R(13), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = (R(15)+R(1)*2);
    R(1) = (R(2)+R(1)*4);
    goto L_f2a0df;
L_f2a0df:
    x2_ = x11_;
    x0_ = x9_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x0_ = x2_;
    x_MAXSS(&x2_, x8_);
    x_MINSS(&x0_, x6_);
    x8_ = x2_;
    x6_ = x0_;
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf2a11cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f2a0df; }
    goto L_f2a11e;
L_f2a11e:
    R(3) = LD64((R(12)+0x10ull));
    R(0) = LD64((R(12)+0x18ull));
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
    if (CC_BE(&F)) { goto L_f2a13b; }
    goto L_f2a133;
L_f2a133:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xf2a13bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8554f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2a13b;
L_f2a13b:
    R(1) = LD64((R(12)));
    x4_ = x9_;
    x13_ = XLD((R(5)+0xa0ull), 4);
    x3_ = x11_;
    x_SUBSS(&x6_, x13_);
    ST64((R(12)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x5_ = x10_;
    x1_ = x11_;
    x2_ = x10_;
    x_XORPS(&x1_, x12_);
    x_XORPS(&x2_, x12_);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x4_, x6_);
    x6_ = x9_;
    x_XORPS(&x6_, x12_);
    x_MULSS(&x2_, x5_);
    x0_ = x6_;
    x_MULSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+R(3)*8+0xfffffffffffffff0ull), x0_, 8);
    ST32((R(1)+R(3)*8+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x6_, x2_);
    x_XORPS(&x6_, x12_);
    XST((R(1)+R(3)*8+0xfffffffffffffffcull), x6_, 4);
    R(3) = LD64((R(12)+0x10ull));
    R(0) = LD64((R(12)+0x18ull));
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
    if (CC_BE(&F)) { goto L_f2a1da; }
    goto L_f2a1d2;
L_f2a1d2:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xf2a1daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8554f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2a1da;
L_f2a1da:
    R(0) = LD64((R(12)));
    x3_ = x9_;
    x2_ = x9_;
    ST64((R(12)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULSS(&x9_, x7_);
    x1_ = x11_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x8_);
    x4_ = x10_;
    x_ADDSS(&x9_, x11_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x2_, x3_);
    x0_ = x11_;
    x_MULSS(&x0_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x9_, x10_);
    XST((R(0)+R(3)*8+0xfffffffffffffff0ull), x14_, 8);
    ST32((R(0)+R(3)*8+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(6));
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x9_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6db64ull, 4)).f[0]);
    x_XORPS(&x2_, x12_);
    XST((R(0)+R(3)*8+0xfffffffffffffffcull), x2_, 4);
    if (CC_A(&F)) { goto L_f2a3bc; }
    goto L_f2a260;
L_f2a260:
    R(9) = LD64((R(5)+0x98ull));
    R(3) = LD64((R(12)+0x10ull));
    R(0) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x8_ = XLD((R(14)+0x40ull), 4);
    x9_ = XLD((R(14)+0x44ull), 4);
    x10_ = XLD((R(14)+0x48ull), 4);
    x6_ = XLD((R(14)+0x4cull), 4);
    x14_ = XLD((R(14)+0x50ull), 4);
    x11_ = XLD((R(14)+0x54ull), 4);
    x_SUBSS(&x8_, XLD((R(9)), 4));
    x_SUBSS(&x9_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x10_, XLD((R(9)+0x8ull), 4));
    x_SUBSS(&x6_, XLD((R(9)), 4));
    x_SUBSS(&x14_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x11_, XLD((R(9)+0x8ull), 4));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2a2ca; }
    goto L_f2a2c2;
L_f2a2c2:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xf2a2caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8554f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2a2ca;
L_f2a2ca:
    x3_ = XLDS(0x1f6e120ull, 4);
    R(1) = LD64((R(12)));
    ST64((R(12)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD(0x20d9b50ull, 4);
    x1_ = XLD(0x20d9b54ull, 4);
    x2_ = XLD(0x20d9b58ull, 4);
    x_MULSS(&x0_, x13_);
    STS32((R(4)+0x38ull), 0x80000000ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x9_, x1_);
    x0_ = x3_;
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_SUBSS(&x10_, x2_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+R(3)*8+0xfffffffffffffff0ull), x0_, 8);
    ST32((R(1)+R(3)*8+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x9_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x8_, x3_);
    x_MULSS(&x10_, x3_);
    x_SUBSS(&x8_, x9_);
    x_ADDSS(&x8_, x10_);
    x_XORPS(&x8_, x12_);
    XST((R(1)+R(3)*8+0xfffffffffffffffcull), x8_, 4);
    R(3) = LD64((R(12)+0x10ull));
    R(0) = LD64((R(12)+0x18ull));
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
    if (CC_BE(&F)) { goto L_f2a37d; }
    goto L_f2a375;
L_f2a375:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xf2a37dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8554f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2a37d;
L_f2a37d:
    R(1) = LD64((R(12)));
    x0_ = XLDS((R(4)+0x60ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST64((R(12)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULSS(&x6_, x7_);
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x6_, x14_);
    XST((R(1)+R(3)*8+0xfffffffffffffff0ull), x0_, 8);
    ST32((R(1)+R(3)*8+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x6_, x11_);
    x_XORPS(&x6_, x12_);
    XST((R(1)+R(3)*8+0xfffffffffffffffcull), x6_, 4);
    goto L_f2a420;
L_f2a3bc:
    x0_ = XLD((R(7)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    x1_ = XLD((R(7)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(7)), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2a3f0; }
    goto L_f2a3e7;
L_f2a3e7:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f2a3f8;
L_f2a3f0:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf2a3f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2a3f8;
L_f2a3f8:
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x1_ = XLD((R(7)+0x4ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da04ull, 4));
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x0_, XLD((R(7)+0x10ull), 4));
    XST((R(7)+0x4ull), x1_, 4);
    XST((R(7)+0x10ull), x0_, 4);
    goto L_f2a420;
L_f2a420:
    x0_ = XLD((R(7)+0x4ull), 4);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x_SUBSS(&x0_, x13_);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    XST((R(7)+0x4ull), x0_, 4);
    goto L_f2a470;
L_f2a470:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0xf2a47aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf2a484ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0xf2a48dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x140ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_f2a4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f2a4c0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x4ull), 4);
    R(11) = R(2);
    x_SUBSS(&x0_, XLD((R(9)), 4));
    x1_ = XLD((R(8)+0x8ull), 4);
    R(3) = R(1);
    x_SUBSS(&x1_, XLD((R(9)+0x4ull), 4));
    x4_ = XLDS(0x1f70010ull, 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)+0x1cull), 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLD((R(8)+0x20ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = (R(4)+0x64ull);
    x_SUBSS(&x0_, XLD((R(9)+0x8ull), 4));
    x14_ = XLD((R(8)+0x24ull), 4);
    x15_ = XLD((R(8)+0x28ull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x11_ = XLDS((R(4)+0x40ull), 8);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(2) = (uint32_t)(LDS32((R(4)+0x48ull)));
    goto L_f2a590;
L_f2a590:
    XST((R(0)+0xffffffffffffffecull), x11_, 8);
    x0_ = x8_;
    ST32((R(0)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2a5a6; }
    goto L_f2a5a3;
L_f2a5a3:
    x_XORPS(&x0_, x4_);
    goto L_f2a5a6;
L_f2a5a6:
    x5_ = x12_;
    x6_ = x13_;
    x_MULSS(&x5_, x0_);
    x7_ = x14_;
    x_MULSS(&x6_, x0_);
    x3_ = x10_;
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x5_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2a5da; }
    goto L_f2a5d7;
L_f2a5d7:
    x_XORPS(&x3_, x4_);
    goto L_f2a5da;
L_f2a5da:
    x1_ = XLD((R(8)+0x2cull), 4);
    x0_ = x15_;
    x2_ = XLD((R(8)+0x30ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x6_, x1_);
    x3_ = x9_;
    x_ADDSS(&x7_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2a60f; }
    goto L_f2a60c;
L_f2a60c:
    x_XORPS(&x3_, x4_);
    goto L_f2a60f;
L_f2a60f:
    x0_ = XLD((R(8)+0x34ull), 4);
    R(1) = (uint32_t)((R(10)+0x1ull));
    x1_ = XLD((R(8)+0x38ull), 4);
    x2_ = XLD((R(8)+0x3cull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x6_, x1_);
    x3_ = x8_;
    x_ADDSS(&x7_, x2_);
    XST((R(0)+0xffffffffffffffecull), x5_, 4);
    XST((R(0)+0xfffffffffffffff0ull), x6_, 4);
    XST((R(0)+0xfffffffffffffff4ull), x7_, 4);
    XST((R(0)+0xfffffffffffffff8ull), x11_, 8);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2a660; }
    goto L_f2a65d;
L_f2a65d:
    x_XORPS(&x3_, x4_);
    goto L_f2a660;
L_f2a660:
    x0_ = x12_;
    x1_ = x13_;
    x_MULSS(&x0_, x3_);
    x2_ = x14_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = x10_;
    x_ADDSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    XST((R(0)+0xfffffffffffffff8ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x1_, 4);
    x_ADDSS(&x2_, XLD((R(0)), 4));
    XST((R(0)), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2a6a0; }
    goto L_f2a69d;
L_f2a69d:
    x_XORPS(&x3_, x4_);
    goto L_f2a6a0;
L_f2a6a0:
    x1_ = XLD((R(8)+0x2cull), 4);
    x0_ = x15_;
    x2_ = XLD((R(8)+0x30ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = x9_;
    x_ADDSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    XST((R(0)+0xfffffffffffffff8ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x1_, 4);
    x_ADDSS(&x2_, XLD((R(0)), 4));
    XST((R(0)), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2a6e4; }
    goto L_f2a6e1;
L_f2a6e1:
    x_XORPS(&x3_, x4_);
    goto L_f2a6e4;
L_f2a6e4:
    x0_ = XLD((R(8)+0x34ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x1_ = XLD((R(8)+0x38ull), 4);
    x2_ = XLD((R(8)+0x3cull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x2_, x3_);
    XST((R(0)+0xfffffffffffffff8ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x1_, 4);
    x_ADDSS(&x2_, XLD((R(0)), 4));
    XST((R(0)), x2_, 4);
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2a72aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2a590; }
    goto L_f2a730;
L_f2a730:
    x0_ = XLDS((R(4)+0x188ull), 4);
    R(0) = (R(4)+0x50ull);
    x1_ = XLDS((R(4)+0x180ull), 4);
    R(2) = R(11);
    STS32((R(4)+0x38ull), 0x8ull);
    R(1) = R(3);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0xf2a76bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f29760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x150ull);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f2a7b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f2a7b0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x18ull), 4);
    R(10) = (R(8)+0x10ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x10ull), 4)).f[0]);
    R(7) = R(9);
    R(3) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(8)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = (R(8)+0x18ull);
    if (CC_A(&F)) {
    R(10) = R(0);
    }
    x10_ = XLD((R(10)), 4);
    x_SUBSS(&x8_, x10_);
    x_MAXSS(&x8_, x0_);
    x0_ = XLDS(0x1f6da5cull, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0xf2a858ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    x2_ = x10_;
    x_MULSS(&x2_, XLDS(0x1f6daf4ull, 4));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_DIVSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(7)), 4));
    x_MULSS(&x2_, x1_);
    x_MULSS(&x10_, x1_);
    XSTS((R(4)+0x320ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x4ull), 4));
    XSTS((R(4)+0x50ull), x2_, 4);
    x_ADDSS(&x2_, x8_);
    XSTS((R(4)+0x44ull), x10_, 4);
    XSTS((R(4)+0x328ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    XSTS((R(4)+0x4cull), x2_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x28ull), 4));
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x2cull), 4));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x30ull), 4));
    XSTS((R(4)+0x64ull), x0_, 4);
    goto L_f2a90e;
L_f2a900:
    x10_ = XLDS((R(4)+0x44ull), 4);
    x8_ = XLDS((R(4)+0x48ull), 4);
    goto L_f2a90e;
L_f2a90e:
    x_XORPS(&x6_, x6_);
    x6_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(6));
    x_MULSS(&x6_, XLDS(0x1f6d9e8ull, 4));
    x_MULSS(&x6_, XLDS(0x1f6dda0ull, 4));
    x_ADDSS(&x6_, x6_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf2a931ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf2a93cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLD((R(3)+0x1cull), 4);
    x4_ = x8_;
    x12_ = XLD((R(3)+0x34ull), 4);
    x3_ = x8_;
    x15_ = XLD((R(3)+0x38ull), 4);
    x5_ = x8_;
    x13_ = XLD((R(3)+0x3cull), 4);
    x6_ = XLD((R(3)+0x24ull), 4);
    x14_ = XLD((R(3)+0x20ull), 4);
    x_MULSS(&x4_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x30ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x28ull), 4));
    x_MULSS(&x12_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x13_, x0_);
    x9_ = x12_;
    x_MULSS(&x11_, x7_);
    x8_ = x15_;
    x_MULSS(&x6_, x7_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x8_, x10_);
    XSTS((R(4)+0x54ull), x11_, 4);
    x_MULSS(&x11_, x10_);
    XSTS((R(4)+0x58ull), x6_, 4);
    x_MULSS(&x6_, XLDS((R(4)+0x44ull), 4));
    x2_ = x11_;
    x_MULSS(&x14_, x7_);
    x_ADDSS(&x2_, XLDS((R(4)+0x320ull), 4));
    x_ADDSS(&x11_, XLDS((R(4)+0x320ull), 4));
    x0_ = x6_;
    x7_ = x13_;
    x_ADDSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x2_, x9_);
    x10_ = x14_;
    x_ADDSS(&x11_, x9_);
    x_MULSS(&x10_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x2_, x3_);
    x1_ = x10_;
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x1_, XLDS((R(4)+0x328ull), 4));
    x_ADDSS(&x10_, XLDS((R(4)+0x328ull), 4));
    x_SUBSS(&x0_, x5_);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x10_, x8_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = x2_;
    x2_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    x_SUBSS(&x1_, x4_);
    x_UNPCKLPS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    XST((R(4)+R(5)+0xa0ull), x0_, 8);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x28ull), 4));
    ST32((R(4)+R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, XLD((R(3)+0x30ull), 4));
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x6_, x2_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, x10_);
    XST((R(4)+R(5)+0xacull), x0_, 8);
    x0_ = XLDS((R(4)+0x4cull), 4);
    XSTS((R(4)+0x88ull), x6_, 4);
    x4_ = x0_;
    R(0) = (uint32_t)(LDS32((R(4)+0x88ull)));
    ST32((R(4)+R(5)+0xb4ull), (uint64_t)(uint32_t)R(0));
    x8_ = XLDS((R(4)+0x54ull), 4);
    x5_ = x0_;
    x7_ = XLDS((R(4)+0x58ull), 4);
    x6_ = x0_;
    x0_ = XLDS((R(4)+0x50ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x9_ = XLDS((R(4)+0x320ull), 4);
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x10_ = XLDS((R(4)+0x328ull), 4);
    x11_ = XLDS((R(4)+0x40ull), 4);
    x2_ = x10_;
    x_MULSS(&x4_, XLD((R(3)+0x28ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x30ull), 4));
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x15_, x0_);
    x3_ = x8_;
    x_MULSS(&x14_, x0_);
    x_ADDSS(&x3_, x9_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x8_, x9_);
    x_MULSS(&x13_, x0_);
    x0_ = x7_;
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x0_, x11_);
    x_ADDSS(&x3_, x12_);
    x1_ = x13_;
    x_ADDSS(&x7_, x11_);
    x_ADDSS(&x8_, x12_);
    x_ADDSS(&x2_, x15_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x14_, x10_);
    x_SUBSS(&x3_, x4_);
    x_ADDSS(&x8_, XLDS((R(4)+0x5cull), 4));
    x_SUBSS(&x2_, x5_);
    x_ADDSS(&x7_, x13_);
    x_ADDSS(&x15_, x14_);
    x0_ = x3_;
    x_SUBSS(&x1_, x6_);
    x_UNPCKLPS(&x0_, x2_);
    x_ADDSS(&x7_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x60ull), 4));
    XST((R(4)+R(5)+0xb8ull), x0_, 8);
    x0_ = x8_;
    XSTS((R(4)+0x94ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x94ull)));
    ST32((R(4)+R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x0_, x15_);
    XST((R(4)+R(5)+0xc4ull), x0_, 8);
    XSTS((R(4)+0x70ull), x7_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(4)+R(5)+0xccull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2abd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2a900; }
    goto L_f2abd9;
L_f2abd9:
    x5_ = XLDS((R(4)+0x44ull), 4);
    x1_ = x9_;
    x_ADDSS(&x5_, XLDS((R(4)+0x48ull), 4));
    STS32((R(4)+0x38ull), 0x22ull);
    x2_ = x10_;
    R(9) = R(7);
    R(8) = R(3);
    R(2) = R(14);
    R(1) = R(15);
    x0_ = x5_;
    x3_ = x5_;
    x_MULSS(&x0_, XLD((R(3)+0x28ull), 4));
    x4_ = x5_;
    x_MULSS(&x3_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x30ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x0_, x4_);
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(4)+0x220ull), x1_, 8);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(3)+0x28ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    x_MULSS(&x5_, XLD((R(3)+0x30ull), 4));
    x_ADDSS(&x1_, x10_);
    STS32((R(4)+0x228ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x5_, x11_);
    x_UNPCKLPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x330ull), 4);
    XSTS((R(4)+0x70ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    STS32((R(4)+0x234ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0xa0ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x22cull), x0_, 8);
    x0_ = XLDS((R(4)+0x338ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0xf2acb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f29760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x2e0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f2ad10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_f2ad10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2af16; }
    goto L_f2ad19;
L_f2ad19:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(7) = R(9);
    ST64((R(0)+0x10ull), R(12));
    R(11) = R(2);
    ST64((R(0)+0x18ull), R(13));
    R(6) = R(1);
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(15) = (uint32_t)(0x8002ull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(12) = (uint32_t)((R(15)+0x2ull));
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(13) = (uint32_t)((R(15)+0x4ull));
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)), x11_, 16);
    x11_ = XLDS(0x1f6d95cull, 4);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    goto L_f2ad90;
L_f2ad90:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = R(14);
    { uint64_t a_ = LD8((R(11)+0x1cull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2aebe; }
    goto L_f2ada0;
L_f2ada0:
    { uint64_t a_ = LD16((R(11)+R(10)*2+0xcull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2aeac; }
    goto L_f2adac;
L_f2adac:
    R(0) = (uint32_t)(LD16((R(11)+R(10)*2)));
    R(1) = (R(10)+0x1ull);
    R(8) = (uint32_t)((R(3)+0x1ull));
    R(2) = R(14);
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(11)+0x1cull)));
    x5_ = XLD((R(6)+R(9)*4+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLD((R(6)+R(9)*4), 4);
    if (CC_NE(&F)) {
    R(2) = R(1);
    }
    R(0) = (uint32_t)(LD16((R(11)+R(2)*2)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(14));
    x3_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(6)+R(1)*4), 4);
    x10_ = x3_;
    x_SUBSS(&x10_, x5_);
    x8_ = x4_;
    x_SUBSS(&x8_, x6_);
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_f2ae30; }
    goto L_f2ae09;
L_f2ae09:
    x2_ = x4_;
    x0_ = x6_;
    x_SUBSS(&x2_, XLD((R(7)+0x38ull), 4));
    x_SUBSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_ANDPS(&x2_, x7_);
    x_ANDPS(&x0_, x7_);
    x_MAXSS(&x2_, x0_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f2ae30; }
    goto L_f2ae29;
L_f2ae29:
    R(0) = (uint32_t)(0x8000ull);
    goto L_f2aea6;
L_f2ae30:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f2ae5c; }
    goto L_f2ae36;
L_f2ae36:
    x2_ = x3_;
    x0_ = x5_;
    x_SUBSS(&x2_, XLD((R(7)+0x40ull), 4));
    x_SUBSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_ANDPS(&x2_, x7_);
    x_ANDPS(&x0_, x7_);
    x_MAXSS(&x2_, x0_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f2ae5c; }
    goto L_f2ae56;
L_f2ae56:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(15));
    goto L_f2aea6;
L_f2ae5c:
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f2ae82; }
    goto L_f2ae62;
L_f2ae62:
    x_SUBSS(&x4_, XLD((R(7)+0x2cull), 4));
    x_SUBSS(&x6_, XLD((R(7)+0x2cull), 4));
    x_ANDPS(&x4_, x7_);
    x_ANDPS(&x6_, x7_);
    x_MAXSS(&x4_, x6_);
    rt_ucomi(&F, x11_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_f2ae82; }
    goto L_f2ae7c;
L_f2ae7c:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    goto L_f2aea6;
L_f2ae82:
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f2aea6; }
    goto L_f2ae88;
L_f2ae88:
    x_SUBSS(&x3_, XLD((R(7)+0x34ull), 4));
    x_SUBSS(&x5_, XLD((R(7)+0x34ull), 4));
    x_ANDPS(&x3_, x7_);
    x_ANDPS(&x5_, x7_);
    x_MAXSS(&x3_, x5_);
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2aea6; }
    goto L_f2aea2;
L_f2aea2:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(13));
    goto L_f2aea6;
L_f2aea6:
    ST16((R(11)+R(10)*2+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_f2aeac;
L_f2aeac:
    R(0) = (uint32_t)(LD8((R(11)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xf2aeb8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_f2ada0; }
    goto L_f2aebe;
L_f2aebe:
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xf2aec6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_f2ad90; }
    goto L_f2aecc;
L_f2aecc:
    x11_ = XLDS((R(4)), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(15) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x68ull));
    R(13) = LDS64((R(4)+0xa0ull));
    R(12) = LDS64((R(4)+0x98ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    goto L_f2af16;
L_f2af16:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_f2af20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_f2af20:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x10ull), R(15));
    R(7) = R(2);
    R(0) = LD64((R(1)+0x8ull));
    R(15) = R(8);
    R(12) = R(1);
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x14ull)));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x18ull)));
    R(3) = R(13);
    R(0) = LD64((R(2)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2af78; }
    goto L_f2af63;
L_f2af63:
    R(9) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(1) = R(7);
    R(8) = (uint32_t)((R(9)+0x18ull));
    R(4) -= 8; STS64(R(4), 0xf2af78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f2af78;
L_f2af78:
    R(0) = LD64((R(7)+0x58ull));
    R(6) = (R(7)+0x40ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2af9c; }
    goto L_f2af88;
L_f2af88:
    R(9) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2af9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f2af9c;
L_f2af9c:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+0x20ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(14) = R(5);
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2afc1; }
    goto L_f2afaf;
L_f2afaf:
    R(9) = (uint32_t)(0x4ull);
    R(2) = R(5);
    R(8) = (uint32_t)((R(9)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xf2afc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f2afc1;
L_f2afc1:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2b02e; }
    goto L_f2afc8;
L_f2afc8:
    R(6) = LDS64((R(4)+0x90ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_f2afd2;
L_f2afd2:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(7)+0x60ull);
    x0_ = XLD((R(3)+R(0)), 4);
    x_SUBSS(&x0_, XLD((R(15)), 4));
    x1_ = XLD((R(3)+R(0)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(15)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(3)+R(0)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(15)+0x8ull), 4));
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0xf2b018ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_f2ca80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xf2b020ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_f2afd2; }
    goto L_f2b022;
L_f2b022:
    R(12) = LDS64((R(4)+0x90ull));
    R(6) = (R(7)+0x40ull);
    goto L_f2b02e;
L_f2b02e:
    R(15) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2b117; }
    goto L_f2b03f;
L_f2b03f:
    XSTS((R(4)+0x50ull), x6_, 16);
    R(14) = R(5);
    goto L_f2b050;
L_f2b050:
    R(2) = LD64((R(12)+0x18ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    x_XORPS(&x6_, x6_);
    STS8((R(4)+0x49ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x30ull), x6_, 16);
    R(8) = (uint32_t)(LD8((R(2)+0x1cull)));
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2b08c; }
    goto L_f2b07a;
L_f2b07a:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(4)+0x3cull);
    R(4) -= 8; STS64(R(4), 0xf2b087ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    goto L_f2b08c;
L_f2b08c:
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_f2b0a7; }
    goto L_f2b09f;
L_f2b09f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2b0a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_f2d620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f2b0a7;
L_f2b0a7:
    R(2) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x1aull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffe6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_f2b0d2; }
    goto L_f2b0bb;
L_f2b0bb:
    x0_ = XLDS((R(4)+0x40ull), 8);
    R(0) = (uint32_t)(LDS16((R(4)+0x48ull)));
    XST((R(2)), x6_, 16);
    XST((R(2)+0x10ull), x0_, 8);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    goto L_f2b0d2;
L_f2b0d2:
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
    if (CC_BE(&F)) { goto L_f2b0ed; }
    goto L_f2b0e5;
L_f2b0e5:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2b0edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f2b0ed;
L_f2b0ed:
    R(0) = LD64((R(6)));
    R(1) = (R(3)+0xffffffffffffffffull);
    ST64((R(6)+0x10ull), R(3));
    R(1) = (R(0)+R(1)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2b103; }
    goto L_f2b101;
L_f2b101:
    ST32((R(1)), (uint64_t)(uint32_t)R(5));
    goto L_f2b103;
L_f2b103:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xf2b10cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_f2b050; }
    goto L_f2b112;
L_f2b112:
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_f2b117;
L_f2b117:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x40ull));
    R(5) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_f2b130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_f2b130:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x10ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(9)+0x8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(LD32((R(2)+0x30ull)));
    R(13) = R(9);
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(14));
    R(11) = R(8);
    STS64((R(4)+0x80ull), R(0));
    R(7) = R(2);
    R(12) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2b1e9; }
    goto L_f2b17e;
L_f2b17e:
    R(9) = LD64((R(2)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(5) = 0xaaaaaaaaaaaaaaabull;
    goto L_f2b192;
L_f2b192:
    { uint64_t a_ = LD8((R(9)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2b1b7; }
    goto L_f2b199;
L_f2b199:
    R(0) = LD64((R(7)+0x40ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(8)*4)));
    R(2) = (R(1)+R(1)*2);
    R(1) = LD64((R(13)+0x28ull));
    R(0) = (uint32_t)(LD16((R(1)+R(2)*4+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(1)+R(2)*4+0xaull)));
    goto L_f2b1db;
L_f2b1b7:
    R(0) = LD64((R(11)));
    R(1) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2b1d4; }
    goto L_f2b1c3;
L_f2b1c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(1)+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = R(5);
    { uint64_t hi_, lo_ = MULU64(R(0), LD64((R(1)+0x38ull)), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_f2b1dd;
L_f2b1d4:
    R(0) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_f2b1db;
L_f2b1db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_f2b1dd;
L_f2b1dd:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1aull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2b1e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2b192; }
    goto L_f2b1e9;
L_f2b1e9:
    R(2) = (uint32_t)((R(10)+R(10)*2));
    STS32((R(4)+0x30ull), 0x58dull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(6)+R(6)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(14) = (uint32_t)((R(14)+R(14)*2));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(0x52ull);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(0)+R(3)*8));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    R(1) = LD64(0x21cbb60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(2)+0x48ull));
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(15)+0x48ull);
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf2b25dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(5) = R(0);
    STS64((R(4)+0x88ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    if (CC_NE(&F)) { goto L_f2b282; }
    goto L_f2b275;
L_f2b275:
    ST32((R(0)), 0x0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f2b5c8;
L_f2b282:
    R(1) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    R(8) = (R(15)+0x48ull);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xf2b299ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xe8ull)));
    R(0) = (uint32_t)((R(14)+0x48ull));
    R(14) = LDS64((R(4)+0x100ull));
    R(15) = (R(5)+0x48ull);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x60ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x68ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x60ull), R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xf8ull), R(8));
    STS64((R(4)+0x68ull), R(1));
    STS64((R(4)+0x70ull), R(0));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2b450; }
    goto L_f2b2f8;
L_f2b2f8:
    R(11) = (uint32_t)(0xcull);
    R(8) = (R(2)+0xfffffffffffffffcull);
    R(5) = 0xffffffffffffffe8ull;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(10) = (R(15)+0x18ull);
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(9) = (R(8)*4);
    goto L_f2b322;
L_f2b322:
    R(0) = LD64((R(7)+0x20ull));
    R(1) = (R(10)+R(5));
    x1_ = XLD((R(1)+R(0)), 4);
    x0_ = XLD((R(1)+R(0)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    x2_ = XLD((R(1)+R(0)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(14)), 4));
    x_ADDSS(&x2_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(10)+0xffffffffffffffe8ull), x0_, 8);
    ST32((R(10)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    x1_ = XLD((R(0)+R(1)+0xcull), 4);
    x0_ = XLD((R(0)+R(1)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    x2_ = XLD((R(0)+R(1)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(14)), 4));
    x_ADDSS(&x2_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(10)+0xfffffffffffffff4ull), x0_, 8);
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(0)+R(10)), 4);
    x0_ = XLD((R(0)+R(10)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    x2_ = XLD((R(0)+R(10)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(14)), 4));
    x_ADDSS(&x2_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(10)), x0_, 8);
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(10)+0x8ull), 4);
    x1_ = XLD((R(0)+R(10)), 4);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    x2_ = XLD((R(0)+R(10)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(14)), 4));
    x_ADDSS(&x2_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(10)+0xcull), x0_, 8);
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2b43aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2b322; }
    goto L_f2b440;
L_f2b440:
    R(5) = LDS64((R(4)+0x88ull));
    R(8) = LDS64((R(4)+0xf8ull));
    goto L_f2b450;
L_f2b450:
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2b4ab; }
    goto L_f2b455;
L_f2b455:
    R(1) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f2b460;
L_f2b460:
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLD((R(1)+R(0)+0x8ull), 4);
    x1_ = XLD((R(1)+R(0)), 4);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    x2_ = XLD((R(1)+R(0)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(14)), 4));
    x_ADDSS(&x2_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(1)+R(15)), x0_, 8);
    ST32((R(1)+R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2b4a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2b460; }
    goto L_f2b4ab;
L_f2b4ab:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2b52c; }
    goto L_f2b4b4;
L_f2b4b4:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(8)+0x18ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f2b4c0;
L_f2b4c0:
    R(8) = LD64((R(7)));
    R(9) = (R(9)+0x20ull);
    R(0) = LD64((R(7)+0x40ull));
    R(10) = (R(10)+0x1aull);
    x0_ = XLD((R(10)+R(8)+0xfffffffffffffff2ull), 8);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(11)*4)));
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(9)+0xffffffffffffffc8ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(10)+R(8)+0xfffffffffffffffaull)));
    ST32((R(9)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(10)+R(8)+0xffffffffffffffe6ull), 8);
    XST((R(9)+0xffffffffffffffd4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(10)+R(8)+0xffffffffffffffeeull)));
    ST32((R(9)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LD8((R(1)+0x1dull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    ST8((R(9)+0xffffffffffffffe5ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(10)+R(8)+0xfffffffffffffffeull)));
    ST8((R(9)+0xffffffffffffffe4ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(11), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2b52aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2b4c0; }
    goto L_f2b52c;
L_f2b52c:
    R(9) = LDS64((R(4)+0x80ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LDS64((R(4)+0xf8ull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf2b547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f2ad10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0xf0ull));
    R(9) = R(7);
    R(8) = LDS64((R(4)+0x70ull));
    R(2) = LDS64((R(4)+0x68ull));
    R(1) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0xf2b575ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f2b5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x80ull));
    x0_ = XLD((R(0)), 16);
    XST((R(5)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    x0_ = XLD((R(0)+0x40ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    XST((R(5)+0x40ull), x0_, 8);
    ST32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(5);
    ST32((R(5)+0x14ull), (uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x1cull), (uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0x24ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x28ull), 0x0ull);
    goto L_f2b5c8;
L_f2b5c8:
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_f2b5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f2b5e0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x78ull), 0x1ull);
    R(3) = R(9);
    STS32((R(4)+0x1d8ull), (uint64_t)(uint32_t)R(0));
    R(7) = R(8);
    STS32((R(4)+0x1e0ull), (uint64_t)(uint32_t)R(0));
    R(6) = R(1);
    STS64((R(4)+0x70ull), R(0));
    R(2) = (uint32_t)((R(0)+0x6ull));
    STS64((R(4)+0x80ull), R(0));
    R(9) = (uint32_t)((R(0)+0x4ull));
    STS64((R(4)+0x88ull), 0x1ull);
    R(8) = (uint32_t)((R(0)+0xcull));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(4)+0x40ull);
    STS32((R(4)+0x48ull), 0x1ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), R(0));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xf2b672ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x10ull)));
    STS64((R(4)+0x98ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2c076; }
    goto L_f2b687;
L_f2b687:
    STS64((R(4)+0x168ull), R(5));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x160ull), R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(14) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0x158ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0x140ull), x6_, 16);
    XSTS((R(4)+0x130ull), x7_, 16);
    XSTS((R(4)+0x120ull), x8_, 16);
    XSTS((R(4)+0x110ull), x9_, 16);
    XSTS((R(4)+0x100ull), x10_, 16);
    XSTS((R(4)+0xf0ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0xe0ull), x12_, 16);
    x12_ = XLD(0x20f0df8ull, 4);
    XSTS((R(4)+0xd0ull), x13_, 16);
    XSTS((R(4)+0xc0ull), x14_, 16);
    XSTS((R(4)+0xb0ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x30ull), R(2));
    STS64((R(4)+0x38ull), R(11));
    goto L_f2b725;
L_f2b725:
    R(5) = LD64((R(3)));
    STS64((R(4)+0x90ull), R(5));
    { uint64_t a_ = LD8((R(15)+R(5)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2b806; }
    goto L_f2b73c;
L_f2b73c:
    R(0) = LD64((R(3)+0x40ull));
    R(5) = LDS64((R(4)+0x1c0ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4)));
    R(3) = LD64((R(5)+0x28ull));
    ST32((R(6)), (uint64_t)(uint32_t)R(13));
    R(7) = (R(1)+R(1)*2);
    R(0) = (uint32_t)(LD16((R(3)+R(7)*4+0x8ull)));
    ST16((R(6)+0x8ull), (uint64_t)(uint16_t)R(0));
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD16((R(3)+R(7)*4+0xaull)));
    ST16((R(6)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(3)+R(7)*4+0x8ull)));
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(3)+R(7)*4)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x30ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = LDS64((R(4)+0x1a8ull));
    R(0) = (R(9)+R(9)*2);
    R(1) = (R(1)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0xf2b7a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(3)+R(7)*4+0x4ull)));
    R(0) = LD64((R(5)+0x38ull));
    R(9) = LDS64((R(4)+0x1b0ull));
    R(8) = (uint32_t)(LD16((R(3)+R(7)*4+0xaull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(0)+R(1)*2);
    R(0) = (uint32_t)((R(12)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(9)+R(1)*2);
    R(4) -= 8; STS64(R(4), 0xf2b7d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(3)+R(7)*4+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(3)+R(7)*4+0xaull)));
    R(3) = LDS64((R(4)+0x1b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x1b0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x1d8ull), (uint64_t)(uint32_t)R(13));
    goto L_f2bfce;
L_f2b806:
    R(10) = LDS64((R(4)+0x1d0ull));
    R(1) = (uint32_t)(LD8((R(15)+R(5)+0x18ull)));
    R(0) = LD64((R(10)));
    { uint64_t a_ = LD64((R(0)+R(2)*8)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2bf4b; }
    goto L_f2b822;
L_f2b822:
    R(0) = LDS64((R(4)+0x58ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2b85c; }
    goto L_f2b831;
L_f2b831:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf2b843ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_61b410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0x1d0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(4)+0x40ull));
    x12_ = XLD(0x20f0df8ull, 4);
    goto L_f2b85c;
L_f2b85c:
    { uint64_t a_ = LD8((R(15)+R(5)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x50ull), R(7));
    if (CC_BE(&F)) { goto L_f2b8e6; }
    goto L_f2b86c;
L_f2b86c:
    R(9) = (R(5)+0xcull);
    R(2) = R(14);
    R(14) = LDS64((R(4)+0x1c8ull));
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_f2b880;
L_f2b880:
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(0)+R(1)*4), 4);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    x2_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(14)), 4));
    x_ADDSS(&x2_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0xa8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(15)+R(5)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2b8dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2b880; }
    goto L_f2b8e1;
L_f2b8e1:
    R(14) = LDS64((R(4)+0x40ull));
    goto L_f2b8e6;
L_f2b8e6:
    R(0) = LD64((R(10)));
    R(13) = LDS64((R(4)+0x30ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x1d8ull)));
    R(13) = LD64((R(0)+R(13)*8));
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), LD64((R(13)+0x38ull)), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x18ull)));
    R(0) = R(2);
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x68ull), R(0));
    ST32((R(6)), (uint64_t)(uint32_t)R(1));
    ST16((R(6)+0x8ull), (uint64_t)(uint16_t)R(10));
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(12));
    ST16((R(6)+0xaull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2b976; }
    goto L_f2b930;
L_f2b930:
    R(0) = LDS64((R(4)+0x1a8ull));
    R(1) = (R(1)+R(1)*2);
    R(8) = R(11);
    R(9) = (R(0)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_f2b950;
L_f2b950:
    R(0) = LD64((R(13)+0x8ull));
    R(8) = (R(8)+0xcull);
    x0_ = XLD((R(8)+R(0)+0xfffffffffffffff4ull), 8);
    XST((R(8)+R(9)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+R(0)+0xfffffffffffffffcull)));
    ST32((R(8)+R(9)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2b974ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2b950; }
    goto L_f2b976;
L_f2b976:
    R(0) = LDS64((R(4)+0x88ull));
    R(3) = R(10);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2b9ad; }
    goto L_f2b989;
L_f2b989:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(4)+0x70ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2b99cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLD(0x20f0df8ull, 4);
    goto L_f2b9ad;
L_f2b9ad:
    STS64((R(4)+0x80ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2be33; }
    goto L_f2b9be;
L_f2b9be:
    R(6) = LDS64((R(4)+0x70ull));
    R(2) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(12) = (R(7)+0xffffffffffffffffull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(15) = R(7);
    STS64((R(4)+0x28ull), R(6));
    R(5) = R(11);
    STS64((R(4)+0x60ull), R(0));
    goto L_f2b9e1;
L_f2b9e1:
    R(0) = LD64((R(13)+0x8ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = R(12);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(7) = R(11);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f2bd0c; }
    goto L_f2b9fd;
L_f2b9fd:
    x13_ = XLD((R(0)+R(5)), 4);
    R(6) = (R(15)+0xfffffffffffffffdull);
    x14_ = XLD((R(0)+R(5)+0x8ull), 4);
    R(2) = (R(14)+0x14ull);
    R(0) = (R(12)+R(12)*2);
    R(11) = (uint32_t)(0x10ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_f2ba30;
L_f2ba30:
    x7_ = XLD((R(2)+0xffffffffffffffecull), 4);
    x4_ = x13_;
    x8_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x5_ = x7_;
    x_SUBSS(&x5_, XLD((R(0)+R(14)), 4));
    x_SUBSS(&x4_, XLD((R(0)+R(14)), 4));
    x6_ = x8_;
    x3_ = x14_;
    x_SUBSS(&x6_, XLD((R(0)+R(14)+0x8ull), 4));
    x_SUBSS(&x3_, XLD((R(0)+R(14)+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_f2ba8c; }
    goto L_f2ba7c;
L_f2ba7c:
    if (CC_NE(&F)) { goto L_f2ba8c; }
    goto L_f2ba7e;
L_f2ba7e:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f2bad4;
L_f2ba8c:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_DIVSS(&x1_, x2_);
    x2_ = x15_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f2bad4;
L_f2bad4:
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2bae1; }
    goto L_f2bada;
L_f2bada:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(9)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_f2bae1;
L_f2bae1:
    x9_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x4_ = x13_;
    x10_ = XLD((R(2)), 4);
    x_SUBSS(&x4_, x7_);
    x5_ = x9_;
    x6_ = x10_;
    x_SUBSS(&x5_, x7_);
    x3_ = x14_;
    x_SUBSS(&x6_, x8_);
    x_SUBSS(&x3_, x8_);
    x0_ = x5_;
    x2_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_f2bb36; }
    goto L_f2bb26;
L_f2bb26:
    if (CC_NE(&F)) { goto L_f2bb36; }
    goto L_f2bb28;
L_f2bb28:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f2bb7e;
L_f2bb36:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_DIVSS(&x1_, x2_);
    x2_ = x15_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f2bb7e;
L_f2bb7e:
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2bb8a; }
    goto L_f2bb84;
L_f2bb84:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(3)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_f2bb8a;
L_f2bb8a:
    x7_ = XLD((R(2)+0x4ull), 4);
    x4_ = x13_;
    x8_ = XLD((R(2)+0xcull), 4);
    x_SUBSS(&x4_, x9_);
    x5_ = x7_;
    x6_ = x8_;
    x_SUBSS(&x5_, x9_);
    x3_ = x14_;
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x3_, x10_);
    x0_ = x5_;
    x2_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_f2bbe0; }
    goto L_f2bbd0;
L_f2bbd0:
    if (CC_NE(&F)) { goto L_f2bbe0; }
    goto L_f2bbd2;
L_f2bbd2:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f2bc28;
L_f2bbe0:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_DIVSS(&x1_, x2_);
    x2_ = x15_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f2bc28;
L_f2bc28:
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2bc38; }
    goto L_f2bc2e;
L_f2bc2e:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_f2bc38;
L_f2bc38:
    x5_ = XLD((R(2)+0x10ull), 4);
    x4_ = x13_;
    x6_ = XLD((R(2)+0x18ull), 4);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x6_, x8_);
    x3_ = x14_;
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x3_, x8_);
    x0_ = x5_;
    x2_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_f2bc84; }
    goto L_f2bc74;
L_f2bc74:
    if (CC_NE(&F)) { goto L_f2bc84; }
    goto L_f2bc76;
L_f2bc76:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f2bccc;
L_f2bc84:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_DIVSS(&x1_, x2_);
    x2_ = x15_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f2bccc;
L_f2bccc:
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2bcd9; }
    goto L_f2bcd2;
L_f2bcd2:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(10)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_f2bcd9;
L_f2bcd9:
    R(9) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(8) = (R(7)+0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (R(11)+R(2));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2bcf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2ba30; }
    goto L_f2bcfd;
L_f2bcfd:
    R(6) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2bd22; }
    goto L_f2bd07;
L_f2bd07:
    goto L_f2bdfd;
L_f2bd0c:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2be04; }
    goto L_f2bd15;
L_f2bd15:
    x13_ = XLD((R(0)+R(5)), 4);
    x14_ = XLD((R(0)+R(5)+0x8ull), 4);
    goto L_f2bd22;
L_f2bd22:
    R(8) = (R(8)+R(8)*2);
    R(11) = R(14);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (R(7)+R(7)*2);
    { uint64_t b_ = R(11), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(11) = r_;
    }
    R(2) = (R(14)+R(0)*4);
    R(10) = R(15);
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_f2bd3e;
L_f2bd3e:
    x5_ = XLD((R(2)), 4);
    x4_ = x13_;
    x6_ = XLD((R(2)+0x8ull), 4);
    x3_ = x14_;
    x_SUBSS(&x5_, XLD((R(14)+R(8)), 4));
    x_SUBSS(&x6_, XLD((R(14)+R(8)+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(14)+R(8)), 4));
    x_SUBSS(&x3_, XLD((R(14)+R(8)+0x8ull), 4));
    x0_ = x5_;
    x2_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_f2bd91; }
    goto L_f2bd81;
L_f2bd81:
    if (CC_NE(&F)) { goto L_f2bd91; }
    goto L_f2bd83;
L_f2bd83:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f2bdd9;
L_f2bd91:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_DIVSS(&x1_, x2_);
    x2_ = x15_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f2bdd9;
L_f2bdd9:
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2bde6; }
    goto L_f2bddf;
L_f2bddf:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(9)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_f2bde6;
L_f2bde6:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (R(11)+R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2bdf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2bd3e; }
    goto L_f2bdfd;
L_f2bdfd:
    R(2) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f2be04;
L_f2be04:
    ST8((R(6)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(5), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x60ull), r_);
    }
    STS64((R(4)+0x28ull), R(6));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2be18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2b9e1; }
    goto L_f2be1e;
L_f2be1e:
    R(12) = (uint32_t)(LDS32((R(4)+0x1e0ull)));
    R(5) = LDS64((R(4)+0x90ull));
    R(15) = LDS64((R(4)+0x38ull));
    goto L_f2be33;
L_f2be33:
    R(1) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2bf13; }
    goto L_f2be40;
L_f2be40:
    R(7) = LDS64((R(4)+0x1b0ull));
    R(3) = R(11);
    R(14) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (R(7)+R(0)*8);
    goto L_f2be60;
L_f2be60:
    R(1) = (uint32_t)(LD8((R(15)+R(5)+0x18ull)));
    R(7) = (R(7)+0x8ull);
    R(0) = LD64((R(13)+0x28ull));
    R(3) = (R(3)+0x6ull);
    R(2) = (uint32_t)(LD16((R(0)+R(3)+0xfffffffffffffffaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(2));
    R(1) = (uint32_t)(LD8((R(15)+R(5)+0x18ull)));
    R(0) = LD64((R(13)+0x28ull));
    R(2) = (uint32_t)(LD16((R(0)+R(3)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(2));
    R(0) = LD64((R(13)+0x28ull));
    R(1) = (uint32_t)(LD8((R(15)+R(5)+0x18ull)));
    R(2) = (uint32_t)(LD16((R(0)+R(3)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0xfffffffffffffff8ull), (uint64_t)(uint16_t)R(2));
    R(1) = LD64((R(13)+0x28ull));
    R(0) = (uint32_t)(LD16((R(1)+R(3)+0xfffffffffffffffeull)));
    R(11) = (uint32_t)(LD8((R(0)+R(14))));
    R(0) = (uint32_t)(LD16((R(1)+R(3)+0xfffffffffffffffcull)));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(11));
    R(9) = (uint32_t)(LD8((R(0)+R(14))));
    R(0) = (uint32_t)(LD16((R(1)+R(3)+0xfffffffffffffffaull)));
    R(10) = (uint32_t)(LD8((R(0)+R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    ST16((R(7)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2bf03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2be60; }
    goto L_f2bf09;
L_f2bf09:
    R(14) = LDS64((R(4)+0x40ull));
    R(1) = LDS64((R(4)+0x68ull));
    goto L_f2bf13;
L_f2bf13:
    R(13) = (uint32_t)(LDS32((R(4)+0x1d8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LDS32((R(4)+0x24ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(6) = LDS64((R(4)+0x1a0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x1b8ull));
    R(7) = LDS64((R(4)+0x1b0ull));
    STS32((R(4)+0x1d8ull), (uint64_t)(uint32_t)R(13));
    goto L_f2bfce;
L_f2bf4b:
    R(2) = (uint32_t)(0x2ull);
    ST32((R(6)), (uint64_t)(uint32_t)R(11));
    ST16((R(6)+0x8ull), (uint64_t)(uint16_t)R(11));
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST16((R(6)+0xaull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2bfce; }
    goto L_f2bf6a;
L_f2bf6a:
    R(9) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (uint32_t)((R(2)+0x2ull));
    R(15) = (uint32_t)((R(2)+0x3ull));
    R(1) = (R(0)*8+0x6ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_f2bf90;
L_f2bf90:
    ST16((R(1)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(11));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    ST16((R(1)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(0));
    ST16((R(1)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(2));
    ST16((R(1)), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2bfad; }
    goto L_f2bfa9;
L_f2bfa9:
    ST16((R(1)), (uint64_t)(uint16_t)R(15));
    goto L_f2bfad;
L_f2bfad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2bfb6; }
    goto L_f2bfb2;
L_f2bfb2:
    { uint64_t a_ = LD16((R(1))), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)), r_);
    }
    goto L_f2bfb6;
L_f2bfb6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2bfc2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2bf90; }
    goto L_f2bfc4;
L_f2bfc4:
    R(14) = LDS64((R(4)+0x40ull));
    R(15) = LDS64((R(4)+0x38ull));
    goto L_f2bfce;
L_f2bfce:
    R(2) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    STS32((R(4)+0x1e0ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(15), b_ = 0x1aull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    STS64((R(4)+0x1a0ull), R(6));
    STS64((R(4)+0x38ull), R(15));
    { uint64_t a_ = R(2), b_ = LDS64((R(4)+0x98ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf2c000ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f2b725; }
    goto L_f2c006;
L_f2c006:
    x15_ = XLDS((R(4)+0xb0ull), 16);
    x14_ = XLDS((R(4)+0xc0ull), 16);
    x13_ = XLDS((R(4)+0xd0ull), 16);
    x12_ = XLDS((R(4)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0xf0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x9_ = XLDS((R(4)+0x110ull), 16);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    R(15) = LDS64((R(4)+0x158ull));
    R(14) = LDS64((R(4)+0x160ull));
    R(5) = LDS64((R(4)+0x168ull));
    goto L_f2c076;
L_f2c076:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf2c080ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0xf2c08aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f2c0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_f2c0a0:
    STS8((R(4)+0x18ull), (uint64_t)(uint8_t)R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x8ull));
    R(5) = R(1);
    R(1) = (uint32_t)(0xa58d7d08ull);
    R(8) = (uint32_t)(0xcull);
    R(7) = R(2);
    R(4) -= 8; STS64(R(4), 0xf2c0d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1701ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (R(5)+0x130ull);
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS64((R(4)+0x30ull), R(3));
    R(8) = (R(4)+0xf0ull);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf2c0f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_b14a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c120; }
    goto L_f2c110;
L_f2c110:
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_f2c120:
    x3_ = XLD((R(5)), 4);
    x5_ = XLD((R(7)), 4);
    STS64((R(4)+0xb0ull), R(6));
    x0_ = x5_;
    STS64((R(4)+0xa8ull), R(12));
    x_SUBSS(&x0_, x3_);
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x9_ = x3_;
    x_MULSS(&x9_, XLDS(0x1f6dedcull, 4));
    XSTS((R(4)+0x40ull), x10_, 16);
    x10_ = XLDS(0x1f6db84ull, 4);
    x_DIVSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c189; }
    goto L_f2c184;
L_f2c184:
    x_SUBSS(&x0_, x10_);
    goto L_f2c189;
L_f2c189:
    x1_ = x5_;
    x_ADDSS(&x1_, x3_);
    R(6) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_DIVSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c1a4; }
    goto L_f2c19f;
L_f2c19f:
    x_SUBSS(&x1_, x10_);
    goto L_f2c1a4;
L_f2c1a4:
    x7_ = XLD((R(7)+0x4ull), 4);
    x0_ = x7_;
    x_SUBSS(&x0_, x3_);
    R(12) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_DIVSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c1c5; }
    goto L_f2c1c0;
L_f2c1c0:
    x_SUBSS(&x0_, x10_);
    goto L_f2c1c5;
L_f2c1c5:
    x1_ = x7_;
    x_ADDSS(&x1_, x3_);
    R(2) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_DIVSS(&x1_, x9_);
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c1e7; }
    goto L_f2c1e2;
L_f2c1e2:
    x_SUBSS(&x1_, x10_);
    goto L_f2c1e7;
L_f2c1e7:
    x6_ = XLD((R(7)+0x8ull), 4);
    x0_ = x6_;
    x_SUBSS(&x0_, x3_);
    R(8) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_DIVSS(&x0_, x9_);
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(8));
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c210; }
    goto L_f2c20b;
L_f2c20b:
    x_SUBSS(&x0_, x10_);
    goto L_f2c210;
L_f2c210:
    x1_ = x6_;
    x_ADDSS(&x1_, x3_);
    R(1) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_DIVSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c22b; }
    goto L_f2c226;
L_f2c226:
    x_SUBSS(&x1_, x10_);
    goto L_f2c22b;
L_f2c22b:
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(3) = (uint32_t)(0xffffffffull);
    x_MULSS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f2c403; }
    goto L_f2c240;
L_f2c240:
    STS64((R(4)+0xa0ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x34e54ce1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x98ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    goto L_f2c260;
L_f2c260:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f2c35c; }
    goto L_f2c269;
L_f2c269:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xd8163841ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_f2c280;
L_f2c280:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f2c338; }
    goto L_f2c289;
L_f2c289:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)0x72594cbdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_f2c2b0;
L_f2c2b0:
    R(0) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c327; }
    goto L_f2c2bf;
L_f2c2bf:
    R(8) = LD64((R(14)));
    R(9) = LD64((R(5)+0x10ull));
    goto L_f2c2d0;
L_f2c2d0:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x4_ = x3_;
    R(0) = (R(2)+R(2)*2);
    x2_ = XLD((R(8)+R(0)*4), 4);
    x0_ = XLD((R(8)+R(0)*4+0x4ull), 4);
    x_SUBSS(&x2_, x5_);
    x1_ = XLD((R(8)+R(0)*4+0x8ull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f2c316; }
    goto L_f2c313;
L_f2c313:
    x3_ = x2_;
    goto L_f2c316;
L_f2c316:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(1) = (uint32_t)R(1); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf2c325ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f2c2d0; }
    goto L_f2c327;
L_f2c327:
    { uint64_t a_ = R(10), b_ = 0x72594cbdull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf2c332ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f2c2b0; }
    goto L_f2c338;
L_f2c338:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x27e9c7bfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf2c342ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f2c280; }
    goto L_f2c348;
L_f2c348:
    R(2) = (uint32_t)(LDS32((R(4)+0xe0ull)));
    R(0) = LDS64((R(4)+0x20ull));
    R(8) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    goto L_f2c35c;
L_f2c35c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x34e54ce1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf2c36cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f2c260; }
    goto L_f2c372;
L_f2c372:
    R(15) = LDS64((R(4)+0x98ull));
    R(13) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c3fb; }
    goto L_f2c387;
L_f2c387:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)));
    x0_ = XLD((R(0)+R(2)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_f2c3a1; }
    goto L_f2c39b;
L_f2c39b:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2c3ac; }
    goto L_f2c3a1;
L_f2c3a1:
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f2c3b1; }
    goto L_f2c3a7;
L_f2c3a7:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f2c3b1; }
    goto L_f2c3ac;
L_f2c3ac:
    XST((R(0)+R(2)*4), x5_, 4);
    goto L_f2c3b1;
L_f2c3b1:
    R(1) = LDS64((R(4)+0xe8ull));
    x0_ = XLD((R(0)+R(2)*4+0x8ull), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f2c3cf; }
    goto L_f2c3c9;
L_f2c3c9:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2c3da; }
    goto L_f2c3cf;
L_f2c3cf:
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f2c3e0; }
    goto L_f2c3d5;
L_f2c3d5:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f2c3e0; }
    goto L_f2c3da;
L_f2c3da:
    XST((R(0)+R(2)*4+0x8ull), x1_, 4);
    goto L_f2c3e0;
L_f2c3e0:
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = (R(4)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0xf2c3f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a74d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(0)), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_f2c4a9;
L_f2c3fb:
    R(7) = LDS64((R(4)+0xe8ull));
    goto L_f2c403;
L_f2c403:
    x_DIVSS(&x5_, x9_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c413; }
    goto L_f2c40e;
L_f2c40e:
    x_SUBSS(&x5_, x10_);
    goto L_f2c413;
L_f2c413:
    x_DIVSS(&x7_, x9_);
    R(2) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c427; }
    goto L_f2c422;
L_f2c422:
    x_SUBSS(&x7_, x10_);
    goto L_f2c427;
L_f2c427:
    x_DIVSS(&x6_, x9_);
    R(8) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c43c; }
    goto L_f2c437;
L_f2c437:
    x_SUBSS(&x6_, x10_);
    goto L_f2c43c;
L_f2c43c:
    R(6) = (uint32_t)((R(2)+R(2)*2));
    R(1) = R(14);
    R(0) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(2) = R(7);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x1full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0xf2c459ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_8799f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x28ull));
    R(7) = LD64((R(5)+0x20ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2c475; }
    goto L_f2c46c;
L_f2c46c:
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0xf2c475ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2c475;
L_f2c475:
    R(1) = LD64((R(5)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x20ull), R(7));
    R(1) = (R(1)+R(7)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c490; }
    goto L_f2c48a;
L_f2c48a:
    ST32((R(1)), 0xffffffffull);
    goto L_f2c490;
L_f2c490:
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(2) = LD64((R(5)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(5)+R(6)*4+0x30ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(2)+R(8)*4), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+R(6)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_f2c4a9;
L_f2c4a9:
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(12) = LDS64((R(4)+0xa8ull));
    R(6) = LDS64((R(4)+0xb0ull));
    x10_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_f2c4f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_f2c4f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c54c; }
    goto L_f2c505;
L_f2c505:
    STS64((R(4)+0x40ull), R(7));
    R(7) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c525; }
    goto L_f2c513;
L_f2c513:
    R(1) = (R(3)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf2c51cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xf2c523ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_f2c513; }
    goto L_f2c525;
L_f2c525:
    R(2) = LD64((R(6)));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf2c53aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(0));
    ST64((R(6)+0x8ull), R(0));
    ST64((R(6)+0x10ull), R(0));
    goto L_f2c54c;
L_f2c54c:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f2c560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_f2c560:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x8ull));
    R(3) = R(1);
    R(1) = LD64((R(1)+0x10ull));
    R(15) = R(2);
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c5c4; }
    goto L_f2c57e;
L_f2c57e:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(13));
    R(1) = R(6);
    ST64((R(6)+0x10ull), R(13));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+0x18ull), 0x1ull);
    R(0) = LD64((R(15)+0x10ull));
    R(2) = LD64((R(2)));
    R(8) = (R(0)+R(0)*2);
    R(8) = (R(2)+R(8)*4);
    R(4) -= 8; STS64(R(4), 0xf2c5adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_678b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (R(0)+0x20ull);
    ST64((R(3)+0x8ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f2c5c4:
    R(2) = LD64((R(3)));
    R(0) = R(6);
    STS64((R(4)+0x78ull), R(7));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(14));
    R(7) = (uint32_t)(0x7fffffffull);
    R(14) = R(6);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c6f5; }
    goto L_f2c5ef;
L_f2c5ef:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x70ull), R(5));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(5) = (R(0)+0x1ull);
    R(2) = R(1);
    STS64((R(4)+0x80ull), R(12));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f2c622; }
    goto L_f2c617;
L_f2c617:
    R(7) = (R(2)+R(1));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(5);
    }
    goto L_f2c622;
L_f2c622:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(9) = (uint32_t)((R(13)+0x1ull));
    R(8) = (uint32_t)((R(13)+0x10ull));
    R(4) -= 8; STS64(R(4), 0xf2c659ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    { uint64_t a_ = R(14), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = R(0);
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(14)), R(13));
    ST64((R(14)+0x10ull), R(13));
    ST64((R(14)+0x18ull), 0x1ull);
    R(1) = LD64((R(15)+0x10ull));
    R(2) = LD64((R(15)));
    R(8) = (R(1)+R(1)*2);
    R(1) = R(14);
    R(8) = (R(2)+R(8)*4);
    R(4) -= 8; STS64(R(4), 0xf2c691ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_678b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = LD64((R(3)+0x8ull));
    R(9) = R(12);
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2c6a7; }
    goto L_f2c6a0;
L_f2c6a0:
    R(4) -= 8; STS64(R(4), 0xf2c6a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2ce00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f2c6bf;
L_f2c6a7:
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2c6afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = LD64((R(3)+0x8ull));
    R(9) = (R(14)+0x20ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2c6bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f2c6bf;
L_f2c6bf:
    R(9) = R(7);
    R(8) = R(5);
    R(2) = R(12);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2c6d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2cd70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = LDS64((R(4)+0x80ull));
    R(0) = R(14);
    R(14) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f2c6f5:
    R(4) -= 8; STS64(R(4), 0xf2c6faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0xf2c6faull, "int3"); return;
}

void F_f2c700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f2c700:
    STS8((R(4)+0x18ull), (uint64_t)(uint8_t)R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    R(1) = (uint32_t)(0xa58d7d08ull);
    R(8) = (uint32_t)(0xcull);
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0xf2c72full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1701ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(5) = (R(7)+0x2030ull);
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(5);
    STS64((R(4)+0x30ull), R(5));
    R(8) = (R(4)+0xd0ull);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf2c757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_b14a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(1), b_ = LD64((R(5))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c77f; }
    goto L_f2c770;
L_f2c770:
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_f2c77f:
    x3_ = XLD((R(7)), 4);
    x5_ = XLD((R(3)), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLDS(0x1f6dedcull, 4));
    x0_ = x5_;
    STS64((R(4)+0x90ull), R(12));
    x4_ = XLDS(0x1f6db84ull, 4);
    x_SUBSS(&x0_, x3_);
    STS64((R(4)+0x80ull), R(14));
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    x_DIVSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c7d3; }
    goto L_f2c7cf;
L_f2c7cf:
    x_SUBSS(&x0_, x4_);
    goto L_f2c7d3;
L_f2c7d3:
    x1_ = x5_;
    x_ADDSS(&x1_, x3_);
    R(14) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_DIVSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c7ed; }
    goto L_f2c7e9;
L_f2c7e9:
    x_SUBSS(&x1_, x4_);
    goto L_f2c7ed;
L_f2c7ed:
    x7_ = XLD((R(3)+0x4ull), 4);
    x0_ = x7_;
    x_SUBSS(&x0_, x3_);
    R(12) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_DIVSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c80c; }
    goto L_f2c808;
L_f2c808:
    x_SUBSS(&x0_, x4_);
    goto L_f2c80c;
L_f2c80c:
    x1_ = x7_;
    x_ADDSS(&x1_, x3_);
    R(2) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_DIVSS(&x1_, x2_);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c82c; }
    goto L_f2c828;
L_f2c828:
    x_SUBSS(&x1_, x4_);
    goto L_f2c82c;
L_f2c82c:
    x6_ = XLD((R(3)+0x8ull), 4);
    x0_ = x6_;
    x_SUBSS(&x0_, x3_);
    R(8) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_DIVSS(&x0_, x2_);
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(8));
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c853; }
    goto L_f2c84f;
L_f2c84f:
    x_SUBSS(&x0_, x4_);
    goto L_f2c853;
L_f2c853:
    x1_ = x6_;
    x_ADDSS(&x1_, x3_);
    R(1) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_DIVSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_f2c86c; }
    goto L_f2c868;
L_f2c868:
    x_SUBSS(&x1_, x4_);
    goto L_f2c86c;
L_f2c86c:
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(3) = (uint32_t)(0xffffffffull);
    x_MULSS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f2ca35; }
    goto L_f2c881;
L_f2c881:
    STS64((R(4)+0x88ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x34e54ce1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    goto L_f2c8a0;
L_f2c8a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f2c99c; }
    goto L_f2c8a9;
L_f2c8a9:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xd8163841ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_f2c8c0;
L_f2c8c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f2c978; }
    goto L_f2c8c9;
L_f2c8c9:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)0x72594cbdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_f2c8f0;
L_f2c8f0:
    R(0) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(7)+R(0)*4+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2c967; }
    goto L_f2c901;
L_f2c901:
    R(8) = LD64((R(6)));
    R(9) = LD64((R(7)+0x10ull));
    goto L_f2c910;
L_f2c910:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x4_ = x3_;
    R(0) = (R(2)+R(2)*2);
    x2_ = XLD((R(8)+R(0)*4), 4);
    x0_ = XLD((R(8)+R(0)*4+0x4ull), 4);
    x_SUBSS(&x2_, x5_);
    x1_ = XLD((R(8)+R(0)*4+0x8ull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f2c956; }
    goto L_f2c953;
L_f2c953:
    x3_ = x2_;
    goto L_f2c956;
L_f2c956:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(1) = (uint32_t)R(1); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2c965ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2c910; }
    goto L_f2c967;
L_f2c967:
    { uint64_t a_ = R(10), b_ = 0x72594cbdull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2c972ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2c8f0; }
    goto L_f2c978;
L_f2c978:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x27e9c7bfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2c982ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2c8c0; }
    goto L_f2c988;
L_f2c988:
    R(2) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(0) = LDS64((R(4)+0x20ull));
    R(8) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    goto L_f2c99c;
L_f2c99c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x34e54ce1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2c9acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2c8a0; }
    goto L_f2c9b2;
L_f2c9b2:
    R(15) = LDS64((R(4)+0x78ull));
    R(13) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2ca35; }
    goto L_f2c9c4;
L_f2c9c4:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)));
    x0_ = XLD((R(0)+R(2)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_f2c9de; }
    goto L_f2c9d8;
L_f2c9d8:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2c9e9; }
    goto L_f2c9de;
L_f2c9de:
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f2c9ee; }
    goto L_f2c9e4;
L_f2c9e4:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f2c9ee; }
    goto L_f2c9e9;
L_f2c9e9:
    XST((R(0)+R(2)*4), x5_, 4);
    goto L_f2c9ee;
L_f2c9ee:
    R(1) = LDS64((R(4)+0xc8ull));
    x0_ = XLD((R(0)+R(2)*4+0x8ull), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f2ca0c; }
    goto L_f2ca06;
L_f2ca06:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2ca17; }
    goto L_f2ca0c;
L_f2ca0c:
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f2ca1d; }
    goto L_f2ca12;
L_f2ca12:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f2ca1d; }
    goto L_f2ca17;
L_f2ca17:
    XST((R(0)+R(2)*4+0x8ull), x1_, 4);
    goto L_f2ca1d;
L_f2ca1d:
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = (R(4)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0xf2ca2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a74d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(0)), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_f2ca45;
L_f2ca35:
    R(2) = LDS64((R(4)+0xc8ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2ca45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f2ca80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2ca45;
L_f2ca45:
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(14) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x90ull));
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f2ca80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_f2ca80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)), 4);
    x_XORPS(&x4_, x4_);
    x_MULSS(&x2_, XLDS(0x1f6dedcull, 4));
    R(7) = R(1);
    R(14) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(2)), 4);
    x3_ = XLDS(0x1f6db84ull, 4);
    x_DIVSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_f2cac9; }
    goto L_f2cac5;
L_f2cac5:
    x_SUBSS(&x0_, x3_);
    goto L_f2cac9;
L_f2cac9:
    x1_ = XLD((R(2)+0x4ull), 4);
    x_DIVSS(&x1_, x2_);
    R(8) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_f2cae0; }
    goto L_f2cadc;
L_f2cadc:
    x_SUBSS(&x1_, x3_);
    goto L_f2cae0;
L_f2cae0:
    x0_ = XLD((R(2)+0x8ull), 4);
    x_DIVSS(&x0_, x2_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_f2caf6; }
    goto L_f2caf2;
L_f2caf2:
    x_SUBSS(&x0_, x3_);
    goto L_f2caf6;
L_f2caf6:
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x31full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(5) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)0x343ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x41ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0xf2cb1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_8799f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LD64((R(7)+0x28ull));
    R(6) = LD64((R(7)+0x20ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2cb38; }
    goto L_f2cb2f;
L_f2cb2f:
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0xf2cb38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_f2cb38;
L_f2cb38:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x20ull), R(6));
    R(1) = (R(1)+R(6)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2cb53; }
    goto L_f2cb4d;
L_f2cb4d:
    ST32((R(1)), 0xffffffffull);
    goto L_f2cb53;
L_f2cb53:
    R(1) = (uint32_t)(LD32((R(7)+R(5)*4+0x30ull)));
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(2) = LD64((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(2)+R(8)*4), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+R(5)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(5) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_f2cb90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_f2cb90:
    R(0) = LD64((R(1)));
    R(9) = R(1);
    R(1) = 0x1f0ccf8ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2cbcf; }
    goto L_f2cba2;
L_f2cba2:
    R(8) = (uint32_t)(LD32((R(9)+0x8ull)));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(0)+R(8)*2);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2cbcf; }
    goto L_f2cbb6;
L_f2cbb6:
    goto L_f2cbc0;
L_f2cbc0:
    ST32((R(0)), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xf2cbcdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_f2cbc0; }
    goto L_f2cbcf;
L_f2cbcf:
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0xcull), 0x0ull);
    R(1) = (uint32_t)((R(0)*2+0x2ull));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_f2cc00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_f2cc00:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(5) = R(9);
    R(14) = R(8);
    R(15) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2cc69; }
    goto L_f2cc27;
L_f2cc27:
    STS64((R(4)+0x50ull), R(7));
    R(7) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2cc4f; }
    goto L_f2cc35;
L_f2cc35:
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf2cc3eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2cc46ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2cc4dull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2cc35; }
    goto L_f2cc4f;
L_f2cc4f:
    R(2) = LD64((R(6)));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf2cc64ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LDS64((R(4)+0x50ull));
    goto L_f2cc69;
L_f2cc69:
    R(3) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    ST64((R(6)), R(15));
    ST64((R(6)+0x8ull), R(14));
    ST64((R(6)+0x10ull), R(5));
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_f2cca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_f2cca0:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2ccd9; }
    goto L_f2cca5;
L_f2cca5:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = R(2);
    goto L_f2ccb5;
L_f2ccb5:
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf2ccbeull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2ccc6ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0xf2cccdull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_f2ccb5; }
    goto L_f2cccf;
L_f2cccf:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_f2ccd9;
L_f2ccd9:
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_f2cce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_f2cce0:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2cd24; }
    goto L_f2cce5;
L_f2cce5:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = R(2);
    goto L_f2cd00;
L_f2cd00:
    R(2) = (R(7)+R(3));
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2cd0cull); c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_f2d4a0(c); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xf2cd13ull); r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_f2cd00; }
    goto L_f2cd15;
L_f2cd15:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_f2cd24;
L_f2cd24:
    R(4) += 8; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f2cd30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_f2cd30:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0xf2cd6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_f2cd70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_f2cd70:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(5) = R(9);
    R(14) = R(8);
    R(15) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2cdd0; }
    goto L_f2cd97;
L_f2cd97:
    STS64((R(4)+0x50ull), R(7));
    R(7) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2cdb6; }
    goto L_f2cda5;
L_f2cda5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2cdadull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2cdb4ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2cda5; }
    goto L_f2cdb6;
L_f2cdb6:
    R(2) = LD64((R(6)));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf2cdcbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LDS64((R(4)+0x50ull));
    goto L_f2cdd0;
L_f2cdd0:
    R(3) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    ST64((R(6)), R(15));
    ST64((R(6)+0x8ull), R(14));
    ST64((R(6)+0x10ull), R(5));
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_f2ce00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_f2ce00:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2ce83; }
    goto L_f2ce05;
L_f2ce05:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(3));
    R(7) = R(2);
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x38ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(9)+0x10ull);
    R(6) = R(8);
    goto L_f2ce30;
L_f2ce30:
    R(0) = (uint32_t)(LD32((R(7)+R(3)+0xfffffffffffffff8ull)));
    R(1) = (R(3)+0xfffffffffffffff0ull);
    ST64((R(1)), R(5));
    ST32((R(3)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)), R(5));
    ST64((R(3)+0x8ull), 0x1ull);
    R(0) = LD64((R(7)+R(3)));
    R(2) = LD64((R(7)+R(3)+0xfffffffffffffff0ull));
    R(8) = (R(0)+R(0)*2);
    R(8) = (R(2)+R(8)*4);
    R(4) -= 8; STS64(R(4), 0xf2ce5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_678b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(7)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xf2ce6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_f2ce30; }
    goto L_f2ce6f;
L_f2ce6f:
    R(5) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_f2ce83;
L_f2ce83:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f2ce90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_f2ce90:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0xcull);
    STS64((R(4)+0x20ull), 0x2ull);
    R(8) = (uint32_t)((R(9)+0xfffffffffffffff5ull));
    R(4) -= 8; STS64(R(4), 0xf2ceacull); c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_f2cec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_f2cec0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)));
    R(9) = R(2);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = R(2);
    R(0) = 0xe38e38e38e38e39ull;
    R(5) = R(8);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = 0x8e38e38e38e38e39ull;
    R(6) = R(1);
    R(3) = R(2);
    R(2) = (uint32_t)(0x7fffffffull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d081; }
    goto L_f2cf22;
L_f2cf22:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(11)+0x8ull), R(12));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST64((R(11)+0x10ull), R(13));
    ST64((R(11)+0x18ull), R(14));
    R(8) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    R(15) = (R(0)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f2cf60; }
    goto L_f2cf55;
L_f2cf55:
    R(2) = (R(8)+R(1));
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = R(15);
    }
    goto L_f2cf60;
L_f2cf60:
    R(1) = LD64(0x21cbb60ull);
    R(0) = (R(2)+R(2)*8);
    R(12) = (R(0)*8);
    STS32((R(4)+0x30ull), 0x5eull);
    R(9) = (uint32_t)(0x52ull);
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(12);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    R(4) -= 8; STS64(R(4), 0xf2cfa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (R(3)+R(3)*8);
    R(8) = R(5);
    R(14) = R(0);
    R(13) = (R(0)+R(1)*8);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0xf2cfb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = LD64((R(6)+0x8ull));
    R(3) = LD64((R(6)));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2cfea; }
    goto L_f2cfc3;
L_f2cfc3:
    R(7) = R(14);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d008; }
    goto L_f2cfcb;
L_f2cfcb:
    goto L_f2cfd0;
L_f2cfd0:
    R(8) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2cfdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(7), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2cfe6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2cfd0; }
    goto L_f2cfe8;
L_f2cfe8:
    goto L_f2d008;
L_f2cfea:
    R(9) = R(14);
    R(8) = R(7);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2cff8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = LD64((R(6)+0x8ull));
    R(9) = (R(13)+0x48ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2d008ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_f2d008;
L_f2d008:
    R(3) = LD64((R(6)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d047; }
    goto L_f2d010;
L_f2d010:
    R(7) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d032; }
    goto L_f2d019;
L_f2d019:
    goto L_f2d020;
L_f2d020:
    R(1) = (R(3)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf2d029ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(3), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2d030ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2d020; }
    goto L_f2d032;
L_f2d032:
    R(2) = LD64((R(6)));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf2d047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_f2d047;
L_f2d047:
    R(1) = (R(15)+R(15)*8);
    ST64((R(6)), R(14));
    R(15) = LDS64((R(4)+0x40ull));
    R(2) = (R(14)+R(1)*8);
    R(1) = (R(12)+R(14));
    ST64((R(6)+0x8ull), R(2));
    R(14) = LDS64((R(4)+0x80ull));
    R(0) = R(13);
    R(13) = LDS64((R(4)+0x78ull));
    R(12) = LDS64((R(4)+0x70ull));
    ST64((R(6)+0x10ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f2d081:
    R(4) -= 8; STS64(R(4), 0xf2d086ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0xf2d086ull, "int3"); return;
}

void F_f2d090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_f2d090:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(3) = R(8);
    R(1) = LD64((R(1)+0x8ull));
    R(15) = R(9);
    R(14) = R(2);
    R(8) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d10c; }
    goto L_f2d0b5;
L_f2d0b5:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2d0d6; }
    goto L_f2d0ba;
L_f2d0ba:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    { uint64_t a_ = LD64((R(6)+0x8ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x8ull), r_);
    }
    ST64((R(2)), R(3));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f2d0d6:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    R(8) = R(1);
    R(7) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(6)+0x8ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2d0f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(14);
    ST32((R(3)), (uint64_t)(uint32_t)R(7));
    ST64((R(14)), R(3));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f2d10c:
    R(2) = LD64((R(6)));
    R(0) = R(1);
    STS64((R(4)+0x78ull), R(5));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = (uint32_t)(0x7fffffffull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d289; }
    goto L_f2d136;
L_f2d136:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x80ull), R(12));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(12) = (R(0)+0x1ull);
    R(2) = R(8);
    STS64((R(4)+0x88ull), R(13));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f2d16c; }
    goto L_f2d161;
L_f2d161:
    R(1) = (R(2)+R(8));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(12);
    }
    goto L_f2d16c;
L_f2d16c:
    R(13) = (R(1)*4);
    STS32((R(4)+0x30ull), 0x5eull);
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x52ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(13);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    R(4) -= 8; STS64(R(4), 0xf2d1a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(15))));
    R(5) = (R(5)*4);
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x70ull), R(0));
    R(2) = R(7);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(8) = LD64((R(6)+0x8ull));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2d1f3; }
    goto L_f2d1d0;
L_f2d1d0:
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d230; }
    goto L_f2d1d5;
L_f2d1d5:
    goto L_f2d1e0;
L_f2d1e0:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2d1efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2d1e0; }
    goto L_f2d1f1;
L_f2d1f1:
    goto L_f2d230;
L_f2d1f3:
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d211; }
    goto L_f2d1f8;
L_f2d1f8:
    goto L_f2d200;
L_f2d200:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2d20full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2d200; }
    goto L_f2d211;
L_f2d211:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d230; }
    goto L_f2d21a;
L_f2d21a:
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(2) = (R(7)+R(5));
    goto L_f2d221;
L_f2d221:
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(2)+R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2d22eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2d221; }
    goto L_f2d230;
L_f2d230:
    R(2) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d24a; }
    goto L_f2d238;
L_f2d238:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x52ull);
    R(4) -= 8; STS64(R(4), 0xf2d24aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f2d24a;
L_f2d24a:
    R(5) = LDS64((R(4)+0x78ull));
    R(0) = (R(7)+R(12)*4);
    R(12) = LDS64((R(4)+0x80ull));
    ST64((R(6)), R(7));
    ST64((R(6)+0x8ull), R(0));
    R(0) = (R(7)+R(13));
    R(13) = LDS64((R(4)+0x88ull));
    ST64((R(6)+0x10ull), R(0));
    R(0) = LDS64((R(4)+0x70ull));
    ST64((R(14)), R(0));
    R(0) = R(14);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f2d289:
    R(4) -= 8; STS64(R(4), 0xf2d28eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0xf2d28eull, "int3"); return;
}

void F_f2d290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_f2d290:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d2c8; }
    goto L_f2d2ad;
L_f2d2ad:
    goto L_f2d2b0;
L_f2d2b0:
    R(8) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2d2bbull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_f2d2e0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xf2d2c6ull); r0_ = c->r[0]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_f2d2b0; }
    goto L_f2d2c8;
L_f2d2c8:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f2d2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_f2d2e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    R(6) = (R(2)+0x28ull);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(8)+0x14ull), 16);
    XST((R(2)+0x14ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    ST64((R(6)), R(1));
    ST64((R(6)+0x10ull), R(1));
    ST64((R(6)+0x18ull), 0x1ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(8)+0x38ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(7) = LD64((R(8)+0x28ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d369; }
    goto L_f2d355;
L_f2d355:
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2d360ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_f2ef70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = LD64((R(6)));
    ST64((R(6)+0x10ull), R(3));
    goto L_f2d379;
L_f2d369:
    ST64((R(6)+0x10ull), R(3));
    R(0) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d432; }
    goto L_f2d379;
L_f2d379:
    R(1) = (R(0)+0x50ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_f2d380;
L_f2d380:
    R(2) = (R(1)+0xffffffffffffffb0ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d424; }
    goto L_f2d38d;
L_f2d38d:
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xffffffffffffffb0ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffb4ull)));
    ST32((R(1)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffb8ull)));
    ST32((R(1)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffbcull)));
    ST32((R(1)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffc0ull)));
    ST32((R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffc4ull)));
    ST32((R(1)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffc8ull)));
    ST32((R(1)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xffffffffffffffccull)));
    ST32((R(1)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffd0ull)));
    ST32((R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffd4ull)));
    ST32((R(1)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xffffffffffffffd8ull)));
    ST32((R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffdcull)));
    ST32((R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffe0ull)));
    ST32((R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xffffffffffffffe4ull)));
    ST32((R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffe8ull)));
    ST32((R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xffffffffffffffecull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xfffffffffffffff0ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xfffffffffffffff4ull)));
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xfffffffffffffff8ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_f2d424;
L_f2d424:
    { uint64_t a_ = R(1), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0xf2d42cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0];  } goto L_f2d380; }
    goto L_f2d432;
L_f2d432:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_f2d450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_f2d450:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d488; }
    goto L_f2d46d;
L_f2d46d:
    goto L_f2d470;
L_f2d470:
    R(8) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2d47bull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_f2d4a0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xf2d486ull); r0_ = c->r[0]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_f2d470; }
    goto L_f2d488;
L_f2d488:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f2d4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_f2d4a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)), R(5));
    R(14) = R(8);
    ST64((R(2)+0x10ull), R(5));
    R(6) = R(2);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x18ull), 0x1ull);
    R(3) = LD64((R(8)+0x10ull));
    R(7) = LD64((R(8)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d504; }
    goto L_f2d4ec;
L_f2d4ec:
    R(8) = (uint32_t)((R(5)+0x1ull));
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2d4fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_90b790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(6)));
    ST64((R(6)+0x10ull), R(3));
    goto L_f2d510;
L_f2d504:
    ST64((R(2)+0x10ull), R(3));
    R(0) = R(5);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d543; }
    goto L_f2d510;
L_f2d510:
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_f2d517;
L_f2d517:
    R(2) = (R(1)+0xfffffffffffffffcull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d539; }
    goto L_f2d520;
L_f2d520:
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xfffffffffffffffcull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_f2d539;
L_f2d539:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xf2d541ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_f2d517; }
    goto L_f2d543;
L_f2d543:
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    R(1) = (R(6)+0x20ull);
    ST64((R(1)), R(5));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(5));
    ST64((R(1)+0x18ull), 0x1ull);
    R(2) = LD64((R(14)+0x20ull));
    R(0) = LD64((R(14)+0x30ull));
    R(8) = (R(2)+R(0)*4);
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL F_7425b0(c); return;
}

void F_f2d590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_f2d590:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(5) = R(8);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d60f; }
    goto L_f2d5a5;
L_f2d5a5:
    STS64((R(4)+0x30ull), R(3));
    R(3) = (R(2)+0x10ull);
    STS64((R(4)+0x38ull), R(6));
    R(6) = R(9);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x40ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f2d5c1;
L_f2d5c1:
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    ST64((R(7)), R(14));
    ST32((R(6)+R(3)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+R(3)), R(14));
    ST64((R(6)+R(3)+0x8ull), 0x1ull);
    R(1) = LD64((R(3)));
    R(2) = LD64((R(3)+0xfffffffffffffff0ull));
    R(8) = (R(1)+R(1)*2);
    R(1) = R(7);
    R(8) = (R(2)+R(8)*4);
    R(4) -= 8; STS64(R(4), 0xf2d5efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_678b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (R(3)+0x20ull);
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(3)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xf2d5feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_f2d5c1; }
    goto L_f2d600;
L_f2d600:
    R(14) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    goto L_f2d60f;
L_f2d60f:
    R(5) = LDS64((R(4)+0x48ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_f2d620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2], r8_ = c->r[8];
L_f2d620:
    R(2) = (uint32_t)(0x1aull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    c->r[2] = r2_; c->r[8] = r8_; TAIL F_8e64e0(c); return;
}

void F_f2d630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f2d630:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(5) = R(9);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(8);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2d6f3; }
    goto L_f2d665;
L_f2d665:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2d775; }
    goto L_f2d66e;
L_f2d66e:
    R(9) = R(5);
    R(1) = (R(4)+0x30ull);
    R(8) = R(13);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2d681ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f2efa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x30ull));
    R(1) = R(7);
    R(6) = LDS64((R(4)+0x38ull));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(9) = R(5);
    R(1) = R(13);
    R(8) = R(7);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2d6c7; }
    goto L_f2d6b7;
L_f2d6b7:
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2d6c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f2d630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(6);
    goto L_f2d6dd;
L_f2d6c7:
    R(2) = R(13);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2d6d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f2d630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(13) = R(14);
    STS64((R(4)+0x88ull), R(14));
    goto L_f2d6dd;
L_f2d6dd:
    R(0) = R(13);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2d6edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d665; }
    goto L_f2d6f3;
L_f2d6f3:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d960; }
    goto L_f2d6fc;
L_f2d6fc:
    R(6) = (R(3)+0x8ull);
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d960; }
    goto L_f2d709;
L_f2d709:
    R(15) = (R(6)+0xfffffffffffffff8ull);
    goto L_f2d710;
L_f2d710:
    x0_ = XLD((R(6)), 4);
    R(1) = (R(4)+0x88ull);
    x1_ = XLD((R(15)+0xcull), 4);
    R(2) = R(3);
    XSTS((R(4)+0x88ull), x0_, 4);
    R(14) = R(6);
    XSTS((R(4)+0x8cull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0xf2d73cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d90b; }
    goto L_f2d744;
L_f2d744:
    R(0) = R(6);
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d763; }
    goto L_f2d74c;
L_f2d74c:
    goto L_f2d750;
L_f2d750:
    x0_ = XLD((R(0)+0xfffffffffffffff8ull), 8);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)+0x8ull), x0_, 8);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2d761ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d750; }
    goto L_f2d763;
L_f2d763:
    x0_ = XLDS((R(4)+0x88ull), 8);
    XST((R(3)), x0_, 8);
    goto L_f2d94f;
L_f2d775:
    R(15) = R(13);
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(14) = R(15);
    STS64((R(4)+0x30ull), R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2d88a; }
    goto L_f2d793;
L_f2d793:
    STS64((R(4)+0x90ull), R(12));
    R(13) = (R(15)+0xffffffffffffffffull);
    R(12) = R(13);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    goto L_f2d7a5;
L_f2d7a5:
    x0_ = XLD((R(3)+R(14)*8+0xfffffffffffffff8ull), 4);
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    XSTS((R(4)+0x80ull), x0_, 4);
    R(6) = R(14);
    R(7) = R(14);
    x1_ = XLD((R(3)+R(14)*8+0x4ull), 4);
    XSTS((R(4)+0x84ull), x1_, 4);
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2d80b; }
    goto L_f2d7d3;
L_f2d7d3:
    goto L_f2d7e0;
L_f2d7e0:
    R(7) = (R(7)*2+0x2ull);
    R(1) = (R(3)+R(7)*8);
    R(2) = (R(1)+0xfffffffffffffff8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0xf2d7f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d7f9; }
    goto L_f2d7f6;
L_f2d7f6:
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_f2d7f9;
L_f2d7f9:
    x0_ = XLD((R(3)+R(7)*8), 8);
    XST((R(3)+R(6)*8), x0_, 8);
    R(6) = R(7);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2d809ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d7e0; }
    goto L_f2d80b;
L_f2d80b:
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2d825; }
    goto L_f2d810;
L_f2d810:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2d825; }
    goto L_f2d816;
L_f2d816:
    x0_ = XLD((R(3)+R(15)*8+0xfffffffffffffff8ull), 8);
    XST((R(3)+R(6)*8), x0_, 8);
    R(6) = R(13);
    goto L_f2d825;
L_f2d825:
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2d863; }
    goto L_f2d82a;
L_f2d82a:
    goto L_f2d830;
L_f2d830:
    R(7) = (R(6)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(2) = (R(4)+0x80ull);
    R(15) = (R(3)+R(7)*8);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0xf2d848ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d85e; }
    goto L_f2d84c;
L_f2d84c:
    x0_ = XLD((R(15)), 8);
    XST((R(3)+R(6)*8), x0_, 8);
    R(6) = R(7);
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2d85cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d830; }
    goto L_f2d85e;
L_f2d85e:
    R(15) = LDS64((R(4)+0x30ull));
    goto L_f2d863;
L_f2d863:
    x0_ = XLDS((R(4)+0x80ull), 8);
    XST((R(3)+R(6)*8), x0_, 8);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2d874ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d7a5; }
    goto L_f2d87a;
L_f2d87a:
    R(13) = LDS64((R(4)+0x88ull));
    R(12) = LDS64((R(4)+0x90ull));
    goto L_f2d88a;
L_f2d88a:
    { uint64_t a_ = R(15), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2d960; }
    goto L_f2d894;
L_f2d894:
    R(7) = (R(13)+0xfffffffffffffff8ull);
    goto L_f2d8a0;
L_f2d8a0:
    x0_ = XLD((R(7)), 4);
    R(9) = (R(4)+0x88ull);
    x1_ = XLD((R(7)+0x4ull), 4);
    R(8) = R(7);
    XSTS((R(4)+0x88ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(3)), 8);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(3);
    XST((R(7)), x0_, 8);
    XSTS((R(4)+0x8cull), x1_, 4);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xf2d8e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f30d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2d8faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d8a0; }
    goto L_f2d8fc;
L_f2d8fc:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_f2d90b:
    R(2) = R(15);
    R(1) = (R(4)+0x88ull);
    R(7) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0xf2d91bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2d941; }
    goto L_f2d91f;
L_f2d91f:
    goto L_f2d920;
L_f2d920:
    x0_ = XLD((R(7)), 8);
    R(1) = (R(4)+0x88ull);
    XST((R(14)), x0_, 8);
    R(14) = R(7);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0xf2d93dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2d93full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d920; }
    goto L_f2d941;
L_f2d941:
    x0_ = XLDS((R(4)+0x88ull), 8);
    XST((R(14)), x0_, 8);
    goto L_f2d94f;
L_f2d94f:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2d95aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d710; }
    goto L_f2d960;
L_f2d960:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f2d970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f2d970:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(15) = R(9);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(8);
    R(13) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = 0xb58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2da5f; }
    goto L_f2d9af;
L_f2d9af:
    R(14) = 0x2e8ba2e8ba2e8ba3ull;
    goto L_f2d9c0;
L_f2d9c0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2db5a; }
    goto L_f2d9c9;
L_f2d9c9:
    R(9) = R(15);
    R(1) = (R(5)+0x7ull);
    R(8) = R(13);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2d9dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f2f260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(5)+0xfull));
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = 0x2e8ba2e8ba2e8ba3ull;
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(9) = R(15);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(13);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(7);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(14) = LDS64((R(5)+0x7ull));
    R(0) = R(14);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2da31; }
    goto L_f2da21;
L_f2da21:
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2da2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f2d970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(6);
    goto L_f2da43;
L_f2da31:
    R(2) = R(13);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2da3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f2d970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(13) = R(14);
    STS64((R(5)+0x6full), R(14));
    goto L_f2da43;
L_f2da43:
    R(0) = R(13);
    R(14) = 0x2e8ba2e8ba2e8ba3ull;
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xb58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2da59ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2d9c0; }
    goto L_f2da5f;
L_f2da5f:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2def7; }
    goto L_f2da68;
L_f2da68:
    R(12) = (R(3)+0x58ull);
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2def7; }
    goto L_f2da75;
L_f2da75:
    R(14) = (R(12)+0x54ull);
    goto L_f2da80;
L_f2da80:
    x0_ = XLD((R(14)+0xffffffffffffffb0ull), 16);
    R(0) = (uint32_t)(LD32((R(12))));
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(2) = R(3);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffabull), x0_, 16);
    R(6) = R(12);
    x0_ = XLD((R(14)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0xffffffffffffffbbull), x0_, 16);
    x0_ = XLD((R(14)+0xffffffffffffffd0ull), 16);
    XSTS((R(5)+0xffffffffffffffcbull), x0_, 16);
    x0_ = XLD((R(14)+0xffffffffffffffe0ull), 16);
    XSTS((R(5)+0xffffffffffffffdbull), x0_, 16);
    x0_ = XLD((R(14)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0xffffffffffffffebull), x0_, 16);
    x0_ = XLD((R(14)), 4);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2dacbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2de54; }
    goto L_f2dad3;
L_f2dad3:
    R(0) = R(12);
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2db24; }
    goto L_f2dadb;
L_f2dadb:
    goto L_f2dae0;
L_f2dae0:
    x0_ = XLD((R(0)+0xffffffffffffffa8ull), 16);
    { uint64_t a_ = R(0), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)+0x58ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(0)+0x68ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(0)+0x78ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(0)+0x88ull), x1_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(0)+0x98ull), x0_, 16);
    x1_ = XLD((R(0)+0x50ull), 8);
    XST((R(0)+0xa8ull), x1_, 8);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2db22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2dae0; }
    goto L_f2db24;
L_f2db24:
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(3)+0x40ull), x0_, 16);
    XST((R(3)+0x50ull), x1_, 8);
    goto L_f2dee6;
L_f2db5a:
    R(1) = R(13);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    STS64((R(5)+0x7ull), R(1));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(12) = R(2);
    STS64((R(5)+0x67ull), R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2dd80; }
    goto L_f2db82;
L_f2db82:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    R(8) = (R(2)+0xffffffffffffffffull);
    R(6) = R(8);
    STS64((R(5)+0x17ull), R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(13), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(5)+0x1full), R(6));
    goto L_f2dba0;
L_f2dba0:
    R(13) = (R(13)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(12), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(LD32((R(13)+0xffffffffffffffacull)));
    R(14) = R(12);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(7) = R(12);
    x0_ = XLD((R(13)+0xffffffffffffffb0ull), 16);
    XSTS((R(5)+0xffffffffffffffabull), x0_, 16);
    x0_ = XLD((R(13)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0xffffffffffffffbbull), x0_, 16);
    x0_ = XLD((R(13)+0xffffffffffffffd0ull), 16);
    XSTS((R(5)+0xffffffffffffffcbull), x0_, 16);
    x0_ = XLD((R(13)+0xffffffffffffffe0ull), 16);
    XSTS((R(5)+0xffffffffffffffdbull), x0_, 16);
    x0_ = XLD((R(13)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0xffffffffffffffebull), x0_, 16);
    x0_ = XLD((R(13)), 4);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 4);
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2dc62; }
    goto L_f2dbf1;
L_f2dbf1:
    R(7) = (R(7)*2+0x2ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+0xffffffffffffffa8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2dc07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2dc0e; }
    goto L_f2dc0b;
L_f2dc0b:
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_f2dc0e;
L_f2dc0e:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(14) = R(7);
    x0_ = XLD((R(0)+R(3)), 16);
    XST((R(1)+R(3)), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0x10ull), 16);
    XST((R(1)+R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0x20ull), 16);
    XST((R(1)+R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0x30ull), 16);
    XST((R(1)+R(3)+0x30ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0x40ull), 16);
    XST((R(1)+R(3)+0x40ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0x50ull), 8);
    XST((R(1)+R(3)+0x50ull), x1_, 8);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2dc58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2dbf1; }
    goto L_f2dc5a;
L_f2dc5a:
    R(2) = LDS64((R(5)+0x67ull));
    R(8) = LDS64((R(5)+0x17ull));
    goto L_f2dc62;
L_f2dc62:
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2dcb4; }
    goto L_f2dc67;
L_f2dc67:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2dcb4; }
    goto L_f2dc6c;
L_f2dc6c:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(3)+0xffffffffffffffa8ull), 16);
    R(14) = R(8);
    XST((R(1)+R(3)), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xffffffffffffffb8ull), 16);
    XST((R(1)+R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0xffffffffffffffc8ull), 16);
    XST((R(1)+R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xffffffffffffffd8ull), 16);
    XST((R(1)+R(3)+0x30ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0xffffffffffffffe8ull), 16);
    XST((R(1)+R(3)+0x40ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xfffffffffffffff8ull), 8);
    XST((R(1)+R(3)+0x50ull), x1_, 8);
    goto L_f2dcb4;
L_f2dcb4:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2dd22; }
    goto L_f2dcb9;
L_f2dcb9:
    goto L_f2dcc0;
L_f2dcc0:
    R(6) = (R(14)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(2) = (R(5)+0xffffffffffffffa7ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2dcd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2dd1e; }
    goto L_f2dcdc;
L_f2dcdc:
    x0_ = XLD((R(7)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(14) = R(6);
    XST((R(0)+R(3)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(0)+R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(0)+R(3)+0x30ull), x1_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(0)+R(3)+0x40ull), x0_, 16);
    x1_ = XLD((R(7)+0x50ull), 8);
    XST((R(0)+R(3)+0x50ull), x1_, 8);
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2dd1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2dcc0; }
    goto L_f2dd1e;
L_f2dd1e:
    R(6) = LDS64((R(5)+0x1full));
    goto L_f2dd22;
L_f2dd22:
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    R(2) = LDS64((R(5)+0x67ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(8) = (R(2)+0xffffffffffffffffull);
    XST((R(0)+R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(0)+R(3)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    XST((R(0)+R(3)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(0)+R(3)+0x30ull), x1_, 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(0)+R(3)+0x40ull), x0_, 16);
    XST((R(0)+R(3)+0x50ull), x1_, 8);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2dd68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2dba0; }
    goto L_f2dd6e;
L_f2dd6e:
    R(13) = LDS64((R(5)+0x6full));
    R(14) = 0x2e8ba2e8ba2e8ba3ull;
    R(1) = LDS64((R(5)+0x7ull));
    goto L_f2dd80;
L_f2dd80:
    { uint64_t a_ = R(1), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2def7; }
    goto L_f2dd8d;
L_f2dd8d:
    R(7) = (R(13)+0xfffffffffffffffcull);
    goto L_f2dd91;
L_f2dd91:
    R(0) = R(14);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2de34; }
    goto L_f2dda5;
L_f2dda5:
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffacull)));
    R(8) = (R(7)+0xffffffffffffffacull);
    x0_ = XLD((R(7)+0xffffffffffffffb0ull), 16);
    R(9) = (R(5)+0xffffffffffffffa7ull);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(15));
    XSTS((R(5)+0xffffffffffffffabull), x0_, 16);
    R(1) = R(3);
    x0_ = XLD((R(7)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0xffffffffffffffbbull), x0_, 16);
    x0_ = XLD((R(7)+0xffffffffffffffd0ull), 16);
    XSTS((R(5)+0xffffffffffffffcbull), x0_, 16);
    x0_ = XLD((R(7)+0xffffffffffffffe0ull), 16);
    XSTS((R(5)+0xffffffffffffffdbull), x0_, 16);
    x0_ = XLD((R(7)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0xffffffffffffffebull), x0_, 16);
    x0_ = XLD((R(7)), 4);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 4);
    x0_ = XLD((R(3)), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(8)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(8)+0x30ull), x1_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(8)+0x40ull), x0_, 16);
    x1_ = XLD((R(3)+0x50ull), 8);
    XST((R(8)+0x50ull), x1_, 8);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf2de34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f30e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f2de34;
L_f2de34:
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2de49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2dd91; }
    goto L_f2de4f;
L_f2de4f:
    goto L_f2def7;
L_f2de54:
    R(7) = (R(14)+0xffffffffffffff54ull);
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2de65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2deb5; }
    goto L_f2de69;
L_f2de69:
    goto L_f2de70;
L_f2de70:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    XST((R(6)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(6)+0x30ull), x1_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(6)+0x40ull), x0_, 16);
    x1_ = XLD((R(7)+0x50ull), 8);
    XST((R(6)+0x50ull), x1_, 8);
    R(6) = R(7);
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2deb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2deb3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2de70; }
    goto L_f2deb5;
L_f2deb5:
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    XST((R(6)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(6)+0x30ull), x1_, 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(6)+0x40ull), x0_, 16);
    XST((R(6)+0x50ull), x1_, 8);
    goto L_f2dee6;
L_f2dee6:
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf2def1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f2da80; }
    goto L_f2def7;
L_f2def7:
    R(3) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f2df20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_f2df20:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(1)+0x8ull));
    R(7) = R(9);
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = R(8);
    R(8) = LD64((R(1)));
    R(15) = R(9);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(3) = R(2);
    STS64((R(4)+0x78ull), R(8));
    R(13) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2e119; }
    goto L_f2df5c;
L_f2df5c:
    R(2) = LD64((R(1)+0x10ull));
    R(0) = R(2);
    STS64((R(4)+0x28ull), R(14));
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2e085; }
    goto L_f2df78;
L_f2df78:
    R(1) = R(5);
    R(14) = (uint32_t)(0x7fffffffull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f2e126; }
    goto L_f2df97;
L_f2df97:
    R(9) = (R(1)+R(7));
    STS64((R(4)+0x30ull), R(12));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x88ull), R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f2dfcb; }
    goto L_f2dfc0;
L_f2dfc0:
    R(14) = (R(1)+R(2));
    { uint64_t a_ = R(14), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(14) = R(9);
    }
    goto L_f2dfcb;
L_f2dfcb:
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xf2dfd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2cd30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x78ull));
    R(12) = R(0);
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x80ull), R(0));
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2e01f; }
    goto L_f2dff2;
L_f2dff2:
    R(13) = R(0);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_f2e000;
L_f2e000:
    R(2) = (R(6)+R(13));
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2e00cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2e013ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2e000; }
    goto L_f2e015;
L_f2e015:
    R(13) = LDS64((R(4)+0x70ull));
    R(1) = LDS64((R(4)+0x78ull));
    goto L_f2e01f;
L_f2e01f:
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2e03a; }
    goto L_f2e025;
L_f2e025:
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2e03a; }
    goto L_f2e02a;
L_f2e02a:
    R(9) = R(12);
    R(8) = R(5);
    R(2) = R(1);
    R(4) -= 8; STS64(R(4), 0xf2e038ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2cce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f2e065;
L_f2e03a:
    R(9) = R(12);
    R(8) = R(3);
    R(2) = R(1);
    R(4) -= 8; STS64(R(4), 0xf2e048ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LDS64((R(4)+0x80ull));
    R(8) = R(5);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf2e065ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f2e065;
L_f2e065:
    R(8) = LDS64((R(4)+0x88ull));
    R(9) = R(14);
    R(2) = R(12);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0xf2e07bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2cc00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = LDS64((R(4)+0x30ull));
    goto L_f2e114;
L_f2e085:
    R(0) = R(5);
    R(14) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = R(5);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2e0eb; }
    goto L_f2e09e;
L_f2e09e:
    R(7) = R(5);
    R(9) = R(5);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2e0afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(13)+0x8ull), R(0));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2e0e5; }
    goto L_f2e0b8;
L_f2e0b8:
    goto L_f2e0c0;
L_f2e0c0:
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(7);
    R(1) = (R(14)+R(7));
    R(4) -= 8; STS64(R(4), 0xf2e0d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_609610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x20ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf2e0e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf2e0e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f2e0c0; }
    goto L_f2e0e5;
L_f2e0e5:
    R(8) = (R(14)+R(3));
    goto L_f2e0fe;
L_f2e0eb:
    R(9) = (R(14)+R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2e0f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(13)+0x8ull), R(0));
    R(8) = R(5);
    goto L_f2e0fe;
L_f2e0fe:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2e106ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2cca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = R(3);
    R(8) = R(15);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2e114ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f2d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f2e114;
L_f2e114:
    R(14) = LDS64((R(4)+0x28ull));
    goto L_f2e119;
L_f2e119:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f2e126:
    R(4) -= 8; STS64(R(4), 0xf2e12bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0xf2e12bull, "int3"); return;
}

void F_f2e130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_f2e130:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = R(8);
    R(14) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x39cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2e209; }
    goto L_f2e16e;
L_f2e16e:
    R(13) = 0x6db6db6db6db6db7ull;
    goto L_f2e180;
L_f2e180:
    R(8) = R(14);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2e2db; }
    goto L_f2e18c;
L_f2e18c:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2e19cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f2f6b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(12) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(1) = R(6);
    R(15) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(14);
    R(8) = R(6);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2e1e9; }
    goto L_f2e1d9;
L_f2e1d9:
    R(2) = R(12);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2e1e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f2e130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(7) = R(15);
    goto L_f2e1f7;
L_f2e1e9:
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf2e1f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f2e130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(14) = R(12);
    goto L_f2e1f7;
L_f2e1f7:
    R(0) = R(14);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x39cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e203ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e180; }
    goto L_f2e209;
L_f2e209:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2e5c5; }
    goto L_f2e212;
L_f2e212:
    R(9) = (R(7)+0x1cull);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2e5c5; }
    goto L_f2e21f;
L_f2e21f:
    x4_ = XLDS(0x1f6da9cull, 4);
    R(8) = (R(9)+0x14ull);
    goto L_f2e230;
L_f2e230:
    x0_ = XLD((R(8)+0xfffffffffffffff0ull), 4);
    R(2) = R(9);
    x3_ = XLD((R(9)), 4);
    x2_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x1_ = XLD((R(8)+0xfffffffffffffff4ull), 4);
    R(10) = (uint32_t)(LD32((R(8)+0x4ull)));
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(7)), 4));
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 4);
    x_ADDSS(&x3_, x2_);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x1_ = XLD((R(8)), 4);
    XSTS((R(5)+0xffffffffffffffecull), x2_, 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x4_);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2e54e; }
    goto L_f2e295;
L_f2e295:
    R(1) = R(9);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2e2c1; }
    goto L_f2e29d;
L_f2e29d:
    goto L_f2e2a0;
L_f2e2a0:
    x0_ = XLD((R(1)+0xffffffffffffffe4ull), 16);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+0x1cull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(1)+0x2cull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e2bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e2a0; }
    goto L_f2e2c1;
L_f2e2c1:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(10));
    goto L_f2e5b4;
L_f2e2db:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(15) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    R(10) = R(15);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2e49b; }
    goto L_f2e2f8;
L_f2e2f8:
    x3_ = XLDS(0x1f6da9cull, 4);
    R(6) = (R(15)+0xffffffffffffffffull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(11), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_f2e320;
L_f2e320:
    x0_ = XLD((R(11)+0xffffffffffffffd4ull), 4);
    R(11) = (R(11)+0xffffffffffffffe4ull);
    x1_ = XLD((R(11)+0xfffffffffffffff4ull), 4);
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x4_ = XLD((R(11)+0xffffffffffffffecull), 4);
    R(9) = R(10);
    x2_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    R(2) = R(10);
    R(12) = (uint32_t)(LD32((R(11)+0x4ull)));
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x1_ = XLD((R(11)), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffecull), x2_, 4);
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2e3e2; }
    goto L_f2e377;
L_f2e377:
    goto L_f2e380;
L_f2e380:
    R(1) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(0)+R(7)+0x44ull), 4);
    x0_ = XLD((R(0)+R(7)+0x28ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+R(7)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+R(7)+0x1cull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(9) = R(2);
    x0_ = XLD((R(0)+R(7)), 16);
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0x18ull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e3e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e380; }
    goto L_f2e3e2;
L_f2e3e2:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2e416; }
    goto L_f2e3e7;
L_f2e3e7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2e416; }
    goto L_f2e3ed;
L_f2e3ed:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(7)+0xffffffffffffffe4ull), 16);
    R(9) = (R(15)+0xffffffffffffffffull);
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0xfffffffffffffff4ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0xfffffffffffffffcull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_f2e416;
L_f2e416:
    R(2) = (R(9)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2e476; }
    goto L_f2e422;
L_f2e422:
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x3_);
    goto L_f2e430;
L_f2e430:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(7)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(0)+R(7)), 4));
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f2e476; }
    goto L_f2e448;
L_f2e448:
    x0_ = XLD((R(0)+R(7)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(9) = R(2);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0x18ull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e474ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e430; }
    goto L_f2e476;
L_f2e476:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(7)), x0_, 16);
    XST((R(0)+R(7)+0x10ull), x1_, 8);
    ST32((R(0)+R(7)+0x18ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e495ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e320; }
    goto L_f2e49b;
L_f2e49b:
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2e5c5; }
    goto L_f2e4a5;
L_f2e4a5:
    R(6) = (R(14)+0xfffffffffffffff8ull);
    R(14) = 0x2492492492492493ull;
    goto L_f2e4c0;
L_f2e4c0:
    R(0) = R(14);
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2e534; }
    goto L_f2e4d9;
L_f2e4d9:
    x0_ = XLD((R(6)+0xffffffffffffffecull), 4);
    R(8) = (R(6)+0xffffffffffffffecull);
    x1_ = XLD((R(6)+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)), 16);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 16);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    x1_ = XLD((R(6)), 4);
    XST((R(8)), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = XLD((R(7)+0x10ull), 8);
    XST((R(8)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf2e534ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f312b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_f2e534;
L_f2e534:
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = R(6);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e546ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e4c0; }
    goto L_f2e54c;
L_f2e54c:
    goto L_f2e5c5;
L_f2e54e:
    x0_ = XLD((R(8)+0xffffffffffffffdcull), 4);
    R(1) = (R(8)+0xffffffffffffffd0ull);
    x_ADDSS(&x0_, XLD((R(1)), 4));
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2e59f; }
    goto L_f2e565;
L_f2e565:
    goto L_f2e570;
L_f2e570:
    x0_ = XLD((R(1)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(1);
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)), 4));
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e59dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e570; }
    goto L_f2e59f;
L_f2e59f:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(10));
    goto L_f2e5b4;
L_f2e5b4:
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e5bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e230; }
    goto L_f2e5c5;
L_f2e5c5:
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_f2e5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_f2e5f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = R(8);
    R(14) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x39cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2e6c9; }
    goto L_f2e62e;
L_f2e62e:
    R(13) = 0x6db6db6db6db6db7ull;
    goto L_f2e640;
L_f2e640:
    R(8) = R(14);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2e79b; }
    goto L_f2e64c;
L_f2e64c:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2e65cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f2fe70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(12) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(1) = R(6);
    R(15) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(14);
    R(8) = R(6);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2e6a9; }
    goto L_f2e699;
L_f2e699:
    R(2) = R(12);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2e6a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f2e5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(7) = R(15);
    goto L_f2e6b7;
L_f2e6a9:
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf2e6b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f2e5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(14) = R(12);
    goto L_f2e6b7;
L_f2e6b7:
    R(0) = R(14);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x39cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e6c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e640; }
    goto L_f2e6c9;
L_f2e6c9:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2ea86; }
    goto L_f2e6d2;
L_f2e6d2:
    R(9) = (R(7)+0x1cull);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2ea86; }
    goto L_f2e6df;
L_f2e6df:
    x4_ = XLDS(0x1f6da9cull, 4);
    R(8) = (R(9)+0x14ull);
    goto L_f2e6f0;
L_f2e6f0:
    x0_ = XLD((R(9)), 4);
    R(2) = R(9);
    x3_ = XLD((R(8)+0xfffffffffffffff0ull), 4);
    x2_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    R(10) = (uint32_t)(LD32((R(8)+0x4ull)));
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(8)+0xfffffffffffffff4ull), 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(8)), 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x0_, 4);
    x0_ = XLD((R(7)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffffe4ull), x3_, 4);
    x_ADDSS(&x3_, x2_);
    XSTS((R(5)+0xffffffffffffffecull), x1_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x2_, 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2ea0e; }
    goto L_f2e756;
L_f2e756:
    R(1) = R(9);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2e781; }
    goto L_f2e75e;
L_f2e75e:
    goto L_f2e760;
L_f2e760:
    x0_ = XLD((R(1)+0xffffffffffffffe4ull), 16);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+0x1cull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(1)+0x2cull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e77full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e760; }
    goto L_f2e781;
L_f2e781:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(10));
    goto L_f2ea75;
L_f2e79b:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(15) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    R(10) = R(15);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2e95c; }
    goto L_f2e7b8;
L_f2e7b8:
    x3_ = XLDS(0x1f6da9cull, 4);
    R(6) = (R(15)+0xffffffffffffffffull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(11), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_f2e7e0;
L_f2e7e0:
    x0_ = XLD((R(11)+0xffffffffffffffd0ull), 4);
    R(11) = (R(11)+0xffffffffffffffe4ull);
    x4_ = XLD((R(11)+0xfffffffffffffff0ull), 4);
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x1_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    R(9) = R(10);
    x2_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    R(2) = R(10);
    R(12) = (uint32_t)(LD32((R(11)+0x4ull)));
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(11)+0xfffffffffffffff4ull), 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(11)), 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffecull), x1_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x2_, 4);
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2e8a2; }
    goto L_f2e837;
L_f2e837:
    goto L_f2e840;
L_f2e840:
    R(1) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(0)+R(7)+0x48ull), 4);
    x0_ = XLD((R(0)+R(7)+0x2cull), 4);
    x_ADDSS(&x1_, XLD((R(0)+R(7)+0x3cull), 4));
    x_ADDSS(&x0_, XLD((R(0)+R(7)+0x20ull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(9) = R(2);
    x0_ = XLD((R(0)+R(7)), 16);
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0x18ull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e8a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e840; }
    goto L_f2e8a2;
L_f2e8a2:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2e8d6; }
    goto L_f2e8a7;
L_f2e8a7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2e8d6; }
    goto L_f2e8ad;
L_f2e8ad:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(7)+0xffffffffffffffe4ull), 16);
    R(9) = (R(15)+0xffffffffffffffffull);
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0xfffffffffffffff4ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0xfffffffffffffffcull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_f2e8d6;
L_f2e8d6:
    R(2) = (R(9)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2e937; }
    goto L_f2e8e2;
L_f2e8e2:
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x3_);
    goto L_f2e8f0;
L_f2e8f0:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(7)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(0)+R(7)+0x4ull), 4));
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f2e937; }
    goto L_f2e909;
L_f2e909:
    x0_ = XLD((R(0)+R(7)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(9) = R(2);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0x18ull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e935ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e8f0; }
    goto L_f2e937;
L_f2e937:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(7)), x0_, 16);
    XST((R(0)+R(7)+0x10ull), x1_, 8);
    ST32((R(0)+R(7)+0x18ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2e956ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e7e0; }
    goto L_f2e95c;
L_f2e95c:
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2ea86; }
    goto L_f2e966;
L_f2e966:
    R(6) = (R(14)+0xfffffffffffffff8ull);
    R(14) = 0x2492492492492493ull;
    goto L_f2e980;
L_f2e980:
    R(0) = R(14);
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2e9f4; }
    goto L_f2e999;
L_f2e999:
    x0_ = XLD((R(6)+0xffffffffffffffecull), 4);
    R(8) = (R(6)+0xffffffffffffffecull);
    x1_ = XLD((R(6)+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)), 16);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 16);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    x1_ = XLD((R(6)), 4);
    XST((R(8)), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = XLD((R(7)+0x10ull), 8);
    XST((R(8)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf2e9f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f31430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_f2e9f4;
L_f2e9f4:
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = R(6);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2ea06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e980; }
    goto L_f2ea0c;
L_f2ea0c:
    goto L_f2ea86;
L_f2ea0e:
    x0_ = XLD((R(8)+0xffffffffffffffd4ull), 4);
    R(1) = (R(8)+0xffffffffffffffd0ull);
    x_ADDSS(&x0_, XLD((R(8)+0xffffffffffffffe0ull), 4));
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f2ea60; }
    goto L_f2ea27;
L_f2ea27:
    goto L_f2ea30;
L_f2ea30:
    x0_ = XLD((R(1)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(1);
    x0_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2ea5eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2ea30; }
    goto L_f2ea60;
L_f2ea60:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(10));
    goto L_f2ea75;
L_f2ea75:
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2ea80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2e6f0; }
    goto L_f2ea86;
L_f2ea86:
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_f2eab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_f2eab0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = R(8);
    R(14) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x39cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2eb89; }
    goto L_f2eaee;
L_f2eaee:
    R(13) = 0x6db6db6db6db6db7ull;
    goto L_f2eb00;
L_f2eb00:
    R(8) = R(14);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2ec5b; }
    goto L_f2eb0c;
L_f2eb0c:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2eb1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f305f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(12) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(1) = R(6);
    R(15) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(14);
    R(8) = R(6);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2eb69; }
    goto L_f2eb59;
L_f2eb59:
    R(2) = R(12);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2eb64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f2eab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(7) = R(15);
    goto L_f2eb77;
L_f2eb69:
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf2eb74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f2eab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(14) = R(12);
    goto L_f2eb77;
L_f2eb77:
    R(0) = R(14);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x39cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2eb83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2eb00; }
    goto L_f2eb89;
L_f2eb89:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2ef46; }
    goto L_f2eb92;
L_f2eb92:
    R(9) = (R(7)+0x1cull);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2ef46; }
    goto L_f2eb9f;
L_f2eb9f:
    x3_ = XLDS(0x1f6da9cull, 4);
    R(8) = (R(9)+0x14ull);
    goto L_f2ebb0;
L_f2ebb0:
    x0_ = XLD((R(9)), 4);
    R(2) = R(9);
    x2_ = XLD((R(8)+0xfffffffffffffff4ull), 4);
    x1_ = XLD((R(8)+0xfffffffffffffff0ull), 4);
    R(10) = (uint32_t)(LD32((R(8)+0x4ull)));
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    x0_ = XLD((R(8)), 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(7)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x8ull), 4));
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f2eece; }
    goto L_f2ec16;
L_f2ec16:
    R(1) = R(9);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2ec41; }
    goto L_f2ec1e;
L_f2ec1e:
    goto L_f2ec20;
L_f2ec20:
    x0_ = XLD((R(1)+0xffffffffffffffe4ull), 16);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+0x1cull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(1)+0x2cull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2ec3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2ec20; }
    goto L_f2ec41;
L_f2ec41:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(10));
    goto L_f2ef35;
L_f2ec5b:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(15) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    R(10) = R(15);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2ee1c; }
    goto L_f2ec78;
L_f2ec78:
    x3_ = XLDS(0x1f6da9cull, 4);
    R(6) = (R(15)+0xffffffffffffffffull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(11), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_f2eca0;
L_f2eca0:
    x0_ = XLD((R(11)+0xffffffffffffffd0ull), 4);
    R(11) = (R(11)+0xffffffffffffffe4ull);
    x1_ = XLD((R(11)+0xfffffffffffffff0ull), 4);
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x4_ = XLD((R(11)+0xfffffffffffffff4ull), 4);
    R(9) = R(10);
    x2_ = XLD((R(11)), 4);
    R(2) = R(10);
    R(12) = (uint32_t)(LD32((R(11)+0x4ull)));
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x4_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x2_, 4);
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2ed62; }
    goto L_f2ecf7;
L_f2ecf7:
    goto L_f2ed00;
L_f2ed00:
    R(1) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(0)+R(7)+0x4cull), 4);
    x0_ = XLD((R(0)+R(7)+0x30ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+R(7)+0x40ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+R(7)+0x24ull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(9) = R(2);
    x0_ = XLD((R(0)+R(7)), 16);
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0x18ull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2ed60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2ed00; }
    goto L_f2ed62;
L_f2ed62:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2ed96; }
    goto L_f2ed67;
L_f2ed67:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2ed96; }
    goto L_f2ed6d;
L_f2ed6d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(7)+0xffffffffffffffe4ull), 16);
    R(9) = (R(15)+0xffffffffffffffffull);
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0xfffffffffffffff4ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0xfffffffffffffffcull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_f2ed96;
L_f2ed96:
    R(2) = (R(9)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f2edf7; }
    goto L_f2eda2;
L_f2eda2:
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x3_);
    goto L_f2edb0;
L_f2edb0:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(7)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(0)+R(7)+0x8ull), 4));
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f2edf7; }
    goto L_f2edc9;
L_f2edc9:
    x0_ = XLD((R(0)+R(7)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(9) = R(2);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0x18ull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2edf5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2edb0; }
    goto L_f2edf7;
L_f2edf7:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(7)), x0_, 16);
    XST((R(0)+R(7)+0x10ull), x1_, 8);
    ST32((R(0)+R(7)+0x18ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2ee16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2eca0; }
    goto L_f2ee1c;
L_f2ee1c:
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2ef46; }
    goto L_f2ee26;
L_f2ee26:
    R(6) = (R(14)+0xfffffffffffffff8ull);
    R(14) = 0x2492492492492493ull;
    goto L_f2ee40;
L_f2ee40:
    R(0) = R(14);
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f2eeb4; }
    goto L_f2ee59;
L_f2ee59:
    x0_ = XLD((R(6)+0xffffffffffffffecull), 4);
    R(8) = (R(6)+0xffffffffffffffecull);
    x1_ = XLD((R(6)+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)), 16);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 16);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    x1_ = XLD((R(6)), 4);
    XST((R(8)), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = XLD((R(7)+0x10ull), 8);
    XST((R(8)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf2eeb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f315b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_f2eeb4;
L_f2eeb4:
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = R(6);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2eec6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2ee40; }
    goto L_f2eecc;
L_f2eecc:
    goto L_f2ef46;
L_f2eece:
    x0_ = XLD((R(8)+0xffffffffffffffd8ull), 4);
    R(1) = (R(8)+0xffffffffffffffd0ull);
    x_ADDSS(&x0_, XLD((R(8)+0xffffffffffffffe4ull), 4));
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f2ef20; }
    goto L_f2eee7;
L_f2eee7:
    goto L_f2eef0;
L_f2eef0:
    x0_ = XLD((R(1)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(1);
    x0_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2ef1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2eef0; }
    goto L_f2ef20;
L_f2ef20:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(10));
    goto L_f2ef35;
L_f2ef35:
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf2ef40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f2ebb0; }
    goto L_f2ef46;
L_f2ef46:
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_f2ef70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_f2ef70:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x58ull);
    STS64((R(4)+0x20ull), 0x4ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffa9ull));
    R(4) -= 8; STS64(R(4), 0xf2ef8cull); c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_f2efa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_f2efa0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    R(15) = R(9);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(12) = R(2);
    R(1) = R(2);
    R(6) = (R(2)+R(0)*8);
    R(0) = (R(8)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2f048; }
    goto L_f2efe4;
L_f2efe4:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(3) = (R(0)*8);
    R(0) = (R(3)+R(2));
    R(8) = (R(7)+R(2));
    STS64((R(4)+0x68ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0xf2f00full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f31730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(6);
    R(8) = (R(3)+R(6));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = R(15);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2f024ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f31730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(14) = (R(13)+0xfffffffffffffff8ull);
    R(9) = R(15);
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (R(13)+0xfffffffffffffff8ull);
    R(2) = R(14);
    R(8) = (R(13)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf2f041ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f31730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LDS64((R(4)+0x68ull));
    goto L_f2f04c;
L_f2f048:
    R(14) = (R(8)+0xfffffffffffffff8ull);
    goto L_f2f04c;
L_f2f04c:
    R(9) = R(15);
    R(8) = R(14);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2f05aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f31730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = (R(6)+0x8ull);
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f089; }
    goto L_f2f063;
L_f2f063:
    R(3) = (R(6)+0xfffffffffffffff8ull);
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2f070ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f089; }
    goto L_f2f074;
L_f2f074:
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2f07dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f089; }
    goto L_f2f081;
L_f2f081:
    R(6) = R(3);
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2f087ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2f063; }
    goto L_f2f089;
L_f2f089:
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f0b3; }
    goto L_f2f08e;
L_f2f08e:
    goto L_f2f090;
L_f2f090:
    R(2) = R(6);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2f099ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f0b3; }
    goto L_f2f09d;
L_f2f09d:
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2f0a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f0b3; }
    goto L_f2f0aa;
L_f2f0aa:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2f0b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2f090; }
    goto L_f2f0b3;
L_f2f0b3:
    R(3) = R(7);
    R(14) = R(6);
    goto L_f2f0c0;
L_f2f0c0:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f10b; }
    goto L_f2f0c5;
L_f2f0c5:
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2f0ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f102; }
    goto L_f2f0d2;
L_f2f0d2:
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2f0dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f10b; }
    goto L_f2f0df;
L_f2f0df:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f0fe; }
    goto L_f2f0e4;
L_f2f0e4:
    x0_ = XLD((R(3)), 8);
    x1_ = XLD((R(7)), 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    XST((R(7)), x0_, 8);
    XST((R(3)), x1_, 4);
    XST((R(3)+0x4ull), x2_, 4);
    goto L_f2f0fe;
L_f2f0fe:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_f2f102;
L_f2f102:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2f109ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2f0c5; }
    goto L_f2f10b;
L_f2f10b:
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2f163; }
    goto L_f2f110;
L_f2f110:
    R(5) = (R(14)+0xfffffffffffffff8ull);
    goto L_f2f114;
L_f2f114:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2f11dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f153; }
    goto L_f2f121;
L_f2f121:
    R(2) = R(5);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0xf2f12aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f160; }
    goto L_f2f12e;
L_f2f12e:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f153; }
    goto L_f2f137;
L_f2f137:
    x0_ = XLD((R(5)), 8);
    x1_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    XST((R(6)), x0_, 8);
    XST((R(5)), x1_, 4);
    XST((R(5)+0x4ull), x2_, 4);
    goto L_f2f153;
L_f2f153:
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2f15eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2f114; }
    goto L_f2f160;
L_f2f160:
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_f2f163;
L_f2f163:
    if (CC_NE(&F)) { goto L_f2f1b8; }
    goto L_f2f165;
L_f2f165:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f231; }
    goto L_f2f16e;
L_f2f16e:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f18d; }
    goto L_f2f173;
L_f2f173:
    x0_ = XLD((R(7)), 8);
    x1_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    XST((R(6)), x0_, 8);
    XST((R(7)), x1_, 4);
    XST((R(7)+0x4ull), x2_, 4);
    goto L_f2f18d;
L_f2f18d:
    x0_ = XLD((R(3)), 8);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x1_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    XST((R(6)), x0_, 8);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(3)), x1_, 4);
    XST((R(3)+0x4ull), x2_, 4);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2f1b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2f0c0;
L_f2f1b8:
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f20b; }
    goto L_f2f1c1;
L_f2f1c1:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f1e7; }
    goto L_f2f1ca;
L_f2f1ca:
    x0_ = XLD((R(6)), 8);
    x1_ = XLD((R(14)), 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    XST((R(14)), x0_, 8);
    XST((R(6)), x1_, 4);
    XST((R(6)+0x4ull), x2_, 4);
    goto L_f2f1e7;
L_f2f1e7:
    x0_ = XLD((R(7)+0xfffffffffffffff8ull), 8);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x1_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    XST((R(6)), x0_, 8);
    XST((R(7)), x1_, 4);
    XST((R(7)+0x4ull), x2_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2f206ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2f0c0;
L_f2f20b:
    x1_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x0_ = XLD((R(14)), 8);
    XST((R(3)), x0_, 8);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(14)), x1_, 4);
    XST((R(14)+0x4ull), x2_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf2f22cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f2f0c0;
L_f2f231:
    R(0) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x70ull));
    ST64((R(0)), R(6));
    ST64((R(0)+0x8ull), R(7));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_f2f260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_f2f260:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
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
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = (R(8)+0xffffffffffffffa8ull);
    R(1) = 0x2e8ba2e8ba2e8ba3ull;
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = R(9);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(14) = R(8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(13) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(2);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2f32a; }
    goto L_f2f2d3;
L_f2f2d3:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(8) = (R(7)+R(2));
    R(0) = (R(3)+R(2));
    R(2) = R(0);
    ST64((R(5)+0xffffffffffffffa7ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf2f2f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f317e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(6);
    R(8) = (R(3)+R(6));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = R(12);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2f30eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f317e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(14)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = R(8);
    R(9) = R(12);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0xf2f326ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f317e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0xffffffffffffffa7ull));
    goto L_f2f32a;
L_f2f32a:
    R(9) = R(12);
    R(8) = R(15);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2f338ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f317e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (R(6)+0x58ull);
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f367; }
    goto L_f2f341;
L_f2f341:
    R(7) = (R(6)+0xffffffffffffffa8ull);
    R(2) = R(6);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0xf2f34eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f367; }
    goto L_f2f352;
L_f2f352:
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0xf2f35bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f367; }
    goto L_f2f35f;
L_f2f35f:
    R(6) = R(7);
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf2f365ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f2f341; }
    goto L_f2f367;
L_f2f367:
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f393; }
    goto L_f2f36c;
L_f2f36c:
    goto L_f2f370;
L_f2f370:
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0xf2f379ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f393; }
    goto L_f2f37d;
L_f2f37d:
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0xf2f386ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f393; }
    goto L_f2f38a;
L_f2f38a:
    { uint64_t a_ = R(3), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf2f391ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f2f370; }
    goto L_f2f393;
L_f2f393:
    R(7) = R(3);
    ST64((R(5)+0xffffffffffffffa7ull), R(3));
    R(15) = R(6);
    goto L_f2f3a0;
L_f2f3a0:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f4b0; }
    goto L_f2f3a9;
L_f2f3a9:
    goto L_f2f3b0;
L_f2f3b0:
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0xf2f3b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f49f; }
    goto L_f2f3c1;
L_f2f3c1:
    R(2) = R(6);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0xf2f3caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f4ac; }
    goto L_f2f3d2;
L_f2f3d2:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f49b; }
    goto L_f2f3db;
L_f2f3db:
    x0_ = XLD((R(3)+0x10ull), 16);
    R(0) = (uint32_t)(LD32((R(3))));
    x4_ = XLD((R(3)+0x4ull), 4);
    x5_ = XLD((R(3)+0x8ull), 4);
    x6_ = XLD((R(3)+0xcull), 4);
    x2_ = XLD((R(3)+0x50ull), 4);
    x3_ = XLD((R(3)+0x54ull), 4);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    ST32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(3)+0x40ull), x0_, 16);
    x1_ = XLD((R(7)+0x50ull), 8);
    x0_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    XST((R(3)+0x50ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(7)), x0_, 16);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(7)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(7)+0x20ull), x1_, 16);
    x1_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(7)+0x30ull), x0_, 16);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(7)+0x40ull), x1_, 16);
    XST((R(7)+0x50ull), x0_, 8);
    goto L_f2f49b;
L_f2f49b:
    { uint64_t a_ = R(3), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_f2f49f;
L_f2f49f:
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf2f4a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f2f3b0; }
    goto L_f2f4ac;
L_f2f4ac:
    ST64((R(5)+0xffffffffffffffa7ull), R(7));
    goto L_f2f4b0;
L_f2f4b0:
    ST64((R(5)+0xffffffffffffffafull), R(7));
    R(9) = R(7);
    { uint64_t a_ = R(13), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f5f9; }
    goto L_f2f4c0;
L_f2f4c0:
    R(7) = LD64((R(5)+0x6full));
    R(14) = (R(15)+0xffffffffffffffa8ull);
    R(13) = (R(6)+0x54ull);
    goto L_f2f4d0;
L_f2f4d0:
    R(2) = R(6);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0xf2f4d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f5d8; }
    goto L_f2f4e1;
L_f2f4e1:
    R(2) = R(14);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0xf2f4eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f5e9; }
    goto L_f2f4f2;
L_f2f4f2:
    { uint64_t a_ = R(6), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f5d8; }
    goto L_f2f503;
L_f2f503:
    x0_ = XLD((R(13)+0xffffffffffffffbcull), 16);
    R(0) = (uint32_t)(LD32((R(6))));
    x4_ = XLD((R(13)+0xffffffffffffffb0ull), 4);
    x5_ = XLD((R(13)+0xffffffffffffffb4ull), 4);
    x6_ = XLD((R(13)+0xffffffffffffffb8ull), 4);
    x2_ = XLD((R(13)+0xfffffffffffffffcull), 4);
    x3_ = XLD((R(13)), 4);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 16);
    x0_ = XLD((R(13)+0xffffffffffffffccull), 16);
    ST32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(13)+0xffffffffffffffdcull), 16);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(13)+0xffffffffffffffecull), 16);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLD((R(14)), 16);
    XST((R(6)), x0_, 16);
    x1_ = XLD((R(14)+0x10ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(14)+0x20ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(14)+0x30ull), 16);
    XST((R(6)+0x30ull), x1_, 16);
    x0_ = XLD((R(14)+0x40ull), 16);
    XST((R(6)+0x40ull), x0_, 16);
    x1_ = XLD((R(14)+0x50ull), 8);
    x0_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    XST((R(6)+0x50ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(14)), x0_, 16);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(14)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(14)+0x20ull), x1_, 16);
    x1_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(14)+0x30ull), x0_, 16);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(14)+0x40ull), x1_, 16);
    XST((R(14)+0x50ull), x0_, 8);
    goto L_f2f5d8;
L_f2f5d8:
    { uint64_t a_ = R(15), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf2f5e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f2f4d0; }
    goto L_f2f5e9;
L_f2f5e9:
    R(7) = LD64((R(5)+0xffffffffffffffa7ull));
    R(14) = LD64((R(5)+0x77ull));
    R(13) = LD64((R(5)+0x6full));
    R(9) = LD64((R(5)+0xffffffffffffffafull));
    goto L_f2f5f9;
L_f2f5f9:
    R(8) = R(6);
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f620; }
    goto L_f2f601;
L_f2f601:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f675; }
    goto L_f2f606;
L_f2f606:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f616; }
    goto L_f2f60b;
L_f2f60b:
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf2f616ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f31050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2f616;
L_f2f616:
    { uint64_t a_ = R(3), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_f2f65d;
L_f2f620:
    { uint64_t a_ = R(15), b_ = 0xffffffffffffffa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2f657; }
    goto L_f2f629;
L_f2f629:
    { uint64_t a_ = R(6), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f63d; }
    goto L_f2f632;
L_f2f632:
    R(2) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf2f63dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f31050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2f63d;
L_f2f63d:
    { uint64_t a_ = R(3), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(6);
    R(2) = R(3);
    R(8) = R(6);
    R(9) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2f652ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f31050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf2f652ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f2f3a0;
L_f2f657:
    R(8) = R(9);
    R(9) = R(15);
    goto L_f2f65d;
L_f2f65d:
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(9);
    R(1) = R(8);
    ST64((R(5)+0xffffffffffffffa7ull), R(7));
    R(4) -= 8; STS64(R(4), 0xf2f670ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f31050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf2f670ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f2f3a0;
L_f2f675:
    R(0) = LD64((R(5)+0x67ull));
    x6_ = XLDS((R(4)+0x90ull), 16);
    ST64((R(0)+0x8ull), R(3));
    R(3) = LDS64((R(4)+0xf8ull));
    ST64((R(0)), R(6));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_f2f6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f2f6b0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(1) = 0x6db6db6db6db6db7ull;
    XSTS((R(4)+0x50ull), x7_, 16);
    R(0) = R(8);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(11)+0x10ull), R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(15) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = (R(8)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(2);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2f781; }
    goto L_f2f71d;
L_f2f71d:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(11)+0x8ull), R(3));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(3) = (R(10)+R(2));
    R(8) = (R(11)+R(2));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2f740ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    R(8) = (R(10)+R(7));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2f752ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(6)+0xffffffffffffffe4ull);
    R(2) = (R(6)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(6)+0xffffffffffffffe4ull);
    R(4) -= 8; STS64(R(4), 0xf2f769ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(2);
    R(1) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2f777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x90ull));
    goto L_f2f78d;
L_f2f781:
    { uint64_t a_ = R(8), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2f78dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2f78d;
L_f2f78d:
    x8_ = XLDS(0x1f6da9cull, 4);
    R(2) = (R(7)+0x1cull);
    R(14) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f7e2; }
    goto L_f2f7a7;
L_f2f7a7:
    goto L_f2f7b0;
L_f2f7b0:
    x0_ = XLD((R(7)+0xfffffffffffffff0ull), 4);
    R(0) = (R(7)+0xffffffffffffffe4ull);
    x1_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x1_, XLD((R(7)), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2f7e2; }
    goto L_f2f7d5;
L_f2f7d5:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2f7e2; }
    goto L_f2f7da;
L_f2f7da:
    R(7) = R(0);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2f7e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2f7b0; }
    goto L_f2f7e2;
L_f2f7e2:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2f821; }
    goto L_f2f7e7;
L_f2f7e7:
    x1_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(7)), 4));
    x_MULSS(&x1_, x8_);
    goto L_f2f800;
L_f2f800:
    x0_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x0_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2f821; }
    goto L_f2f813;
L_f2f813:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2f821; }
    goto L_f2f818;
L_f2f818:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2f81full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2f800; }
    goto L_f2f821;
L_f2f821:
    R(8) = R(2);
    R(11) = R(7);
    goto L_f2f827;
L_f2f827:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2fadf; }
    goto L_f2f830;
L_f2f830:
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1bull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f2fa60; }
    goto L_f2f844;
L_f2f844:
    R(9) = (R(8)+0x1cull);
    goto L_f2f850;
L_f2f850:
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(9)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(8)), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2f8ca; }
    goto L_f2f873;
L_f2f873:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2fadf; }
    goto L_f2f87c;
L_f2f87c:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f8c6; }
    goto L_f2f881;
L_f2f881:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(8)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(8)+0x10ull), x1_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f2f8c6;
L_f2f8c6:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f2f8ca;
L_f2f8ca:
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(9)), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2f944; }
    goto L_f2f8ed;
L_f2f8ed:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2fcad; }
    goto L_f2f8f6;
L_f2f8f6:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f940; }
    goto L_f2f8fb;
L_f2f8fb:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(9)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(9)+0x10ull), x1_, 8);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f2f940;
L_f2f940:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f2f944;
L_f2f944:
    x0_ = XLD((R(7)), 4);
    R(10) = (R(9)+0x1cull);
    x1_ = XLD((R(9)+0x28ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(10)), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2f9c2; }
    goto L_f2f96b;
L_f2f96b:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2fcb5; }
    goto L_f2f974;
L_f2f974:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2f9be; }
    goto L_f2f979;
L_f2f979:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(10)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(10)+0x10ull), x1_, 8);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f2f9be;
L_f2f9be:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f2f9c2;
L_f2f9c2:
    x0_ = XLD((R(7)), 4);
    R(10) = (R(9)+0x38ull);
    x1_ = XLD((R(9)+0x44ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(10)), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2fa40; }
    goto L_f2f9e9;
L_f2f9e9:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2fcb5; }
    goto L_f2f9f2;
L_f2f9f2:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2fa3c; }
    goto L_f2f9f7;
L_f2f9f7:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(10)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(10)+0x10ull), x1_, 8);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f2fa3c;
L_f2fa3c:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f2fa40;
L_f2fa40:
    { uint64_t a_ = R(8), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(6)+0xffffffffffffffacull);
    { uint64_t a_ = R(9), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2fa4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2f850; }
    goto L_f2fa55;
L_f2fa55:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2fadf; }
    goto L_f2fa5e;
L_f2fa5e:
    goto L_f2fa60;
L_f2fa60:
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(8)), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2fad6; }
    goto L_f2fa83;
L_f2fa83:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2fadf; }
    goto L_f2fa88;
L_f2fa88:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2fad2; }
    goto L_f2fa8d;
L_f2fa8d:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(8)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(8)+0x10ull), x1_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f2fad2;
L_f2fad2:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f2fad6;
L_f2fad6:
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2faddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2fa60; }
    goto L_f2fadf;
L_f2fadf:
    { uint64_t a_ = R(11), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f2fbb4; }
    goto L_f2fae8;
L_f2fae8:
    R(9) = (R(11)+0xffffffffffffffe4ull);
    R(10) = (R(7)+0x14ull);
    goto L_f2faf0;
L_f2faf0:
    x0_ = XLD((R(9)+0xcull), 4);
    x1_ = XLD((R(10)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x0_, XLD((R(9)), 4));
    x_ADDSS(&x1_, XLD((R(7)), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2fba0; }
    goto L_f2fb18;
L_f2fb18:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2fbb1; }
    goto L_f2fb21;
L_f2fb21:
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2fba0; }
    goto L_f2fb2e;
L_f2fb2e:
    x7_ = XLD((R(7)), 4);
    x2_ = XLD((R(10)+0xfffffffffffffff0ull), 4);
    x3_ = XLD((R(10)+0xfffffffffffffff4ull), 4);
    x0_ = XLD((R(9)), 16);
    R(1) = (uint32_t)(LD32((R(10)+0x4ull)));
    x4_ = XLD((R(10)+0xfffffffffffffff8ull), 4);
    x5_ = XLD((R(10)+0xfffffffffffffffcull), 4);
    x6_ = XLD((R(10)), 4);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x2_, 4);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x3_, 4);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(9)), x7_, 16);
    XST((R(9)+0x10ull), x0_, 8);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    goto L_f2fba0;
L_f2fba0:
    { uint64_t a_ = R(11), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2fbabull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2faf0; }
    goto L_f2fbb1;
L_f2fbb1:
    { uint64_t a_ = R(11), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_f2fbb4;
L_f2fbb4:
    if (CC_NE(&F)) { goto L_f2fcbd; }
    goto L_f2fbba;
L_f2fbba:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2fe34; }
    goto L_f2fbc3;
L_f2fbc3:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2fc2f; }
    goto L_f2fbc8;
L_f2fbc8:
    x7_ = XLD((R(7)), 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x4_ = XLD((R(7)+0xcull), 4);
    x5_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x2_, 4);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x3_, 4);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(2)), x7_, 16);
    XST((R(2)+0x10ull), x0_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    goto L_f2fc2f;
L_f2fc2f:
    x7_ = XLD((R(7)), 4);
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x4_ = XLD((R(7)+0xcull), 4);
    x5_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    XST((R(7)+0x10ull), x1_, 8);
    memcpy(&x7_, &x2_, 4);
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(8)), x7_, 16);
    XST((R(8)+0x10ull), x0_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2fca8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2f827;
L_f2fcad:
    R(8) = R(9);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2fcb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2fadf;
L_f2fcb5:
    R(8) = R(10);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2fcb8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2fadf;
L_f2fcbd:
    { uint64_t a_ = R(11), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f2fdb4; }
    goto L_f2fcca;
L_f2fcca:
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f2fd44; }
    goto L_f2fcd3;
L_f2fcd3:
    x7_ = XLD((R(11)), 4);
    x2_ = XLD((R(11)+0x4ull), 4);
    x3_ = XLD((R(11)+0x8ull), 4);
    x0_ = XLD((R(7)), 16);
    R(1) = (uint32_t)(LD32((R(11)+0x18ull)));
    x4_ = XLD((R(11)+0xcull), 4);
    x5_ = XLD((R(11)+0x10ull), 4);
    x6_ = XLD((R(11)+0x14ull), 4);
    XST((R(11)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x2_, 4);
    XST((R(11)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x3_, 4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x0_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    goto L_f2fd44;
L_f2fd44:
    x7_ = XLD((R(7)), 4);
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x4_ = XLD((R(7)+0xcull), 4);
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x5_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x2_, 4);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x3_, 4);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(2)), x7_, 16);
    XST((R(2)+0x10ull), x0_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2fdafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2f827;
L_f2fdb4:
    x7_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x3_ = XLD((R(8)+0x8ull), 4);
    x4_ = XLD((R(8)+0xcull), 4);
    x5_ = XLD((R(8)+0x10ull), 4);
    x6_ = XLD((R(8)+0x14ull), 4);
    x0_ = XLD((R(11)), 16);
    R(1) = (uint32_t)(LD32((R(8)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 225);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(11)+0x10ull), 8);
    memcpy(&x7_, &x2_, 4);
    XST((R(8)+0x10ull), x1_, 8);
    x0_ = x5_;
    R(0) = (uint32_t)(LD32((R(11)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(11)), x7_, 16);
    XST((R(11)+0x10ull), x0_, 8);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2fe2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2f827;
L_f2fe34:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(6) = LD64((R(11)+0x30ull));
    R(0) = R(12);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    ST64((R(12)), R(7));
    R(7) = LD64((R(11)+0x38ull));
    ST64((R(12)+0x8ull), R(2));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f2fe70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f2fe70:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(1);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    R(1) = 0x6db6db6db6db6db7ull;
    ST64((R(11)+0x10ull), R(14));
    R(0) = R(8);
    R(6) = R(8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = R(2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = (R(8)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(2);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f2ff37; }
    goto L_f2fed3;
L_f2fed3:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(11)+0x8ull), R(3));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(3) = (R(10)+R(2));
    R(8) = (R(11)+R(2));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf2fef6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    R(8) = (R(10)+R(7));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2ff08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(6)+0xffffffffffffffe4ull);
    R(2) = (R(6)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(6)+0xffffffffffffffe4ull);
    R(4) -= 8; STS64(R(4), 0xf2ff1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(2);
    R(1) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2ff2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x90ull));
    goto L_f2ff43;
L_f2ff37:
    { uint64_t a_ = R(8), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf2ff43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f31a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f2ff43;
L_f2ff43:
    x8_ = XLDS(0x1f6da9cull, 4);
    R(2) = (R(7)+0x1cull);
    R(14) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2ff91; }
    goto L_f2ff5d;
L_f2ff5d:
    goto L_f2ff60;
L_f2ff60:
    x0_ = XLD((R(7)+0xffffffffffffffe8ull), 4);
    x1_ = XLD((R(7)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2ff91; }
    goto L_f2ff83;
L_f2ff83:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2ff91; }
    goto L_f2ff88;
L_f2ff88:
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2ff8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2ff60; }
    goto L_f2ff91;
L_f2ff91:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f2ffd2; }
    goto L_f2ff96;
L_f2ff96:
    x1_ = XLD((R(7)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, x8_);
    goto L_f2ffb0;
L_f2ffb0:
    x0_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x0_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f2ffd2; }
    goto L_f2ffc4;
L_f2ffc4:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f2ffd2; }
    goto L_f2ffc9;
L_f2ffc9:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf2ffd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2ffb0; }
    goto L_f2ffd2;
L_f2ffd2:
    XSTS((R(4)+0x60ull), x6_, 16);
    R(8) = R(2);
    XSTS((R(4)+0x50ull), x7_, 16);
    R(9) = R(7);
    goto L_f2ffe2;
L_f2ffe2:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f302a5; }
    goto L_f2ffeb;
L_f2ffeb:
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1bull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f30220; }
    goto L_f2ffff;
L_f2ffff:
    goto L_f30000;
L_f30000:
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f3007c; }
    goto L_f30025;
L_f30025:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f302a5; }
    goto L_f3002e;
L_f3002e:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f30078; }
    goto L_f30033;
L_f30033:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(8)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(8)+0x10ull), x1_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f30078;
L_f30078:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f3007c;
L_f3007c:
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(8)+0x2cull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f300fc; }
    goto L_f300a1;
L_f300a1:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(10) = (R(8)+0x1cull);
    if (CC_A(&F)) { goto L_f30435; }
    goto L_f300ae;
L_f300ae:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f300f8; }
    goto L_f300b3;
L_f300b3:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(10)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(10)+0x10ull), x1_, 8);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f300f8;
L_f300f8:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f300fc;
L_f300fc:
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(8)+0x48ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(8)+0x3cull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f3017c; }
    goto L_f30121;
L_f30121:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(10) = (R(8)+0x38ull);
    if (CC_A(&F)) { goto L_f30435; }
    goto L_f3012e;
L_f3012e:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f30178; }
    goto L_f30133;
L_f30133:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(10)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(10)+0x10ull), x1_, 8);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f30178;
L_f30178:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f3017c;
L_f3017c:
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(8)+0x64ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(8)+0x58ull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f301fc; }
    goto L_f301a1;
L_f301a1:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(10) = (R(8)+0x54ull);
    if (CC_A(&F)) { goto L_f30435; }
    goto L_f301ae;
L_f301ae:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f301f8; }
    goto L_f301b3;
L_f301b3:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(10)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(10)+0x10ull), x1_, 8);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f301f8;
L_f301f8:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f301fc;
L_f301fc:
    { uint64_t a_ = R(8), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(6)+0xffffffffffffffacull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf30207ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f30000; }
    goto L_f3020d;
L_f3020d:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f302a5; }
    goto L_f30216;
L_f30216:
    goto L_f30220;
L_f30220:
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f30298; }
    goto L_f30245;
L_f30245:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f302a5; }
    goto L_f3024a;
L_f3024a:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f30294; }
    goto L_f3024f;
L_f3024f:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(8)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(8)+0x10ull), x1_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f30294;
L_f30294:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f30298;
L_f30298:
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf3029full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f30220; }
    goto L_f302a5;
L_f302a5:
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f3033c; }
    goto L_f302ae;
L_f302ae:
    goto L_f302b0;
L_f302b0:
    x0_ = XLD((R(9)+0xffffffffffffffe8ull), 4);
    x1_ = XLD((R(7)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f3032c; }
    goto L_f302d5;
L_f302d5:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f30339; }
    goto L_f302da;
L_f302da:
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(10) = (R(9)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f3032c; }
    goto L_f302e7;
L_f302e7:
    x0_ = XLD((R(7)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x2_ = XLD((R(7)+0x10ull), 4);
    x3_ = XLD((R(7)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(10)), 16);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(7)+0x10ull), x1_, 8);
    x1_ = x2_;
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)), x0_, 16);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(10)+0x10ull), x1_, 8);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_f3032c;
L_f3032c:
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf30333ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f302b0; }
    goto L_f30339;
L_f30339:
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_f3033c;
L_f3033c:
    if (CC_NE(&F)) { goto L_f3043d; }
    goto L_f30342;
L_f30342:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f305b4; }
    goto L_f3034b;
L_f3034b:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f303b7; }
    goto L_f30350;
L_f30350:
    x7_ = XLD((R(7)), 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x4_ = XLD((R(7)+0xcull), 4);
    x5_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x2_, 4);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x3_, 4);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(2)), x7_, 16);
    XST((R(2)+0x10ull), x0_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    goto L_f303b7;
L_f303b7:
    x7_ = XLD((R(7)), 4);
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x4_ = XLD((R(7)+0xcull), 4);
    x5_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    XST((R(7)+0x10ull), x1_, 8);
    memcpy(&x7_, &x2_, 4);
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(8)), x7_, 16);
    XST((R(8)+0x10ull), x0_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf30430ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2ffe2;
L_f30435:
    R(8) = R(10);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf30438ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f302a5;
L_f3043d:
    { uint64_t a_ = R(9), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f30534; }
    goto L_f3044a;
L_f3044a:
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f304c4; }
    goto L_f30453;
L_f30453:
    x7_ = XLD((R(9)), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x3_ = XLD((R(9)+0x8ull), 4);
    x0_ = XLD((R(7)), 16);
    R(1) = (uint32_t)(LD32((R(9)+0x18ull)));
    x4_ = XLD((R(9)+0xcull), 4);
    x5_ = XLD((R(9)+0x10ull), 4);
    x6_ = XLD((R(9)+0x14ull), 4);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x2_, 4);
    XST((R(9)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x3_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x0_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    goto L_f304c4;
L_f304c4:
    x7_ = XLD((R(7)), 4);
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x4_ = XLD((R(7)+0xcull), 4);
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x5_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x2_, 4);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x7_, &x3_, 4);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(2)), x7_, 16);
    XST((R(2)+0x10ull), x0_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf3052full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2ffe2;
L_f30534:
    x7_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x3_ = XLD((R(8)+0x8ull), 4);
    x4_ = XLD((R(8)+0xcull), 4);
    x5_ = XLD((R(8)+0x10ull), 4);
    x6_ = XLD((R(8)+0x14ull), 4);
    x0_ = XLD((R(9)), 16);
    R(1) = (uint32_t)(LD32((R(8)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 225);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 8);
    memcpy(&x7_, &x2_, 4);
    XST((R(8)+0x10ull), x1_, 8);
    x0_ = x5_;
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    x_SHUFPS(&x7_, x7_, 198);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    memcpy(&x7_, &x4_, 4);
    x_UNPCKLPS(&x0_, x6_);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(9)), x7_, 16);
    XST((R(9)+0x10ull), x0_, 8);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf305afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f2ffe2;
L_f305b4:
    x7_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x70ull);
    R(6) = LD64((R(11)+0x30ull));
    R(0) = R(12);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    ST64((R(12)), R(7));
    R(7) = LD64((R(11)+0x38ull));
    ST64((R(12)+0x8ull), R(2));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}
