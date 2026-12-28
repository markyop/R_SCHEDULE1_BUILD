#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f5e50(CPU* __restrict);
void F_4fc5e0(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_602540(CPU* __restrict);
void F_60c110(CPU* __restrict);
void F_60c290(CPU* __restrict);
void F_7e6160(CPU* __restrict);
void F_7eb2c0(CPU* __restrict);
void F_7fa230(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);
void F_81b690(CPU* __restrict);
void F_852c70(CPU* __restrict);
void F_8719a0(CPU* __restrict);
void F_872660(CPU* __restrict);
void F_87c800(CPU* __restrict);
void F_87c9f0(CPU* __restrict);
void F_87e2c0(CPU* __restrict);
void F_87e500(CPU* __restrict);
void F_87eaf0(CPU* __restrict);
void F_87f8c0(CPU* __restrict);
void F_87fd10(CPU* __restrict);
void F_8859d0(CPU* __restrict);
void F_885b90(CPU* __restrict);
void F_887570(CPU* __restrict);
void F_887c40(CPU* __restrict);
void F_887f30(CPU* __restrict);
void F_888060(CPU* __restrict);
void F_8888e0(CPU* __restrict);
void F_8889f0(CPU* __restrict);
void F_889c50(CPU* __restrict);
void F_889e10(CPU* __restrict);
void F_889f10(CPU* __restrict);
void F_8905d0(CPU* __restrict);
void F_8a6910(CPU* __restrict);
void F_8a7100(CPU* __restrict);
void F_8a7b60(CPU* __restrict);
void F_8a85a0(CPU* __restrict);
void F_8a8640(CPU* __restrict);
void F_8aaba0(CPU* __restrict);
void F_8bac00(CPU* __restrict);
void F_8e6300(CPU* __restrict);
void F_8ffe50(CPU* __restrict);
void F_93d180(CPU* __restrict);
void F_9d57f0(CPU* __restrict);
void F_9d5b80(CPU* __restrict);
void F_9d5d10(CPU* __restrict);
void F_9d61b0(CPU* __restrict);
void F_9d85f0(CPU* __restrict);
void F_9d9120(CPU* __restrict);
void F_9df3d0(CPU* __restrict);
void F_9e0850(CPU* __restrict);
void F_9e09a0(CPU* __restrict);
void F_9e0b70(CPU* __restrict);
void F_9e0e60(CPU* __restrict);
void F_9e1310(CPU* __restrict);
void F_9e1680(CPU* __restrict);
void F_9e8220(CPU* __restrict);
void F_9e84a0(CPU* __restrict);
void F_9e84b0(CPU* __restrict);
void F_9e8500(CPU* __restrict);
void F_9e8510(CPU* __restrict);
void F_9e85c0(CPU* __restrict);
void F_9e8650(CPU* __restrict);
void F_9e8860(CPU* __restrict);
void F_9e8ed0(CPU* __restrict);
void F_9e9540(CPU* __restrict);
void F_9e98c0(CPU* __restrict);
void F_9e9e80(CPU* __restrict);
void F_9ea130(CPU* __restrict);
void F_9ea170(CPU* __restrict);
void F_9ea350(CPU* __restrict);
void F_9ea3e0(CPU* __restrict);
void F_9ea900(CPU* __restrict);
void F_9eaa30(CPU* __restrict);
void F_9eac70(CPU* __restrict);
void F_9eaca0(CPU* __restrict);
void F_9ead60(CPU* __restrict);
void F_9eaf20(CPU* __restrict);
void F_9eb210(CPU* __restrict);
void F_9eb3b0(CPU* __restrict);
void F_9eb550(CPU* __restrict);
void F_9eb6f0(CPU* __restrict);
void F_9eb890(CPU* __restrict);
void F_9ebbf0(CPU* __restrict);
void F_9ebfa0(CPU* __restrict);
void F_9ec3c0(CPU* __restrict);
void F_9ec830(CPU* __restrict);
void F_9eccd0(CPU* __restrict);
void F_9ed140(CPU* __restrict);
void F_9ed5e0(CPU* __restrict);
void F_9ed600(CPU* __restrict);
void F_9ed800(CPU* __restrict);
void F_9eda00(CPU* __restrict);
void F_9edc00(CPU* __restrict);
void F_9ede00(CPU* __restrict);
void F_9edf80(CPU* __restrict);
void F_9ee100(CPU* __restrict);
void F_9ee280(CPU* __restrict);
void F_9ee400(CPU* __restrict);
void F_9ee4f0(CPU* __restrict);
void F_9ee5e0(CPU* __restrict);
void F_9ee6d0(CPU* __restrict);
void F_9ee7c0(CPU* __restrict);
void F_9efc30(CPU* __restrict);
void F_9f1370(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_a321f0(CPU* __restrict);
void F_a322e0(CPU* __restrict);
void F_a326a0(CPU* __restrict);
void F_a33880(CPU* __restrict);
void F_a42190(CPU* __restrict);
void F_a458f0(CPU* __restrict);
void F_b1e820(CPU* __restrict);
void F_b1ed00(CPU* __restrict);
void F_b24910(CPU* __restrict);
void F_b32dd0(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_b35bd0(CPU* __restrict);
void F_bb9170(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);
void F_ca7d20(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_9e8220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_9e8220:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(9) = (R(11)+0x18ull);
    R(6) = R(2);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e286b4ull;
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(4) -= 8; STS64(R(4), 0x9e8251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8499; }
    goto L_9e8259;
L_9e8259:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(6);
    STS64((R(4)+0x70ull), R(5));
    STS64((R(4)+0x68ull), R(14));
    R(4) -= 8; STS64(R(4), 0x9e8273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8a6910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(6)+0x10ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(6)));
    R(5) = (R(0)+R(1)*4);
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e845c; }
    goto L_9e828f;
L_9e828f:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1e32201ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e82baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0xc0ull));
    R(8) = LD64((R(1)+0x10ull));
    R(1) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(1)));
    R(1) = LD64((R(7)+0xc8ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e83db; }
    goto L_9e82e8;
L_9e82e8:
    R(3) = LD64((R(7)+0xc0ull));
    R(6) = LD64((R(6)));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e83c6; }
    goto L_9e82ff;
L_9e82ff:
    goto L_9e8300;
L_9e8300:
    R(0) = LD64((R(7)+0xc8ull));
    R(1) = LD64((R(7)+0xc0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0x20ull), R(0));
    R(8) = LD64((R(7)+0xc0ull));
    R(9) = LD64((R(8)+0x8ull));
    R(10) = LD64((R(8)+0x10ull));
    R(2) = R(10);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(9)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(2)+0x20ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9e837f; }
    goto L_9e8354;
L_9e8354:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e837f; }
    goto L_9e8362;
L_9e8362:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_9e8392;
L_9e837f:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_9e8392;
L_9e8392:
    x0_ = XLD((R(0)), 16);
    R(2) = R(6);
    R(1) = R(7);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(7)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0x9e83b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x9e83c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_9e8300; }
    goto L_9e83c6;
L_9e83c6:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x9e83d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e844f;
L_9e83db:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e83e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(6)));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e844f; }
    goto L_9e83eb;
L_9e83eb:
    goto L_9e83f0;
L_9e83f0:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(8) = 0x1e32201ull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x9e8413ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8446; }
    goto L_9e8417;
L_9e8417:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9e8429; }
    goto L_9e841c;
L_9e841c:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8427ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e843e;
L_9e8429:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e843e; }
    goto L_9e8436;
L_9e8436:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x9e843eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_9e843e;
L_9e843e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8446ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e8446;
L_9e8446:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x9e844dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_9e83f0; }
    goto L_9e844f;
L_9e844f:
    R(3) = LDS64((R(4)+0x90ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_9e845c;
L_9e845c:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(5) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_9e8485; }
    goto L_9e846b;
L_9e846b:
    R(0) = LD64((R(7)+0x100ull));
    R(14) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(14) = (R(14)+0xfffffffffffffffdull);
    R(14) = (R(0)+R(14)*8);
    goto L_9e8485;
L_9e8485:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x9e8494ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    goto L_9e8499;
L_9e8499:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_9e84a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_9e84a0:
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_9d9120(c); return;
}

void F_9e84b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_9e84b0:
    R(8) = LD64((R(2)+0x18ull));
    R(0) = LD64((R(8)+0x1f0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e84d5; }
    goto L_9e84c0;
L_9e84c0:
    R(0) = LD64((R(0)+0x38ull));
    R(1) = LD64((R(0)+0x190ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e84d5; }
    goto L_9e84d0;
L_9e84d0:
    R(0) = (uint32_t)(LD32((R(1)+0x50ull)));
    goto L_9e84d7;
L_9e84d5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9e84d7;
L_9e84d7:
    R(2) = (uint32_t)(LD32((R(2))));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x268ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9e84f3; }
    goto L_9e84ef;
L_9e84ef:
    x_XORPS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_9e84f3:
    R(0) = LD64((R(8)+0x258ull));
    x0_ = XLD((R(0)+R(2)*4), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_9e8500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2];
L_9e8500:
    R(1) = LD64((R(2)+0x18ull));
    R(2) = (uint32_t)(LD32((R(2))));
    c->r[1] = r1_; c->r[2] = r2_; TAIL F_9df3d0(c); return;
}

void F_9e8510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_9e8510:
    R(11) = R(9);
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e85b9; }
    goto L_9e851f;
L_9e851f:
    { uint64_t a_ = LD8((R(2)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8528; }
    goto L_9e8525;
L_9e8525:
    R(10) = LD64((R(2)));
    goto L_9e8528;
L_9e8528:
    R(9) = LD64(0x20c65a0ull);
    R(8) = R(10);
    R(1) = (uint32_t)(LD8((R(9))));
    R(2) = (R(9)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8556; }
    goto L_9e853e;
L_9e853e:
    goto L_9e8540;
L_9e8540:
    R(0) = (uint32_t)(LD8((R(8))));
    R(8) = (R(8)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e85b9; }
    goto L_9e854c;
L_9e854c:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x9e8554ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_9e8540; }
    goto L_9e8556;
L_9e8556:
    R(0) = 0xffffffffffffffffull;
    R(2) = R(0);
    goto L_9e8560;
L_9e8560:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(9)+R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x9e8568ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_9e8560; }
    goto L_9e856a;
L_9e856a:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_9e85b9; }
    goto L_9e856f;
L_9e856f:
    R(8) = (uint32_t)(0xffffffffull);
    goto L_9e8575;
L_9e8575:
    { uint64_t a_ = LD8((R(2)+R(0)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0)+0x1ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x9e857eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_9e8575; }
    goto L_9e8580;
L_9e8580:
    R(9) = (R(0)+R(2));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9e85af; }
    goto L_9e8589;
L_9e8589:
    R(10) = 0x21cc2f0ull;
    goto L_9e8590;
L_9e8590:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)(LD32((R(10)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x9e85adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_9e8590; }
    goto L_9e85af;
L_9e85af:
    R(8) = (uint32_t)((~(uint64_t)(uint32_t)R(8)) & 0xFFFFFFFFull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(11)+0x4ull), (uint64_t)(uint32_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_9e85b9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_9e85c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_9e85c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (R(2)+0x1e8ull);
    R(7) = R(9);
    R(4) -= 8; STS64(R(4), 0x9e85ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8620; }
    goto L_9e85e2;
L_9e85e2:
    R(0) = LD64((R(0)+0x38ull));
    R(1) = LD64((R(0)+0x190ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8620; }
    goto L_9e85f2;
L_9e85f2:
    { uint64_t a_ = LD64((R(1)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8620; }
    goto L_9e85f9;
L_9e85f9:
    R(2) = LD64((R(1)+0x50ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8620; }
    goto L_9e8604;
L_9e8604:
    R(1) = LD64((R(1)+0x40ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9e8610;
L_9e8610:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e862d; }
    goto L_9e8614;
L_9e8614:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x9e861eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_9e8610; }
    goto L_9e8620;
L_9e8620:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_9e862d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x9e8630ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_9e8620; }
    goto L_9e8632;
L_9e8632:
    R(3) = LDS64((R(4)+0x30ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x20c3100ull;
    ST64((R(7)), R(1));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_9e8650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_9e8650:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LDS8(0x1e44f08ull));
    R(3) = R(2);
    R(2) = 0x1e44f09ull;
    R(11) = R(8);
    R(10) = R(9);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e869a; }
    goto L_9e8671;
L_9e8671:
    goto L_9e8680;
L_9e8680:
    R(0) = (uint32_t)(LD8((R(10))));
    R(10) = (R(10)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8757; }
    goto L_9e8690;
L_9e8690:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9e8698ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9e8680; }
    goto L_9e869a;
L_9e869a:
    STS64((R(4)+0x58ull), R(6));
    R(1) = (R(9)+0x1full);
    R(6) = 0xffffffffffffffffull;
    STS64((R(4)+0x60ull), R(7));
    R(0) = R(6);
    STS64((R(4)+0x20ull), R(1));
    goto L_9e86b7;
L_9e86b7:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9e86beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9e86b7; }
    goto L_9e86c0;
L_9e86c0:
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x28ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e86cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_b32dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e882f; }
    goto L_9e86db;
L_9e86db:
    R(1) = (uint32_t)(LD32((R(11)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32(0x20c5520ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32(0x20c5524ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9e882f; }
    goto L_9e86f4;
L_9e86f4:
    R(1) = (R(11)+0x1e8ull);
    R(4) -= 8; STS64(R(4), 0x9e8700ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e882f; }
    goto L_9e8709;
L_9e8709:
    R(0) = LD64((R(0)+0x38ull));
    R(2) = LD64((R(0)+0x190ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e882f; }
    goto L_9e871d;
L_9e871d:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e882f; }
    goto L_9e872a;
L_9e872a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9e882f; }
    goto L_9e8732;
L_9e8732:
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9e8772; }
    goto L_9e8745;
L_9e8745:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9e8772; }
    goto L_9e8749;
L_9e8749:
    R(0) = LD64((R(2)+0x40ull));
    R(1) = (R(7)+R(7)*2);
    R(5) = LD64((R(0)+R(1)*8));
    goto L_9e8779;
L_9e8757:
    ST32((R(3)+0x24ull), 0x49ull);
    R(0) = R(3);
    ST8((R(3)), 0x0ull);
    ST8((R(3)+0x18ull), 0x18ull);
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
L_9e8772:
    R(5) = 0x1dab61aull;
    goto L_9e8779;
L_9e8779:
    R(15) = LD64(0x20c65a0ull);
    R(7) = R(6);
    goto L_9e8783;
L_9e8783:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(15)+R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9e878bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9e8783; }
    goto L_9e878d;
L_9e878d:
    goto L_9e8790;
L_9e8790:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD8((R(6)+R(5))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9e8797ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9e8790; }
    goto L_9e8799;
L_9e8799:
    ST32((R(3)+0x24ull), 0x1ull);
    R(14) = (R(6)+R(7));
    ST8((R(3)), 0x0ull);
    ST8((R(3)+0x18ull), 0x18ull);
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(14), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9e87c0; }
    goto L_9e87b5;
L_9e87b5:
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9e87c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_9e87c0;
L_9e87c0:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e87d6; }
    goto L_9e87c6;
L_9e87c6:
    R(0) = (uint32_t)(0x18ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(3)+0x18ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(3);
    goto L_9e87dd;
L_9e87d6:
    R(0) = LD64((R(3)));
    ST64((R(3)+0x10ull), R(14));
    goto L_9e87dd;
L_9e87dd:
    ST8((R(0)+R(14)), 0x0ull);
    R(14) = R(3);
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e87f0; }
    goto L_9e87eb;
L_9e87eb:
    R(14) = LD64((R(3)));
    goto L_9e87f0;
L_9e87f0:
    R(8) = R(7);
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9e87feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (R(7)+R(14));
    R(8) = R(6);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x9e880dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = LDS64((R(4)+0x30ull));
    R(0) = R(3);
    R(14) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
L_9e882f:
    R(7) = LDS64((R(4)+0x60ull));
    R(0) = R(3);
    R(6) = LDS64((R(4)+0x58ull));
    ST32((R(3)+0x24ull), 0x49ull);
    ST8((R(3)), 0x0ull);
    ST8((R(3)+0x18ull), 0x18ull);
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9e8860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9e8860:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff60ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(8))));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(13) = R(2);
    R(2) = 0x1e56b5cull;
    R(4) -= 8; STS64(R(4), 0x9e888dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b35bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(12) = 0xffffffffffffffffull;
    STS32((R(4)+0x5cull), 0x1ull);
    R(7) = R(12);
    R(0) = (R(5)+0xffffffffffffff90ull);
    goto L_9e88a3;
L_9e88a3:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9e88aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9e88a3; }
    goto L_9e88ac;
L_9e88ac:
    R(2) = R(7);
    STS8((R(4)+0x38ull), 0x0ull);
    R(1) = (R(4)+0x38ull);
    STS8((R(4)+0x50ull), 0x18ull);
    STS8((R(4)+0x58ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x9e88c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = R(7);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x9e88daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST8((R(3)+R(7)), 0x0ull);
    R(3) = (uint32_t)(0x18ull);
    R(2) = (uint32_t)(LDS8((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e88fd; }
    goto L_9e88ed;
L_9e88ed:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(7) = LDS64((R(4)+0x48ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(1));
    goto L_9e8907;
L_9e88fd:
    R(1) = (uint32_t)(LDS8((R(4)+0x50ull)));
    STS64((R(4)+0x48ull), R(7));
    goto L_9e8907;
L_9e8907:
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    STS8((R(4)+0x60ull), 0x0ull);
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(3));
    STS8((R(5)+0xffffffffffffff80ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e892a; }
    goto L_9e8920;
L_9e8920:
    R(0) = (uint64_t)(int64_t)(int8_t)((uint64_t)(uint8_t)R(1));
    R(7) = R(3);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_9e892a;
L_9e892a:
    R(2) = (R(7)+0x1full);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9e893d; }
    goto L_9e8933;
L_9e8933:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x9e893dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e893d;
L_9e893d:
    R(8) = (uint32_t)(0x1full);
    R(2) = 0x1e44f08ull;
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x9e8954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(4)+0x58ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e896b; }
    goto L_9e895b;
L_9e895b:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x50ull)));
    R(2) = (R(4)+0x38ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_9e8975;
L_9e896b:
    R(3) = LDS64((R(4)+0x48ull));
    R(2) = LDS64((R(4)+0x38ull));
    goto L_9e8975;
L_9e8975:
    STS64((R(4)+0x1d0ull), R(6));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x198ull), R(14));
    R(8) = R(3);
    STS64((R(4)+0x190ull), R(15));
    R(4) -= 8; STS64(R(4), 0x9e899aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(4)+0x60ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x9e89a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9ea900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8c34; }
    goto L_9e89b1;
L_9e89b1:
    R(14) = LDS64((R(4)+0x60ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(7) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8c3b; }
    goto L_9e89ca;
L_9e89ca:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8c04; }
    goto L_9e89d7;
L_9e89d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9e8b53; }
    goto L_9e89e0;
L_9e89e0:
    { uint64_t a_ = LD64((R(7)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8af2; }
    goto L_9e89ee;
L_9e89ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8af2; }
    goto L_9e89f7;
L_9e89f7:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8b14; }
    goto L_9e8a07;
L_9e8a07:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x9e8a0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8b14; }
    goto L_9e8a1b;
L_9e8a1b:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8aa1; }
    goto L_9e8a24;
L_9e8a24:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8a48; }
    goto L_9e8a2d;
L_9e8a2d:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9e8a3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9e8a52;
L_9e8a48:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9e8a52;
L_9e8a52:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_9e8a80;
L_9e8a80:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8a9d; }
    goto L_9e8a97;
L_9e8a97:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9e8a9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9e8a80; }
    goto L_9e8a9d;
L_9e8a9d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9e8b0c;
L_9e8aa1:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9e8aee; }
    goto L_9e8aad;
L_9e8aad:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9e8aee; }
    goto L_9e8ab9;
L_9e8ab9:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9e8ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9e8b0c;
L_9e8aee:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9e8b0c;
L_9e8af2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8afcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9e8b0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_9e8b0c;
L_9e8b0c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8c34; }
    goto L_9e8b14;
L_9e8b14:
    R(1) = LD64((R(7)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x9e8b21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8b4a; }
    goto L_9e8b2b;
L_9e8b2b:
    R(2) = (R(5)+0xd8ull);
    goto L_9e8b32;
L_9e8b32:
    R(4) -= 8; STS64(R(4), 0x9e8b37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x9e8b45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8c34;
L_9e8b4a:
    R(2) = (R(5)+0xe0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9e8b51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9e8b32;
L_9e8b53:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8b5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9e8b6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8c34; }
    goto L_9e8b75;
L_9e8b75:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xe8ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8b87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8c04; }
    goto L_9e8b8f;
L_9e8b8f:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9e8bef; }
    goto L_9e8b9a;
L_9e8b9a:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0xd8ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x9e8bb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS32((R(5)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(5)+0xd8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8bda; }
    goto L_9e8bc5;
L_9e8bc5:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8bd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8c34;
L_9e8bda:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8bedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8c34;
L_9e8bef:
    R(8) = (uint32_t)(LD32((R(7)+R(3)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8c02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8c34;
L_9e8c04:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8c0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8c23; }
    goto L_9e8c14;
L_9e8c14:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x9e8c21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_9e8c34;
L_9e8c23:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8c34; }
    goto L_9e8c2c;
L_9e8c2c:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9e8c34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8c34;
L_9e8c34:
    R(7) = LD64(0x21cbb60ull);
    goto L_9e8c3b;
L_9e8c3b:
    { uint64_t a_ = LDS8((R(4)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8ea0; }
    goto L_9e8c46;
L_9e8c46:
    R(14) = LDS64((R(4)+0x38ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x5cull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8ea0; }
    goto L_9e8c59;
L_9e8c59:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8e70; }
    goto L_9e8c66;
L_9e8c66:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9e8dc7; }
    goto L_9e8c6f;
L_9e8c6f:
    { uint64_t a_ = LD64((R(7)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8d75; }
    goto L_9e8c7d;
L_9e8c7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8d75; }
    goto L_9e8c86;
L_9e8c86:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8d97; }
    goto L_9e8c96;
L_9e8c96:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x9e8c9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8d97; }
    goto L_9e8caa;
L_9e8caa:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8d26; }
    goto L_9e8cb3;
L_9e8cb3:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8cd7; }
    goto L_9e8cbc;
L_9e8cbc:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9e8cccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9e8ce1;
L_9e8cd7:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9e8ce1;
L_9e8ce1:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(12), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_9e8d05;
L_9e8d05:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8d22; }
    goto L_9e8d1c;
L_9e8d1c:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9e8d20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9e8d05; }
    goto L_9e8d22;
L_9e8d22:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9e8d8f;
L_9e8d26:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9e8d71; }
    goto L_9e8d32;
L_9e8d32:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9e8d71; }
    goto L_9e8d3e;
L_9e8d3e:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9e8d49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(12), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9e8d8f;
L_9e8d71:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9e8d8f;
L_9e8d75:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8d7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9e8d8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_9e8d8f;
L_9e8d8f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8ea0; }
    goto L_9e8d97;
L_9e8d97:
    R(1) = LD64((R(7)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x9e8da4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8db4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x9e8dc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8ea0;
L_9e8dc7:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8dd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9e8de1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8ea0; }
    goto L_9e8de9;
L_9e8de9:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8df9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8e70; }
    goto L_9e8e01;
L_9e8e01:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9e8e5b; }
    goto L_9e8e0c;
L_9e8e0c:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x30ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x9e8e22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(4)+0x30ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e8e46; }
    goto L_9e8e31;
L_9e8e31:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8e44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8ea0;
L_9e8e46:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8e59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8ea0;
L_9e8e5b:
    R(8) = (uint32_t)(LD32((R(7)+R(3)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8e6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8ea0;
L_9e8e70:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e8e7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8e8f; }
    goto L_9e8e80;
L_9e8e80:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x9e8e8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_9e8ea0;
L_9e8e8f:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8ea0; }
    goto L_9e8e98;
L_9e8e98:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9e8ea0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9e8ea0;
L_9e8ea0:
    R(15) = LDS64((R(4)+0x190ull));
    R(0) = R(13);
    R(14) = LDS64((R(4)+0x198ull));
    R(6) = LDS64((R(4)+0x1d0ull));
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9e8ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_9e8ed0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    R(3) = R(2);
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = R(1);
    R(4) -= 8; STS64(R(4), 0x9e8f04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9eaa30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xd0ull)));
    R(1) = (R(4)+0xe8ull);
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(2) = R(13);
    R(7) = R(13);
    STS64((R(4)+0xb8ull), R(13));
    R(4) -= 8; STS64(R(4), 0x9e8f2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9e0850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LDS64((R(4)+0xe8ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e8f6f; }
    goto L_9e8f3c;
L_9e8f3c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = R(2);
    R(9) = R(13);
    goto L_9e8f50;
L_9e8f50:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = (R(8)+0x10ull);
    R(1) = (R(1)+0x58ull);
    x0_ = XLD((R(0)+R(1)+0xffffffffffffffacull), 16);
    XST((R(8)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x9e8f6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_9e8f50; }
    goto L_9e8f6f;
L_9e8f6f:
    R(1) = (R(15)+0x28ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x9e8f7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9d5d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(4)+0x168ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e8ff1; }
    goto L_9e8f8b;
L_9e8f8b:
    R(2) = R(5);
    R(0) = R(5);
    goto L_9e8f91;
L_9e8f91:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e8fe9; }
    goto L_9e8f96;
L_9e8f96:
    R(1) = LD64((R(3)+0xc0ull));
    x0_ = XLD((R(1)+R(0)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_9e8faa; }
    goto L_9e8fa8;
L_9e8fa8:
    if (CC_E(&F)) { goto L_9e8fad; }
    goto L_9e8faa;
L_9e8faa:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9e8fad;
L_9e8fad:
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_9e8fba; }
    goto L_9e8fb8;
L_9e8fb8:
    if (CC_E(&F)) { goto L_9e8fbd; }
    goto L_9e8fba;
L_9e8fba:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9e8fbd;
L_9e8fbd:
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_9e8fca; }
    goto L_9e8fc8;
L_9e8fc8:
    if (CC_E(&F)) { goto L_9e8fcd; }
    goto L_9e8fca;
L_9e8fca:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9e8fcd;
L_9e8fcd:
    x0_ = XLD((R(1)+R(0)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_9e8fda; }
    goto L_9e8fd8;
L_9e8fd8:
    if (CC_E(&F)) { goto L_9e8fdd; }
    goto L_9e8fda;
L_9e8fda:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9e8fdd;
L_9e8fdd:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x9e8fe7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_9e8f91; }
    goto L_9e8fe9;
L_9e8fe9:
    STS8((R(4)+0x168ull), (uint64_t)(uint8_t)R(6));
    goto L_9e8ff1;
L_9e8ff1:
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(0) = (uint32_t)((R(13)*8));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0xc8ull);
    STS64((R(4)+0x120ull), R(14));
    R(4) -= 8; STS64(R(4), 0x9e9018ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_81b690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(10) = 0xfffffffffffffffcull;
    R(12) = (uint32_t)((R(10)+0x1cull));
    R(11) = (R(10)+0xfffffffffffffffcull);
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9e93a2; }
    goto L_9e9031;
L_9e9031:
    R(1) = LDS64((R(4)+0xc8ull));
    R(0) = R(13);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = R(10);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x178ull), R(5));
    STS64((R(4)+0x50ull), R(2));
    R(9) = R(13);
    R(15) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x58ull), R(2));
    { uint64_t b_ = R(9), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(0x8ull);
    R(14) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x60ull), R(2));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0xcull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x68ull), R(2));
    R(2) = (uint32_t)(0x10ull);
    R(10) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x70ull), R(2));
    R(2) = (uint32_t)(0x14ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x78ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(12) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = LDS64((R(4)+0x78ull));
    STS64((R(4)+0x80ull), R(2));
    R(2) = (uint32_t)(0x1cull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x88ull), R(2));
    R(2) = (uint32_t)(0x24ull);
    R(6) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x98ull), R(2));
    R(2) = (uint32_t)(0x28ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0xa0ull), R(2));
    R(2) = (uint32_t)(0x2cull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0xa8ull), R(2));
    R(2) = (uint32_t)(0x3ull);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(4)+0x48ull), R(2));
    R(2) = (uint32_t)(0x34ull);
    R(8) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0xb0ull), R(2));
    R(2) = R(11);
    R(11) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x90ull), R(2));
    R(2) = (R(13)+0xfffffffffffffffcull);
    R(13) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x40ull), R(2));
    R(5) = (R(2)*4);
    STS64((R(4)+0xc0ull), R(5));
    R(5) = LDS64((R(4)+0x80ull));
    goto L_9e9180;
L_9e9180:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LDS64((R(4)+0x178ull));
    x2_ = XLD((R(0)+R(2)+0x14ull), 16);
    R(0) = LDS64((R(4)+0x90ull));
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(1)+R(0)), x2_, 4);
    XST((R(15)+R(1)), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(1)+R(9)*8), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+R(13)), x2_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    x2_ = XLD((R(0)+R(2)+0x24ull), 16);
    XST((R(1)+0xfffffffffffffff8ull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(1)), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+0x4ull), x2_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    x2_ = XLD((R(0)+R(2)+0x6cull), 16);
    XST((R(12)+R(1)), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    XST((R(10)+R(1)), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(11)+R(1)), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+R(7)), x2_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    x2_ = XLD((R(0)+R(2)+0x7cull), 16);
    XST((R(1)+0x8ull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    XST((R(1)+0xcull), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(1)+0x10ull), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+0x14ull), x2_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    x2_ = XLD((R(0)+R(2)+0xc4ull), 16);
    R(0) = LDS64((R(4)+0x98ull));
    XST((R(1)+R(5)), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    XST((R(1)+R(6)), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(1)+R(14)*8), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+R(0)), x2_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    x2_ = XLD((R(0)+R(2)+0xd4ull), 16);
    XST((R(1)+0x18ull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    XST((R(1)+0x1cull), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(1)+0x20ull), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+0x24ull), x2_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    x2_ = XLD((R(0)+R(2)+0x11cull), 16);
    R(0) = LDS64((R(4)+0xa0ull));
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(1)+R(0)), x2_, 4);
    R(0) = LDS64((R(4)+0xa8ull));
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+R(0)), x0_, 4);
    XST((R(1)+R(8)), x1_, 4);
    R(0) = LDS64((R(4)+0xb0ull));
    R(1) = (R(1)+0x40ull);
    { uint64_t a_ = LDS64((R(4)+0x178ull)), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x178ull), r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x40ull), r_);
    }
    XST((R(1)+R(0)+0xffffffffffffffc0ull), x2_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    x2_ = XLD((R(0)+R(2)+0x12cull), 16);
    XST((R(1)+0xffffffffffffffe8ull), x2_, 4);
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(1)+0xffffffffffffffecull), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+0xfffffffffffffff4ull), x2_, 4);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x9e936aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_9e9180; }
    goto L_9e9370;
L_9e9370:
    R(7) = LDS64((R(4)+0xb8ull));
    R(10) = 0xfffffffffffffffcull;
    R(6) = (uint32_t)(LDS8((R(4)+0x168ull)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(5) = LDS64((R(4)+0xc0ull));
    R(15) = LDS64((R(4)+0x160ull));
    R(11) = (R(10)+0xfffffffffffffffcull);
    R(12) = (uint32_t)((R(10)+0x1cull));
    goto L_9e93a2;
L_9e93a2:
    R(8) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9e9462; }
    goto L_9e93b3;
L_9e93b3:
    R(1) = (R(8)+0x8ull);
    R(14) = (uint32_t)(0x4ull);
    R(0) = (R(7)+R(5));
    R(8) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(8), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_9e93e8;
L_9e93e8:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (R(1)+0x10ull);
    R(2) = (R(2)+0x58ull);
    x2_ = XLD((R(0)+R(2)+0xffffffffffffffbcull), 16);
    XST((R(1)+R(11)+0xfffffffffffffff0ull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    XST((R(10)+R(1)+0xfffffffffffffff0ull), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(1)+R(8)*8+0xfffffffffffffff0ull), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(14)+R(1)+0xfffffffffffffff0ull), x2_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    x2_ = XLD((R(0)+R(2)+0xffffffffffffffccull), 16);
    XST((R(1)+0xffffffffffffffe8ull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    XST((R(1)+0xffffffffffffffecull), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(1)+0xfffffffffffffff4ull), x2_, 4);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x9e9460ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_9e93e8; }
    goto L_9e9462;
L_9e9462:
    R(14) = LDS64((R(4)+0x120ull));
    R(1) = (R(15)+0x50ull);
    R(7) = LDS64((R(4)+0x130ull));
    R(0) = (uint32_t)((R(13)*4));
    R(5) = LDS64((R(4)+0x140ull));
    R(9) = (uint32_t)(0x4ull);
    R(2) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x138ull));
    STS8((R(4)+0x30ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0xfffffffffffffffdull));
    STS32((R(4)+0x28ull), 0x6ull);
    if (CC_NE(&F)) { goto L_9e94ba; }
    goto L_9e94b2;
L_9e94b2:
    R(0) = (uint32_t)((R(13)*8));
    goto L_9e94ba;
L_9e94ba:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9e94c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9d57f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(3)+0xe0ull)));
    R(1) = (R(15)+0x88ull);
    R(13) = LDS64((R(4)+0x128ull));
    ST32((R(15)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xe4ull)));
    ST32((R(15)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(15) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e951b; }
    goto L_9e94f9;
L_9e94f9:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e950c; }
    goto L_9e94ff;
L_9e94ff:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(2) = R(3);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    goto L_9e9513;
L_9e950c:
    R(2) = LD64((R(3)));
    R(12) = LD64((R(3)+0x10ull));
    goto L_9e9513;
L_9e9513:
    R(8) = R(12);
    R(4) -= 8; STS64(R(4), 0x9e951bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_9e951b;
L_9e951b:
    R(1) = (R(4)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x9e9528ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(4)+0xe8ull);
    R(4) -= 8; STS64(R(4), 0x9e9535ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_9e9540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_9e9540:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    R(5) = R(2);
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(15) = R(1);
    R(2) = R(6);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x9e9579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_81b690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(14) = LDS64((R(4)+0x30ull));
    R(1) = R(15);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x9e9589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9e0b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = (R(5)+0xc0ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9e95ad; }
    goto L_9e959e;
L_9e959e:
    R(8) = (uint32_t)((R(3)+0x1ull));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e95adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9ed5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_9e95ad;
L_9e95ad:
    x2_ = XLDS(0x1f6dba8ull, 8);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x10ull), R(6));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9e967a; }
    goto L_9e95c5;
L_9e95c5:
    R(9) = (R(6)+0xfffffffffffffffcull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (R(14)+0x8ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(1) = (R(9)*4);
    goto L_9e95e0;
L_9e95e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(8)+0xfffffffffffffff8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (R(2)+0x160ull);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (R(8)+0x10ull);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(7)));
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(2)+R(0)+0xfffffffffffffea0ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(8)+0xffffffffffffffecull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(7)));
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(2)+R(0)+0xfffffffffffffef8ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(8)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(7)));
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(2)+R(0)+0xffffffffffffff50ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(8)+0xfffffffffffffff4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(7)));
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x1_, x0_);
    XST((R(2)+R(0)+0xffffffffffffffa8ull), x1_, 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x9e9674ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_9e95e0; }
    goto L_9e967a;
L_9e967a:
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9e96ae; }
    goto L_9e967f;
L_9e967f:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    goto L_9e9683;
L_9e9683:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (R(2)+0x58ull);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(7)));
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x1_, x0_);
    XST((R(2)+R(0)+0xffffffffffffffa8ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x9e96acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_9e9683; }
    goto L_9e96ae;
L_9e96ae:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x9e96b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x28ull)));
    R(1) = (R(4)+0x50ull);
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(2) = R(12);
    R(14) = R(12);
    R(4) -= 8; STS64(R(4), 0x9e96d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9e0850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = LDS64((R(4)+0x50ull));
    R(1) = (R(15)+0x28ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x9e96e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9d61b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9709; }
    goto L_9e96e9;
L_9e96e9:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(12);
    goto L_9e96f0;
L_9e96f0:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+0x58ull);
    x0_ = XLD((R(6)), 16);
    R(6) = (R(6)+0x10ull);
    XST((R(1)+R(0)+0xffffffffffffffacull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x9e9707ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_9e96f0; }
    goto L_9e9709;
L_9e9709:
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(13) = (uint32_t)((R(12)*8));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x9e9725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_81b690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = (R(15)+0x50ull);
    R(6) = (uint32_t)(0x4ull);
    STS32((R(4)+0x28ull), 0xffffffffull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(6)+0xfffffffffffffffdull));
    R(4) -= 8; STS64(R(4), 0x9e974full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_9d5b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9823; }
    goto L_9e9758;
L_9e9758:
    { uint64_t a_ = LD32((R(15)+0x50ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)(0x0ull);
    R(8) = LDS64((R(4)+0x30ull));
    R(10) = 0xfffffffffffffffcull;
    x0_ = XLDS(0x1f6f5c0ull, 16);
    if (CC_NE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(12) = (uint32_t)R(12); }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(9);
    R(11) = 0xfffffffffffffff8ull;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(9), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_9e97a1;
L_9e97a1:
    R(0) = (uint32_t)(LD32((R(11)+R(8))));
    R(2) = (R(2)+0x58ull);
    R(1) = LD64((R(7)));
    R(8) = (R(8)+0x10ull);
    ST32((R(2)+R(1)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(8)+0xfffffffffffffff0ull)));
    R(1) = LD64((R(7)));
    ST32((R(2)+R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(9)*8+0xfffffffffffffff0ull)));
    R(1) = LD64((R(7)));
    ST32((R(2)+R(1)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(8)+0xfffffffffffffff0ull)));
    R(1) = LD64((R(7)));
    ST32((R(2)+R(1)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe8ull)));
    R(1) = LD64((R(7)));
    ST32((R(2)+R(1)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffecull)));
    R(1) = LD64((R(7)));
    ST32((R(2)+R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff0ull)));
    R(1) = LD64((R(7)));
    ST32((R(2)+R(1)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff4ull)));
    R(1) = LD64((R(7)));
    ST32((R(2)+R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    XST((R(2)+R(0)+0xfffffffffffffff0ull), x0_, 16);
    R(0) = LD64((R(7)));
    XST((R(2)+R(0)+0xffffffffffffffe0ull), x0_, 16);
    R(0) = LD64((R(7)));
    ST32((R(2)+R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x9e981full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_9e97a1; }
    goto L_9e9821;
L_9e9821:
    goto L_9e9825;
L_9e9823:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9e9825;
L_9e9825:
    R(0) = (uint32_t)(LD32((R(15)+0x80ull)));
    R(2) = (R(15)+0x88ull);
    ST32((R(5)+0xe0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x2cull), 0x7f800000ull);
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x78ull), 0x7f800000ull);
    ST32((R(5)+0x74ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(15)+0x84ull)));
    ST32((R(5)+0xe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(5), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e9884; }
    goto L_9e985f;
L_9e985f:
    { uint64_t a_ = LD8((R(2)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9875; }
    goto L_9e9865;
L_9e9865:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(2)+0x18ull)));
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9e987c;
L_9e9875:
    R(8) = LD64((R(2)+0x10ull));
    R(2) = LD64((R(2)));
    goto L_9e987c;
L_9e987c:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x9e9884ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_9e9884;
L_9e9884:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x9e988eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x9e9898ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_9e98c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_9e98c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+0x4cull)));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e9bcb; }
    goto L_9e98eb;
L_9e98eb:
    { uint64_t a_ = LD8((R(1)+0x4dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e9bcb; }
    goto L_9e98f5;
L_9e98f5:
    R(1) = (uint32_t)(LD32((R(1)+0x40ull)));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e99b4; }
    goto L_9e9904;
L_9e9904:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9e5e; }
    goto L_9e990c;
L_9e990c:
    R(6) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9938; }
    goto L_9e9913;
L_9e9913:
    R(0) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e9938ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ed600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9938;
L_9e9938:
    R(3) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)((R(6)+R(6)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0x27ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)+0x20ull), 8);
    R(1) = (R(5)+0xfffffffffffffff7ull);
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x7ull), x1_, 16);
    XSTS((R(5)+0x17ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x9e9996ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ed600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0x27ull), 16);
    x1_ = XLDS((R(5)+0x37ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0x47ull), 8);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 8);
    goto L_9e9e5e;
L_9e99b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9a6d; }
    goto L_9e99bd;
L_9e99bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9e5e; }
    goto L_9e99c5;
L_9e99c5:
    R(6) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e99f1; }
    goto L_9e99cc;
L_9e99cc:
    R(0) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e99f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ed800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e99f1;
L_9e99f1:
    R(3) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)((R(6)+R(6)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)+0x20ull), 8);
    R(1) = (R(5)+0x27ull);
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x37ull), x1_, 16);
    XSTS((R(5)+0x47ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x9e9a4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ed800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    x1_ = XLDS((R(5)+0x7ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0x17ull), 8);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 8);
    goto L_9e9e5e;
L_9e9a6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9e5e; }
    goto L_9e9a75;
L_9e9a75:
    R(6) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9b26; }
    goto L_9e9a81;
L_9e9a81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9aaa; }
    goto L_9e9a85;
L_9e9a85:
    R(0) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e9aaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9eda00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9aaa;
L_9e9aaa:
    R(3) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)((R(6)+R(6)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)+0x20ull), 8);
    R(1) = (R(5)+0x27ull);
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x37ull), x1_, 16);
    XSTS((R(5)+0x47ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x9e9b08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9eda00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    x1_ = XLDS((R(5)+0x7ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0x17ull), 8);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 8);
    goto L_9e9e5e;
L_9e9b26:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9b4f; }
    goto L_9e9b2a;
L_9e9b2a:
    R(0) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e9b4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9edc00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9b4f;
L_9e9b4f:
    R(3) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)((R(6)+R(6)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)+0x20ull), 8);
    R(1) = (R(5)+0x27ull);
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x37ull), x1_, 16);
    XSTS((R(5)+0x47ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x9e9badull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9edc00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    x1_ = XLDS((R(5)+0x7ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0x17ull), 8);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 8);
    goto L_9e9e5e;
L_9e9bcb:
    R(1) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e9e2c; }
    goto L_9e9bd6;
L_9e9bd6:
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9c70; }
    goto L_9e9be2;
L_9e9be2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9e5e; }
    goto L_9e9bea;
L_9e9bea:
    R(6) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9c16; }
    goto L_9e9bf1;
L_9e9bf1:
    R(0) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e9c16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ede00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9c16;
L_9e9c16:
    R(3) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)((R(6)+R(6)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 8);
    R(1) = (R(5)+0x27ull);
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x27ull), x0_, 16);
    XSTS((R(5)+0x37ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x9e9c6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ede00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9e19;
L_9e9c70:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9d07; }
    goto L_9e9c79;
L_9e9c79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9e5e; }
    goto L_9e9c81;
L_9e9c81:
    R(6) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9cad; }
    goto L_9e9c88;
L_9e9c88:
    R(0) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e9cadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9edf80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9cad;
L_9e9cad:
    R(3) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)((R(6)+R(6)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 8);
    R(1) = (R(5)+0x27ull);
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x27ull), x0_, 16);
    XSTS((R(5)+0x37ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x9e9d02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9edf80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9e19;
L_9e9d07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9e5e; }
    goto L_9e9d0f;
L_9e9d0f:
    R(6) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9d9b; }
    goto L_9e9d1b;
L_9e9d1b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9d44; }
    goto L_9e9d1f;
L_9e9d1f:
    R(0) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e9d44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ee100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9d44;
L_9e9d44:
    R(3) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)((R(6)+R(6)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 8);
    R(1) = (R(5)+0x27ull);
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x27ull), x0_, 16);
    XSTS((R(5)+0x37ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x9e9d99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ee100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9e19;
L_9e9d9b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9e9dc4; }
    goto L_9e9d9f;
L_9e9d9f:
    R(0) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9e9dc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ee280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9dc4;
L_9e9dc4:
    R(3) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)((R(6)+R(6)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 8);
    R(1) = (R(5)+0x27ull);
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x27ull), x0_, 16);
    XSTS((R(5)+0x37ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x9e9e19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9ee280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9e19;
L_9e9e19:
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    x1_ = XLDS((R(5)+0x7ull), 8);
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x1_, 8);
    goto L_9e9e5e;
L_9e9e2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9e3b; }
    goto L_9e9e31;
L_9e9e31:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e9e39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9eb210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9e5e;
L_9e9e3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9e4a; }
    goto L_9e9e40;
L_9e9e40:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e9e48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9eb3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9e5e;
L_9e9e4a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_9e9e59; }
    goto L_9e9e52;
L_9e9e52:
    R(4) -= 8; STS64(R(4), 0x9e9e57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9eb550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9e5e;
L_9e9e59:
    R(4) -= 8; STS64(R(4), 0x9e9e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9eb6f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9e9e5e;
L_9e9e5e:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_9e9e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3];
L_9e9e80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = LD64((R(1)+0x80ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9e9ec7; }
    goto L_9e9e95;
L_9e9e95:
    x0_ = XLD((R(1)+0x80ull), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((R(7)+0x1ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    R(2) = LDS64((R(4)+0x40ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9e9ebaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    ST64((R(3)+0x80ull), R(7));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(7));
    goto L_9e9ec7;
L_9e9ec7:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea11b; }
    goto L_9e9ed4;
L_9e9ed4:
    STS64((R(4)+0x98ull), R(6));
    STS64((R(4)+0xa0ull), R(12));
    R(12) = (uint32_t)(LD32((R(3)+0x44ull)));
    STS64((R(4)+0x70ull), R(13));
    { uint64_t a_ = LD32((R(3)+0x68ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9f49; }
    goto L_9e9ef2;
L_9e9ef2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9e9f39; }
    goto L_9e9ef7;
L_9e9ef7:
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = LD64((R(3)+0x20ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9e9f0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea106; }
    goto L_9e9f17;
L_9e9f17:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x30ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    R(9) = LD64((R(3)+0x28ull));
    R(2) = LD64((R(3)+0x20ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(8));
    R(4) -= 8; STS64(R(4), 0x9e9f34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_a33880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_9ea106;
L_9e9f39:
    R(1) = R(3);
    R(6) = R(7);
    R(4) -= 8; STS64(R(4), 0x9e9f44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_9e98c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_9ea0ec;
L_9e9f49:
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    R(9) = (uint32_t)(0x1ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x30ull), 0xc0ull);
    STS64((R(4)+0x68ull), R(14));
    STS64((R(4)+0x60ull), R(15));
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(13);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x9e9f8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LD32((R(3)+0x48ull)));
    R(6) = R(0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(3)+0x20ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x9e9fa6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x0_ = XLD((R(3)+0x7cull), 4);
    R(1) = (R(4)+0x40ull);
    R(14) = LD64((R(3)+0x70ull));
    x1_ = XLD((R(3)+0x78ull), 4);
    R(2) = R(14);
    R(9) = LD64((R(3)+0x60ull));
    R(8) = (uint32_t)(LD32((R(3)+0x68ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    STS64((R(4)+0x40ull), R(7));
    STS32((R(4)+0x48ull), 0x1ull);
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x58ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x9e9ff0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_9d85f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea0b6; }
    goto L_9e9ffe;
L_9e9ffe:
    STS64((R(4)+0x90ull), R(5));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_9ea010;
L_9ea010:
    { uint64_t a_ = LD8((R(3)+0x4cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5))));
    R(8) = LD64((R(14)+0x20ull));
    x3_ = XLD((R(5)+0x4ull), 4);
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(14)));
    R(1) = (R(0)+R(1)*8);
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    if (CC_E(&F)) { goto L_9ea089; }
    goto L_9ea039;
L_9ea039:
    { uint64_t a_ = LD8((R(3)+0x4dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea06c; }
    goto L_9ea03f;
L_9ea03f:
    { uint64_t a_ = LD8((R(8)+R(2)*4+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea089; }
    goto L_9ea047;
L_9ea047:
    { uint64_t a_ = LD8((R(8)+R(2)*4+0x9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea06c; }
    goto L_9ea04f;
L_9ea04f:
    R(2) = (uint32_t)(LD32((R(8)+R(2)*4+0x4ull)));
    STS64((R(4)+0x38ull), R(6));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x28ull), 0x18ull);
    R(4) -= 8; STS64(R(4), 0x9ea06aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_9e0e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_9ea09c;
L_9ea06c:
    { uint64_t a_ = LD8((R(8)+R(2)*4+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea089; }
    goto L_9ea074;
L_9ea074:
    R(2) = (uint32_t)(LD32((R(8)+R(2)*4+0x4ull)));
    STS64((R(4)+0x38ull), R(6));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9ea087ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_9e1310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_9ea09c;
L_9ea089:
    R(2) = (uint32_t)(LD32((R(8)+R(2)*4+0x4ull)));
    STS64((R(4)+0x38ull), R(6));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9ea09cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_9e1680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_9ea09c;
L_9ea09c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; rt_loop_tick(c, 0x9ea0a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  } goto L_9ea010; }
    goto L_9ea0ae;
L_9ea0ae:
    R(5) = LDS64((R(4)+0x90ull));
    goto L_9ea0b6;
L_9ea0b6:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x9ea0c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea0dd; }
    goto L_9ea0cf;
L_9ea0cf:
    R(1) = R(3);
    ST64((R(3)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x9ea0dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_9e98c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_9ea0ec;
L_9ea0dd:
    R(1) = LD64((R(3)+0x28ull));
    R(8) = R(13);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x9ea0ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_9ea0ec;
L_9ea0ec:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea106; }
    goto L_9ea0f1;
L_9ea0f1:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x9ea106ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_9ea106;
L_9ea106:
    R(12) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(13) = LDS64((R(4)+0x70ull));
    goto L_9ea11b;
L_9ea11b:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; return;
}

void F_9ea130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_9ea130:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea145; }
    goto L_9ea141;
L_9ea141:
    ST64((R(1)+0x28ull), R(0));
    goto L_9ea145;
L_9ea145:
    R(4) -= 8; STS64(R(4), 0x9ea14aull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_9e9e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = LD8((R(3)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea160; }
    goto L_9ea153;
L_9ea153:
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_9ea350(c); return;
L_9ea160:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_9ea170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_9ea170:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(15) = 0x1dab61aull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS32((R(4)+0x30ull), 0xf3ull);
    R(3) = (uint32_t)(0x1ull);
    STS64((R(4)+0x28ull), R(15));
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    R(1) = LD64(0x21cbb60ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(2) = (R(5)+0x3ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)((R(12)+0x2ull));
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((R(12)+0x40ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x9ea1e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xc0ull);
    R(1) = R(0);
    R(7) = R(0);
    ST32((R(0)+0x88ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x9ea1fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(7)+0x90ull), 0x1ull);
    R(6) = R(7);
    ST32((R(7)+0xa0ull), 0x1ull);
    { uint64_t a_ = R(7), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea317; }
    goto L_9ea21f;
L_9ea21f:
    ST64((R(6)+0x58ull), R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea2e1; }
    goto L_9ea22d;
L_9ea22d:
    R(2) = 0x1e44f28ull;
    R(1) = (R(4)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x9ea241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x50ull), R(15));
    STS64((R(4)+0x58ull), R(15));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS8((R(4)+0x88ull), 0x1ull);
    STS64((R(4)+0x90ull), R(12));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0xa0ull), R(15));
    STS64((R(4)+0xa8ull), R(15));
    if (CC_E(&F)) { goto L_9ea281; }
    goto L_9ea27e;
L_9ea27e:
    R(0) = LD64((R(0)));
    goto L_9ea281;
L_9ea281:
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x60ull), R(15));
    STS32((R(4)+0x68ull), 0xfdull);
    STS32((R(4)+0x6cull), 0xffffffffull);
    STS64((R(4)+0x70ull), 0x11ull);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x80ull), R(12));
    R(4) -= 8; STS64(R(4), 0x9ea2bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(4)+0xd0ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea2e1; }
    goto L_9ea2c5;
L_9ea2c5:
    R(8) = (uint32_t)(LDS32((R(4)+0xd4ull)));
    R(2) = LDS64((R(4)+0xb0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9ea2e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9ea2e1;
L_9ea2e1:
    x0_ = XLD(0x20d9c00ull, 16);
    R(1) = LD64((R(6)+0x58ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(1)), x0_, 16);
    x1_ = XLD(0x20d9c10ull, 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD(0x20d9c20ull, 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD(0x20d9c30ull, 16);
    XST((R(1)+0x30ull), x1_, 16);
    goto L_9ea317;
L_9ea317:
    R(0) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea323; }
    goto L_9ea31f;
L_9ea31f:
    ST64((R(6)+0x60ull), R(7));
    goto L_9ea323;
L_9ea323:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_9ea350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_9ea350:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea3db; }
    goto L_9ea359;
L_9ea359:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(1)+0xa0ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea3d6; }
    goto L_9ea373;
L_9ea373:
    { uint64_t a_ = LD64((R(1)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea3b0; }
    goto L_9ea37d;
L_9ea37d:
    x0_ = XLD((R(1)+0x80ull), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x30ull), x0_, 16);
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9ea3a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x80ull), R(0));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    goto L_9ea3b0;
L_9ea3b0:
    R(1) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea3c1; }
    goto L_9ea3bc;
L_9ea3bc:
    R(4) -= 8; STS64(R(4), 0x9ea3c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_7e6160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_9ea3c1;
L_9ea3c1:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x9ea3d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_9ea3d6;
L_9ea3d6:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_9ea3db;
L_9ea3db:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_9ea3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9ea3e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    R(3) = R(1);
    x0_ = XLD((R(2)), 4);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(2)+0x4ull), 4);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x60ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(7));
    x0_ = XLD((R(2)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x68ull), x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x0_ = XLD((R(2)+0x14ull), 4);
    R(14) = R(9);
    XSTS((R(4)+0x64ull), x1_, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x1_ = XLD((R(2)+0x10ull), 4);
    R(6) = R(2);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(2)+0x20ull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x1_ = XLD((R(2)+0x18ull), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x78ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(r_);
    }
    x0_ = XLD((R(2)+0x28ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(2)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    STS8((R(5)+0xb0ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea4fb; }
    goto L_9ea4a2;
L_9ea4a2:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x9ea4acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a42190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x64ull), 4);
    x1_ = XLDS((R(4)+0x6cull), 4);
    x2_ = XLDS((R(4)+0x78ull), 4);
    R(1) = (uint32_t)(LDS8((R(5)+0xb0ull)));
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLDS((R(4)+0x7cull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    goto L_9ea4fb;
L_9ea4fb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x78ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea870; }
    goto L_9ea505;
L_9ea505:
    R(0) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea81a; }
    goto L_9ea513;
L_9ea513:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea7d7; }
    goto L_9ea51c;
L_9ea51c:
    x0_ = XLD((R(6)), 16);
    R(8) = LDS64((R(5)+0x98ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(6)+0x10ull), 16);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    XSTS((R(4)+0x130ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x120ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    R(9) = (uint32_t)((R(2)+R(0)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_9ea5b0; }
    goto L_9ea583;
L_9ea583:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea5b5; }
    goto L_9ea588;
L_9ea588:
    x4_ = XLDS((R(4)+0x78ull), 4);
    x5_ = XLDS((R(4)+0x74ull), 4);
    x6_ = XLDS((R(4)+0x70ull), 4);
    x7_ = XLDS((R(4)+0x68ull), 4);
    x8_ = XLDS((R(4)+0x64ull), 4);
    x9_ = XLDS((R(4)+0x60ull), 4);
    goto L_9ea61f;
L_9ea5b0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea5cb; }
    goto L_9ea5b5;
L_9ea5b5:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea5d3; }
    goto L_9ea5c1;
L_9ea5c1:
    x0_ = XLDS(0x1f6dc78ull, 8);
    goto L_9ea5db;
L_9ea5cb:
    x1_ = XLDS(0x1f6db88ull, 4);
    goto L_9ea5d3;
L_9ea5d3:
    x0_ = XLDS(0x1f6e1e8ull, 8);
    goto L_9ea5db;
L_9ea5db:
    x9_ = XLDS((R(4)+0x60ull), 4);
    x8_ = XLDS((R(4)+0x64ull), 4);
    x7_ = XLDS((R(4)+0x68ull), 4);
    x6_ = XLDS((R(4)+0x70ull), 4);
    x5_ = XLDS((R(4)+0x74ull), 4);
    x4_ = XLDS((R(4)+0x78ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    goto L_9ea61f;
L_9ea61f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea794; }
    goto L_9ea628;
L_9ea628:
    R(10) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x90ull)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xa0ull)));
    XSTS((R(4)+0xf0ull), x10_, 16);
    x10_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(4)+0xe0ull), x11_, 16);
    x11_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    XSTS((R(4)+0xd0ull), x12_, 16);
    x12_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    XSTS((R(4)+0xc0ull), x13_, 16);
    x13_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    XSTS((R(4)+0xb0ull), x14_, 16);
    x14_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    XSTS((R(4)+0xa0ull), x15_, 16);
    x15_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    goto L_9ea690;
L_9ea690:
    x2_ = x6_;
    x0_ = x9_;
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x1_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(14)), 4));
    x3_ = x5_;
    x_MULSS(&x1_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_ADDSS(&x2_, x12_);
    XST((R(3)), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x3_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(14)), 4));
    x_MULSS(&x1_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_ADDSS(&x3_, x11_);
    XST((R(3)+0x4ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(14)), 4));
    x_MULSS(&x1_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x10_);
    XST((R(3)+0x8ull), x2_, 4);
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea752; }
    goto L_9ea724;
L_9ea724:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9ea74f; }
    goto L_9ea729;
L_9ea729:
    R(2) = R(8);
    R(1) = R(9);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_9ea740;
L_9ea740:
    R(0) = (uint32_t)(LD32((R(2)+R(3))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea74dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea740; }
    goto L_9ea74f;
L_9ea74f:
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9ea752;
L_9ea752:
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea758ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea690; }
    goto L_9ea75e;
L_9ea75e:
    x15_ = XLDS((R(4)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    goto L_9ea794;
L_9ea794:
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    goto L_9ea7b6;
L_9ea7b6:
    R(11) = (R(4)+0x140ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_9ea7d7:
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(13));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(6);
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    R(1) = R(3);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x98ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x90ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x28ull), R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x9ea818ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9ebbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea818ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea7b6;
L_9ea81a:
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    R(8) = (R(4)+0x60ull);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(6);
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    R(1) = R(3);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x98ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x90ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x28ull), R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea866; }
    goto L_9ea85c;
L_9ea85c:
    R(4) -= 8; STS64(R(4), 0x9ea861ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9eb890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea861ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea7b6;
L_9ea866:
    R(4) -= 8; STS64(R(4), 0x9ea86bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9ebfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea86bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea7b6;
L_9ea870:
    R(0) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    R(8) = (R(4)+0x60ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    R(2) = R(6);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x98ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x90ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x28ull), R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) { goto L_9ea8de; }
    goto L_9ea8c1;
L_9ea8c1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea8d0; }
    goto L_9ea8c6;
L_9ea8c6:
    R(4) -= 8; STS64(R(4), 0x9ea8cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9ec3c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea8cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea7b6;
L_9ea8d0:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x9ea8d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9eccd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea8d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea7b6;
L_9ea8de:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea8ed; }
    goto L_9ea8e3;
L_9ea8e3:
    R(4) -= 8; STS64(R(4), 0x9ea8e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9ec830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea8e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea7b6;
L_9ea8ed:
    R(4) -= 8; STS64(R(4), 0x9ea8f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9ed140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ea8f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ea7b6;
}

void F_9ea900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_9ea900:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    R(7) = R(2);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(3) = R(1);
    ST8((R(1)), 0x0ull);
    R(6) = (uint32_t)(0x18ull);
    ST8((R(1)+0x18ull), 0x18ull);
    ST8((R(1)+0x20ull), 0x1ull);
    { uint64_t a_ = LD8((R(2)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea943; }
    goto L_9ea937;
L_9ea937:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(2)+0x18ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9ea947;
L_9ea943:
    R(1) = LD64((R(2)+0x10ull));
    goto L_9ea947;
L_9ea947:
    R(2) = (R(1)+0x1ull);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9ea958; }
    goto L_9ea950;
L_9ea950:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9ea958ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9ea958;
L_9ea958:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ea982; }
    goto L_9ea95d;
L_9ea95d:
    { uint64_t a_ = LD8((R(7)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea970; }
    goto L_9ea963;
L_9ea963:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(7)+0x18ull)));
    R(8) = R(6);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9ea977;
L_9ea970:
    R(8) = LD64((R(7)+0x10ull));
    R(7) = LD64((R(7)));
    goto L_9ea977;
L_9ea977:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9ea982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9ea982;
L_9ea982:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea9a5; }
    goto L_9ea988;
L_9ea988:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(7) = (uint32_t)(0x19ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = R(6);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = R(6);
    goto L_9ea9b4;
L_9ea9a5:
    R(7) = LD64((R(3)+0x10ull));
    R(14) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(3)+0x8ull));
    goto L_9ea9b4;
L_9ea9b4:
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9ea9c4; }
    goto L_9ea9b9;
L_9ea9b9:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9ea9c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9ea9c4;
L_9ea9c4:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ea9d3; }
    goto L_9ea9ca;
L_9ea9ca:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(3)+0x18ull), (uint64_t)(uint8_t)R(6));
    goto L_9ea9d7;
L_9ea9d3:
    ST64((R(3)+0x10ull), R(7));
    goto L_9ea9d7;
L_9ea9d7:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = R(3);
    if (CC_E(&F)) { goto L_9ea9e3; }
    goto L_9ea9e0;
L_9ea9e0:
    R(0) = LD64((R(3)));
    goto L_9ea9e3;
L_9ea9e3:
    ST8((R(0)+R(7)), 0x0ull);
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9eaa0d; }
    goto L_9ea9ec;
L_9ea9ec:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = R(3);
    if (CC_E(&F)) { goto L_9ea9f8; }
    goto L_9ea9f5;
L_9ea9f5:
    R(0) = LD64((R(3)));
    goto L_9ea9f8;
L_9ea9f8:
    R(1) = (R(14)+R(0));
    R(2) = (uint32_t)(0x5dull);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = (R(0)+R(7));
    R(4) -= 8; STS64(R(4), 0x9eaa0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9eaa0d;
L_9eaa0d:
    R(6) = LDS64((R(4)+0x38ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_9eaa30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_9eaa30:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xa8ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(6) = R(2);
    R(12) = R(1);
    x_XORPS(&x6_, x6_);
    R(3) = R(15);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9eaaca; }
    goto L_9eaa66;
L_9eaa66:
    R(9) = LD64((R(2)+0x98ull));
    R(2) = (R(15)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = (R(9)+0xb0ull);
    R(8) = (R(2)*4);
    goto L_9eaa90;
L_9eaa90:
    x0_ = XLD((R(0)+0xffffffffffffff50ull), 4);
    x1_ = XLD((R(0)+0xffffffffffffffa8ull), 4);
    x_MINSS(&x0_, x6_);
    x2_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x58ull), 4);
    R(0) = (R(0)+0x160ull);
    x_MINSS(&x1_, x0_);
    x_MINSS(&x2_, x1_);
    x_MINSS(&x6_, x2_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x9eaac1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_9eaa90; }
    goto L_9eaac3;
L_9eaac3:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9eaad6; }
    goto L_9eaac8;
L_9eaac8:
    goto L_9eaaf8;
L_9eaaca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eaaf8; }
    goto L_9eaacf;
L_9eaacf:
    R(9) = LD64((R(2)+0x98ull));
    goto L_9eaad6;
L_9eaad6:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(3);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9eaae3;
L_9eaae3:
    x0_ = XLD((R(0)), 4);
    R(0) = (R(0)+0x58ull);
    x_MINSS(&x0_, x6_);
    x6_ = x0_;
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x9eaaf6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_9eaae3; }
    goto L_9eaaf8;
L_9eaaf8:
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x9eab0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_81b690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(11) = LDS64((R(4)+0x20ull));
    R(9) = R(7);
    x1_ = XLDS(0x1f6df80ull, 4);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9eabff; }
    goto L_9eab26;
L_9eab26:
    STS64((R(4)+0x70ull), R(5));
    R(10) = (R(15)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(5) = R(7);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x78ull), R(14));
    R(14) = (R(11)+0x8ull);
    R(9) = (R(10)*4);
    goto L_9eab50;
L_9eab50:
    R(0) = LD64((R(6)+0x98ull));
    x0_ = XLD((R(0)+R(5)), 4);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, x1_);
    R(1) = CVTT64((double)(x0_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x98ull));
    x0_ = XLD((R(0)+R(5)+0x58ull), 4);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, x1_);
    R(8) = CVTT64((double)(x0_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x98ull));
    x0_ = XLD((R(0)+R(5)+0xb0ull), 4);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, x1_);
    R(2) = CVTT64((double)(x0_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x98ull));
    x0_ = XLD((R(0)+R(5)+0x108ull), 4);
    { uint64_t a_ = R(5), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, x1_);
    R(1) = CVTT64((double)(x0_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x9eabefull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_9eab50; }
    goto L_9eabf5;
L_9eabf5:
    R(14) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x70ull));
    goto L_9eabff;
L_9eabff:
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9eac38; }
    goto L_9eac04;
L_9eac04:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    goto L_9eac08;
L_9eac08:
    R(0) = LD64((R(6)+0x98ull));
    x0_ = XLD((R(10)+R(0)), 4);
    { uint64_t a_ = R(10), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, x1_);
    R(1) = CVTT64((double)(x0_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(11)+R(9)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x9eac36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_9eac08; }
    goto L_9eac38;
L_9eac38:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(11);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x9eac46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_9e09a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x9eac50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_9eac70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_9eac70:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(9)*4)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_9eaca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_9eaca0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    XSTS((R(4)), x9_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x8ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0xcull)));
    x7_ = XLD((R(9)+0x4ull), 4);
    x9_ = XLD((R(9)), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_SHUFPS(&x9_, x9_, 0);
    x1_ = x7_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(8)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(8)+0x10ull), 16);
    x5_ = XLD((R(8)+0x20ull), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x1_, XLD((R(0)), 16));
    x8_ = XLD((R(8)+0x30ull), 16);
    x6_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x8_, x6_);
    x_MULPS(&x3_, x9_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, x9_);
    x9_ = XLDS((R(4)), 16);
    XST((R(1)), x1_, 16);
    XST((R(1)+0x10ull), x3_, 16);
    x_ADDPS(&x5_, x4_);
    XST((R(1)+0x20ull), x5_, 16);
    XST((R(1)+0x30ull), x8_, 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_9ead60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9ead60:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x10ull)));
    x15_ = XLD((R(9)+0x4ull), 4);
    x1_ = XLD((R(9)), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x18ull)));
    x2_ = XLD((R(9)+0x8ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x1cull)));
    x3_ = XLD((R(9)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    XSTS((R(4)), x3_, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x14ull)));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x10ull), x2_, 16);
    x_MULPS(&x1_, XLD((R(8)), 16));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(8)+0x30ull), 16);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x2_, XLD((R(1)), 16));
    x8_ = XLD((R(8)+0x10ull), 16);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x13_ = XLD((R(8)+0x20ull), 16);
    x7_ = XLD((R(2)+0x10ull), 16);
    x11_ = XLD((R(2)+0x20ull), 16);
    x6_ = XLD((R(1)+0x10ull), 16);
    x10_ = XLD((R(1)+0x20ull), 16);
    x4_ = XLD((R(0)+0x10ull), 16);
    x5_ = XLD((R(0)+0x20ull), 16);
    x9_ = XLD((R(0)+0x30ull), 16);
    x14_ = XLD((R(2)+0x30ull), 16);
    x12_ = XLD((R(1)+0x30ull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, XLD((R(2)), 16));
    x_MULPS(&x7_, x15_);
    x_MULPS(&x11_, x15_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(4)), 16);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    XST((R(11)), x1_, 16);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x13_, x1_);
    x_ADDPS(&x8_, x7_);
    x_ADDPS(&x13_, x11_);
    x_ADDPS(&x8_, x6_);
    x_ADDPS(&x13_, x10_);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x9_);
    XST((R(11)+0x10ull), x8_, 16);
    x_ADDPS(&x13_, x0_);
    XST((R(11)+0x20ull), x13_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x14_, x15_);
    x15_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x0_, x14_);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x0_, x3_);
    XST((R(11)+0x30ull), x0_, 16);
    R(11) = (R(4)+0xe8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9eaf20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_9eaf20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(LD32((R(8)+R(9)*4)));
    R(3) = R(2);
    R(11) = (uint32_t)(LD32((R(8)+R(9)*4+0x4ull)));
    R(10) = R(1);
    x3_ = XLDS(0x1f6f360ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = (R(8)+R(0)*4);
    R(8) = (uint32_t)(LD32((R(8)+R(0)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(8) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x1_, x2_);
    XST((R(1)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9eb202; }
    goto L_9eaf9b;
L_9eaf9b:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9eb17f; }
    goto L_9eafa8;
L_9eafa8:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffbull));
    STS64((R(4)+0x10ull), R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = (R(2)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x18ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4+0x1ull));
    R(9) = (R(0)*4+0x1ull);
    goto L_9eafd1;
L_9eafd1:
    R(1) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_ADDPS(&x0_, XLD((R(10)), 16));
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    XST((R(10)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLD((R(10)+0x20ull), 16));
    XST((R(10)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x30ull), 16));
    XST((R(10)+0x30ull), x1_, 16);
    R(1) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_ADDPS(&x0_, XLD((R(10)), 16));
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    XST((R(10)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLD((R(10)+0x20ull), 16));
    XST((R(10)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x30ull), 16));
    XST((R(10)+0x30ull), x1_, 16);
    R(1) = (uint32_t)(LD32((R(6))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_ADDPS(&x0_, XLD((R(10)), 16));
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x10ull), 16));
    XST((R(10)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLD((R(10)+0x20ull), 16));
    XST((R(10)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x30ull), 16));
    XST((R(10)+0x30ull), x1_, 16);
    R(1) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x0_ = XLD((R(10)), 16);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x3_);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(0)), 16));
    x_ADDPS(&x0_, x1_);
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(10)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(10)+0x10ull), x0_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(10)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(10)+0x30ull), x0_, 16);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x9eb168ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_9eafd1; }
    goto L_9eb16e;
L_9eb16e:
    R(7) = LDS64((R(4)+0x18ull));
    R(6) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9eb182; }
    goto L_9eb17d;
L_9eb17d:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_9eb17f:
    R(9) = R(8);
    goto L_9eb182;
L_9eb182:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = (R(2)+R(9)*4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_9eb18c;
L_9eb18c:
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(10)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x3_);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(0)), 16));
    x_ADDPS(&x0_, x1_);
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(10)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(10)+0x10ull), x0_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(10)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x0_ = XLD((R(10)+0x30ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(10)+0x30ull), x0_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x9eb200ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_9eb18c; }
    goto L_9eb202;
L_9eb202:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_9eb210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_9eb210:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x48ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eb398; }
    goto L_9eb22b;
L_9eb22b:
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x10ull), R(6));
    R(6) = (uint32_t)((R(7)+0xffffffffffffffffull));
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0xffffffffffffffe8ull), R(13));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eb26f; }
    goto L_9eb24a;
L_9eb24a:
    R(0) = LD64((R(1)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(1)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(1)+0x58ull));
    R(1) = LD64((R(1)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9eb26full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9ee400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_9eb26f;
L_9eb26f:
    R(12) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)((R(6)+R(6)*2));
    R(13) = LD64((R(3)+0x58ull));
    R(15) = (R(4)+0xa0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (R(4)+0x70ull);
    R(0) = LD64((R(3)+0x28ull));
    R(5) = (R(0)+R(1)*4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    XSTS((R(4)+0x70ull), x0_, 8);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9eb350; }
    goto L_9eb2b1;
L_9eb2b1:
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(3) = (R(7)+0xffffffffffffffffull);
    x6_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_9eb2d0;
L_9eb2d0:
    R(9) = R(3);
    R(1) = (R(4)+0x30ull);
    R(8) = R(12);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x9eb2ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9eac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(14)), 16);
    { uint64_t a_ = R(14), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x6_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(15)), x2_, 16);
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x9eb346ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_9eb2d0; }
    goto L_9eb348;
L_9eb348:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    goto L_9eb350;
L_9eb350:
    x0_ = XLDS((R(4)+0xa0ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(15) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0xe8ull));
    R(13) = LDS64((R(4)+0xf0ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x118ull));
    XST((R(5)), x0_, 8);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(5) = LDS64((R(4)+0x110ull));
    goto L_9eb398;
L_9eb398:
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_9eb3b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_9eb3b0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x48ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eb538; }
    goto L_9eb3cb;
L_9eb3cb:
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x10ull), R(6));
    R(6) = (uint32_t)((R(7)+0xffffffffffffffffull));
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0xffffffffffffffe8ull), R(13));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eb40f; }
    goto L_9eb3ea;
L_9eb3ea:
    R(0) = LD64((R(1)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(1)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(1)+0x58ull));
    R(1) = LD64((R(1)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9eb40full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9ee4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_9eb40f;
L_9eb40f:
    R(12) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)((R(6)+R(6)*2));
    R(13) = LD64((R(3)+0x58ull));
    R(15) = (R(4)+0xa0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (R(4)+0x70ull);
    R(0) = LD64((R(3)+0x28ull));
    R(5) = (R(0)+R(1)*4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    XSTS((R(4)+0x70ull), x0_, 8);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9eb4f0; }
    goto L_9eb451;
L_9eb451:
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(3) = (R(7)+0xffffffffffffffffull);
    x6_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_9eb470;
L_9eb470:
    R(9) = R(3);
    R(1) = (R(4)+0x30ull);
    R(8) = R(12);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x9eb48bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9eaca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(14)), 16);
    { uint64_t a_ = R(14), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x6_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(15)), x2_, 16);
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x9eb4e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_9eb470; }
    goto L_9eb4e8;
L_9eb4e8:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    goto L_9eb4f0;
L_9eb4f0:
    x0_ = XLDS((R(4)+0xa0ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(15) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0xe8ull));
    R(13) = LDS64((R(4)+0xf0ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x118ull));
    XST((R(5)), x0_, 8);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(5) = LDS64((R(4)+0x110ull));
    goto L_9eb538;
L_9eb538:
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_9eb550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_9eb550:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x48ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eb6d8; }
    goto L_9eb56b;
L_9eb56b:
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x10ull), R(6));
    R(6) = (uint32_t)((R(7)+0xffffffffffffffffull));
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0xffffffffffffffe8ull), R(13));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eb5af; }
    goto L_9eb58a;
L_9eb58a:
    R(0) = LD64((R(1)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(1)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(1)+0x58ull));
    R(1) = LD64((R(1)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9eb5afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9ee5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_9eb5af;
L_9eb5af:
    R(12) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)((R(6)+R(6)*2));
    R(13) = LD64((R(3)+0x58ull));
    R(15) = (R(4)+0xa0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (R(4)+0x70ull);
    R(0) = LD64((R(3)+0x28ull));
    R(5) = (R(0)+R(1)*4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    XSTS((R(4)+0x70ull), x0_, 8);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9eb690; }
    goto L_9eb5f1;
L_9eb5f1:
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(3) = (R(7)+0xffffffffffffffffull);
    x6_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_9eb610;
L_9eb610:
    R(9) = R(3);
    R(1) = (R(4)+0x30ull);
    R(8) = R(12);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x9eb62bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9ead60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(14)), 16);
    { uint64_t a_ = R(14), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x6_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(15)), x2_, 16);
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x9eb686ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_9eb610; }
    goto L_9eb688;
L_9eb688:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    goto L_9eb690;
L_9eb690:
    x0_ = XLDS((R(4)+0xa0ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(15) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0xe8ull));
    R(13) = LDS64((R(4)+0xf0ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x118ull));
    XST((R(5)), x0_, 8);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(5) = LDS64((R(4)+0x110ull));
    goto L_9eb6d8;
L_9eb6d8:
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_9eb6f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_9eb6f0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x48ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eb878; }
    goto L_9eb70b;
L_9eb70b:
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x10ull), R(6));
    R(6) = (uint32_t)((R(7)+0xffffffffffffffffull));
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0xffffffffffffffe8ull), R(13));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9eb74f; }
    goto L_9eb72a;
L_9eb72a:
    R(0) = LD64((R(1)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(1)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(1)+0x58ull));
    R(1) = LD64((R(1)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9eb74full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9ee6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_9eb74f;
L_9eb74f:
    R(12) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)((R(6)+R(6)*2));
    R(13) = LD64((R(3)+0x58ull));
    R(15) = (R(4)+0xa0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (R(4)+0x70ull);
    R(0) = LD64((R(3)+0x28ull));
    R(5) = (R(0)+R(1)*4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    XSTS((R(4)+0x70ull), x0_, 8);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9eb830; }
    goto L_9eb791;
L_9eb791:
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(3) = (R(7)+0xffffffffffffffffull);
    x6_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_9eb7b0;
L_9eb7b0:
    R(9) = R(3);
    R(1) = (R(4)+0x30ull);
    R(8) = R(12);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x9eb7cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9eaf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(14)), 16);
    { uint64_t a_ = R(14), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x6_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(15)), x2_, 16);
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x9eb826ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_9eb7b0; }
    goto L_9eb828;
L_9eb828:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    goto L_9eb830;
L_9eb830:
    x0_ = XLDS((R(4)+0xa0ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(15) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0xe8ull));
    R(13) = LDS64((R(4)+0xf0ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x118ull));
    XST((R(5)), x0_, 8);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(5) = LDS64((R(4)+0x110ull));
    goto L_9eb878;
L_9eb878:
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_9eb890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9eb890:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(9) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(5) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x0_ = XLD((R(9)), 16);
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    x1_ = XLD((R(9)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x138ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    XSTS((R(4)), x0_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    R(3) = (uint32_t)((R(2)+R(0)));
    XSTS((R(4)+0x20ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_9eb937; }
    goto L_9eb90b;
L_9eb90b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9eb93c; }
    goto L_9eb910;
L_9eb910:
    x4_ = XLDS((R(4)+0x18ull), 4);
    x5_ = XLDS((R(4)+0x14ull), 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    x7_ = XLDS((R(4)+0x8ull), 4);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x9_ = XLDS((R(4)), 4);
    goto L_9eb9a6;
L_9eb937:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eb953; }
    goto L_9eb93c;
L_9eb93c:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9eb95b; }
    goto L_9eb949;
L_9eb949:
    x0_ = XLDS(0x1f6dc78ull, 8);
    goto L_9eb963;
L_9eb953:
    x1_ = XLDS(0x1f6db88ull, 4);
    goto L_9eb95b;
L_9eb95b:
    x0_ = XLDS(0x1f6e1e8ull, 8);
    goto L_9eb963;
L_9eb963:
    x9_ = XLDS((R(4)), 4);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x7_ = XLDS((R(4)+0x8ull), 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    x5_ = XLDS((R(4)+0x14ull), 4);
    x4_ = XLDS((R(4)+0x18ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    goto L_9eb9a6;
L_9eb9a6:
    R(11) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ebbc9; }
    goto L_9eb9b7;
L_9eb9b7:
    R(10) = LDS64((R(4)+0x128ull));
    R(9) = LDS64((R(4)+0x118ull));
    STS64((R(4)+0xf0ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x130ull)));
    STS64((R(4)+0xf8ull), R(7));
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x120ull)));
    XSTS((R(4)+0x90ull), x10_, 16);
    x10_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x80ull), x11_, 16);
    x11_ = XLDS((R(4)+0x34ull), 4);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x50ull), x14_, 16);
    x14_ = XLDS((R(4)+0x24ull), 4);
    XSTS((R(4)+0x40ull), x15_, 16);
    x15_ = XLDS((R(4)+0x20ull), 4);
    goto L_9eba40;
L_9eba40:
    x2_ = x9_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(9)), 4));
    x1_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x3_ = x8_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_ADDSS(&x2_, x12_);
    XST((R(1)), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(9)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_ADDSS(&x3_, x11_);
    XST((R(1)+0x4ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(9)), 4));
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x10_);
    XST((R(1)+0x8ull), x2_, 4);
    x2_ = XLD((R(5)+0xcull), 4);
    x_MULSS(&x2_, XLD((R(9)+0x10ull), 4));
    x0_ = XLD((R(9)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(5)), 4));
    x1_ = XLD((R(9)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(5)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0xcull), x2_, 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0x10ull), 4));
    x1_ = XLD((R(9)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(5)+0x1cull), 4));
    x3_ = XLD((R(9)+0xcull), 4);
    x_MULSS(&x3_, XLD((R(5)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(1)+0x10ull), x3_, 4);
    x2_ = XLD((R(9)+0xcull), 4);
    x_MULSS(&x2_, XLD((R(5)+0x8ull), 4));
    x0_ = XLD((R(9)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0x14ull), 4));
    x1_ = XLD((R(9)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(5)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0x14ull), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ebb83; }
    goto L_9ebb5e;
L_9ebb5e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9ebb80; }
    goto L_9ebb62;
L_9ebb62:
    R(8) = R(10);
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9ebb70;
L_9ebb70:
    R(0) = (uint32_t)(LD32((R(8)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ebb7eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ebb70; }
    goto L_9ebb80;
L_9ebb80:
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_9ebb83;
L_9ebb83:
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ebb89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9eba40; }
    goto L_9ebb8f;
L_9ebb8f:
    x15_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    R(7) = LDS64((R(4)+0xf8ull));
    R(6) = LDS64((R(4)+0xf0ull));
    goto L_9ebbc9;
L_9ebbc9:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9ebbf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9ebbf0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(11) = R(2);
    x3_ = XLDS(0x1f6db88ull, 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = XLDS(0x1f6e1d0ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x90ull), x10_, 16);
    R(7) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x138ull)));
    x10_ = x3_;
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((R(2)+R(0)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ebc6c; }
    goto L_9ebc68;
L_9ebc68:
    x10_ = x2_;
    goto L_9ebc6c;
L_9ebc6c:
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    x0_ = XLD((R(11)), 16);
    x1_ = XLD((R(11)+0x10ull), 16);
    XSTS((R(4)), x0_, 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    x0_ = XLD((R(11)+0x20ull), 16);
    x1_ = XLD((R(11)+0x30ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ebce5; }
    goto L_9ebcb9;
L_9ebcb9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ebcea; }
    goto L_9ebcbe;
L_9ebcbe:
    x4_ = XLDS((R(4)+0x18ull), 4);
    x5_ = XLDS((R(4)+0x14ull), 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    x7_ = XLDS((R(4)+0x8ull), 4);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x9_ = XLDS((R(4)), 4);
    goto L_9ebd47;
L_9ebce5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ebcf9; }
    goto L_9ebcea;
L_9ebcea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ebcfc; }
    goto L_9ebcef;
L_9ebcef:
    x0_ = XLDS(0x1f6dc78ull, 8);
    goto L_9ebd04;
L_9ebcf9:
    x2_ = x3_;
    goto L_9ebcfc;
L_9ebcfc:
    x0_ = XLDS(0x1f6e1e8ull, 8);
    goto L_9ebd04;
L_9ebd04:
    x9_ = XLDS((R(4)), 4);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x7_ = XLDS((R(4)+0x8ull), 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    x5_ = XLDS((R(4)+0x14ull), 4);
    x4_ = XLDS((R(4)+0x18ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x4_, x2_);
    goto L_9ebd47;
L_9ebd47:
    R(11) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ebf60; }
    goto L_9ebd58;
L_9ebd58:
    R(10) = LDS64((R(4)+0x128ull));
    R(9) = LDS64((R(4)+0x118ull));
    STS64((R(4)+0xf0ull), R(5));
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x130ull)));
    STS64((R(4)+0xf8ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x120ull)));
    XSTS((R(4)+0x80ull), x11_, 16);
    x11_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLDS((R(4)+0x24ull), 4);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x50ull), x14_, 16);
    x14_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x40ull), x15_, 16);
    x15_ = XLDS((R(4)+0x34ull), 4);
    goto L_9ebdd0;
L_9ebdd0:
    x2_ = x6_;
    x0_ = x9_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x1_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(9)), 4));
    x3_ = x5_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_ADDSS(&x2_, XLDS((R(4)+0x30ull), 4));
    XST((R(1)), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_ADDSS(&x3_, x15_);
    XST((R(1)+0x4ull), x3_, 4);
    x3_ = x5_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_ADDSS(&x2_, x14_);
    XST((R(1)+0x8ull), x2_, 4);
    x2_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+R(9)), 4));
    x_MULSS(&x2_, XLD((R(7)+R(9)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)+R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    XST((R(1)+0xcull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+R(9)), 4));
    x_MULSS(&x1_, XLD((R(7)+R(9)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(7)+R(9)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    XST((R(1)+0x10ull), x3_, 4);
    x_MULSS(&x0_, XLD((R(7)+R(9)), 4));
    x_MULSS(&x2_, XLD((R(7)+R(9)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)+R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0x14ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)+R(9)+0xcull), 4));
    XST((R(1)+0x18ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ebf23; }
    goto L_9ebef8;
L_9ebef8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9ebf20; }
    goto L_9ebefc;
L_9ebefc:
    R(8) = R(10);
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9ebf10;
L_9ebf10:
    R(0) = (uint32_t)(LD32((R(8)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ebf1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ebf10; }
    goto L_9ebf20;
L_9ebf20:
    { uint64_t a_ = R(10), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_9ebf23;
L_9ebf23:
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ebf29ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ebdd0; }
    goto L_9ebf2f;
L_9ebf2f:
    x15_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    R(6) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_9ebf60;
L_9ebf60:
    x9_ = XLDS((R(4)+0xa0ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9ebfa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9ebfa0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(3) = R(2);
    R(0) = (uint32_t)(LDS32((R(4)+0x138ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = XLDS(0x1f6db88ull, 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x2_ = XLDS(0x1f6e1d0ull, 4);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x90ull), x10_, 16);
    R(7) = (uint32_t)((R(2)+R(0)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(5) = R(8);
    x10_ = x3_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec018; }
    goto L_9ec014;
L_9ec014:
    x10_ = x2_;
    goto L_9ec018;
L_9ec018:
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    x0_ = XLD((R(3)), 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XSTS((R(4)), x0_, 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec08d; }
    goto L_9ec061;
L_9ec061:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec092; }
    goto L_9ec066;
L_9ec066:
    x4_ = XLDS((R(4)+0x18ull), 4);
    x5_ = XLDS((R(4)+0x14ull), 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    x7_ = XLDS((R(4)+0x8ull), 4);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x9_ = XLDS((R(4)), 4);
    goto L_9ec0ef;
L_9ec08d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec0a1; }
    goto L_9ec092;
L_9ec092:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec0a4; }
    goto L_9ec097;
L_9ec097:
    x0_ = XLDS(0x1f6dc78ull, 8);
    goto L_9ec0ac;
L_9ec0a1:
    x2_ = x3_;
    goto L_9ec0a4;
L_9ec0a4:
    x0_ = XLDS(0x1f6e1e8ull, 8);
    goto L_9ec0ac;
L_9ec0ac:
    x9_ = XLDS((R(4)), 4);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x7_ = XLDS((R(4)+0x8ull), 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    x5_ = XLDS((R(4)+0x14ull), 4);
    x4_ = XLDS((R(4)+0x18ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x4_, x2_);
    goto L_9ec0ef;
L_9ec0ef:
    R(11) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec378; }
    goto L_9ec100;
L_9ec100:
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x120ull)));
    R(10) = LDS64((R(4)+0x128ull));
    R(9) = LDS64((R(4)+0x118ull));
    STS64((R(4)+0xf0ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x130ull)));
    XSTS((R(4)+0x80ull), x11_, 16);
    x11_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLDS((R(4)+0x24ull), 4);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x50ull), x14_, 16);
    x14_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x40ull), x15_, 16);
    x15_ = XLDS((R(4)+0x34ull), 4);
    goto L_9ec170;
L_9ec170:
    x2_ = x9_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(9)), 4));
    x1_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x3_ = x8_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_ADDSS(&x2_, XLDS((R(4)+0x30ull), 4));
    XST((R(1)), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(9)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_ADDSS(&x3_, x15_);
    XST((R(1)+0x4ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(9)), 4));
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x14_);
    XST((R(1)+0x8ull), x2_, 4);
    x2_ = XLD((R(5)+0xcull), 4);
    x_MULSS(&x2_, XLD((R(9)+0x10ull), 4));
    x0_ = XLD((R(9)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(5)), 4));
    x1_ = XLD((R(5)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0xcull), x2_, 4);
    x3_ = XLD((R(9)+0xcull), 4);
    x_MULSS(&x3_, XLD((R(5)+0x4ull), 4));
    x0_ = XLD((R(5)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(9)+0x10ull), 4));
    x1_ = XLD((R(5)+0x1cull), 4);
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(1)+0x10ull), x3_, 4);
    x3_ = x5_;
    x2_ = XLD((R(9)+0xcull), 4);
    x_MULSS(&x2_, XLD((R(5)+0x8ull), 4));
    x0_ = XLD((R(5)+0x14ull), 4);
    x_MULSS(&x0_, XLD((R(9)+0x10ull), 4));
    x1_ = XLD((R(5)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    XST((R(1)+0x14ull), x2_, 4);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    XST((R(1)+0x18ull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    XST((R(1)+0x1cull), x3_, 4);
    x_MULSS(&x2_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x1_ = x11_;
    x0_ = x10_;
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0x20ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x24ull), 4));
    XST((R(1)+0x24ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec343; }
    goto L_9ec31b;
L_9ec31b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9ec340; }
    goto L_9ec31f;
L_9ec31f:
    R(8) = R(10);
    R(2) = R(7);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9ec330;
L_9ec330:
    R(0) = (uint32_t)(LD32((R(8)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ec33eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ec330; }
    goto L_9ec340;
L_9ec340:
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_9ec343;
L_9ec343:
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ec349ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ec170; }
    goto L_9ec34f;
L_9ec34f:
    x15_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    R(6) = LDS64((R(4)+0xf0ull));
    goto L_9ec378;
L_9ec378:
    x9_ = XLDS((R(4)+0xa0ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9ec3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9ec3c0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LD32((R(5)+0x87ull)));
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(10) = R(2);
    R(0) = (uint32_t)(LD32((R(5)+0x7full)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x6_ = XLDS(0x1f6db88ull, 4);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(15) = (uint32_t)((R(2)+R(0)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec480; }
    goto L_9ec43f;
L_9ec43f:
    x2_ = XLD((R(6)+0x18ull), 4);
    x1_ = x6_;
    x3_ = XLD((R(6)+0x1cull), 4);
    x4_ = XLD((R(6)+0x20ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDSS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    XSTS((R(4)), x2_, 4);
    XSTS((R(4)+0x4ull), x3_, 4);
    XSTS((R(4)+0x8ull), x4_, 4);
    goto L_9ec480;
L_9ec480:
    x5_ = XLDS(0x1f6e1d0ull, 4);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec526; }
    goto L_9ec498;
L_9ec498:
    x2_ = XLD((R(10)), 4);
    x3_ = XLD((R(10)+0x4ull), 4);
    x4_ = XLD((R(10)+0x8ull), 4);
    XSTS((R(4)+0x10ull), x2_, 4);
    XSTS((R(4)+0x14ull), x3_, 4);
    XSTS((R(4)+0x18ull), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec4ca; }
    goto L_9ec4bf;
L_9ec4bf:
    XSTS((R(4)+0x1cull), x5_, 4);
    x1_ = x5_;
    goto L_9ec4d3;
L_9ec4ca:
    XSTS((R(4)+0x1cull), x6_, 4);
    x1_ = x6_;
    goto L_9ec4d3;
L_9ec4d3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec505; }
    goto L_9ec4d8;
L_9ec4d8:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x3_, x0_);
    XSTS((R(4)+0x10ull), x2_, 4);
    x_XORPS(&x4_, x0_);
    XSTS((R(4)+0x14ull), x3_, 4);
    XSTS((R(4)+0x18ull), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec517; }
    goto L_9ec500;
L_9ec500:
    x_XORPS(&x1_, x0_);
    goto L_9ec511;
L_9ec505:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec517; }
    goto L_9ec50a;
L_9ec50a:
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    goto L_9ec511;
L_9ec511:
    XSTS((R(4)+0x1cull), x1_, 4);
    goto L_9ec517;
L_9ec517:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec526; }
    goto L_9ec51c;
L_9ec51c:
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x1cull), x1_, 4);
    goto L_9ec526;
L_9ec526:
    XSTS((R(4)+0xe0ull), x7_, 16);
    XSTS((R(4)+0xd0ull), x8_, 16);
    XSTS((R(4)+0xc0ull), x9_, 16);
    XSTS((R(4)+0xb0ull), x10_, 16);
    XSTS((R(4)+0xa0ull), x11_, 16);
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    x1_ = XLD((R(10)+0x30ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec5ad; }
    goto L_9ec57e;
L_9ec57e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec5b2; }
    goto L_9ec583;
L_9ec583:
    x6_ = XLDS((R(4)+0x38ull), 4);
    x7_ = XLDS((R(4)+0x34ull), 4);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x9_ = XLDS((R(4)+0x28ull), 4);
    x10_ = XLDS((R(4)+0x24ull), 4);
    x11_ = XLDS((R(4)+0x20ull), 4);
    goto L_9ec614;
L_9ec5ad:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec5c1; }
    goto L_9ec5b2;
L_9ec5b2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec5c4; }
    goto L_9ec5b7;
L_9ec5b7:
    x0_ = XLDS(0x1f6dc78ull, 8);
    goto L_9ec5cc;
L_9ec5c1:
    x5_ = x6_;
    goto L_9ec5c4;
L_9ec5c4:
    x0_ = XLDS(0x1f6e1e8ull, 8);
    goto L_9ec5cc;
L_9ec5cc:
    x11_ = XLDS((R(4)+0x20ull), 4);
    x10_ = XLDS((R(4)+0x24ull), 4);
    x9_ = XLDS((R(4)+0x28ull), 4);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x7_ = XLDS((R(4)+0x34ull), 4);
    x6_ = XLDS((R(4)+0x38ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x6_, x5_);
    goto L_9ec614;
L_9ec614:
    R(11) = (uint32_t)(LD32((R(5)+0x57ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec7de; }
    goto L_9ec621;
L_9ec621:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x67ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x5_ = XLDS((R(4)+0x10ull), 16);
    R(8) = LD64((R(5)+0x6full));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    R(10) = LD64((R(5)+0x5full));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x130ull), R(13));
    x_XORPS(&x4_, x4_);
    R(13) = (uint32_t)(LD32((R(5)+0x8full)));
    XSTS((R(4)+0x90ull), x12_, 16);
    x12_ = XLDS((R(4)), 8);
    XSTS((R(4)+0x80ull), x13_, 16);
    x13_ = XLDS((R(4)+0x58ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    XSTS((R(4)+0x70ull), x14_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    x14_ = XLDS((R(4)+0x54ull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    XSTS((R(4)+0x60ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    x15_ = XLDS((R(4)+0x50ull), 4);
    goto L_9ec6a0;
L_9ec6a0:
    x1_ = XLDS((R(4)+0x40ull), 4);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(10)), 4));
    x0_ = x8_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x3_ = x10_;
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x2_, x15_);
    XST((R(9)), x2_, 4);
    x2_ = x9_;
    x_MULSS(&x3_, XLD((R(10)), 4));
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x3_, x14_);
    XST((R(9)+0x4ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(10)), 4));
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x13_);
    XST((R(9)+0x8ull), x2_, 4);
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec750; }
    goto L_9ec73f;
L_9ec73f:
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    XST((R(9)), x12_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_9ec750;
L_9ec750:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec75d; }
    goto L_9ec755;
L_9ec755:
    XST((R(9)), x5_, 16);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_9ec75d;
L_9ec75d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec768; }
    goto L_9ec761;
L_9ec761:
    ST32((R(9)), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_9ec768;
L_9ec768:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec798; }
    goto L_9ec76d;
L_9ec76d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9ec791; }
    goto L_9ec772;
L_9ec772:
    R(2) = R(8);
    R(1) = R(15);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_9ec780;
L_9ec780:
    R(0) = (uint32_t)(LD32((R(2)+R(9))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ec78full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ec780; }
    goto L_9ec791;
L_9ec791:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x77ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9ec798;
L_9ec798:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec7ac; }
    goto L_9ec79d;
L_9ec79d:
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(9)), x0_, 8);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_9ec7ac;
L_9ec7ac:
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ec7b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ec6a0; }
    goto L_9ec7b8;
L_9ec7b8:
    x15_ = XLDS((R(4)+0x60ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    R(13) = LDS64((R(4)+0x130ull));
    goto L_9ec7de;
L_9ec7de:
    x11_ = XLDS((R(4)+0xa0ull), 16);
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9ec830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9ec830:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LDS32((R(5)+0x7full)));
    R(10) = R(2);
    R(0) = (uint32_t)(LDS32((R(5)+0x77ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x5_ = XLDS(0x1f6e1d0ull, 4);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0xe0ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(7) = (uint32_t)((R(2)+R(0)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec934; }
    goto L_9ec8a3;
L_9ec8a3:
    x2_ = XLD((R(10)), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x3_ = XLD((R(10)+0x4ull), 4);
    x4_ = XLD((R(10)+0x8ull), 4);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(4)), x2_, 4);
    XSTS((R(4)+0x4ull), x3_, 4);
    XSTS((R(4)+0x8ull), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec8d9; }
    goto L_9ec8ce;
L_9ec8ce:
    XSTS((R(4)+0xcull), x5_, 4);
    x1_ = x5_;
    goto L_9ec8e2;
L_9ec8d9:
    XSTS((R(4)+0xcull), x6_, 4);
    x1_ = x6_;
    goto L_9ec8e2;
L_9ec8e2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec913; }
    goto L_9ec8e7;
L_9ec8e7:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x3_, x0_);
    XSTS((R(4)), x2_, 4);
    x_XORPS(&x4_, x0_);
    XSTS((R(4)+0x4ull), x3_, 4);
    XSTS((R(4)+0x8ull), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec925; }
    goto L_9ec90e;
L_9ec90e:
    x_XORPS(&x1_, x0_);
    goto L_9ec91f;
L_9ec913:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec925; }
    goto L_9ec918;
L_9ec918:
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    goto L_9ec91f;
L_9ec91f:
    XSTS((R(4)+0xcull), x1_, 4);
    goto L_9ec925;
L_9ec925:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec934; }
    goto L_9ec92a;
L_9ec92a:
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0xcull), x1_, 4);
    goto L_9ec934;
L_9ec934:
    XSTS((R(4)+0xd0ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x8_, 16);
    XSTS((R(4)+0xb0ull), x9_, 16);
    XSTS((R(4)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x90ull), x11_, 16);
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    XSTS((R(4)+0x10ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    x1_ = XLD((R(10)+0x30ull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec9bb; }
    goto L_9ec98c;
L_9ec98c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec9c0; }
    goto L_9ec991;
L_9ec991:
    x6_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x8_ = XLDS((R(4)+0x20ull), 4);
    x9_ = XLDS((R(4)+0x18ull), 4);
    x10_ = XLDS((R(4)+0x14ull), 4);
    x11_ = XLDS((R(4)+0x10ull), 4);
    goto L_9eca22;
L_9ec9bb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ec9cf; }
    goto L_9ec9c0;
L_9ec9c0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ec9d2; }
    goto L_9ec9c5;
L_9ec9c5:
    x0_ = XLDS(0x1f6dc78ull, 8);
    goto L_9ec9da;
L_9ec9cf:
    x5_ = x6_;
    goto L_9ec9d2;
L_9ec9d2:
    x0_ = XLDS(0x1f6e1e8ull, 8);
    goto L_9ec9da;
L_9ec9da:
    x11_ = XLDS((R(4)+0x10ull), 4);
    x10_ = XLDS((R(4)+0x14ull), 4);
    x9_ = XLDS((R(4)+0x18ull), 4);
    x8_ = XLDS((R(4)+0x20ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x28ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x6_, x5_);
    goto L_9eca22;
L_9eca22:
    R(11) = (uint32_t)(LDS32((R(5)+0x4full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ecc80; }
    goto L_9eca2f;
L_9eca2f:
    x5_ = XLDS((R(4)), 16);
    R(9) = LDS64((R(5)+0x67ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    R(10) = LDS64((R(5)+0x57ull));
    x_XORPS(&x4_, x4_);
    R(0) = LDS64((R(5)+0x3full));
    STS64((R(4)+0x120ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x128ull), R(12));
    R(12) = (uint32_t)(LDS32((R(5)+0x87ull)));
    STS64((R(4)+0x138ull), R(13));
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x6full)));
    STS64((R(4)+0xf0ull), R(15));
    R(15) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x5full)));
    XSTS((R(4)+0x80ull), x12_, 16);
    x12_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLDS((R(4)+0x44ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    XSTS((R(4)+0x60ull), x14_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    x14_ = XLDS((R(4)+0x40ull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    XSTS((R(4)+0x50ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    x15_ = XLDS((R(4)+0x38ull), 4);
    goto L_9ecac0;
L_9ecac0:
    x1_ = XLDS((R(4)+0x30ull), 4);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(10)), 4));
    x0_ = x8_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x3_ = x10_;
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x2_, x14_);
    XST((R(1)), x2_, 4);
    x2_ = x9_;
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(10)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_ADDSS(&x3_, x1_);
    x1_ = x15_;
    x_ADDSS(&x3_, x13_);
    XST((R(1)+0x4ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(10)), 4));
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x12_);
    XST((R(1)+0x8ull), x2_, 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x2_, XLD((R(10)+0x10ull), 4));
    x0_ = XLD((R(10)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0xcull), x2_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(10)+0x10ull), 4));
    x1_ = XLD((R(0)+0x1cull), 4);
    x_MULSS(&x1_, XLD((R(10)+0x14ull), 4));
    x3_ = XLD((R(10)+0xcull), 4);
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(1)+0x10ull), x3_, 4);
    x2_ = XLD((R(10)+0xcull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x0_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x0_, XLD((R(10)+0x10ull), 4));
    x1_ = XLD((R(0)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0x14ull), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ecbea; }
    goto L_9ecbe3;
L_9ecbe3:
    XST((R(1)), x5_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9ecbea;
L_9ecbea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ecbf6; }
    goto L_9ecbef;
L_9ecbef:
    ST32((R(1)), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9ecbf6;
L_9ecbf6:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ecc27; }
    goto L_9ecbfb;
L_9ecbfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9ecc20; }
    goto L_9ecbff;
L_9ecbff:
    R(8) = R(9);
    R(2) = R(7);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9ecc10;
L_9ecc10:
    R(0) = (uint32_t)(LD32((R(8)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ecc1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ecc10; }
    goto L_9ecc20;
L_9ecc20:
    R(0) = LDS64((R(5)+0x3full));
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_9ecc27;
L_9ecc27:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ecc39; }
    goto L_9ecc2b;
L_9ecc2b:
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(1)), x0_, 8);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9ecc39;
L_9ecc39:
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ecc3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ecac0; }
    goto L_9ecc45;
L_9ecc45:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    R(15) = LDS64((R(4)+0xf0ull));
    R(13) = LDS64((R(4)+0x138ull));
    R(12) = LDS64((R(4)+0x128ull));
    R(6) = LDS64((R(4)+0x120ull));
    goto L_9ecc80;
L_9ecc80:
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9eccd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9eccd0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LDS32((R(5)+0x87ull)));
    R(7) = R(8);
    x5_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x80ull), x12_, 16);
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    R(0) = (uint32_t)(LDS32((R(5)+0x7full)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    R(10) = R(1);
    R(15) = (uint32_t)((R(2)+R(0)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ecd9f; }
    goto L_9ecd58;
L_9ecd58:
    x2_ = XLD((R(7)+0x18ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLD((R(7)+0x1cull), 4);
    x1_ = x5_;
    x4_ = XLD((R(7)+0x20ull), 4);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDSS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    XSTS((R(4)), x2_, 4);
    XSTS((R(4)+0x4ull), x3_, 4);
    XSTS((R(4)+0x8ull), x4_, 4);
    goto L_9ecd9f;
L_9ecd9f:
    x2_ = XLDS(0x1f6e1d0ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    x12_ = x5_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ecdb7; }
    goto L_9ecdb3;
L_9ecdb3:
    x12_ = x2_;
    goto L_9ecdb7;
L_9ecdb7:
    XSTS((R(4)+0xe0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x8_, 16);
    XSTS((R(4)+0xb0ull), x9_, 16);
    x0_ = XLD((R(3)), 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XSTS((R(4)+0x10ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ece2e; }
    goto L_9ece01;
L_9ece01:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ece33; }
    goto L_9ece06;
L_9ece06:
    x4_ = XLDS((R(4)+0x28ull), 4);
    x5_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    x7_ = XLDS((R(4)+0x18ull), 4);
    x8_ = XLDS((R(4)+0x14ull), 4);
    x9_ = XLDS((R(4)+0x10ull), 4);
    goto L_9ece91;
L_9ece2e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ece42; }
    goto L_9ece33;
L_9ece33:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ece45; }
    goto L_9ece38;
L_9ece38:
    x0_ = XLDS(0x1f6dc78ull, 8);
    goto L_9ece4d;
L_9ece42:
    x2_ = x5_;
    goto L_9ece45;
L_9ece45:
    x0_ = XLDS(0x1f6e1e8ull, 8);
    goto L_9ece4d;
L_9ece4d:
    x9_ = XLDS((R(4)+0x10ull), 4);
    x8_ = XLDS((R(4)+0x14ull), 4);
    x7_ = XLDS((R(4)+0x18ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    x5_ = XLDS((R(4)+0x24ull), 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x4_, x2_);
    goto L_9ece91;
L_9ece91:
    R(11) = (uint32_t)(LDS32((R(5)+0x57ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed0f6; }
    goto L_9ece9e;
L_9ece9e:
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x67ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    R(9) = LDS64((R(5)+0x6full));
    R(8) = LDS64((R(5)+0x5full));
    STS64((R(4)+0x120ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0xa0ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x90ull), x11_, 16);
    x11_ = XLDS((R(4)), 8);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLDS((R(4)+0x38ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    XSTS((R(4)+0x60ull), x14_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(r_);
    }
    x14_ = XLDS((R(4)+0x34ull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    XSTS((R(4)+0x50ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    x15_ = XLDS((R(4)+0x30ull), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)(LDS32((R(5)+0x8full)));
    goto L_9ecf20;
L_9ecf20:
    x2_ = x9_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(8)), 4));
    x1_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    x3_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_ADDSS(&x2_, XLDS((R(4)+0x40ull), 4));
    XST((R(10)), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x3_, XLD((R(8)), 4));
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_ADDSS(&x3_, XLDS((R(4)+0x44ull), 4));
    XST((R(10)+0x4ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(8)), 4));
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLDS((R(4)+0x48ull), 4));
    XST((R(10)+0x8ull), x2_, 4);
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ecfcb; }
    goto L_9ecfba;
L_9ecfba:
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    XST((R(10)), x11_, 8);
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_9ecfcb;
L_9ecfcb:
    x2_ = x9_;
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+R(8)+0x4ull), 4));
    x1_ = x15_;
    x_MULSS(&x2_, XLD((R(3)+R(8)), 4));
    x3_ = x8_;
    x_MULSS(&x1_, XLD((R(3)+R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    XST((R(10)), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+R(8)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(3)+R(8)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(3)+R(8)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    XST((R(10)+0x4ull), x3_, 4);
    x_MULSS(&x0_, XLD((R(3)+R(8)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(3)+R(8)), 4));
    x_MULSS(&x1_, XLD((R(3)+R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_ADDSS(&x2_, x1_);
    XST((R(10)+0x8ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(3)+R(8)+0xcull), 4));
    XST((R(10)+0xcull), x0_, 4);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed071; }
    goto L_9ed06a;
L_9ed06a:
    ST32((R(10)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_9ed071;
L_9ed071:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed0a8; }
    goto L_9ed076;
L_9ed076:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9ed0a1; }
    goto L_9ed07b;
L_9ed07b:
    R(2) = R(9);
    R(1) = R(15);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_9ed090;
L_9ed090:
    R(0) = (uint32_t)(LD32((R(2)+R(10))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ed09full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ed090; }
    goto L_9ed0a1;
L_9ed0a1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x77ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_9ed0a8;
L_9ed0a8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed0be; }
    goto L_9ed0ad;
L_9ed0ad:
    x0_ = x10_;
    x_UNPCKLPS(&x0_, x10_);
    XST((R(10)), x0_, 8);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_9ed0be;
L_9ed0be:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ed0c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ecf20; }
    goto L_9ed0ca;
L_9ed0ca:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    R(13) = LDS64((R(4)+0x120ull));
    goto L_9ed0f6;
L_9ed0f6:
    x9_ = XLDS((R(4)+0xb0ull), 16);
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9ed140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9ed140:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LDS32((R(4)+0x150ull)));
    R(9) = R(1);
    R(0) = (uint32_t)(LDS32((R(4)+0x148ull)));
    R(7) = R(2);
    x3_ = XLDS(0x1f6db88ull, 4);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x2_ = XLDS(0x1f6e1d0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x80ull), x11_, 16);
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(6) = (uint32_t)((R(2)+R(0)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    R(12) = R(8);
    x11_ = x3_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed1b8; }
    goto L_9ed1b4;
L_9ed1b4:
    x11_ = x2_;
    goto L_9ed1b8;
L_9ed1b8:
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    x0_ = XLD((R(7)), 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XSTS((R(4)), x0_, 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ed237; }
    goto L_9ed20a;
L_9ed20a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ed23c; }
    goto L_9ed20f;
L_9ed20f:
    x5_ = XLDS((R(4)+0x18ull), 4);
    x6_ = XLDS((R(4)+0x14ull), 4);
    x7_ = XLDS((R(4)+0x10ull), 4);
    x8_ = XLDS((R(4)+0x8ull), 4);
    x9_ = XLDS((R(4)+0x4ull), 4);
    x10_ = XLDS((R(4)), 4);
    goto L_9ed29b;
L_9ed237:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed24b; }
    goto L_9ed23c;
L_9ed23c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ed24e; }
    goto L_9ed241;
L_9ed241:
    x0_ = XLDS(0x1f6dc78ull, 8);
    goto L_9ed256;
L_9ed24b:
    x2_ = x3_;
    goto L_9ed24e;
L_9ed24e:
    x0_ = XLDS(0x1f6e1e8ull, 8);
    goto L_9ed256;
L_9ed256:
    x10_ = XLDS((R(4)), 4);
    x9_ = XLDS((R(4)+0x4ull), 4);
    x8_ = XLDS((R(4)+0x8ull), 4);
    x7_ = XLDS((R(4)+0x10ull), 4);
    x6_ = XLDS((R(4)+0x14ull), 4);
    x5_ = XLDS((R(4)+0x18ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x5_, x2_);
    goto L_9ed29b;
L_9ed29b:
    R(11) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed593; }
    goto L_9ed2ac;
L_9ed2ac:
    R(10) = LDS64((R(4)+0x138ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = LDS64((R(4)+0x128ull));
    x_XORPS(&x4_, x4_);
    STS64((R(4)+0x100ull), R(5));
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x130ull)));
    STS64((R(4)+0x108ull), R(14));
    R(14) = (uint32_t)(LDS32((R(4)+0x158ull)));
    STS64((R(4)+0x110ull), R(15));
    R(15) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x140ull)));
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    XSTS((R(4)+0x50ull), x14_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    x14_ = XLDS((R(4)+0x20ull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    XSTS((R(4)+0x40ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    x15_ = XLDS((R(4)+0x38ull), 4);
    goto L_9ed340;
L_9ed340:
    x2_ = x10_;
    x0_ = x7_;
    x_MULSS(&x2_, XLD((R(8)), 4));
    x1_ = x14_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    x3_ = x9_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_ADDSS(&x2_, XLDS((R(4)+0x30ull), 4));
    XST((R(9)), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x_ADDSS(&x3_, XLDS((R(4)+0x34ull), 4));
    XST((R(9)+0x4ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(8)), 4));
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x15_);
    XST((R(9)+0x8ull), x2_, 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_MULSS(&x2_, XLD((R(8)+0x10ull), 4));
    x0_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(12)), 4));
    x1_ = XLD((R(12)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(9)+0xcull), x2_, 4);
    x3_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x3_, XLD((R(12)+0x4ull), 4));
    x0_ = XLD((R(12)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(8)+0x10ull), 4));
    x1_ = XLD((R(12)+0x1cull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(9)+0x10ull), x3_, 4);
    x3_ = x6_;
    x2_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x2_, XLD((R(12)+0x8ull), 4));
    x0_ = XLD((R(12)+0x14ull), 4);
    x_MULSS(&x0_, XLD((R(8)+0x10ull), 4));
    x1_ = XLD((R(12)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    XST((R(9)+0x14ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    XST((R(9)+0x18ull), x2_, 4);
    x2_ = x5_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_ADDSS(&x3_, x1_);
    XST((R(9)+0x1cull), x3_, 4);
    x_MULSS(&x2_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x1_ = x12_;
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x2_, x1_);
    XST((R(9)+0x20ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(8)+0x24ull), 4));
    XST((R(9)+0x24ull), x0_, 4);
    { uint64_t a_ = R(9), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed510; }
    goto L_9ed509;
L_9ed509:
    ST32((R(9)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_9ed510;
L_9ed510:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed544; }
    goto L_9ed515;
L_9ed515:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9ed541; }
    goto L_9ed519;
L_9ed519:
    R(2) = R(10);
    R(1) = R(6);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_9ed530;
L_9ed530:
    R(0) = (uint32_t)(LD32((R(2)+R(9))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ed53full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ed530; }
    goto L_9ed541;
L_9ed541:
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_9ed544;
L_9ed544:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ed557; }
    goto L_9ed548;
L_9ed548:
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(9)), x0_, 8);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_9ed557;
L_9ed557:
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ed55dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ed340; }
    goto L_9ed563;
L_9ed563:
    x15_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    R(15) = LDS64((R(4)+0x110ull));
    R(14) = LDS64((R(4)+0x108ull));
    R(5) = LDS64((R(4)+0x100ull));
    goto L_9ed593;
L_9ed593:
    x10_ = XLDS((R(4)+0x90ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x38ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(4) = R(11);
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

void F_9ed5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r9_ = c->r[9];
L_9ed5e0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x58ull);
    STS64((R(4)+0x20ull), 0x4ull);
    R(4) -= 8; STS64(R(4), 0x9ed5f8ull); c->r[4] = r4_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_9ed600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_9ed600:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ed7e7; }
    goto L_9ed61f;
L_9ed61f:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0x118ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0x110ull));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ed680;
L_9ed680:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ed69aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_9eac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(3)), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x8_ = XLD((R(3)+0xcull), 16);
    x5_ = XLD((R(3)+0x18ull), 16);
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x11_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x11_;
    x10_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x11_;
    x6_ = x10_;
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_PSHUFD(&x3_, x9_, 0);
    x_MULPS(&x6_, x3_);
    x3_ = x10_;
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x8_, 85);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x7_, x1_);
    x1_ = x12_;
    x_ANDPS(&x1_, x9_);
    x_PSHUFD(&x2_, x8_, 0);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x10_, x2_);
    x2_ = x12_;
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x10_, x7_);
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x10_, x11_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x12_;
    x_ORPS(&x2_, x1_);
    x_ANDPS(&x0_, x8_);
    XST((R(7)), x2_, 16);
    x1_ = x12_;
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x0_ = x12_;
    XST((R(7)+0xcull), x1_, 16);
    x1_ = x12_;
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x1_, x10_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+0x18ull), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x9ed78aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_9ed680; }
    goto L_9ed790;
L_9ed790:
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0xd0ull));
    R(14) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_9ed7e7;
L_9ed7e7:
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_9ed800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_9ed800:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ed9e7; }
    goto L_9ed81f;
L_9ed81f:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0x118ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0x110ull));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ed880;
L_9ed880:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ed89aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_9eaca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(3)), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x8_ = XLD((R(3)+0xcull), 16);
    x5_ = XLD((R(3)+0x18ull), 16);
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x11_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x11_;
    x10_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x11_;
    x6_ = x10_;
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_PSHUFD(&x3_, x9_, 0);
    x_MULPS(&x6_, x3_);
    x3_ = x10_;
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x8_, 85);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x7_, x1_);
    x1_ = x12_;
    x_ANDPS(&x1_, x9_);
    x_PSHUFD(&x2_, x8_, 0);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x10_, x2_);
    x2_ = x12_;
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x10_, x7_);
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x10_, x11_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x12_;
    x_ORPS(&x2_, x1_);
    x_ANDPS(&x0_, x8_);
    XST((R(7)), x2_, 16);
    x1_ = x12_;
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x0_ = x12_;
    XST((R(7)+0xcull), x1_, 16);
    x1_ = x12_;
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x1_, x10_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+0x18ull), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x9ed98aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_9ed880; }
    goto L_9ed990;
L_9ed990:
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0xd0ull));
    R(14) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_9ed9e7;
L_9ed9e7:
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_9eda00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_9eda00:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9edbe7; }
    goto L_9eda1f;
L_9eda1f:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0x118ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0x110ull));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9eda80;
L_9eda80:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9eda9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_9ead60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(3)), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x8_ = XLD((R(3)+0xcull), 16);
    x5_ = XLD((R(3)+0x18ull), 16);
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x11_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x11_;
    x10_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x11_;
    x6_ = x10_;
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_PSHUFD(&x3_, x9_, 0);
    x_MULPS(&x6_, x3_);
    x3_ = x10_;
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x8_, 85);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x7_, x1_);
    x1_ = x12_;
    x_ANDPS(&x1_, x9_);
    x_PSHUFD(&x2_, x8_, 0);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x10_, x2_);
    x2_ = x12_;
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x10_, x7_);
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x10_, x11_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x12_;
    x_ORPS(&x2_, x1_);
    x_ANDPS(&x0_, x8_);
    XST((R(7)), x2_, 16);
    x1_ = x12_;
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x0_ = x12_;
    XST((R(7)+0xcull), x1_, 16);
    x1_ = x12_;
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x1_, x10_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+0x18ull), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x9edb8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_9eda80; }
    goto L_9edb90;
L_9edb90:
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0xd0ull));
    R(14) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_9edbe7;
L_9edbe7:
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_9edc00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_9edc00:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9edde7; }
    goto L_9edc1f;
L_9edc1f:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0x118ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0x110ull));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9edc80;
L_9edc80:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9edc9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_9eaf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(3)), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x8_ = XLD((R(3)+0xcull), 16);
    x5_ = XLD((R(3)+0x18ull), 16);
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x11_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x11_;
    x10_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x11_;
    x6_ = x10_;
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_PSHUFD(&x3_, x9_, 0);
    x_MULPS(&x6_, x3_);
    x3_ = x10_;
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x8_, 85);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x7_, x1_);
    x1_ = x12_;
    x_ANDPS(&x1_, x9_);
    x_PSHUFD(&x2_, x8_, 0);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x10_, x2_);
    x2_ = x12_;
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x10_, x7_);
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x10_, x11_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x12_;
    x_ORPS(&x2_, x1_);
    x_ANDPS(&x0_, x8_);
    XST((R(7)), x2_, 16);
    x1_ = x12_;
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x0_ = x12_;
    XST((R(7)+0xcull), x1_, 16);
    x1_ = x12_;
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x1_, x10_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+0x18ull), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x9edd8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_9edc80; }
    goto L_9edd90;
L_9edd90:
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0xd0ull));
    R(14) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_9edde7;
L_9edde7:
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_9ede00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_9ede00:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9edf6c; }
    goto L_9ede1f;
L_9ede1f:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0xe8ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0xe0ull));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ede70;
L_9ede70:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ede8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_9eac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(3)), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x7_ = XLDS((R(4)+0x40ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x7_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x6_;
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_PSHUFD(&x3_, x8_, 0);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(3)+0xcull), 16);
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x5_, x1_);
    x1_ = x9_;
    x_ADDPS(&x4_, x0_);
    x_ANDPS(&x1_, x8_);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x3_, 0);
    x_MULPS(&x6_, x2_);
    x2_ = x9_;
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x6_, x5_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x9_;
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x6_, x7_);
    XST((R(7)), x2_, 16);
    x1_ = x9_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x1_, x6_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+0xcull), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x9edf2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_9ede70; }
    goto L_9edf30;
L_9edf30:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    R(15) = LDS64((R(4)+0xa0ull));
    R(14) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xc8ull));
    R(5) = LDS64((R(4)+0xc0ull));
    goto L_9edf6c;
L_9edf6c:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_9edf80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_9edf80:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ee0ec; }
    goto L_9edf9f;
L_9edf9f:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0xe8ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0xe0ull));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9edff0;
L_9edff0:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ee00aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_9eaca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(3)), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x7_ = XLDS((R(4)+0x40ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x7_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x6_;
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_PSHUFD(&x3_, x8_, 0);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(3)+0xcull), 16);
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x5_, x1_);
    x1_ = x9_;
    x_ADDPS(&x4_, x0_);
    x_ANDPS(&x1_, x8_);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x3_, 0);
    x_MULPS(&x6_, x2_);
    x2_ = x9_;
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x6_, x5_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x9_;
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x6_, x7_);
    XST((R(7)), x2_, 16);
    x1_ = x9_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x1_, x6_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+0xcull), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x9ee0aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_9edff0; }
    goto L_9ee0b0;
L_9ee0b0:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    R(15) = LDS64((R(4)+0xa0ull));
    R(14) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xc8ull));
    R(5) = LDS64((R(4)+0xc0ull));
    goto L_9ee0ec;
L_9ee0ec:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_9ee100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_9ee100:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ee26c; }
    goto L_9ee11f;
L_9ee11f:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0xe8ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0xe0ull));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ee170;
L_9ee170:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ee18aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_9ead60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(3)), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x7_ = XLDS((R(4)+0x40ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x7_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x6_;
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_PSHUFD(&x3_, x8_, 0);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(3)+0xcull), 16);
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x5_, x1_);
    x1_ = x9_;
    x_ADDPS(&x4_, x0_);
    x_ANDPS(&x1_, x8_);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x3_, 0);
    x_MULPS(&x6_, x2_);
    x2_ = x9_;
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x6_, x5_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x9_;
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x6_, x7_);
    XST((R(7)), x2_, 16);
    x1_ = x9_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x1_, x6_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+0xcull), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x9ee22aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_9ee170; }
    goto L_9ee230;
L_9ee230:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    R(15) = LDS64((R(4)+0xa0ull));
    R(14) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xc8ull));
    R(5) = LDS64((R(4)+0xc0ull));
    goto L_9ee26c;
L_9ee26c:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_9ee280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_9ee280:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ee3ec; }
    goto L_9ee29f;
L_9ee29f:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0xe8ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0xe0ull));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ee2f0;
L_9ee2f0:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ee30aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_9eaf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(3)), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x7_ = XLDS((R(4)+0x40ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x7_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    x4_ = x6_;
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_PSHUFD(&x3_, x8_, 0);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(3)+0xcull), 16);
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x5_, x1_);
    x1_ = x9_;
    x_ADDPS(&x4_, x0_);
    x_ANDPS(&x1_, x8_);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x3_, 0);
    x_MULPS(&x6_, x2_);
    x2_ = x9_;
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x6_, x5_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x9_;
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x6_, x7_);
    XST((R(7)), x2_, 16);
    x1_ = x9_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x1_, x6_);
    x_ORPS(&x1_, x0_);
    XST((R(7)+0xcull), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x9ee3aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_9ee2f0; }
    goto L_9ee3b0;
L_9ee3b0:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    R(15) = LDS64((R(4)+0xa0ull));
    R(14) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xc8ull));
    R(5) = LDS64((R(4)+0xc0ull));
    goto L_9ee3ec;
L_9ee3ec:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_9ee400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_9ee400:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ee4e8; }
    goto L_9ee41c;
L_9ee41c:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0xb8ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0xb0ull));
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ee451;
L_9ee451:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ee46bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9eac70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(3)), 16);
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x6_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(7)), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x9ee4c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_9ee451; }
    goto L_9ee4c6;
L_9ee4c6:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(15) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0x90ull));
    goto L_9ee4e8;
L_9ee4e8:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_9ee4f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_9ee4f0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ee5d8; }
    goto L_9ee50c;
L_9ee50c:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0xb8ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0xb0ull));
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ee541;
L_9ee541:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ee55bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9eaca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(3)), 16);
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x6_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(7)), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x9ee5b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_9ee541; }
    goto L_9ee5b6;
L_9ee5b6:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(15) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0x90ull));
    goto L_9ee5d8;
L_9ee5d8:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_9ee5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_9ee5e0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ee6c8; }
    goto L_9ee5fc;
L_9ee5fc:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0xb8ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0xb0ull));
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ee631;
L_9ee631:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ee64bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9ead60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(3)), 16);
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x6_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(7)), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x9ee6a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_9ee631; }
    goto L_9ee6a6;
L_9ee6a6:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(15) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0x90ull));
    goto L_9ee6c8;
L_9ee6c8:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_9ee6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_9ee6d0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9ee7b8; }
    goto L_9ee6ec;
L_9ee6ec:
    ST64((R(11)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(14));
    R(14) = LDS64((R(4)+0xb8ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = LDS64((R(4)+0xb0ull));
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLDS(0x1f70450ull, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9ee721;
L_9ee721:
    R(9) = R(6);
    R(1) = (R(4)+0x20ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x9ee73bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_9eaf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(3)), 16);
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x6_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XST((R(7)), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x9ee794ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_9ee721; }
    goto L_9ee796;
L_9ee796:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(15) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0x90ull));
    goto L_9ee7b8;
L_9ee7b8:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_9ee7c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9ee7c0:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe38ull);
    { uint64_t a_ = R(4), b_ = 0x2c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x9ee7e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_87c9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ee7f6; }
    goto L_9ee7ea;
L_9ee7ea:
    { uint64_t a_ = R(4), b_ = 0x2c8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_9ee7f6:
    STS64((R(4)+0x2f0ull), R(12));
    STS64((R(4)+0x2c0ull), R(13));
    STS64((R(4)+0x2b8ull), R(14));
    STS64((R(4)+0x2b0ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x2a0ull), x6_, 16);
    XSTS((R(4)+0x290ull), x7_, 16);
    XSTS((R(4)+0x280ull), x8_, 16);
    XSTS((R(4)+0x270ull), x9_, 16);
    XSTS((R(4)+0x260ull), x10_, 16);
    XSTS((R(4)+0x250ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0x240ull), x12_, 16);
    XSTS((R(4)+0x230ull), x13_, 16);
    XSTS((R(4)+0x220ull), x14_, 16);
    XSTS((R(4)+0x210ull), x15_, 16);
    ST32((R(6)+0x598ull), 0xbf800000ull);
    ST32((R(6)+0x59cull), 0x6ull);
    ST32((R(6)+0x624ull), 0xffffffffull);
    ST8((R(6)+0x628ull), 0x0ull);
    ST32((R(6)+0x62cull), 0x40ull);
    STS32((R(4)+0x60ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eea48; }
    goto L_9ee8b4;
L_9ee8b4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9ee8bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_87fd10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eea48; }
    goto L_9ee8c4;
L_9ee8c4:
    x0_ = XLD((R(7)+0x150ull), 16);
    R(3) = LD64(0x21cbfa8ull);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    R(0) = (uint32_t)(LD8((R(7)+0x518ull)));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(14));
    x6_ = XLD((R(7)+0x80ull), 16);
    R(12) = (uint32_t)(LD8((R(7)+0x512ull)));
    R(2) = R(7);
    x7_ = XLD((R(7)+0x90ull), 16);
    R(13) = (uint32_t)(LD32((R(7)+0x514ull)));
    R(1) = R(3);
    x8_ = XLD((R(7)+0xa0ull), 16);
    STS8((R(5)+0x208ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(3)));
    x9_ = XLD((R(7)+0xb0ull), 16);
    x10_ = XLD((R(7)+0xc0ull), 16);
    x12_ = XLD((R(7)+0xd0ull), 16);
    x13_ = XLD((R(7)+0xe0ull), 16);
    x14_ = XLD((R(7)+0xf0ull), 16);
    x15_ = XLD((R(7)+0x140ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x160ull), 16);
    XSTS((R(4)+0x68ull), x0_, 16);
    x0_ = XLD((R(7)+0x170ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1b0ull)); R(4) -= 8; STS64(R(4), 0x9ee967ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(3)));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x200ull)); R(4) -= 8; STS64(R(4), 0x9ee988ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x4_ = XLDS((R(5)), 16);
    XST((R(7)+0x80ull), x0_, 16);
    ST8((R(7)+0x512ull), (uint64_t)(uint8_t)R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(7)+0x90ull), x1_, 16);
    ST32((R(7)+0x514ull), (uint64_t)(uint32_t)R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(7)+0xa0ull), x0_, 16);
    XST((R(7)+0xc0ull), x2_, 16);
    XST((R(7)+0xb0ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = x2_;
    XST((R(7)+0xd0ull), x1_, 16);
    x_SHUFPS(&x0_, x2_, 170);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    XST((R(7)+0xe0ull), x3_, 16);
    XST((R(7)+0xf0ull), x4_, 16);
    if (CC_P(&F)) { goto L_9eeab8; }
    goto L_9ee9ff;
L_9ee9ff:
    if (CC_NE(&F)) { goto L_9eeab8; }
    goto L_9eea05;
L_9eea05:
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_9eeab8; }
    goto L_9eea16;
L_9eea16:
    R(3) = (uint32_t)(LDS8((R(5)+0x208ull)));
    if (CC_NE(&F)) { goto L_9eeabf; }
    goto L_9eea23;
L_9eea23:
    XST((R(7)+0x140ull), x2_, 16);
    ST8((R(7)+0x518ull), (uint64_t)(uint8_t)R(15));
    XST((R(7)+0x150ull), x1_, 16);
    XST((R(7)+0x160ull), x3_, 16);
    XST((R(7)+0x170ull), x4_, 16);
    goto L_9eeabf;
L_9eea48:
    x0_ = XLDS((R(5)+0xf0ull), 16);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x15_ = XLDS((R(5)+0xc0ull), 16);
    x14_ = XLDS((R(5)+0xb0ull), 16);
    x13_ = XLDS((R(5)+0xa0ull), 16);
    x12_ = XLDS((R(5)+0x90ull), 16);
    x10_ = XLDS((R(5)+0x80ull), 16);
    x9_ = XLDS((R(5)+0x70ull), 16);
    x8_ = XLDS((R(5)+0x60ull), 16);
    x7_ = XLDS((R(5)+0x50ull), 16);
    x6_ = XLDS((R(5)+0x40ull), 16);
    R(13) = (uint32_t)(LDS32((R(5)+0x208ull)));
    R(12) = (uint32_t)(LDS8((R(5)+0x208ull)));
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe0ull), 16);
    XSTS((R(4)+0x68ull), x0_, 16);
    x0_ = XLDS((R(5)+0xd0ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    goto L_9eeab8;
L_9eeab8:
    R(3) = (uint32_t)(LDS8((R(5)+0x208ull)));
    goto L_9eeabf;
L_9eeabf:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9eeacaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_87e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x468ull)));
    { uint64_t a_ = LD32((R(6)+0x1b0ull)), b_ = 0xcull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0x1b0ull), r_);
    }
    ST32((R(6)+0x1a8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x1acull), (uint64_t)(uint32_t)R(15));
    ST32((R(6)+0x1b4ull), (uint64_t)(uint32_t)R(15));
    R(15) = (R(6)+0x1b8ull);
    R(0) = (uint32_t)(LD32((R(7)+0x43cull)));
    ST32((R(15)+0x3ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(15)+0x3d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x43cull)));
    ST32((R(15)+0x3ccull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eec3e; }
    goto L_9eeb1f;
L_9eeb1f:
    x0_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = LD32((R(6)+0x1b0ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0x1b0ull), r_);
    }
    XST((R(6)+0x620ull), x0_, 4);
    { uint64_t a_ = LD8((R(7)+0x512ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eeb4c; }
    goto L_9eeb3d;
L_9eeb3d:
    R(2) = (R(7)+0x80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9eeb4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_887c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9eeb4c;
L_9eeb4c:
    x0_ = XLD((R(7)+0x80ull), 16);
    R(1) = R(7);
    XST((R(6)+0x5a0ull), x0_, 16);
    x1_ = XLD((R(7)+0x90ull), 16);
    XST((R(6)+0x5b0ull), x1_, 16);
    x0_ = XLD((R(7)+0xa0ull), 16);
    XST((R(6)+0x5c0ull), x0_, 16);
    x1_ = XLD((R(7)+0xb0ull), 16);
    XST((R(6)+0x5d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x9eeb8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_888060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    XST((R(6)+0x5e0ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(6)+0x5f0ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(6)+0x600ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(6)+0x610ull), x1_, 16);
    ST8((R(7)+0x512ull), (uint64_t)(uint8_t)R(12));
    x1_ = XLDS((R(4)+0x68ull), 16);
    ST32((R(7)+0x514ull), (uint64_t)(uint32_t)R(13));
    XST((R(7)+0x140ull), x15_, 16);
    ST8((R(7)+0x518ull), (uint64_t)(uint8_t)R(3));
    XST((R(7)+0x150ull), x0_, 16);
    ST16((R(7)+0x510ull), 0x101ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(7)+0x80ull), x6_, 16);
    XST((R(7)+0xc0ull), x10_, 16);
    XST((R(7)+0x90ull), x7_, 16);
    XST((R(7)+0xd0ull), x12_, 16);
    XST((R(7)+0xa0ull), x8_, 16);
    XST((R(7)+0xe0ull), x13_, 16);
    XST((R(7)+0x160ull), x1_, 16);
    XST((R(7)+0x170ull), x0_, 16);
    XST((R(7)+0xb0ull), x9_, 16);
    XST((R(7)+0xf0ull), x14_, 16);
    goto L_9eec3e;
L_9eec3e:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9eec4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_87c800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x50ull), 16);
    x15_ = XLDS((R(4)+0x210ull), 16);
    XST((R(15)), x0_, 16);
    { uint64_t a_ = LD8((R(7)+0x512ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eec78; }
    goto L_9eec69;
L_9eec69:
    R(2) = (R(7)+0x80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9eec78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_887c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9eec78;
L_9eec78:
    R(3) = (R(7)+0x80ull);
    R(1) = R(3);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x9eec8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a326a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x7_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x2_ = x8_;
    x6_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x0_ = x7_;
    x_MULSS(&x2_, x8_);
    x1_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_9eeccb; }
    goto L_9eecc2;
L_9eecc2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_9eecd3;
L_9eeccb:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x9eecd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9eecd3;
L_9eecd3:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_9eeceb; }
    goto L_9eecdc;
L_9eecdc:
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x6_, x0_);
    goto L_9eed04;
L_9eeceb:
    x7_ = XLD(0x21cf230ull, 4);
    x8_ = XLD(0x21cf234ull, 4);
    x6_ = XLD(0x21cf238ull, 4);
    goto L_9eed04;
L_9eed04:
    x13_ = XLDS(0x1f70010ull, 4);
    R(1) = R(7);
    x_XORPS(&x7_, x13_);
    x_XORPS(&x8_, x13_);
    x0_ = x7_;
    x_XORPS(&x6_, x13_);
    x_UNPCKLPS(&x0_, x8_);
    XST((R(15)+0x10ull), x0_, 8);
    XSTS((R(4)+0x70ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(15)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9eed3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_889e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    XST((R(15)+0x1cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x9eed4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_889f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(15)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x464ull)));
    ST32((R(15)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x468ull)));
    ST32((R(15)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(7)+0x514ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(7)+0x4f0ull), 4);
    if (CC_NE(&F)) { goto L_9eed85; }
    goto L_9eed75;
L_9eed75:
    { uint64_t a_ = LD32((R(7)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9eed85; }
    goto L_9eed7b;
L_9eed7b:
    x0_ = XLD((R(7)+0x68ull), 4);
    x_DIVSS(&x0_, XLD((R(7)+0x6cull), 4));
    goto L_9eed85;
L_9eed85:
    XST((R(15)+0x2cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eeefd; }
    goto L_9eed94;
L_9eed94:
    x0_ = XLD((R(6)+0x5a0ull), 16);
    R(14) = (R(15)+0x1f0ull);
    STS64((R(4)+0x68ull), R(14));
    R(12) = (R(15)+0x70ull);
    XST((R(14)), x0_, 16);
    x1_ = XLD((R(6)+0x5b0ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x5c0ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x5d0ull), 16);
    XST((R(14)+0x30ull), x1_, 16);
    x3_ = XLD((R(6)+0x5a0ull), 16);
    x4_ = XLD((R(6)+0x5b0ull), 16);
    x5_ = XLD((R(6)+0x5c0ull), 16);
    x9_ = XLD((R(6)+0x5d0ull), 16);
    x7_ = XLD((R(6)+0x5e0ull), 16);
    x6_ = XLD((R(6)+0x5f0ull), 16);
    x8_ = XLD((R(6)+0x600ull), 16);
    x10_ = XLD((R(6)+0x610ull), 16);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XST((R(12)), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x5_, 85);
    x0_ = x5_;
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    XST((R(12)+0x10ull), x3_, 16);
    x3_ = x9_;
    x1_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULPS(&x9_, x10_);
    XST((R(12)+0x20ull), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XST((R(12)+0x30ull), x3_, 16);
    goto L_9eef74;
L_9eeefd:
    { uint64_t a_ = LD8((R(7)+0x512ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eef11; }
    goto L_9eef06;
L_9eef06:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9eef11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_887c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9eef11;
L_9eef11:
    x0_ = XLD((R(3)), 16);
    R(14) = (R(6)+0x3a8ull);
    R(1) = R(7);
    STS64((R(4)+0x68ull), R(14));
    XST((R(14)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(14)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x9eef47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8889f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (R(6)+0x228ull);
    x0_ = XLD((R(0)), 16);
    XST((R(12)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(12)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(12)+0x30ull), x1_, 16);
    goto L_9eef74;
L_9eef74:
    R(2) = (R(6)+0x1e8ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9eef83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a326a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(6)+0x268ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x9eef92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a326a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    R(1) = LD64((R(0)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9eefd7; }
    goto L_9eefab;
L_9eefab:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_9eefc0;
L_9eefc0:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9ef324; }
    goto L_9eefce;
L_9eefce:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9eefd5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9eefc0; }
    goto L_9eefd7;
L_9eefd7:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9eefda;
L_9eefda:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x3_, x3_);
    R(3) = LD64((R(13)+0x38ull));
    x1_ = x11_;
    STS32((R(4)+0x48ull), 0x0ull);
    R(14) = (uint32_t)(0x1ull);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    memcpy(&x3_, &x1_, 8);
    x3_.q[1] = x0_.q[0];
    XSTS((R(4)+0x40ull), x3_, 16);
    { uint64_t a_ = LD64((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ef03e; }
    goto L_9ef016;
L_9ef016:
    x0_ = XLD((R(3)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x50ull), x0_, 16);
    R(2) = LDS64((R(4)+0x50ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9ef036ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), R(0));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_9ef03e;
L_9ef03e:
    x0_ = XLD((R(13)+0x38ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9ef05eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b1ed00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (R(6)+0x3e8ull);
    R(1) = R(13);
    R(8) = R(3);
    R(2) = (R(4)+0x40ull);
    x2_ = XLD((R(0)), 16);
    x0_ = x2_;
    x_PSHUFD(&x1_, x2_, 85);
    x0_.q[0] = x2_.q[1];
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x3f0ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x9ef0a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b24910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = 0x21cf230ull;
    R(2) = R(3);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 8);
    XST((R(3)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9ef0c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    XST((R(3)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD(0x20d9b80ull, 8);
    R(0) = LD64((R(13)+0x38ull));
    x0_ = XLD(0x20d9b88ull, 4);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 16);
    { uint64_t a_ = LD64((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(5)+0x208ull), R(0));
    if (CC_E(&F)) { goto L_9ef12b; }
    goto L_9ef0fc;
L_9ef0fc:
    x0_ = XLD((R(0)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x50ull), x0_, 16);
    R(2) = LDS64((R(4)+0x50ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9ef11cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x208ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(1));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_9ef12b;
L_9ef12b:
    x0_ = XLD((R(13)+0x38ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9ef148ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b1e820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = 0x21cf230ull;
    R(2) = (R(6)+0x3f4ull);
    R(1) = (R(4)+0x40ull);
    x2_ = XLD((R(0)), 16);
    x_PSHUFD(&x1_, x2_, 85);
    x0_ = x2_;
    x0_.q[0] = x2_.q[1];
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(6)+0x400ull), x0_, 8);
    ST32((R(6)+0x408ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(3)+0x8ull), 4);
    x4_ = XLD((R(6)+0x408ull), 4);
    x0_ = x1_;
    x2_ = XLD((R(6)+0x400ull), 4);
    x3_ = XLD((R(3)), 4);
    x5_ = x2_;
    x7_ = XLD((R(3)+0x4ull), 4);
    x6_ = XLD((R(6)+0x404ull), 4);
    x8_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x2_, x7_);
    x0_ = x3_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x3_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = x8_;
    XSTS((R(4)+0x48ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x0_, x5_);
    XST((R(6)+0x3f4ull), x0_, 8);
    ST32((R(6)+0x3fcull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9ef204ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    XST((R(6)+0x3f4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(6)+0x3fcull), (uint64_t)(uint32_t)R(0));
    R(3) = LD64((R(13)+0x38ull));
    { uint64_t a_ = LD64((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ef249; }
    goto L_9ef223;
L_9ef223:
    x0_ = XLD((R(3)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(2) = LDS64((R(5)+0xffffffffffffff80ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9ef241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), R(0));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_9ef249;
L_9ef249:
    x0_ = XLD((R(13)+0x38ull), 16);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(5)+0x30ull);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9ef25full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4fc5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9ef27cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a458f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    x0_ = XLD((R(0)), 8);
    XST((R(6)+0x40cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(6)+0x414ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9ef299ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_887570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(6)+0x424ull), x0_, 4);
    x0_ = XLD((R(7)+0x448ull), 8);
    XST((R(6)+0x418ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x450ull)));
    ST32((R(6)+0x420ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(7)+0x510ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ef3de; }
    goto L_9ef2ca;
L_9ef2ca:
    R(0) = (uint32_t)(LD32((R(7)+0x514ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef36b; }
    goto L_9ef2d9;
L_9ef2d9:
    { uint64_t a_ = LD8((R(7)+0x523ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x7_ = XLD((R(7)+0x468ull), 4);
    x8_ = XLD((R(7)+0x464ull), 4);
    x6_ = XLD((R(7)+0x4f0ull), 4);
    if (CC_NE(&F)) { goto L_9ef32d; }
    goto L_9ef2fb;
L_9ef2fb:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9ef303ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_889c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x8_;
    XSTS((R(4)+0x20ull), x7_, 4);
    x2_ = x6_;
    R(1) = (R(7)+0xc0ull);
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x9ef31full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a321f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef3d7;
L_9ef324:
    R(13) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ef328ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9eefda;
L_9ef32d:
    x0_ = XLD((R(7)+0x460ull), 4);
    R(1) = (R(7)+0xc0ull);
    x2_ = x6_;
    XSTS((R(4)+0x30ull), x7_, 4);
    x3_ = x0_;
    x_MULSS(&x2_, x0_);
    x_XORPS(&x3_, x13_);
    XSTS((R(4)+0x28ull), x8_, 4);
    x_MULSS(&x6_, x3_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9ef369ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a322e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef3d7;
L_9ef36b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef3d7; }
    goto L_9ef370;
L_9ef370:
    x0_ = XLD((R(7)+0x70ull), 4);
    R(8) = (R(7)+0x68ull);
    x1_ = XLD((R(7)+0x74ull), 4);
    R(1) = (R(7)+0xc0ull);
    R(0) = (uint32_t)(LD32((R(7)+0x78ull)));
    R(9) = (R(5)+0x208ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x208ull), x0_, 4);
    x0_ = XLD((R(7)+0x4f0ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(7)+0x464ull), 4);
    XSTS((R(5)+0x20cull), x1_, 4);
    x1_ = XLD((R(7)+0x468ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = XLD((R(7)+0x50ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x9ef3d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_887f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef3d7;
L_9ef3d7:
    ST8((R(7)+0x510ull), 0x0ull);
    goto L_9ef3de;
L_9ef3de:
    x0_ = XLD((R(7)+0xc8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_9ef401; }
    goto L_9ef3ec;
L_9ef3ec:
    if (CC_NE(&F)) { goto L_9ef401; }
    goto L_9ef3ee;
L_9ef3ee:
    x0_ = XLD((R(7)+0xd8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_9ef401; }
    goto L_9ef3fc;
L_9ef3fc:
    if (CC_NE(&F)) { goto L_9ef401; }
    goto L_9ef3fe;
L_9ef3fe:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9ef401;
L_9ef401:
    ST32((R(6)+0x590ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(7)+0x514ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef42b; }
    goto L_9ef411;
L_9ef411:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef42b; }
    goto L_9ef416;
L_9ef416:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9ef420ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_87f8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef42b; }
    goto L_9ef424;
L_9ef424:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9ef541;
L_9ef42b:
    x9_ = XLD((R(15)+0x20ull), 4);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = XLD((R(15)+0x1cull), 4);
    R(1) = (R(6)+0x268ull);
    R(4) -= 8; STS64(R(4), 0x9ef447ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8ffe50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(6)+0x19cull), 4);
    R(0) = (R(5)+0x8ull);
    x11_ = XLD((R(6)+0x1a0ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLD((R(6)+0x1a4ull), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    x14_ = XLDS(0x1f6d95cull, 4);
    x_DIVSS(&x9_, x6_);
    goto L_9ef480;
L_9ef480:
    x6_ = XLD((R(0)+0xffffffffffffffc8ull), 4);
    x8_ = x10_;
    x5_ = XLD((R(0)+0xffffffffffffffccull), 4);
    x2_ = x6_;
    x4_ = XLD((R(0)+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x2_, x10_);
    x7_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x1_ = x5_;
    x_SUBSS(&x1_, x11_);
    x0_ = x4_;
    x_SUBSS(&x0_, x12_);
    x3_ = x11_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x2_ = x12_;
    x1_ = XLD((R(0)), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x8_, x8_);
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x7_, x14_);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_9ef6dd; }
    goto L_9ef530;
L_9ef530:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9ef53bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9ef480; }
    goto L_9ef541;
L_9ef541:
    R(14) = (R(6)+0x2a8ull);
    x0_ = XLD((R(12)), 16);
    x1_ = XLD((R(12)+0x10ull), 16);
    XST((R(14)), x0_, 16);
    x0_ = XLD((R(12)+0x20ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x1_ = XLD((R(12)+0x30ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    XST((R(14)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef86a; }
    goto L_9ef57a;
L_9ef57a:
    { uint64_t a_ = LD8((R(7)+0x554ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ef58c; }
    goto L_9ef582;
L_9ef582:
    R(0) = (uint32_t)(0x758ull);
    goto L_9ef6a9;
L_9ef58c:
    { uint64_t a_ = LD8((R(7)+0x510ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ef6a4; }
    goto L_9ef599;
L_9ef599:
    R(0) = (uint32_t)(LD32((R(7)+0x514ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef631; }
    goto L_9ef5a8;
L_9ef5a8:
    { uint64_t a_ = LD8((R(7)+0x523ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x7_ = XLD((R(7)+0x468ull), 4);
    x8_ = XLD((R(7)+0x464ull), 4);
    x6_ = XLD((R(7)+0x4f0ull), 4);
    if (CC_NE(&F)) { goto L_9ef5f3; }
    goto L_9ef5ca;
L_9ef5ca:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9ef5d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_889c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x8_;
    XSTS((R(4)+0x20ull), x7_, 4);
    x2_ = x6_;
    R(1) = (R(7)+0xc0ull);
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x9ef5eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a321f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef69d;
L_9ef5f3:
    x0_ = XLD((R(7)+0x460ull), 4);
    R(1) = (R(7)+0xc0ull);
    x2_ = x6_;
    XSTS((R(4)+0x30ull), x7_, 4);
    x3_ = x0_;
    x_MULSS(&x2_, x0_);
    x_XORPS(&x3_, x13_);
    XSTS((R(4)+0x28ull), x8_, 4);
    x_MULSS(&x6_, x3_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9ef62full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a322e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef69d;
L_9ef631:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef69d; }
    goto L_9ef636;
L_9ef636:
    x0_ = XLD((R(7)+0x70ull), 4);
    R(8) = (R(7)+0x68ull);
    x1_ = XLD((R(7)+0x74ull), 4);
    R(1) = (R(7)+0xc0ull);
    R(0) = (uint32_t)(LD32((R(7)+0x78ull)));
    R(9) = (R(5)+0x208ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x208ull), x0_, 4);
    x0_ = XLD((R(7)+0x4f0ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(7)+0x464ull), 4);
    XSTS((R(5)+0x20cull), x1_, 4);
    x1_ = XLD((R(7)+0x468ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = XLD((R(7)+0x50ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x9ef69dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_887f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef69d;
L_9ef69d:
    ST8((R(7)+0x510ull), 0x0ull);
    goto L_9ef6a4;
L_9ef6a4:
    R(0) = (uint32_t)(0xc0ull);
    goto L_9ef6a9;
L_9ef6a9:
    x0_ = XLD((R(0)+R(7)), 16);
    XST((R(6)+0x2e8ull), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 16);
    XST((R(6)+0x2f8ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)+0x20ull), 16);
    XST((R(6)+0x308ull), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x30ull), 16);
    XST((R(6)+0x318ull), x1_, 16);
    goto L_9ef89b;
L_9ef6dd:
    { uint64_t a_ = LD8((R(7)+0x523ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (R(5)+0xffffffffffffff90ull);
    x4_ = XLD((R(15)+0x28ull), 4);
    x5_ = XLD((R(15)+0x24ull), 4);
    if (CC_NE(&F)) { goto L_9ef711; }
    goto L_9ef6f6;
L_9ef6f6:
    x2_ = XLD((R(15)+0x2cull), 4);
    x3_ = x5_;
    x1_ = XLD((R(6)+0x14ull), 4);
    XSTS((R(4)+0x20ull), x4_, 4);
    R(4) -= 8; STS64(R(4), 0x9ef70full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a321f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef74a;
L_9ef711:
    x0_ = XLD((R(7)+0x460ull), 4);
    x1_ = XLD((R(7)+0x4f0ull), 4);
    x3_ = x0_;
    x2_ = x1_;
    XSTS((R(4)+0x30ull), x4_, 4);
    x_XORPS(&x3_, x13_);
    XSTS((R(4)+0x28ull), x5_, 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x0_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x9ef74aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a322e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef74a;
L_9ef74a:
    R(14) = (R(6)+0x2a8ull);
    R(0) = LDS64((R(4)+0x68ull));
    x3_ = XLD((R(0)), 16);
    R(2) = (R(6)+0x268ull);
    R(1) = R(14);
    x4_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    x10_ = XLD((R(0)+0x30ull), 16);
    x5_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x3_;
    x9_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x0_ = x3_;
    x8_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x1_ = x3_;
    x6_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x2_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x5_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x3_);
    x3_ = x7_;
    x_SHUFPS(&x3_, x7_, 85);
    x_MULPS(&x3_, x9_);
    XST((R(14)), x2_, 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 85);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x6_);
    x0_ = x10_;
    x_SHUFPS(&x7_, x7_, 255);
    x_ADDPS(&x2_, x4_);
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x7_, x5_);
    XST((R(14)+0x10ull), x2_, 16);
    x2_ = x10_;
    x1_ = x10_;
    x_SHUFPS(&x2_, x10_, 85);
    x_ADDPS(&x3_, x7_);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x1_, x10_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x10_, x10_, 255);
    x_MULPS(&x10_, x5_);
    XST((R(14)+0x20ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x10_);
    XST((R(14)+0x30ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x9ef86aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a326a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef86a;
L_9ef86a:
    x0_ = XLD((R(15)+0x2cull), 4);
    R(0) = (R(6)+0x2e8ull);
    x3_ = XLD((R(6)+0x14ull), 4);
    R(1) = R(7);
    x2_ = XLD((R(15)+0x20ull), 4);
    x1_ = XLD((R(15)+0x1cull), 4);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x9ef89bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8888e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9ef89b;
L_9ef89b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0x208ull);
    { uint64_t a_ = LD32((R(7)+0x514ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(6)+0x594ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x2163bf0ull);
    x6_ = XLD((R(6)+0x1a8ull), 4);
    R(4) -= 8; STS64(R(4), 0x9ef8c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8905d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x9ef8cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x220ull), 16);
    x13_ = XLDS((R(4)+0x230ull), 16);
    x12_ = XLDS((R(4)+0x240ull), 16);
    x11_ = XLDS((R(4)+0x250ull), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9ef92b; }
    goto L_9ef8f8;
L_9ef8f8:
    R(1) = LD64(0x2163c18ull);
    x6_ = XLD((R(6)+0x1a8ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xf8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    x0_ = XLD((R(2)+R(0)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_9ef924; }
    goto L_9ef921;
L_9ef921:
    x6_ = x0_;
    goto L_9ef924;
L_9ef924:
    { uint64_t a_ = LD32((R(2)+R(0)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9ef932; }
    goto L_9ef92b;
L_9ef92b:
    { uint64_t a_ = LD32((R(6)+0x1b0ull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0x1b0ull), r_);
    }
    goto L_9ef932;
L_9ef932:
    R(0) = (R(6)+0x4ecull);
    STS8((R(4)+0x28ull), 0x1ull);
    x3_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(14);
    R(2) = (R(6)+0x42cull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9ef958ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_87e2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)+0x42cull), 16);
    R(2) = (R(7)+0x470ull);
    R(8) = (uint32_t)(0x80ull);
    R(1) = (R(6)+0x4fcull);
    XST((R(6)+0x48cull), x0_, 16);
    x0_ = XLD((R(15)+0x284ull), 16);
    XST((R(15)+0x2e4ull), x0_, 16);
    x0_ = XLD((R(15)+0x294ull), 16);
    XST((R(15)+0x2f4ull), x0_, 16);
    x0_ = XLD((R(6)+0x45cull), 16);
    XST((R(6)+0x4bcull), x0_, 16);
    x0_ = XLD((R(6)+0x46cull), 16);
    XST((R(6)+0x4ccull), x0_, 16);
    x0_ = XLD((R(6)+0x47cull), 16);
    XST((R(6)+0x4dcull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x9ef9c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(7)+0x525ull)));
    R(14) = LD64(0x21cbfa8ull);
    ST32((R(6)+0x57cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x208ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efa1f; }
    goto L_9ef9ee;
L_9ef9ee:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x408ull)); R(4) -= 8; STS64(R(4), 0x9ef9faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = LD64((R(14)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x410ull)); R(4) -= 8; STS64(R(4), 0x9efa0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x3e8ull)); R(4) -= 8; STS64(R(4), 0x9efa19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(5)+0x208ull), (uint64_t)(uint32_t)R(0));
    goto L_9efa1f;
L_9efa1f:
    R(6) = (uint32_t)(LDS32((R(5)+0x208ull)));
    R(13) = (R(7)+0x2acull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_9efa32;
L_9efa32:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efa4c; }
    goto L_9efa37;
L_9efa37:
    R(8) = LD64((R(14)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = R(14);
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(2) = (uint32_t)R(2); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x410ull)); R(4) -= 8; STS64(R(4), 0x9efa4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_9efa4c;
L_9efa4c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9efa57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_885b90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(7);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x9efa65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8859d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(0)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x3_ = XLD((R(0)+0x10ull), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    x8_ = XLD((R(0)+0x30ull), 16);
    x6_ = XLD((R(3)), 16);
    x5_ = XLD((R(3)+0x10ull), 16);
    x7_ = XLD((R(3)+0x20ull), 16);
    x9_ = XLD((R(3)+0x30ull), 16);
    x10_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x10_, x2_, 0);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x10_, x6_);
    x_ADDPS(&x10_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x10_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x10_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    XST((R(13)+0xffffffffffffffe0ull), x10_, 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x5_);
    x_SHUFPS(&x4_, x4_, 255);
    XST((R(13)+0xfffffffffffffff0ull), x2_, 16);
    x2_ = x8_;
    x_MULPS(&x4_, x9_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x8_, 85);
    x0_ = x8_;
    x_MULPS(&x2_, x5_);
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x1_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x8_, x8_, 255);
    x_MULPS(&x8_, x9_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x2_, x1_);
    XST((R(13)), x3_, 16);
    x_ADDPS(&x2_, x8_);
    XST((R(13)+0x10ull), x2_, 16);
    XST((R(15)+R(13)+0xfffffffffffffec4ull), x10_, 16);
    x0_ = XLD((R(13)+0xfffffffffffffff0ull), 16);
    XST((R(15)+R(13)+0xfffffffffffffed4ull), x0_, 16);
    x1_ = XLD((R(13)), 16);
    XST((R(15)+R(13)+0xfffffffffffffee4ull), x1_, 16);
    x0_ = XLD((R(13)+0x10ull), 16);
    XST((R(15)+R(13)+0xfffffffffffffef4ull), x0_, 16);
    { uint64_t a_ = R(13), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9efba7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9efa32; }
    goto L_9efbad;
L_9efbad:
    R(6) = LDS64((R(5)+0x200ull));
    R(0) = (uint32_t)(LD32((R(7)+0x538ull)));
    x10_ = XLDS((R(4)+0x260ull), 16);
    x9_ = XLDS((R(4)+0x270ull), 16);
    x8_ = XLDS((R(4)+0x280ull), 16);
    x7_ = XLDS((R(4)+0x290ull), 16);
    x6_ = XLDS((R(4)+0x2a0ull), 16);
    R(15) = LDS64((R(4)+0x2b0ull));
    R(13) = LDS64((R(4)+0x2c0ull));
    R(12) = LDS64((R(4)+0x2f0ull));
    ST32((R(6)+0x58cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efc18; }
    goto L_9efc08;
L_9efc08:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    R(2) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x410ull)); R(4) -= 8; STS64(R(4), 0x9efc18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_9efc18;
L_9efc18:
    R(14) = LDS64((R(4)+0x2b8ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x2c8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9efc30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_9efc30:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffeb8ull);
    { uint64_t a_ = R(4), b_ = 0x248ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20daf80ull);
    R(6) = R(2);
    { uint64_t a_ = LD8((R(0)+0x4c4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9efc5d; }
    goto L_9efc59;
L_9efc59:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9efc81;
L_9efc5d:
    R(4) -= 8; STS64(R(4), 0x9efc62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x20ull)); R(4) -= 8; STS64(R(4), 0x9efc6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efc73; }
    goto L_9efc6f;
L_9efc6f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9efc81;
L_9efc73:
    R(0) = LD64(0x2163bf0ull);
    R(0) = (uint32_t)(LD8((R(0)+0x15eull)));
    goto L_9efc81;
L_9efc81:
    ST8(0x20c65a8ull, (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xc0ull)));
    STS64((R(4)+0x268ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x230ull), R(15));
    R(15) = 0x1dab61aull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9f04d2; }
    goto L_9efcb1;
L_9efcb1:
    { uint64_t a_ = LD32((R(6)+0x588ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9efccd; }
    goto L_9efcb9;
L_9efcb9:
    R(0) = 0x1e44fc0ull;
    STS32((R(4)+0x68ull), 0x138ull);
    goto L_9f04e1;
L_9efccd:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS64((R(4)+0x270ull), R(7));
    R(2) = (uint32_t)(0x7c0ull);
    STS64((R(4)+0x278ull), R(12));
    STS64((R(4)+0x240ull), R(13));
    STS64((R(4)+0x238ull), R(14));
    R(8) = (uint32_t)((R(9)+0x6ull));
    XSTS((R(4)+0x220ull), x6_, 16);
    XSTS((R(4)+0x210ull), x7_, 16);
    XSTS((R(4)+0x200ull), x8_, 16);
    XSTS((R(4)+0x1f0ull), x9_, 16);
    XSTS((R(4)+0x1e0ull), x10_, 16);
    XSTS((R(4)+0x1d0ull), x11_, 16);
    XSTS((R(4)+0x1c0ull), x12_, 16);
    STS32((R(4)+0x30ull), 0x13eull);
    XSTS((R(4)+0x1b0ull), x13_, 16);
    STS64((R(4)+0x28ull), R(15));
    XSTS((R(4)+0x1a0ull), x14_, 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x9efd68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efd7a; }
    goto L_9efd70;
L_9efd70:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x9efd78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8a7100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9efd7d;
L_9efd7a:
    R(14) = R(3);
    goto L_9efd7d;
L_9efd7d:
    R(1) = LD64(0x21bc880ull);
    R(0) = (uint32_t)(LD32((R(6)+0x588ull)));
    ST32((R(14)+0x7b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efdb5; }
    goto L_9efd96;
L_9efd96:
    { uint64_t a_ = LD32((R(6)+0xc4ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efdb5; }
    goto L_9efd9e;
L_9efd9e:
    R(0) = LD64((R(1)));
    R(2) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x9efda7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64(0x21bc880ull);
    ST64((R(14)+0x670ull), R(0));
    goto L_9efdb5;
L_9efdb5:
    R(2) = LD64((R(14)+0x670ull));
    R(7) = (R(14)+0x3a8ull);
    R(0) = (uint32_t)(0x6ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efdde; }
    goto L_9efdcd;
L_9efdcd:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efdde; }
    goto L_9efdd2;
L_9efdd2:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x9efddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_9efdde;
L_9efdde:
    ST32((R(7)+0x1b0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(6)+0x624ull)));
    ST32((R(7)+0x294ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(6)+0x628ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(4)+0x30ull), 0x154ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS64((R(4)+0x28ull), R(15));
    ST8((R(7)+0x298ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(6)+0x62cull)));
    ST32((R(7)+0x29cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(14)+0x7b8ull)));
    ST64((R(7)+0xd0ull), R(1));
    R(1) = 0xffffffffffffffffull;
    ST32((R(14)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x10ull);
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1b0ull)));
    { uint64_t hi_, lo_ = MULU64(R(0), R(12), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = (uint32_t)((R(1)+0x3ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(1)+0x9ull));
    if (CC_O(&F)) {
    R(0) = R(1);
    }
    R(1) = LD64(0x21cbb60ull);
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x9efe5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efe84; }
    goto L_9efe64;
L_9efe64:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efe87; }
    goto L_9efe69;
L_9efe69:
    R(1) = (R(0)+0xcull);
    goto L_9efe70;
L_9efe70:
    ST64((R(1)+0xfffffffffffffff4ull), R(3));
    ST64((R(1)+0xfffffffffffffffcull), R(3));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x9efe80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_9efe70; }
    goto L_9efe82;
L_9efe82:
    goto L_9efe87;
L_9efe84:
    R(0) = R(3);
    goto L_9efe87;
L_9efe87:
    ST64((R(14)+0x40ull), R(0));
    R(13) = (R(14)+0x40ull);
    R(0) = (uint32_t)(LD32((R(6)+0x1b0ull)));
    R(12) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9efeac; }
    goto L_9efe9e;
L_9efe9e:
    R(0) = LD64(0x20d3040ull);
    R(12) = LD64((R(0)+0xf0ull));
    goto L_9efeac;
L_9efeac:
    R(2) = R(12);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9efeb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8a85a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    R(0) = R(6);
    R(2) = (uint32_t)(0x3ull);
    goto L_9efec2;
L_9efec2:
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(0)+0x80ull);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(0)+0xffffffffffffff90ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffa0ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(0)+0xffffffffffffffb0ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(0)+0xffffffffffffffd0ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x9eff13ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_9efec2; }
    goto L_9eff15;
L_9eff15:
    x0_ = XLD((R(0)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    R(0) = LD64((R(0)+0x20ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x598ull)));
    ST32((R(7)+0x290ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x258ull), R(13));
    ST64((R(7)+0x270ull), R(3));
    ST32((R(7)+0x278ull), (uint64_t)(uint32_t)R(3));
    ST64((R(7)+0x260ull), R(12));
    R(0) = LD64(0x20d3040ull);
    R(1) = LD64((R(0)+0xe8ull));
    ST64((R(7)+0x268ull), R(1));
    R(0) = (uint32_t)(LD32((R(6)+0x59cull)));
    ST32((R(7)+0x27cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1b0ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(7)+0x1c1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1b0ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(7)+0x1c2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1b0ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(7)+0x1c3ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_9f0024; }
    goto L_9effa8;
L_9effa8:
    R(0) = (uint32_t)(LD32((R(6)+0x620ull)));
    ST32((R(7)+0x1d0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x5a0ull), 16);
    XST((R(7)+0x214ull), x0_, 16);
    x1_ = XLD((R(6)+0x5b0ull), 16);
    XST((R(7)+0x224ull), x1_, 16);
    x0_ = XLD((R(6)+0x5c0ull), 16);
    XST((R(7)+0x234ull), x0_, 16);
    x1_ = XLD((R(6)+0x5d0ull), 16);
    XST((R(7)+0x244ull), x1_, 16);
    x0_ = XLD((R(6)+0x5e0ull), 16);
    XST((R(7)+0x1d4ull), x0_, 16);
    x1_ = XLD((R(6)+0x5f0ull), 16);
    XST((R(7)+0x1e4ull), x1_, 16);
    x0_ = XLD((R(6)+0x600ull), 16);
    XST((R(7)+0x1f4ull), x0_, 16);
    x1_ = XLD((R(6)+0x610ull), 16);
    XST((R(7)+0x204ull), x1_, 16);
    goto L_9f0024;
L_9f0024:
    R(1) = LD64(0x2163c70ull);
    { uint64_t a_ = R(1), b_ = 0x1a0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f0037ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x21ce5a0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = LD8((R(1)+0x4cull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f006a; }
    goto L_9f004a;
L_9f004a:
    R(2) = LD64(0x2163c18ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x74ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xf8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(2)+0x30ull));
    { uint64_t a_ = LD32((R(1)+R(0)+0x54ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f006a; }
    goto L_9f0066;
L_9f0066:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9f006c;
L_9f006a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f006c;
L_9f006c:
    R(1) = LDS64((R(5)+0x160ull));
    ST8((R(7)+0x1c0ull), (uint64_t)(uint8_t)R(0));
    ST8((R(7)+0x1c4ull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(6)+0x1b0ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(7)+0x1c5ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1b0ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(7)+0x1c8ull), 0x1ull);
    ST8((R(7)+0x1c6ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LD64((R(1)+0x10118ull));
    ST64((R(7)+0x280ull), R(0));
    R(0) = LD64((R(1)+0x10120ull));
    ST64((R(7)+0x288ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST8((R(14)+0x4cull), (uint64_t)(uint8_t)R(0));
    R(12) = LDS64((R(4)+0x278ull));
    if (CC_E(&F)) { goto L_9f00ef; }
    goto L_9f00e1;
L_9f00e1:
    R(8) = R(13);
    R(2) = R(7);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f00efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8719a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f00ef;
L_9f00ef:
    R(8) = (uint32_t)(LD32((R(6)+0x588ull)));
    R(9) = R(13);
    R(1) = LD64(0x21cbcf0ull);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x9f010dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8bac00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64(0x20d3040ull);
    R(1) = LD64(0x21cbdc8ull);
    R(4) -= 8; STS64(R(4), 0x9f0120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_93d180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x21cbc40ull);
    R(4) -= 8; STS64(R(4), 0x9f012cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_852c70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(6)+0x580ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f013bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_87eaf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = LDS64((R(4)+0x240ull));
    { uint64_t a_ = LD8((R(14)+0x569ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f01c0; }
    goto L_9f014c;
L_9f014c:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x194ull);
    R(2) = (uint32_t)(0xa48ull);
    STS64((R(4)+0x28ull), R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(9)+0x6ull));
    R(4) -= 8; STS64(R(4), 0x9f0178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f018f; }
    goto L_9f0180;
L_9f0180:
    ST32((R(0)+0xa38ull), (uint64_t)(uint32_t)R(3));
    ST64((R(0)+0xa30ull), R(3));
    goto L_9f0192;
L_9f018f:
    R(15) = R(3);
    goto L_9f0192;
L_9f0192:
    x3_ = XLD((R(6)+0x1a8ull), 4);
    R(2) = (R(14)+0x730ull);
    STS64((R(4)+0x28ull), R(15));
    R(8) = R(7);
    R(1) = R(6);
    STS32((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x9f01b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_872660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(14)+0x6d8ull), R(15));
    goto L_9f01c0;
L_9f01c0:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f01c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8aaba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(6)+0x3b8ull), 16);
    R(0) = (uint32_t)(LD32((R(6)+0x58cull)));
    x0_ = XLD((R(6)+0x3a8ull), 16);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(6)+0x40cull), 4);
    x7_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x0_, 16);
    x0_ = XLD((R(6)+0x3c8ull), 16);
    XSTS((R(5)+0x4ull), x1_, 16);
    x1_ = XLD((R(6)+0x3d8ull), 16);
    XSTS((R(5)+0x14ull), x0_, 16);
    x_MULSS(&x6_, x7_);
    XSTS((R(5)+0x24ull), x1_, 16);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9f0219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9f0225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(6)+0x410ull), 4);
    x14_ = x0_;
    x_MULSS(&x6_, x7_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9f023dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9f0249ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(6)+0x414ull), 4);
    x9_ = x0_;
    x_MULSS(&x6_, x7_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9f0261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x9f026dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x6_, x6_);
    x13_ = x0_;
    x1_ = x14_;
    x5_ = x14_;
    x_MULSS(&x14_, x9_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x11_ = x10_;
    x_MULSS(&x1_, x6_);
    x2_ = x8_;
    x_SUBSS(&x14_, x0_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x11_, x9_);
    x7_ = x9_;
    x_MULSS(&x7_, x6_);
    x4_ = x13_;
    x_MULSS(&x5_, x8_);
    x_SUBSS(&x14_, x2_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x10_, x8_);
    x_ADDSS(&x5_, x7_);
    x3_ = x13_;
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x14_, x6_);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x12_;
    x_ADDSS(&x7_, x6_);
    x2_ = x14_;
    x_SUBSS(&x11_, x6_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x5_, x6_);
    x_SUBSS(&x7_, x10_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x3_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x4_, x1_);
    x_ADDSS(&x3_, x1_);
    { uint64_t a_ = LD32((R(6)+0x4ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SUBSS(&x3_, x0_);
    R(0) = (uint32_t)(LD32((R(6)+0x420ull)));
    R(1) = (R(14)+0xc0ull);
    x1_ = x13_;
    x_MULSS(&x5_, x6_);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    STS32((R(5)+0x8cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x7_);
    x0_ = x12_;
    STS8((R(5)+0x9dull), (uint64_t)(uint8_t)R(3));
    x_MULSS(&x0_, x14_);
    STS8((R(5)+0x9cull), CC_NE(&F));
    x_MULSS(&x13_, x14_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x11_, x6_);
    x0_ = XLD((R(6)+0x424ull), 4);
    XSTS((R(5)+0x90ull), x0_, 4);
    x0_ = XLD((R(6)+0x1e0ull), 4);
    x_SUBSS(&x13_, x11_);
    x_ADDSS(&x1_, x11_);
    XSTS((R(5)+0x98ull), x0_, 4);
    x0_ = XLD((R(6)+0x3a8ull), 16);
    x_MULSS(&x12_, x7_);
    x_SUBSS(&x1_, x5_);
    XSTS((R(5)+0x74ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 16);
    x0_ = XLD((R(6)+0x3c8ull), 16);
    x_SUBSS(&x13_, x5_);
    XSTS((R(5)+0x78ull), x3_, 4);
    XSTS((R(5)+0x7cull), x1_, 4);
    x1_ = XLD((R(6)+0x1dcull), 4);
    XSTS((R(5)+0x94ull), x1_, 4);
    x1_ = XLD((R(6)+0x418ull), 8);
    XSTS((R(5)+0x84ull), x1_, 8);
    x_SUBSS(&x13_, x12_);
    x1_ = XLD((R(6)+0x3b8ull), 16);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 16);
    x0_ = XLD((R(6)+0x15cull), 16);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 16);
    x1_ = XLD((R(6)+0x3d8ull), 16);
    XSTS((R(5)+0x34ull), x0_, 16);
    x0_ = XLD((R(6)+0x17cull), 16);
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 16);
    x1_ = XLD((R(6)+0x16cull), 16);
    XSTS((R(5)+0x80ull), x13_, 4);
    XSTS((R(5)+0x44ull), x1_, 16);
    x1_ = XLD((R(6)+0x18cull), 16);
    XSTS((R(5)+0x54ull), x0_, 16);
    XSTS((R(5)+0x64ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x9f044cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8a7b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(14);
    ST8((R(14)+0x780ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x9f045cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8a8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    ST64((R(14)+0x788ull), R(0));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f046eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_9f1370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x1a0ull), 16);
    R(0) = R(14);
    R(14) = LDS64((R(4)+0x238ull));
    x13_ = XLDS((R(4)+0x1b0ull), 16);
    x12_ = XLDS((R(4)+0x1c0ull), 16);
    x11_ = XLDS((R(4)+0x1d0ull), 16);
    x10_ = XLDS((R(4)+0x1e0ull), 16);
    x9_ = XLDS((R(4)+0x1f0ull), 16);
    x8_ = XLDS((R(4)+0x200ull), 16);
    x7_ = XLDS((R(4)+0x210ull), 16);
    x6_ = XLDS((R(4)+0x220ull), 16);
    R(7) = LDS64((R(4)+0x270ull));
    goto L_9f0535;
L_9f04d2:
    R(0) = 0x1e44f90ull;
    STS32((R(4)+0x68ull), 0x132ull);
    goto L_9f04e1;
L_9f04e1:
    R(1) = 0xffffffffffffffffull;
    STS64((R(4)+0x48ull), R(15));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x50ull), R(15));
    STS64((R(4)+0x58ull), R(15));
    STS8((R(5)+0xffffffffffffff88ull), 0x1ull);
    STS64((R(5)+0xffffffffffffff90ull), R(3));
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffa0ull), R(15));
    STS64((R(5)+0xffffffffffffffa8ull), R(15));
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x60ull), R(15));
    STS64((R(4)+0x70ull), 0x1ull);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffff80ull), R(3));
    R(4) -= 8; STS64(R(4), 0x9f0533ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9f0535;
L_9f0535:
    R(15) = LDS64((R(4)+0x230ull));
    R(3) = LDS64((R(4)+0x268ull));
    { uint64_t a_ = R(4), b_ = 0x248ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}
