#define LIFTED 1
#include "rt.h"
void F_1530de0(CPU* __restrict);
void F_1531e80(CPU* __restrict);
void F_1701d60(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cc61f0(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_4f5c40(CPU* __restrict);
void F_4f5ca0(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_602540(CPU* __restrict);
void F_604a30(CPU* __restrict);
void F_605280(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_60c110(CPU* __restrict);
void F_60c290(CPU* __restrict);
void F_67a8c0(CPU* __restrict);
void F_67a8e0(CPU* __restrict);
void F_7e46d0(CPU* __restrict);
void F_7eb410(CPU* __restrict);
void F_7fa230(CPU* __restrict);
void F_805050(CPU* __restrict);
void F_8050f0(CPU* __restrict);
void F_805180(CPU* __restrict);
void F_805220(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);
void F_814e90(CPU* __restrict);
void F_814f10(CPU* __restrict);
void F_821fb0(CPU* __restrict);
void F_855ec0(CPU* __restrict);
void F_862930(CPU* __restrict);
void F_8e4bf0(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_a55f90(CPU* __restrict);
void F_a6d280(CPU* __restrict);
void F_a6ead0(CPU* __restrict);
void F_a71860(CPU* __restrict);
void F_a99970(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_b660c0(CPU* __restrict);
void F_b66800(CPU* __restrict);
void F_b668f0(CPU* __restrict);
void F_bfe930(CPU* __restrict);
void F_c20ec0(CPU* __restrict);
void F_c21090(CPU* __restrict);
void F_c21100(CPU* __restrict);
void F_c2b3c0(CPU* __restrict);
void F_c2c4e0(CPU* __restrict);
void F_c2c5e0(CPU* __restrict);
void F_c2ed60(CPU* __restrict);
void F_c2f250(CPU* __restrict);
void F_c30050(CPU* __restrict);
void F_c300d0(CPU* __restrict);
void F_c301c0(CPU* __restrict);
void F_c30470(CPU* __restrict);
void F_c30680(CPU* __restrict);
void F_c30820(CPU* __restrict);
void F_c30b70(CPU* __restrict);
void F_c30cf0(CPU* __restrict);
void F_c30dc0(CPU* __restrict);
void F_c30ef0(CPU* __restrict);
void F_c310d0(CPU* __restrict);
void F_c31350(CPU* __restrict);
void F_c31600(CPU* __restrict);
void F_c31880(CPU* __restrict);
void F_c31930(CPU* __restrict);
void F_c31b00(CPU* __restrict);
void F_c31b70(CPU* __restrict);
void F_c31c40(CPU* __restrict);
void F_c31cd0(CPU* __restrict);
void F_c31df0(CPU* __restrict);
void F_c31e80(CPU* __restrict);
void F_c31f20(CPU* __restrict);
void F_c329c0(CPU* __restrict);
void F_c32c70(CPU* __restrict);
void F_c34f90(CPU* __restrict);
void F_c351a0(CPU* __restrict);
void F_c353b0(CPU* __restrict);
void F_c35470(CPU* __restrict);
void F_c35500(CPU* __restrict);
void F_c355c0(CPU* __restrict);
void F_c35650(CPU* __restrict);
void F_c35710(CPU* __restrict);
void F_c357a0(CPU* __restrict);
void F_c35860(CPU* __restrict);
void F_c35960(CPU* __restrict);
void F_c35a20(CPU* __restrict);
void F_c35b30(CPU* __restrict);
void F_c35bf0(CPU* __restrict);
void F_c35d00(CPU* __restrict);
void F_c35e30(CPU* __restrict);
void F_c35f60(CPU* __restrict);
void F_c36090(CPU* __restrict);
void F_c361c0(CPU* __restrict);
void F_c362f0(CPU* __restrict);
void F_c36420(CPU* __restrict);
void F_c36440(CPU* __restrict);
void F_c36460(CPU* __restrict);
void F_c36470(CPU* __restrict);
void F_c364d0(CPU* __restrict);
void F_c36530(CPU* __restrict);
void F_c36540(CPU* __restrict);
void F_c36550(CPU* __restrict);
void F_c36690(CPU* __restrict);
void F_c366a0(CPU* __restrict);
void F_c36e60(CPU* __restrict);
void F_c36e70(CPU* __restrict);
void F_c36ef0(CPU* __restrict);
void F_c36f80(CPU* __restrict);
void F_c370b0(CPU* __restrict);
void F_c37130(CPU* __restrict);
void F_c37260(CPU* __restrict);
void F_c373b0(CPU* __restrict);
void F_c37460(CPU* __restrict);
void F_c37520(CPU* __restrict);
void F_c375f0(CPU* __restrict);
void F_c37650(CPU* __restrict);
void F_c37700(CPU* __restrict);
void F_c378c0(CPU* __restrict);
void F_c378d0(CPU* __restrict);
void F_c378e0(CPU* __restrict);
void F_c37950(CPU* __restrict);
void F_c3beb0(CPU* __restrict);
void F_c40fb0(CPU* __restrict);
void F_c41300(CPU* __restrict);
void F_c88110(CPU* __restrict);
void F_c88890(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);
void F_ca7d20(CPU* __restrict);
void F_ce92b0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_c30050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_c30050:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(4)+0x58ull), 0x0ull);
    R(1) = LD64((R(1)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3007a; }
    goto L_c3006b;
L_c3006b:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc30075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    STS64((R(4)+0x58ull), R(0));
    goto L_c3007a;
L_c3007a:
    R(1) = LD64((R(3)+0x48ull));
    R(9) = (R(4)+0x20ull);
    R(8) = LD64((R(3)+0x50ull));
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = LD64((R(3)+0x50ull));
    R(4) -= 8; STS64(R(4), 0xc300aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_c301c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c300c9; }
    goto L_c300b8;
L_c300b8:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xc300c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c300c9;
L_c300c9:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c300d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13];
L_c300d0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LDS64((R(4)+0xa0ull));
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0xc0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = LDS64((R(4)+0x98ull));
    R(9) = R(0);
    R(5) = LDS64((R(4)+0xc8ull));
    R(8) = LDS64((R(4)+0xb8ull));
    R(1) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x88ull), R(0));
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xc30137ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; F_c30470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0xa8ull));
    R(8) = R(0);
    R(9) = LDS64((R(4)+0xc0ull));
    R(6) = R(0);
    R(2) = LDS64((R(4)+0xb0ull));
    R(1) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xc30173ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; F_c2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x90ull));
    R(9) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LDS64((R(4)+0x80ull));
    R(2) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x90ull), R(1));
    R(1) = R(6);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; TAIL F_c2f250(c); return;
}

void F_c301c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c301c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = R(9);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x318ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c302ab; }
    goto L_c301fc;
L_c301fc:
    R(12) = 0x2aaaaaaaaaaaaaabull;
    goto L_c30206;
L_c30206:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c3032e; }
    goto L_c3020f;
L_c3020f:
    R(9) = R(3);
    R(1) = (R(4)+0x30ull);
    R(8) = R(6);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc30222ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c30820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x38ull));
    R(1) = R(5);
    R(15) = LDS64((R(4)+0x30ull));
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(9) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = R(15);
    R(8) = R(2);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(12);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = R(5);
    if (CC_GE(&F)) { goto L_c3028b; }
    goto L_c3027b;
L_c3027b:
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc30286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c301c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(14);
    goto L_c30299;
L_c3028b:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc30296ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c301c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = R(15);
    goto L_c30299;
L_c30299:
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x318ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc302a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c30206; }
    goto L_c302ab;
L_c302ab:
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30446; }
    goto L_c302b4;
L_c302b4:
    R(8) = (R(7)+0x18ull);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30446; }
    goto L_c302c1;
L_c302c1:
    x1_ = XLD((R(8)), 16);
    R(2) = R(8);
    x0_ = XLD((R(8)+0x10ull), 8);
    R(9) = x1_.q[0];
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = R(9), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c303f8; }
    goto L_c302e7;
L_c302e7:
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30314; }
    goto L_c302ec;
L_c302ec:
    R(0) = (R(8)+0x20ull);
    goto L_c302f0;
L_c302f0:
    R(0) = (R(0)+0xffffffffffffffe8ull);
    R(1) = LD64((R(0)+0xffffffffffffffe0ull));
    R(2) = (R(0)+0xffffffffffffffe0ull);
    ST64((R(0)+0xfffffffffffffff8ull), R(1));
    R(1) = LD64((R(0)+0xffffffffffffffe8ull));
    ST64((R(0)), R(1));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc30312ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c302f0; }
    goto L_c30314;
L_c30314:
    R(0) = LDS64((R(4)+0x38ull));
    ST64((R(7)), R(9));
    ST64((R(7)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x40ull));
    ST64((R(7)+0x10ull), R(0));
    goto L_c30439;
L_c3032e:
    R(8) = R(3);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc3033cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c30680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c30446; }
    goto L_c3034c;
L_c3034c:
    R(15) = 0xfffffffffffffff8ull;
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(14) = (uint32_t)(0x10ull);
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_c30370;
L_c30370:
    R(1) = (R(14)+R(6));
    R(0) = R(12);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c303e4; }
    goto L_c3038e;
L_c3038e:
    R(0) = LD64((R(7)));
    R(1) = (R(15)+R(6));
    x0_ = XLD((R(6)+0xfffffffffffffff8ull), 16);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(3));
    x1_ = XLD((R(6)+0x8ull), 8);
    ST64((R(6)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(6)), R(0));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(6)+0x8ull), R(0));
    R(0) = R(12);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    XSTS((R(4)+0x40ull), x1_, 8);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xc303e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c30dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c303e4;
L_c303e4:
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (R(14)+R(6));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc303f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c30370; }
    goto L_c303f6;
L_c303f6:
    goto L_c30446;
L_c303f8:
    { uint64_t a_ = R(9), b_ = LD64((R(8)+0xffffffffffffffe8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(8)+0xffffffffffffffe8ull);
    if (CC_AE(&F)) { goto L_c30424; }
    goto L_c30402;
L_c30402:
    R(0) = LD64((R(1)));
    ST64((R(2)), R(0));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(2)+0x8ull), R(0));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(2)+0x10ull), R(0));
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc30422ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c30402; }
    goto L_c30424;
L_c30424:
    R(0) = LDS64((R(4)+0x38ull));
    ST64((R(2)), R(9));
    ST64((R(2)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x40ull));
    ST64((R(2)+0x10ull), R(0));
    goto L_c30439;
L_c30439:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc30440ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c302c1; }
    goto L_c30446;
L_c30446:
    R(11) = (R(4)+0x50ull);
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

void F_c30470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_c30470:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(8);
    R(8) = R(1);
    R(3) = R(2);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30668; }
    goto L_c30488;
L_c30488:
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30590; }
    goto L_c30496;
L_c30496:
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_c304fb; }
    goto L_c304a0;
L_c304a0:
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_c304fb; }
    goto L_c304a5;
L_c304a5:
    R(11) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c304d4; }
    goto L_c304af;
L_c304af:
    R(0) = R(8);
    goto L_c304c0;
L_c304c0:
    x0_ = XLD((R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(11)), x0_, 16);
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xc304d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_c304c0; }
    goto L_c304d4;
L_c304d4:
    R(2) = R(10);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc304dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_c2ed60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(4)+0x58ull));
    R(8) = R(0);
    R(2) = R(11);
    R(9) = R(0);
    R(4) -= 8; STS64(R(4), 0xc304f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_c2ed60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = R(9);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_c304fb:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_c30599; }
    goto L_c30504;
L_c30504:
    R(9) = LDS64((R(4)+0x58ull));
    R(11) = R(9);
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30534; }
    goto L_c30511;
L_c30511:
    R(0) = R(3);
    goto L_c30520;
L_c30520:
    x0_ = XLD((R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(11)), x0_, 16);
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xc30532ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_c30520; }
    goto L_c30534;
L_c30534:
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3055d; }
    goto L_c30539;
L_c30539:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_c30540;
L_c30540:
    R(2) = (R(2)+0xfffffffffffffff0ull);
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    R(1) = (R(2)+0xfffffffffffffff8ull);
    ST64((R(10)+R(2)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64((R(2)));
    ST64((R(2)+R(10)), R(0));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xc3055bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_c30540; }
    goto L_c3055d;
L_c3055d:
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30590; }
    goto L_c30562;
L_c30562:
    R(10) = R(9);
    R(0) = R(8);
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_c30572;
L_c30572:
    R(1) = LD64((R(9)));
    R(2) = (R(0)+R(9));
    ST64((R(8)), R(1));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = LD64((R(2)+R(10)));
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(2)), R(1));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xc3058eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_c30572; }
    goto L_c30590;
L_c30590:
    R(0) = R(8);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_c30599:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30668; }
    goto L_c305a2;
L_c305a2:
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c305b3; }
    goto L_c305a7;
L_c305a7:
    R(10) = R(8);
    R(0) = R(8);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_c305b3:
    R(9) = R(8);
    goto L_c305b6;
L_c305b6:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c305e4; }
    goto L_c305bf;
L_c305bf:
    R(0) = LD64((R(9)));
    R(1) = LD64((R(2)));
    ST64((R(9)), R(1));
    ST64((R(2)), R(0));
    R(1) = LD64((R(9)+0x8ull));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(9)+0x8ull), R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x8ull), R(1));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xc305e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_c305b6; }
    goto L_c305e4;
L_c305e4:
    R(9) = R(3);
    R(2) = R(10);
    goto L_c305f0;
L_c305f0:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3061e; }
    goto L_c305f9;
L_c305f9:
    R(0) = LD64((R(9)));
    R(1) = LD64((R(2)));
    ST64((R(9)), R(1));
    ST64((R(2)), R(0));
    R(1) = LD64((R(9)+0x8ull));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(9)+0x8ull), R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x8ull), R(1));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xc3061cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_c305f0; }
    goto L_c3061e;
L_c3061e:
    R(9) = R(8);
    R(2) = R(10);
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3065e; }
    goto L_c30629;
L_c30629:
    goto L_c30630;
L_c30630:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3065e; }
    goto L_c30639;
L_c30639:
    R(0) = LD64((R(9)));
    R(1) = LD64((R(2)));
    ST64((R(9)), R(1));
    ST64((R(2)), R(0));
    R(1) = LD64((R(9)+0x8ull));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(9)+0x8ull), R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x8ull), R(1));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xc3065cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_c30630; }
    goto L_c3065e;
L_c3065e:
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_c30668;
L_c30668:
    R(0) = R(10);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_c30680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c30680:
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = R(1);
    R(14) = R(2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(11) = R(14);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c30816; }
    goto L_c306b9;
L_c306b9:
    STS64((R(4)+0x30ull), R(3));
    R(0) = (R(11)+R(11)*2);
    STS64((R(4)+0x38ull), R(5));
    STS64((R(4)+0x40ull), R(6));
    R(6) = (R(1)+R(0)*8);
    STS64((R(4)+0x48ull), R(7));
    R(7) = (R(14)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    goto L_c306e0;
L_c306e0:
    x0_ = XLD((R(6)+0xffffffffffffffe8ull), 16);
    R(6) = (R(6)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(11), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(11) = r_;
    }
    x1_ = XLD((R(6)+0x10ull), 8);
    R(10) = R(11);
    XSTS((R(4)+0x10ull), x1_, 8);
    R(0) = R(11);
    XSTS((R(4)), x0_, 16);
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c3075b; }
    goto L_c30705;
L_c30705:
    goto L_c30710;
L_c30710:
    R(0) = (R(0)*2+0x2ull);
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(9)+R(1)*8);
    R(1) = LD64((R(9)+R(1)*8+0xffffffffffffffe8ull));
    { uint64_t a_ = LD64((R(2))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3072d; }
    goto L_c3072a;
L_c3072a:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_c3072d;
L_c3072d:
    R(1) = (R(0)+R(0)*2);
    R(8) = (R(9)+R(1)*8);
    R(1) = (R(10)+R(10)*2);
    R(10) = R(0);
    R(2) = (R(9)+R(1)*8);
    R(1) = LD64((R(8)));
    ST64((R(2)), R(1));
    R(1) = LD64((R(8)+0x8ull));
    ST64((R(2)+0x8ull), R(1));
    R(1) = LD64((R(8)+0x10ull));
    ST64((R(2)+0x10ull), R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc30759ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c30710; }
    goto L_c3075b;
L_c3075b:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c30791; }
    goto L_c30760;
L_c30760:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c30791; }
    goto L_c30766;
L_c30766:
    R(0) = (R(14)+R(14)*2);
    R(2) = (R(9)+R(0)*8);
    R(0) = (R(10)+R(10)*2);
    R(1) = (R(9)+R(0)*8);
    R(0) = LD64((R(2)+0xffffffffffffffe8ull));
    ST64((R(1)), R(0));
    R(10) = (R(14)+0xffffffffffffffffull);
    R(0) = LD64((R(2)+0xfffffffffffffff0ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_c30791;
L_c30791:
    R(3) = LDS64((R(4)));
    R(2) = (R(10)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c307db; }
    goto L_c307a1;
L_c307a1:
    R(0) = (R(2)+R(2)*2);
    { uint64_t a_ = LD64((R(9)+R(0)*8)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (R(9)+R(0)*8);
    if (CC_AE(&F)) { goto L_c307db; }
    goto L_c307af;
L_c307af:
    R(0) = (R(10)+R(10)*2);
    R(10) = R(2);
    R(1) = (R(9)+R(0)*8);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(8)));
    ST64((R(1)), R(0));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(8)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(1)+0x10ull), R(0));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc307d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c307a1; }
    goto L_c307db;
L_c307db:
    R(0) = (R(10)+R(10)*2);
    ST64((R(9)+R(0)*8), R(3));
    R(1) = (R(9)+R(0)*8);
    R(0) = LDS64((R(4)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc307fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c306e0; }
    goto L_c30802;
L_c30802:
    R(7) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    goto L_c30816;
L_c30816:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c30820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_c30820:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(15) = R(1);
    R(6) = R(8);
    R(9) = R(8);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = 0x2aaaaaaaaaaaaaabull;
    R(0) = R(8);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (R(2)+R(2)*2);
    R(10) = (R(14)+R(1)*8);
    R(1) = (R(6)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c308f1; }
    goto L_c30894;
L_c30894:
    R(0) = (R(2)+0x1ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (R(0)+R(0)*2);
    R(0) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(11) = (R(0)*8);
    R(7) = (R(11)+R(14));
    R(2) = R(7);
    R(8) = (R(3)+R(14));
    R(4) -= 8; STS64(R(4), 0xc308c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c31880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = R(10);
    R(8) = (R(11)+R(10));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(10);
    R(4) -= 8; STS64(R(4), 0xc308d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c31880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (R(6)+0xffffffffffffffe8ull);
    R(1) = (R(6)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(6)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0xc308e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c31880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = R(2);
    R(1) = R(7);
    goto L_c308f5;
L_c308f1:
    R(8) = (R(6)+0xffffffffffffffe8ull);
    goto L_c308f5;
L_c308f5:
    R(2) = R(10);
    R(4) -= 8; STS64(R(4), 0xc308fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c31880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (R(10)+0x18ull);
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c30927; }
    goto L_c30906;
L_c30906:
    goto L_c30910;
L_c30910:
    R(1) = LD64((R(10)+0xffffffffffffffe8ull));
    R(0) = (R(10)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(1), b_ = LD64((R(10))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c30927; }
    goto L_c3091d;
L_c3091d:
    if (CC_A(&F)) { goto L_c30927; }
    goto L_c3091f;
L_c3091f:
    R(10) = R(0);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc30925ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c30910; }
    goto L_c30927;
L_c30927:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c30940; }
    goto L_c3092c;
L_c3092c:
    R(1) = LD64((R(10)));
    goto L_c30930;
L_c30930:
    { uint64_t a_ = LD64((R(8))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c30940; }
    goto L_c30935;
L_c30935:
    if (CC_A(&F)) { goto L_c30940; }
    goto L_c30937;
L_c30937:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc3093eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c30930; }
    goto L_c30940;
L_c30940:
    R(2) = R(8);
    R(9) = R(10);
    goto L_c30946;
L_c30946:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3099a; }
    goto L_c3094b;
L_c3094b:
    R(1) = (R(8)+0x8ull);
    goto L_c30950;
L_c30950:
    R(11) = LD64((R(2)));
    { uint64_t a_ = LD64((R(10))), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c30991; }
    goto L_c30958;
L_c30958:
    if (CC_A(&F)) { goto L_c3099a; }
    goto L_c3095a;
L_c3095a:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30989; }
    goto L_c3095f;
L_c3095f:
    R(0) = LD64((R(8)));
    ST64((R(8)), R(11));
    ST64((R(2)), R(0));
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(1)), 16);
    ST64((R(1)), R(0));
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(2)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(2)+0x10ull), x0_.q[0]);
    goto L_c30989;
L_c30989:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c30991;
L_c30991:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc30998ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c30950; }
    goto L_c3099a;
L_c3099a:
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c309f3; }
    goto L_c3099f;
L_c3099f:
    R(1) = (R(9)+0xffffffffffffffe8ull);
    goto L_c309a3;
L_c309a3:
    R(11) = LD64((R(1)));
    { uint64_t a_ = R(11), b_ = LD64((R(10))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c309e3; }
    goto L_c309ab;
L_c309ab:
    if (CC_A(&F)) { goto L_c309f0; }
    goto L_c309ad;
L_c309ad:
    { uint64_t a_ = R(10), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c309e3; }
    goto L_c309b6;
L_c309b6:
    R(0) = LD64((R(10)));
    ST64((R(10)), R(11));
    ST64((R(1)), R(0));
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(10)+0x8ull), 16);
    ST64((R(10)+0x8ull), R(0));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(10)+0x10ull), R(0));
    ST64((R(1)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(1)+0x10ull), x0_.q[0]);
    goto L_c309e3;
L_c309e3:
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc309eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c309a3; }
    goto L_c309f0;
L_c309f0:
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_c309f3;
L_c309f3:
    if (CC_NE(&F)) { goto L_c30a84; }
    goto L_c309f9;
L_c309f9:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30b4b; }
    goto L_c30a02;
L_c30a02:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30a3e; }
    goto L_c30a07;
L_c30a07:
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30a3e; }
    goto L_c30a0c;
L_c30a0c:
    R(0) = LD64((R(8)));
    R(1) = LD64((R(10)));
    ST64((R(10)), R(0));
    ST64((R(8)), R(1));
    R(0) = LD64((R(8)+0x8ull));
    x0_ = XLD((R(10)+0x8ull), 16);
    ST64((R(10)+0x8ull), R(0));
    R(0) = LD64((R(8)+0x10ull));
    ST64((R(10)+0x10ull), R(0));
    ST64((R(8)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(8)+0x10ull), x0_.q[0]);
    goto L_c30a3e;
L_c30a3e:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30a77; }
    goto L_c30a47;
L_c30a47:
    R(0) = LD64((R(2)));
    R(1) = LD64((R(10)));
    ST64((R(10)), R(0));
    ST64((R(2)), R(1));
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(10)+0x8ull), 16);
    ST64((R(10)+0x8ull), R(0));
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(10)+0x10ull), R(0));
    ST64((R(2)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(2)+0x10ull), x0_.q[0]);
    goto L_c30a77;
L_c30a77:
    { uint64_t a_ = R(10), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc30a7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c30946;
L_c30a84:
    { uint64_t a_ = R(9), b_ = 0xffffffffffffffe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c30b0c; }
    goto L_c30a8d;
L_c30a8d:
    { uint64_t a_ = R(10), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30ac8; }
    goto L_c30a96;
L_c30a96:
    R(0) = LD64((R(10)));
    R(1) = LD64((R(9)));
    ST64((R(9)), R(0));
    ST64((R(10)), R(1));
    R(0) = LD64((R(10)+0x8ull));
    x0_ = XLD((R(9)+0x8ull), 16);
    ST64((R(9)+0x8ull), R(0));
    R(0) = LD64((R(10)+0x10ull));
    ST64((R(9)+0x10ull), R(0));
    ST64((R(10)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(10)+0x10ull), x0_.q[0]);
    goto L_c30ac8;
L_c30ac8:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc30acfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c30946; }
    goto L_c30ad5;
L_c30ad5:
    R(0) = LD64((R(8)));
    R(1) = LD64((R(10)));
    ST64((R(10)), R(0));
    ST64((R(8)), R(1));
    R(0) = LD64((R(8)+0x8ull));
    x0_ = XLD((R(10)+0x8ull), 16);
    ST64((R(10)+0x8ull), R(0));
    R(0) = LD64((R(8)+0x10ull));
    ST64((R(10)+0x10ull), R(0));
    ST64((R(8)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(8)+0x10ull), x0_.q[0]);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc30b07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c30946;
L_c30b0c:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30b42; }
    goto L_c30b11;
L_c30b11:
    R(0) = LD64((R(9)));
    R(1) = LD64((R(2)));
    ST64((R(2)), R(0));
    ST64((R(9)), R(1));
    R(0) = LD64((R(9)+0x8ull));
    x0_ = XLD((R(2)+0x8ull), 16);
    ST64((R(2)+0x8ull), R(0));
    R(0) = LD64((R(9)+0x10ull));
    ST64((R(2)+0x10ull), R(0));
    ST64((R(9)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(9)+0x10ull), x0_.q[0]);
    goto L_c30b42;
L_c30b42:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc30b46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c30946;
L_c30b4b:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(15);
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    ST64((R(15)), R(10));
    ST64((R(15)+0x8ull), R(8));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_c30b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_c30b70:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = R(6);
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c30bb3; }
    goto L_c30b9b;
L_c30b9b:
    R(0) = (R(2)+R(3)*4);
    ST64((R(1)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_c30bb3:
    if (CC_BE(&F)) { goto L_c30cd4; }
    goto L_c30bb9;
L_c30bb9:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c30cb6; }
    goto L_c30bcd;
L_c30bcd:
    R(6) = (uint32_t)(0x7fffffffull);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c30ce4; }
    goto L_c30bdb;
L_c30bdb:
    STS64((R(4)+0x50ull), R(5));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(5) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(5), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x58ull), R(14));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c30c0b; }
    goto L_c30c00;
L_c30c00:
    R(6) = (R(2)+R(1));
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = R(3);
    }
    goto L_c30c0b;
L_c30c0b:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x54ull);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(6)*4);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbcull));
    R(4) -= 8; STS64(R(4), 0xc30c45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(3);
    R(14) = R(0);
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(5)*4);
    R(5) = LDS64((R(4)+0x50ull));
    if (CC_E(&F)) { goto L_c30c64; }
    goto L_c30c59;
L_c30c59:
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xc30c64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c30c64;
L_c30c64:
    R(8) = LD64((R(7)+0x8ull));
    R(2) = R(14);
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30c91; }
    goto L_c30c73;
L_c30c73:
    goto L_c30c80;
L_c30c80:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0xc30c8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_c30c80; }
    goto L_c30c91;
L_c30c91:
    R(9) = R(6);
    R(8) = R(3);
    R(2) = R(14);
    R(1) = R(7);
    R(14) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_c31b00(c); return;
L_c30cb6:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_c30cd0; }
    goto L_c30cbb;
L_c30cbb:
    R(8) = R(3);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc30cccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (R(6)+R(3)*4);
    goto L_c30cd0;
L_c30cd0:
    ST64((R(7)+0x8ull), R(6));
    goto L_c30cd4;
L_c30cd4:
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_c30ce4:
    R(4) -= 8; STS64(R(4), 0xc30ce9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0xc30ce9ull, "int3"); return;
}

void F_c30cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_c30cf0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x48ull));
    R(10) = (R(1)+0x48ull);
    R(1) = LD64((R(1)+0x50ull));
    R(7) = 0x2aaaaaaaaaaaaaabull;
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = R(7);
    R(2) = R(1);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(11) = R(2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c30d4c; }
    goto L_c30d35;
L_c30d35:
    R(0) = (R(9)+R(9)*2);
    R(1) = (R(3)+R(0)*8);
    ST64((R(10)+0x8ull), R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_c30d4c:
    if (CC_BE(&F)) { goto L_c30da8; }
    goto L_c30d4e;
L_c30d4e:
    R(8) = LD64((R(10)+0x10ull));
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c30d84; }
    goto L_c30d6e;
L_c30d6e:
    R(2) = R(9);
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0xc30d79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_c31930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_c30d84:
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_E(&F)) { goto L_c30da4; }
    goto L_c30d89;
L_c30d89:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c30d90;
L_c30d90:
    ST64((R(1)), R(0));
    x_XORPS(&x0_, x0_);
    XST((R(1)+0x8ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xc30da2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_c30d90; }
    goto L_c30da4;
L_c30da4:
    ST64((R(10)+0x8ull), R(1));
    goto L_c30da8;
L_c30da8:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_c30dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_c30dc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    R(3) = (R(8)+0xffffffffffffffffull);
    R(6) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(10) = R(2);
    R(11) = R(1);
    R(7) = R(2);
    R(0) = R(2);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c30e3b; }
    goto L_c30def;
L_c30def:
    goto L_c30df0;
L_c30df0:
    R(0) = (R(0)*2+0x2ull);
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(11)+R(1)*8);
    R(1) = LD64((R(11)+R(1)*8+0xffffffffffffffe8ull));
    { uint64_t a_ = LD64((R(2))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c30e0d; }
    goto L_c30e0a;
L_c30e0a:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_c30e0d;
L_c30e0d:
    R(1) = (R(0)+R(0)*2);
    R(8) = (R(11)+R(1)*8);
    R(1) = (R(10)+R(10)*2);
    R(10) = R(0);
    R(2) = (R(11)+R(1)*8);
    R(1) = LD64((R(8)));
    ST64((R(2)), R(1));
    R(1) = LD64((R(8)+0x8ull));
    ST64((R(2)+0x8ull), R(1));
    R(1) = LD64((R(8)+0x10ull));
    ST64((R(2)+0x10ull), R(1));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0xc30e39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_c30df0; }
    goto L_c30e3b;
L_c30e3b:
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c30e71; }
    goto L_c30e40;
L_c30e40:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c30e71; }
    goto L_c30e46;
L_c30e46:
    R(0) = (R(6)+R(6)*2);
    R(2) = (R(11)+R(0)*8);
    R(0) = (R(10)+R(10)*2);
    R(1) = (R(11)+R(0)*8);
    R(0) = LD64((R(2)+0xffffffffffffffe8ull));
    ST64((R(1)), R(0));
    R(10) = (R(6)+0xffffffffffffffffull);
    R(0) = LD64((R(2)+0xfffffffffffffff0ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_c30e71;
L_c30e71:
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c30ebd; }
    goto L_c30e76;
L_c30e76:
    goto L_c30e80;
L_c30e80:
    R(2) = (R(10)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(2)+R(2)*2);
    R(8) = (R(11)+R(0)*8);
    R(0) = LD64((R(9)));
    { uint64_t a_ = LD64((R(8))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c30ebd; }
    goto L_c30e97;
L_c30e97:
    R(0) = (R(10)+R(10)*2);
    R(10) = R(2);
    R(1) = (R(11)+R(0)*8);
    R(0) = LD64((R(8)));
    ST64((R(1)), R(0));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(8)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0xc30ebbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_c30e80; }
    goto L_c30ebd;
L_c30ebd:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (R(10)+R(10)*2);
    R(5) = LDS64((R(4)+0x10ull));
    R(1) = (R(11)+R(0)*8);
    R(0) = LD64((R(9)));
    R(6) = LDS64((R(4)+0x18ull));
    R(7) = LDS64((R(4)+0x20ull));
    ST64((R(1)), R(0));
    R(0) = LD64((R(9)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(9)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_c30ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c30ef0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(3) = R(2);
    R(8) = LD64((R(1)));
    R(2) = R(0);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = R(1);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c30f2c; }
    goto L_c30f16;
L_c30f16:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(1)+0x8ull), R(3));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_c30f2c:
    if (CC_BE(&F)) { goto L_c3105e; }
    goto L_c30f32;
L_c30f32:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c31084; }
    goto L_c30f46;
L_c30f46:
    R(9) = 0x7ffffffffffffffull;
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c310bf; }
    goto L_c30f59;
L_c30f59:
    STS64((R(4)+0x30ull), R(5));
    R(2) = R(1);
    R(5) = R(0);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x38ull), R(6));
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c31069; }
    goto L_c30f82;
L_c30f82:
    R(6) = R(9);
    goto L_c30f85;
L_c30f85:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(1) = R(6);
    STS64((R(4)+0x40ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc30f96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_67a8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(5);
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(14) = R(0);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_c30fc5; }
    goto L_c30fab;
L_c30fab:
    goto L_c30fb0;
L_c30fb0:
    R(1) = (R(1)+0x20ull);
    x_XORPS(&x0_, x0_);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(1)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc30fc3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c30fb0; }
    goto L_c30fc5;
L_c30fc5:
    R(2) = LD64((R(7)+0x8ull));
    R(1) = R(14);
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c30ffc; }
    goto L_c30fd4;
L_c30fd4:
    goto L_c30fe0;
L_c30fe0:
    x0_ = XLD((R(0)), 16);
    R(1) = (R(1)+0x20ull);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc30ffaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c30fe0; }
    goto L_c30ffc;
L_c30ffc:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31039; }
    goto L_c31004;
L_c31004:
    R(2) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c31034; }
    goto L_c31018;
L_c31018:
    R(8) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c310b3; }
    goto L_c31031;
L_c31031:
    R(1) = R(8);
    goto L_c31034;
L_c31034:
    R(4) -= 8; STS64(R(4), 0xc31039ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c31039;
L_c31039:
    R(5) = LDS64((R(4)+0x30ull));
    R(0) = (R(6)+R(14));
    R(6) = LDS64((R(4)+0x38ull));
    ST64((R(7)), R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = LDS64((R(4)+0x40ull));
    ST64((R(7)+0x8ull), R(3));
    ST64((R(7)+0x10ull), R(0));
    goto L_c3105e;
L_c3105e:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_c31069:
    R(6) = (R(2)+R(1));
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3107a; }
    goto L_c31072;
L_c31072:
    R(6) = R(3);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31075ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c30f85;
L_c3107a:
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c310b9; }
    goto L_c3107f;
L_c3107f:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc3107full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c30f85;
L_c31084:
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_c310a4; }
    goto L_c31089;
L_c31089:
    goto L_c31090;
L_c31090:
    x_XORPS(&x0_, x0_);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc310a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c31090; }
    goto L_c310a4;
L_c310a4:
    R(3) = LDS64((R(4)+0x48ull));
    ST64((R(7)+0x8ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_c310b3:
    R(4) -= 8; STS64(R(4), 0xc310b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1cc61f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xc310b8ull, "int3"); return;
L_c310b9:
    R(4) -= 8; STS64(R(4), 0xc310beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_67a8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xc310beull, "int3"); return;
L_c310bf:
    R(4) -= 8; STS64(R(4), 0xc310c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xc310c4ull, "int3"); return;
}

void F_c310d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c310d0:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x50ull));
    R(3) = (R(2)+0x48ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (R(11)+0x18ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = 0x1e286b4ull;
    R(7) = R(2);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e286b4ull;
    R(5) = R(1);
    R(4) -= 8; STS64(R(4), 0xc3110eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3133f; }
    goto L_c31116;
L_c31116:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(3);
    STS64((R(4)+0x68ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc3112bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c30ef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LD64((R(7)+0x50ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31307; }
    goto L_c31140;
L_c31140:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    R(8) = 0x1e3237full;
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = 0x1d9335cull;
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc31163ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xc0ull));
    R(8) = LD64((R(1)+0x10ull));
    R(1) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(1)));
    R(1) = LD64((R(5)+0xc8ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c31293; }
    goto L_c31191;
L_c31191:
    R(3) = LD64((R(3)));
    STS64((R(4)+0x90ull), R(6));
    R(6) = LD64((R(5)+0xc0ull));
    R(6) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31276; }
    goto L_c311b0;
L_c311b0:
    R(0) = LD64((R(5)+0xc8ull));
    R(1) = LD64((R(5)+0xc0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(5)+0xc0ull));
    ST64((R(1)+0x20ull), R(0));
    R(8) = LD64((R(5)+0xc0ull));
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
    if (CC_AE(&F)) { goto L_c3122f; }
    goto L_c31204;
L_c31204:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3122f; }
    goto L_c31212;
L_c31212:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_c31242;
L_c3122f:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_c31242;
L_c31242:
    x0_ = XLD((R(0)), 16);
    R(2) = R(5);
    R(1) = R(3);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(5)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0xc31269ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c31b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31270ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c311b0; }
    goto L_c31276;
L_c31276:
    R(0) = LD64((R(5)+0xc0ull));
    R(1) = R(5);
    ST64((R(0)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0xc31289ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(4)+0x90ull));
    goto L_c31302;
L_c31293:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc3129bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(3)));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31302; }
    goto L_c312a3;
L_c312a3:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e3237full;
    R(1) = R(5);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0xc312c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c312f9; }
    goto L_c312ca;
L_c312ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c312dc; }
    goto L_c312cf;
L_c312cf:
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc312daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c31b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c312f1;
L_c312dc:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c312f1; }
    goto L_c312e9;
L_c312e9:
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc312f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c312f1;
L_c312f1:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc312f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c312f9;
L_c312f9:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31300ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c312a3; }
    goto L_c31302;
L_c31302:
    R(15) = LDS64((R(4)+0x60ull));
    goto L_c31307;
L_c31307:
    { uint64_t a_ = LD64((R(5)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x100ull), r_);
    }
    if (CC_E(&F)) { goto L_c3132b; }
    goto L_c31311;
L_c31311:
    R(0) = LD64((R(5)+0x100ull));
    R(14) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0xf0ull));
    R(14) = (R(14)+0xfffffffffffffffdull);
    R(14) = (R(0)+R(14)*8);
    goto L_c3132b;
L_c3132b:
    R(1) = R(5);
    ST64((R(5)+0xc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc3133aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    goto L_c3133f;
L_c3133f:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c31350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c31350:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(9) = (R(11)+0x18ull);
    R(5) = R(1);
    R(8) = 0x1e286b4ull;
    R(1) = LD64((R(2)+0x50ull));
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { uint64_t a_ = R(1), b_ = LD64((R(2)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = R(5);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(2) = 0x1e286b4ull;
    R(4) -= 8; STS64(R(4), 0xc313a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c315f1; }
    goto L_c313ac;
L_c313ac:
    R(2) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(3);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x68ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc313c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c30cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LD64((R(3)+0x50ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c315b4; }
    goto L_c313da;
L_c313da:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    R(8) = 0x1e3237full;
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = 0x1d9335cull;
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc313fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xc0ull));
    R(8) = LD64((R(1)+0x10ull));
    R(1) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(1)));
    R(1) = LD64((R(5)+0xc8ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c31533; }
    goto L_c3142b;
L_c3142b:
    R(3) = LD64((R(3)+0x48ull));
    STS64((R(4)+0x90ull), R(6));
    R(6) = LD64((R(5)+0xc0ull));
    R(6) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31516; }
    goto L_c3144b;
L_c3144b:
    goto L_c31450;
L_c31450:
    R(0) = LD64((R(5)+0xc8ull));
    R(1) = LD64((R(5)+0xc0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(5)+0xc0ull));
    ST64((R(1)+0x20ull), R(0));
    R(8) = LD64((R(5)+0xc0ull));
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
    if (CC_AE(&F)) { goto L_c314cf; }
    goto L_c314a4;
L_c314a4:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c314cf; }
    goto L_c314b2;
L_c314b2:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_c314e2;
L_c314cf:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_c314e2;
L_c314e2:
    x0_ = XLD((R(0)), 16);
    R(2) = R(5);
    R(1) = R(3);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(5)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0xc31509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c31c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31510ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c31450; }
    goto L_c31516;
L_c31516:
    R(0) = LD64((R(5)+0xc0ull));
    R(1) = R(5);
    ST64((R(0)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0xc31529ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(4)+0x90ull));
    goto L_c315af;
L_c31533:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc3153bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c315af; }
    goto L_c31544;
L_c31544:
    goto L_c31550;
L_c31550:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e3237full;
    R(1) = R(5);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0xc31573ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c315a6; }
    goto L_c31577;
L_c31577:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c31589; }
    goto L_c3157c;
L_c3157c:
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc31587ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c31c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c3159e;
L_c31589:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3159e; }
    goto L_c31596;
L_c31596:
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc3159eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c3159e;
L_c3159e:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc315a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c315a6;
L_c315a6:
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc315adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c31550; }
    goto L_c315af;
L_c315af:
    R(15) = LDS64((R(4)+0x60ull));
    goto L_c315b4;
L_c315b4:
    { uint64_t a_ = LD64((R(5)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x100ull), r_);
    }
    R(7) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_c315dd; }
    goto L_c315c3;
L_c315c3:
    R(0) = LD64((R(5)+0x100ull));
    R(14) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0xf0ull));
    R(14) = (R(14)+0xfffffffffffffffdull);
    R(14) = (R(0)+R(14)*8);
    goto L_c315dd;
L_c315dd:
    R(1) = R(5);
    ST64((R(5)+0xc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc315ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    goto L_c315f1;
L_c315f1:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c31600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c31600:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x8ull));
    R(9) = (R(11)+0x18ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = 0x1e286b4ull;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = R(2);
    R(2) = 0x1e286b4ull;
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(5) = R(1);
    R(4) -= 8; STS64(R(4), 0xc31639ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31874; }
    goto L_c31641;
L_c31641:
    R(2) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(3);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x68ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc3165aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c30b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LD64((R(3)+0x8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31837; }
    goto L_c3166f;
L_c3166f:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    R(8) = 0x1e641e0ull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = 0x1d9335cull;
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc31692ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xc0ull));
    R(8) = LD64((R(1)+0x10ull));
    R(1) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(1)));
    R(1) = LD64((R(5)+0xc8ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c317c3; }
    goto L_c316c0;
L_c316c0:
    R(3) = LD64((R(3)));
    STS64((R(4)+0x90ull), R(6));
    R(6) = LD64((R(5)+0xc0ull));
    R(6) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c317a6; }
    goto L_c316df;
L_c316df:
    goto L_c316e0;
L_c316e0:
    R(0) = LD64((R(5)+0xc8ull));
    R(1) = LD64((R(5)+0xc0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(5)+0xc0ull));
    ST64((R(1)+0x20ull), R(0));
    R(8) = LD64((R(5)+0xc0ull));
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
    if (CC_AE(&F)) { goto L_c3175f; }
    goto L_c31734;
L_c31734:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3175f; }
    goto L_c31742;
L_c31742:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_c31772;
L_c3175f:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_c31772;
L_c31772:
    x0_ = XLD((R(0)), 16);
    R(2) = R(5);
    R(1) = R(3);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(5)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0xc31799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc317a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c316e0; }
    goto L_c317a6;
L_c317a6:
    R(0) = LD64((R(5)+0xc0ull));
    R(1) = R(5);
    ST64((R(0)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0xc317b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(4)+0x90ull));
    goto L_c31832;
L_c317c3:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc317cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(3)));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31832; }
    goto L_c317d3;
L_c317d3:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e641e0ull;
    R(1) = R(5);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0xc317f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31829; }
    goto L_c317fa;
L_c317fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c3180c; }
    goto L_c317ff;
L_c317ff:
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3180aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c31821;
L_c3180c:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31821; }
    goto L_c31819;
L_c31819:
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc31821ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c31821;
L_c31821:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc31829ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c31829;
L_c31829:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31830ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c317d3; }
    goto L_c31832;
L_c31832:
    R(15) = LDS64((R(4)+0x60ull));
    goto L_c31837;
L_c31837:
    { uint64_t a_ = LD64((R(5)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x100ull), r_);
    }
    R(7) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_c31860; }
    goto L_c31846;
L_c31846:
    R(0) = LD64((R(5)+0x100ull));
    R(14) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0xf0ull));
    R(14) = (R(14)+0xfffffffffffffffdull);
    R(14) = (R(0)+R(14)*8);
    goto L_c31860;
L_c31860:
    R(1) = R(5);
    ST64((R(5)+0xc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc3186full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    goto L_c31874;
L_c31874:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c31880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_c31880:
    R(9) = LD64((R(2)));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c318b9; }
    goto L_c3188b;
L_c3188b:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c318b9; }
    goto L_c31890;
L_c31890:
    ST64((R(2)), R(0));
    ST64((R(1)), R(9));
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(2)+0x8ull), 16);
    ST64((R(2)+0x8ull), R(0));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(2)+0x10ull), R(0));
    ST64((R(1)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(1)+0x10ull), x0_.q[0]);
    goto L_c318b9;
L_c318b9:
    R(9) = LD64((R(8)));
    R(0) = LD64((R(2)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3192c; }
    goto L_c318c4;
L_c318c4:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c318f3; }
    goto L_c318c9;
L_c318c9:
    ST64((R(8)), R(0));
    ST64((R(2)), R(9));
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(8)+0x8ull), 16);
    ST64((R(8)+0x8ull), R(0));
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(8)+0x10ull), R(0));
    ST64((R(2)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(2)+0x10ull), x0_.q[0]);
    goto L_c318f3;
L_c318f3:
    R(8) = LD64((R(2)));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3192c; }
    goto L_c318fe;
L_c318fe:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3192c; }
    goto L_c31903;
L_c31903:
    ST64((R(2)), R(0));
    ST64((R(1)), R(8));
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(2)+0x8ull), 16);
    ST64((R(2)+0x8ull), R(0));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(2)+0x10ull), R(0));
    ST64((R(1)+0x8ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(1)+0x10ull), x0_.q[0]);
    goto L_c3192c;
L_c3192c:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_c31930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c31930:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = 0xaaaaaaaaaaaaaaaull;
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c31adf; }
    goto L_c31950;
L_c31950:
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(5) = 0x2aaaaaaaaaaaaaabull;
    STS64((R(4)+0x50ull), R(14));
    R(0) = R(5);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(14) = R(2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = R(5);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(9);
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
    if (CC_BE(&F)) { goto L_c31ac4; }
    goto L_c319b2;
L_c319b2:
    R(0) = R(9);
    goto L_c319b5;
L_c319b5:
    R(0) = (R(0)+R(0)*2);
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x20ull), R(15));
    R(15) = (R(0)*8);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xc319d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_67a8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = R(0);
    R(0) = (R(14)+R(14)*2);
    R(1) = (R(6)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_c31a04; }
    goto L_c319e6;
L_c319e6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c319f0;
L_c319f0:
    ST64((R(1)), R(2));
    x_XORPS(&x0_, x0_);
    XST((R(1)+0x8ull), x0_, 16);
    R(1) = (R(1)+0x18ull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31a02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c319f0; }
    goto L_c31a04;
L_c31a04:
    R(8) = LD64((R(3)+0x8ull));
    R(2) = R(6);
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31a3e; }
    goto L_c31a13;
L_c31a13:
    goto L_c31a20;
L_c31a20:
    x0_ = XLD((R(1)), 16);
    R(2) = (R(2)+0x18ull);
    XST((R(2)+0xffffffffffffffe8ull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(2)+0xfffffffffffffff8ull), x1_, 8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31a3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c31a20; }
    goto L_c31a3e;
L_c31a3e:
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31a92; }
    goto L_c31a46;
L_c31a46:
    R(1) = LD64((R(3)+0x10ull));
    R(0) = R(5);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(2) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c31a8a; }
    goto L_c31a72;
L_c31a72:
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(8)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c31aeb; }
    goto L_c31a87;
L_c31a87:
    R(8) = R(1);
    goto L_c31a8a;
L_c31a8a:
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0xc31a92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c31a92;
L_c31a92:
    R(5) = LDS64((R(4)+0x40ull));
    R(0) = (R(7)+R(7)*2);
    R(14) = LDS64((R(4)+0x50ull));
    R(1) = (R(6)+R(0)*8);
    R(0) = (R(15)+R(6));
    ST64((R(3)), R(6));
    R(6) = LDS64((R(4)+0x48ull));
    R(15) = LDS64((R(4)+0x20ull));
    ST64((R(3)+0x8ull), R(1));
    ST64((R(3)+0x10ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_c31ac4:
    R(0) = (R(1)+R(2));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c31ad5; }
    goto L_c31acd;
L_c31acd:
    R(0) = R(7);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31ad0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c319b5;
L_c31ad5:
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c31ae5; }
    goto L_c31ada;
L_c31ada:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc31adaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c319b5;
L_c31adf:
    R(4) -= 8; STS64(R(4), 0xc31ae4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xc31ae4ull, "int3"); return;
L_c31ae5:
    R(4) -= 8; STS64(R(4), 0xc31aeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_67a8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xc31aeaull, "int3"); return;
L_c31aeb:
    R(4) -= 8; STS64(R(4), 0xc31af0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc61f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xc31af0ull, "int3"); return;
}

void F_c31b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c31b00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(6) = R(9);
    R(2) = LD64((R(1)));
    R(5) = R(8);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31b3a; }
    goto L_c31b28;
L_c31b28:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x54ull);
    R(4) -= 8; STS64(R(4), 0xc31b3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c31b3a;
L_c31b3a:
    R(0) = (R(7)+R(5)*4);
    ST64((R(3)), R(7));
    R(5) = LDS64((R(4)+0x48ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(7)+R(6)*4);
    R(6) = LDS64((R(4)+0x50ull));
    ST64((R(3)+0x10ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_c31b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c31b70:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS8((R(4)+0x20ull), 0x1ull);
    R(7) = R(1);
    R(9) = (R(4)+0x40ull);
    R(1) = R(3);
    R(8) = 0x1d92628ull;
    R(2) = 0x1e321fbull;
    R(4) -= 8; STS64(R(4), 0xc31ba0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31bd0; }
    goto L_c31ba4;
L_c31ba4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c31bb6; }
    goto L_c31ba9;
L_c31ba9:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc31bb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_862930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c31bc8;
L_c31bb6:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31bc8; }
    goto L_c31bc0;
L_c31bc0:
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc31bc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c31bc8;
L_c31bc8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc31bd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c31bd0;
L_c31bd0:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1d92628ull;
    R(1) = R(3);
    R(2) = 0x1e3246aull;
    R(4) -= 8; STS64(R(4), 0xc31bf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31c32; }
    goto L_c31bf4;
L_c31bf4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c31c17; }
    goto L_c31bf9;
L_c31bf9:
    R(2) = R(3);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0xc31c05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_862930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_ca7c80(c); return;
L_c31c17:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31c2a; }
    goto L_c31c21;
L_c31c21:
    R(2) = R(3);
    R(1) = (R(7)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc31c2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c31c2a;
L_c31c2a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc31c32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c31c32;
L_c31c32:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c31c40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c31c40:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(8) = 0x1e321fbull;
    R(2) = R(1);
    R(3) = R(1);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc31c62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c31cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1d92628ull;
    R(1) = R(7);
    R(2) = 0x1e3246aull;
    R(4) -= 8; STS64(R(4), 0xc31c82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31cc4; }
    goto L_c31c86;
L_c31c86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c31ca9; }
    goto L_c31c8b;
L_c31c8b:
    R(2) = R(7);
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xc31c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_862930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_ca7c80(c); return;
L_c31ca9:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31cbc; }
    goto L_c31cb3;
L_c31cb3:
    R(2) = R(7);
    R(1) = (R(3)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc31cbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c31cbc;
L_c31cbc:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc31cc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c31cc4;
L_c31cc4:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c31cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c31cd0:
    STS64((R(4)+0x10ull), R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    STS8((R(4)+0x20ull), 0x0ull);
    R(6) = R(2);
    R(9) = (R(4)+0x30ull);
    R(2) = R(0);
    R(8) = 0x1e641d8ull;
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0xc31d01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31ddd; }
    goto L_c31d09;
L_c31d09:
    STS64((R(4)+0x50ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c31dbe; }
    goto L_c31d17;
L_c31d17:
    R(0) = LD64((R(7)+0xc0ull));
    R(2) = LD64((R(7)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(7)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x68ull), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(7)+0x38ull), R(0));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c31d56; }
    goto L_c31d44;
L_c31d44:
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c31d56; }
    goto L_c31d4e;
L_c31d4e:
    R(3) = (uint32_t)(LD32((R(0))));
    ST64((R(7)+0x38ull), R(1));
    goto L_c31d6e;
L_c31d56:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x68ull);
    R(1) = (R(7)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc31d6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)(LDS32((R(4)+0x68ull)));
    goto L_c31d6e;
L_c31d6e:
    R(0) = (uint32_t)(LD32((R(7))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31d9e; }
    goto L_c31d78;
L_c31d78:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_c31d9e;
L_c31d9e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0xc31da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_814e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(6)), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31dd0; }
    goto L_c31dad;
L_c31dad:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c31dd0; }
    goto L_c31db2;
L_c31db2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0xc31db9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_814f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(6)), R(0));
    goto L_c31dd0;
L_c31dbe:
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31dd0; }
    goto L_c31dc8;
L_c31dc8:
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc31dd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c31dd0;
L_c31dd0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc31dd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x50ull));
    goto L_c31ddd;
L_c31ddd:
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

void F_c31df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_c31df0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = 0x4b0000ull;
    R(3) = R(8);
    R(0) = LD64((R(9)+R(0)*8+0x1ca8e78ull));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31e6b; }
    goto L_c31e15;
L_c31e15:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(9)+R(8)*8+0x1c21460ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(1)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_c31e6b; }
    goto L_c31e32;
L_c31e32:
    R(1) = LD64((R(2)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xc31e3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_a55f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31e6b; }
    goto L_c31e44;
L_c31e44:
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31e6b; }
    goto L_c31e4c;
L_c31e4c:
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c31e59; }
    goto L_c31e51;
L_c31e51:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_c31e59:
    R(0) = LD64(0x21ccbc8ull);
    R(2) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_c31e6b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c31e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_c31e80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(10) = 0x4b0000ull;
    R(3) = R(8);
    R(0) = LD64((R(10)+R(0)*8+0x1ca8e78ull));
    R(9) = (uint32_t)(LD32((R(0)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31edc; }
    goto L_c31ea7;
L_c31ea7:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(10)+R(8)*8+0x1c21460ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(1)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_c31edc; }
    goto L_c31ec5;
L_c31ec5:
    R(1) = LD64((R(2)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xc31eceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a55f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31ef9; }
    goto L_c31ed7;
L_c31ed7:
    R(1) = LD64((R(1)));
    goto L_c31efb;
L_c31edc:
    R(1) = LD64(0x2163be8ull);
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x1c8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c31ef9; }
    goto L_c31eec;
L_c31eec:
    R(1) = LD64((R(1)+0x1b8ull));
    R(1) = LD64((R(1)+R(9)*8));
    goto L_c31efb;
L_c31ef9:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c31efb;
L_c31efb:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c31f08; }
    goto L_c31f00;
L_c31f00:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_c31f08:
    R(0) = LD64(0x21ccbc0ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_c31f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c31f20:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(2)+0x8ull));
    R(6) = R(8);
    R(12) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c31f85; }
    goto L_c31f46;
L_c31f46:
    R(2) = 0x1e64900ull;
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0xc31f56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c2c4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc31f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)+0x8ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)+0x8ull), R(0));
    R(0) = R(7);
    ST64((R(7)), R(13));
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_c31f85:
    R(0) = (uint32_t)(LD8((R(2)+0x19ull)));
    R(1) = (R(5)+0x50ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xc0ull), R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(4)+0x70ull), R(15));
    R(7) = (R(5)+0xffffffffffffffd8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(13));
    if (CC_NE(&F)) {
    R(7) = R(1);
    }
    STS32((R(5)+0xffffffffffffffe0ull), 0x1ull);
    R(1) = (uint32_t)(LD32((R(2)+0x1cull)));
    STS64((R(5)+0xffffffffffffffe8ull), R(13));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0x50ull), R(13));
    STS64((R(5)+0x40ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c323fe; }
    goto L_c31fd2;
L_c31fd2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c31fe7; }
    goto L_c31fd6;
L_c31fd6:
    R(2) = (R(5)+0x40ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xc31fe2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c34f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326cd;
L_c31fe7:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc31ff7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32(0x21cc7b8ull));
    R(2) = LD64((R(1)+R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32032; }
    goto L_c32007;
L_c32007:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32013ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = R(0);
    R(0) = LD64(0x21cc8c8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffd0ull), R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_c32039;
L_c32032:
    STS64((R(5)+0xffffffffffffffc8ull), R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_c32039;
L_c32039:
    R(0) = (uint32_t)(LD8((R(12)+0x18ull)));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3217c; }
    goto L_c3204a;
L_c3204a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c320e0; }
    goto L_c32052;
L_c32052:
    R(7) = (uint32_t)(LD8((R(12)+0x1aull)));
    R(9) = (R(5)+0x40ull);
    R(3) = LD64((R(12)));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(3);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0xc32072ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(3)+0x40ull));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c320a8; }
    goto L_c32087;
L_c32087:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c32095;
L_c32095:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c320da; }
    goto L_c3209f;
L_c3209f:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc320a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32095; }
    goto L_c320a8;
L_c320a8:
    R(0) = R(13);
    goto L_c320ab;
L_c320ab:
    R(1) = LD64((R(0)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c320bb;
L_c320bb:
    R(1) = LD64((R(1)+0x30ull));
    R(9) = (R(5)+0x40ull);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(6));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(4) -= 8; STS64(R(4), 0xc320d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c357a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326cd;
L_c320da:
    R(0) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc320deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c320ab;
L_c320e0:
    R(0) = LD64((R(12)));
    R(3) = LD64((R(0)+0x30ull));
    R(14) = LD64((R(0)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c320fc;
L_c320fc:
    goto L_c32100;
L_c32100:
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3216e; }
    goto L_c3210e;
L_c3210e:
    R(15) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3213c; }
    goto L_c32118;
L_c32118:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3213c; }
    goto L_c32126;
L_c32126:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc3213cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c3213c;
L_c3213c:
    R(6) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c32157; }
    goto L_c3214f;
L_c3214f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc32157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32157;
L_c32157:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3216e; }
    goto L_c3216b;
L_c3216b:
    ST64((R(1)), R(15));
    goto L_c3216e;
L_c3216e:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc32175ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32100; }
    goto L_c32177;
L_c32177:
    goto L_c326cd;
L_c3217c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c322be; }
    goto L_c32185;
L_c32185:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3221b; }
    goto L_c3218d;
L_c3218d:
    R(7) = (uint32_t)(LD8((R(12)+0x1aull)));
    R(9) = (R(5)+0x40ull);
    R(3) = LD64((R(12)));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(3);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0xc321adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(3)+0x40ull));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c321e3; }
    goto L_c321c2;
L_c321c2:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c321d0;
L_c321d0:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c32215; }
    goto L_c321da;
L_c321da:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc321e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c321d0; }
    goto L_c321e3;
L_c321e3:
    R(0) = R(13);
    goto L_c321e6;
L_c321e6:
    R(1) = LD64((R(0)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c321f6;
L_c321f6:
    R(1) = LD64((R(1)+0x30ull));
    R(9) = (R(5)+0x40ull);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(6));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(4) -= 8; STS64(R(4), 0xc32210ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326cd;
L_c32215:
    R(0) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc32219ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c321e6;
L_c3221b:
    R(0) = LD64((R(12)));
    R(3) = LD64((R(0)+0x30ull));
    R(14) = LD64((R(0)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c32237;
L_c32237:
    goto L_c32240;
L_c32240:
    R(8) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3224cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c31df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c322b0; }
    goto L_c32250;
L_c32250:
    R(15) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3227e; }
    goto L_c3225a;
L_c3225a:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3227e; }
    goto L_c32268;
L_c32268:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc3227eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c3227e;
L_c3227e:
    R(6) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c32299; }
    goto L_c32291;
L_c32291:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc32299ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32299;
L_c32299:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c322b0; }
    goto L_c322ad;
L_c322ad:
    ST64((R(1)), R(15));
    goto L_c322b0;
L_c322b0:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc322b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32240; }
    goto L_c322b9;
L_c322b9:
    goto L_c326cd;
L_c322be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c326cd; }
    goto L_c322c7;
L_c322c7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3235d; }
    goto L_c322cf;
L_c322cf:
    R(7) = (uint32_t)(LD8((R(12)+0x1aull)));
    R(9) = (R(5)+0x40ull);
    R(3) = LD64((R(12)));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(3);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0xc322efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(3)+0x40ull));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32325; }
    goto L_c32304;
L_c32304:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c32312;
L_c32312:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c32357; }
    goto L_c3231c;
L_c3231c:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc32323ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32312; }
    goto L_c32325;
L_c32325:
    R(0) = R(13);
    goto L_c32328;
L_c32328:
    R(1) = LD64((R(0)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c32338;
L_c32338:
    R(1) = LD64((R(1)+0x30ull));
    R(9) = (R(5)+0x40ull);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(6));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(4) -= 8; STS64(R(4), 0xc32352ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326cd;
L_c32357:
    R(0) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc3235bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32328;
L_c3235d:
    R(0) = LD64((R(12)));
    R(3) = LD64((R(0)+0x30ull));
    R(14) = LD64((R(0)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c32379;
L_c32379:
    goto L_c32380;
L_c32380:
    R(8) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3238cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c31e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c323f0; }
    goto L_c32390;
L_c32390:
    R(15) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c323be; }
    goto L_c3239a;
L_c3239a:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c323be; }
    goto L_c323a8;
L_c323a8:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc323beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c323be;
L_c323be:
    R(6) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c323d9; }
    goto L_c323d1;
L_c323d1:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc323d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c323d9;
L_c323d9:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c323f0; }
    goto L_c323ed;
L_c323ed:
    ST64((R(1)), R(15));
    goto L_c323f0;
L_c323f0:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc323f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32380; }
    goto L_c323f9;
L_c323f9:
    goto L_c326cd;
L_c323fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c326cd; }
    goto L_c32406;
L_c32406:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3241b; }
    goto L_c3240a;
L_c3240a:
    R(2) = (R(5)+0x40ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xc32416ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c351a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326cd;
L_c3241b:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc3242bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32(0x21cc7b8ull));
    R(2) = LD64((R(1)+R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32466; }
    goto L_c3243b;
L_c3243b:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32447ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = R(0);
    R(0) = LD64(0x21cc8c8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffd0ull), R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_c3246d;
L_c32466:
    STS64((R(5)+0xffffffffffffffc8ull), R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_c3246d;
L_c3246d:
    R(0) = (uint32_t)(LD8((R(12)+0x18ull)));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3253c; }
    goto L_c3247e;
L_c3247e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c324a3; }
    goto L_c32482;
L_c32482:
    R(2) = (uint32_t)(LD8((R(12)+0x1aull)));
    R(9) = (R(5)+0x40ull);
    R(1) = LD64((R(12)));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0xc3249eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c36090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326cd;
L_c324a3:
    R(0) = LD64((R(12)));
    R(3) = LD64((R(0)+0x30ull));
    R(14) = LD64((R(0)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c324bf;
L_c324bf:
    goto L_c324c0;
L_c324c0:
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3252e; }
    goto L_c324ce;
L_c324ce:
    R(15) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c324fc; }
    goto L_c324d8;
L_c324d8:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c324fc; }
    goto L_c324e6;
L_c324e6:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc324fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c324fc;
L_c324fc:
    R(6) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c32517; }
    goto L_c3250f;
L_c3250f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc32517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32517;
L_c32517:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3252e; }
    goto L_c3252b;
L_c3252b:
    ST64((R(1)), R(15));
    goto L_c3252e;
L_c3252e:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc32535ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c324c0; }
    goto L_c32537;
L_c32537:
    goto L_c326cd;
L_c3253c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3260e; }
    goto L_c32545;
L_c32545:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3256a; }
    goto L_c32549;
L_c32549:
    R(2) = (uint32_t)(LD8((R(12)+0x1aull)));
    R(9) = (R(5)+0x40ull);
    R(1) = LD64((R(12)));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0xc32565ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c361c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326cd;
L_c3256a:
    R(0) = LD64((R(12)));
    R(3) = LD64((R(0)+0x30ull));
    R(14) = LD64((R(0)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c32586;
L_c32586:
    goto L_c32590;
L_c32590:
    R(8) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3259cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c31df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32600; }
    goto L_c325a0;
L_c325a0:
    R(15) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c325ce; }
    goto L_c325aa;
L_c325aa:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c325ce; }
    goto L_c325b8;
L_c325b8:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc325ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c325ce;
L_c325ce:
    R(6) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c325e9; }
    goto L_c325e1;
L_c325e1:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc325e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c325e9;
L_c325e9:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32600; }
    goto L_c325fd;
L_c325fd:
    ST64((R(1)), R(15));
    goto L_c32600;
L_c32600:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc32607ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32590; }
    goto L_c32609;
L_c32609:
    goto L_c326cd;
L_c3260e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c326cd; }
    goto L_c32617;
L_c32617:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3263c; }
    goto L_c3261b;
L_c3261b:
    R(2) = (uint32_t)(LD8((R(12)+0x1aull)));
    R(9) = (R(5)+0x40ull);
    R(1) = LD64((R(12)));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0xc32637ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c362f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326cd;
L_c3263c:
    R(0) = LD64((R(12)));
    R(3) = LD64((R(0)+0x30ull));
    R(14) = LD64((R(0)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326cd; }
    goto L_c32654;
L_c32654:
    R(8) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc32660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c31e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326c4; }
    goto L_c32664;
L_c32664:
    R(15) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32692; }
    goto L_c3266e;
L_c3266e:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c32692; }
    goto L_c3267c;
L_c3267c:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc32692ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32692;
L_c32692:
    R(6) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c326ad; }
    goto L_c326a5;
L_c326a5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc326adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c326ad;
L_c326ad:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c326c4; }
    goto L_c326c1;
L_c326c1:
    ST64((R(1)), R(15));
    goto L_c326c4;
L_c326c4:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc326cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32654; }
    goto L_c326cd;
L_c326cd:
    R(15) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = LD8((R(12)+0x19ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3285d; }
    goto L_c326dd;
L_c326dd:
    R(3) = LDS64((R(5)+0x50ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32851; }
    goto L_c326ea;
L_c326ea:
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc326f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_805050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32702; }
    goto L_c326fc;
L_c326fc:
    R(0) = LD64((R(3)+0x28ull));
    goto L_c32727;
L_c32702:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32744; }
    goto L_c3270b;
L_c3270b:
    R(0) = LD64(0x21ccc28ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32714ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(2) = (R(5)+0x40ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc32723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LDS64((R(5)+0x40ull));
    goto L_c32727;
L_c32727:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32744; }
    goto L_c3272c;
L_c3272c:
    R(7) = LDS64((R(5)+0x38ull));
    R(1) = 0x21a92c8ull;
    ST64((R(7)), R(0));
    R(4) -= 8; STS64(R(4), 0xc3273full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8050f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32991;
L_c32744:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xc3274dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = 0x21a92c8ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32769; }
    goto L_c32758;
L_c32758:
    R(7) = LDS64((R(5)+0x38ull));
    ST64((R(7)), R(13));
    R(4) -= 8; STS64(R(4), 0xc32764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8050f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32991;
L_c32769:
    R(4) -= 8; STS64(R(4), 0xc3276eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8050f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc3277aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_805180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c327a0; }
    goto L_c32780;
L_c32780:
    R(7) = LDS64((R(5)+0x38ull));
    R(1) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc3278full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4f5c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc3279bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_805220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32991;
L_c327a0:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(2) = 0x2158e78ull;
    R(1) = LD64(0x2163be8ull);
    { unsigned n_ = (unsigned)(0x15ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(2)+R(0)*8));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x1c8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c327db; }
    goto L_c327c5;
L_c327c5:
    R(1) = LD64((R(1)+0x1b8ull));
    R(1) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c327db; }
    goto L_c327d5;
L_c327d5:
    STS64((R(5)+0x40ull), R(1));
    goto L_c327f7;
L_c327db:
    R(2) = LD64((R(2)));
    R(0) = 0x20c3470ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32841; }
    goto L_c327ea;
L_c327ea:
    R(1) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xc327f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c21090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(5)+0x40ull));
    goto L_c327f7;
L_c327f7:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32845; }
    goto L_c327fc;
L_c327fc:
    R(0) = LD64(0x21cc7e8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32805ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(2) = (R(5)+0xffffffffffffffb8ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc32814ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(7) = LDS64((R(5)+0x38ull));
    ST64((R(7)), R(2));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32830; }
    goto L_c32824;
L_c32824:
    R(8) = R(3);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    R(4) -= 8; STS64(R(4), 0xc32830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c21100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32830;
L_c32830:
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc3283cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_805220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32991;
L_c32841:
    STS64((R(5)+0x40ull), R(13));
    goto L_c32845;
L_c32845:
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc32851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_805220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32851;
L_c32851:
    R(7) = LDS64((R(5)+0x38ull));
    ST64((R(7)), R(13));
    goto L_c32991;
L_c3285d:
    { uint64_t a_ = LD8((R(12)+0x20ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3287e; }
    goto L_c32864;
L_c32864:
    R(1) = LD64((R(12)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32873; }
    goto L_c3286e;
L_c3286e:
    R(0) = R(13);
    goto L_c3288a;
L_c32873:
    R(0) = LD64(0x21cca40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc3287cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c3288a;
L_c3287e:
    R(4) -= 8; STS64(R(4), 0xc32883ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(0)+0x2c0ull));
    goto L_c3288a;
L_c3288a:
    R(14) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32909; }
    goto L_c32894;
L_c32894:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    R(1) = (R(14)+0x10ull);
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0xc328a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(3) = LD64((R(14)+0x10ull));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c328f9; }
    goto L_c328bc;
L_c328bc:
    goto L_c328c0;
L_c328c0:
    R(2) = LD64((R(7)));
    R(1) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xc328ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)));
    R(2) = (R(3)+R(1)*8);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc328e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc328f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c328c0; }
    goto L_c328f9;
L_c328f9:
    R(7) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = LD32((R(14)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x1cull), r_);
    }
    ST64((R(7)), R(13));
    goto L_c32991;
L_c32909:
    R(8) = LD64(0x21cca60ull);
    R(1) = R(0);
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc3291aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(2) = (R(5)+0x40ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc32929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = LDS64((R(5)+0x40ull));
    R(2) = (R(5)+0xffffffffffffffb8ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc32939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(3) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3298a; }
    goto L_c3294e;
L_c3294e:
    goto L_c32950;
L_c32950:
    R(2) = LD64((R(7)));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0xc3295cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)));
    R(2) = (R(3)+R(1)*8);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc32972ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc32988ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c32950; }
    goto L_c3298a;
L_c3298a:
    R(7) = LDS64((R(5)+0x38ull));
    ST64((R(7)), R(3));
    goto L_c32991;
L_c32991:
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0xc3299aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = LDS64((R(4)+0xc0ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c329c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_c329c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(3) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c329ec; }
    goto L_c329e7;
L_c329e7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_c329f8;
L_c329ec:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc329f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c329f8;
L_c329f8:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32(0x21cc7b8ull));
    R(9) = LD64((R(1)+R(0)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32a4e; }
    goto L_c32a08;
L_c32a08:
    R(8) = LDS64((R(4)+0x90ull));
    R(2) = (R(4)+0x28ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x38ull), R(14));
    STS16((R(4)+0x40ull), 0x100ull);
    STS8((R(4)+0x42ull), 0x1ull);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x48ull), 0x101ull);
    STS8((R(4)+0x4aull), (uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0xc32a49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_c31f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32c4d;
L_c32a4e:
    R(2) = LD64((R(6)+0x40ull));
    R(1) = LD64((R(6)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32c4a; }
    goto L_c32a67;
L_c32a67:
    R(8) = (uint32_t)(LD32((R(9)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(9)+0x34ull)));
    goto L_c32a70;
L_c32a70:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c32a88; }
    goto L_c32a7a;
L_c32a7a:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0xc32a81ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_c32a70; }
    goto L_c32a83;
L_c32a83:
    goto L_c32c4a;
L_c32a88:
    R(3) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32c4a; }
    goto L_c32a95;
L_c32a95:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32aa1; }
    goto L_c32a9b;
L_c32a9b:
    R(0) = LD64((R(3)+0x28ull));
    goto L_c32ace;
L_c32aa1:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32adb; }
    goto L_c32aaa;
L_c32aaa:
    R(0) = LD64(0x21ccc28ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32ab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(2) = (R(4)+0x80ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc32ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LDS64((R(4)+0x80ull));
    goto L_c32ace;
L_c32ace:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32adb; }
    goto L_c32ad3;
L_c32ad3:
    ST64((R(7)), R(0));
    goto L_c32c4d;
L_c32adb:
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc32ae7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_805050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32af3; }
    goto L_c32aed;
L_c32aed:
    R(0) = LD64((R(3)+0x28ull));
    goto L_c32b20;
L_c32af3:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32b39; }
    goto L_c32afc;
L_c32afc:
    R(0) = LD64(0x21ccc28ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32b05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(2) = (R(4)+0x80ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc32b18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LDS64((R(4)+0x80ull));
    goto L_c32b20;
L_c32b20:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32b39; }
    goto L_c32b25;
L_c32b25:
    R(1) = 0x21a92c8ull;
    ST64((R(7)), R(0));
    R(4) -= 8; STS64(R(4), 0xc32b34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_8050f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32c4d;
L_c32b39:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xc32b42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = 0x21a92c8ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32b5a; }
    goto L_c32b4d;
L_c32b4d:
    ST64((R(7)), R(14));
    R(4) -= 8; STS64(R(4), 0xc32b55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_8050f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32c4d;
L_c32b5a:
    R(4) -= 8; STS64(R(4), 0xc32b5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_8050f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc32b6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_805180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32b8d; }
    goto L_c32b71;
L_c32b71:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc32b7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_4f5c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc32b88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_805220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32c4d;
L_c32b8d:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(2) = 0x2158e78ull;
    R(1) = LD64(0x2163be8ull);
    { unsigned n_ = (unsigned)(0x15ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(2)+R(0)*8));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x1c8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c32bcc; }
    goto L_c32bb2;
L_c32bb2:
    R(1) = LD64((R(1)+0x1b8ull));
    R(1) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32bcc; }
    goto L_c32bc2;
L_c32bc2:
    STS64((R(4)+0x80ull), R(1));
    goto L_c32bf0;
L_c32bcc:
    R(2) = LD64((R(2)));
    R(0) = 0x20c3470ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32c36; }
    goto L_c32bdb;
L_c32bdb:
    R(1) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0xc32be8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_c21090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x80ull));
    goto L_c32bf0;
L_c32bf0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32c3e; }
    goto L_c32bf5;
L_c32bf5:
    R(0) = LD64(0x21cc7e8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc32bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(2) = (R(4)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc32c0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = LDS64((R(4)+0x20ull));
    ST64((R(7)), R(2));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c32c28; }
    goto L_c32c1b;
L_c32c1b:
    R(8) = R(3);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xc32c28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_c21100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32c28;
L_c32c28:
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc32c34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_805220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32c4d;
L_c32c36:
    STS64((R(4)+0x80ull), R(14));
    goto L_c32c3e;
L_c32c3e:
    R(1) = 0x21a92c8ull;
    R(4) -= 8; STS64(R(4), 0xc32c4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_805220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c32c4a;
L_c32c4a:
    ST64((R(7)), R(14));
    goto L_c32c4d;
L_c32c4d:
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = R(7);
    R(5) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_c32c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_c32c70:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xc32c79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b660c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccce0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32c8a; }
    goto L_c32c85;
L_c32c85:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_c32c8a:
    STS64((R(4)+0x20ull), R(3));
    R(2) = 0x1e64918ull;
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0xc32c9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc68ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32cb7; }
    goto L_c32ca9;
L_c32ca9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64928ull;
    R(4) -= 8; STS64(R(4), 0xc32cb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32cb7;
L_c32cb7:
    R(2) = 0x1e64950ull;
    R(4) -= 8; STS64(R(4), 0xc32cc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccf08ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32cdd; }
    goto L_c32ccf;
L_c32ccf:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e647e0ull;
    R(4) -= 8; STS64(R(4), 0xc32cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32cdd;
L_c32cdd:
    R(2) = 0x1e64810ull;
    R(4) -= 8; STS64(R(4), 0xc32ce9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc50ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32d03; }
    goto L_c32cf5;
L_c32cf5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64820ull;
    R(4) -= 8; STS64(R(4), 0xc32d03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32d03;
L_c32d03:
    R(2) = 0x1e64850ull;
    R(4) -= 8; STS64(R(4), 0xc32d0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc80ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32d29; }
    goto L_c32d1b;
L_c32d1b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64868ull;
    R(4) -= 8; STS64(R(4), 0xc32d29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32d29;
L_c32d29:
    R(2) = 0x1e648a0ull;
    R(4) -= 8; STS64(R(4), 0xc32d35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc78ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32d4f; }
    goto L_c32d41;
L_c32d41:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e648b8ull;
    R(4) -= 8; STS64(R(4), 0xc32d4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32d4f;
L_c32d4f:
    R(2) = 0x1e648e8ull;
    R(4) -= 8; STS64(R(4), 0xc32d5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccf20ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32d75; }
    goto L_c32d67;
L_c32d67:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64670ull;
    R(4) -= 8; STS64(R(4), 0xc32d75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32d75;
L_c32d75:
    R(2) = 0x1e646a0ull;
    R(4) -= 8; STS64(R(4), 0xc32d81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc88ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32d9b; }
    goto L_c32d8d;
L_c32d8d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e646c8ull;
    R(4) -= 8; STS64(R(4), 0xc32d9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32d9b;
L_c32d9b:
    R(2) = 0x1e64708ull;
    R(4) -= 8; STS64(R(4), 0xc32da7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccf18ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32dc1; }
    goto L_c32db3;
L_c32db3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64730ull;
    R(4) -= 8; STS64(R(4), 0xc32dc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32dc1;
L_c32dc1:
    R(2) = 0x1e64778ull;
    R(4) -= 8; STS64(R(4), 0xc32dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccf10ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32de7; }
    goto L_c32dd9;
L_c32dd9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64790ull;
    R(4) -= 8; STS64(R(4), 0xc32de7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32de7;
L_c32de7:
    R(2) = 0x1e647c8ull;
    R(4) -= 8; STS64(R(4), 0xc32df3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc60ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32e0d; }
    goto L_c32dff;
L_c32dff:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64d20ull;
    R(4) -= 8; STS64(R(4), 0xc32e0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32e0d;
L_c32e0d:
    R(2) = 0x1e64d50ull;
    R(4) -= 8; STS64(R(4), 0xc32e19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc7f0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32e33; }
    goto L_c32e25;
L_c32e25:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64d70ull;
    R(4) -= 8; STS64(R(4), 0xc32e33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32e33;
L_c32e33:
    R(2) = 0x1e64da8ull;
    R(4) -= 8; STS64(R(4), 0xc32e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc800ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32e59; }
    goto L_c32e4b;
L_c32e4b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64dd0ull;
    R(4) -= 8; STS64(R(4), 0xc32e59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32e59;
L_c32e59:
    R(2) = 0x1e64e10ull;
    R(4) -= 8; STS64(R(4), 0xc32e65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc7f8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32e7f; }
    goto L_c32e71;
L_c32e71:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64e38ull;
    R(4) -= 8; STS64(R(4), 0xc32e7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32e7f;
L_c32e7f:
    R(2) = 0x1e64e78ull;
    R(4) -= 8; STS64(R(4), 0xc32e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc858ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32ea5; }
    goto L_c32e97;
L_c32e97:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64bf8ull;
    R(4) -= 8; STS64(R(4), 0xc32ea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32ea5;
L_c32ea5:
    R(2) = 0x1e64c28ull;
    R(4) -= 8; STS64(R(4), 0xc32eb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc900ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32ecb; }
    goto L_c32ebd;
L_c32ebd:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64c48ull;
    R(4) -= 8; STS64(R(4), 0xc32ecbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32ecb;
L_c32ecb:
    R(2) = 0x1e64c80ull;
    R(4) -= 8; STS64(R(4), 0xc32ed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cceb0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32ef1; }
    goto L_c32ee3;
L_c32ee3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64c98ull;
    R(4) -= 8; STS64(R(4), 0xc32ef1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32ef1;
L_c32ef1:
    R(2) = 0x1e64cd0ull;
    R(4) -= 8; STS64(R(4), 0xc32efdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccea8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32f17; }
    goto L_c32f09;
L_c32f09:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64ce0ull;
    R(4) -= 8; STS64(R(4), 0xc32f17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32f17;
L_c32f17:
    R(2) = 0x1e64d10ull;
    R(4) -= 8; STS64(R(4), 0xc32f23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb50ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32f3d; }
    goto L_c32f2f;
L_c32f2f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64ac0ull;
    R(4) -= 8; STS64(R(4), 0xc32f3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32f3d;
L_c32f3d:
    R(2) = 0x1e64ae8ull;
    R(4) -= 8; STS64(R(4), 0xc32f49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca58ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32f63; }
    goto L_c32f55;
L_c32f55:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64b00ull;
    R(4) -= 8; STS64(R(4), 0xc32f63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32f63;
L_c32f63:
    R(2) = 0x1e64b38ull;
    R(4) -= 8; STS64(R(4), 0xc32f6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8e0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32f89; }
    goto L_c32f7b;
L_c32f7b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64b50ull;
    R(4) -= 8; STS64(R(4), 0xc32f89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32f89;
L_c32f89:
    R(2) = 0x1e64b80ull;
    R(4) -= 8; STS64(R(4), 0xc32f95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccea0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32faf; }
    goto L_c32fa1;
L_c32fa1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64ba0ull;
    R(4) -= 8; STS64(R(4), 0xc32fafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32faf;
L_c32faf:
    R(2) = 0x1e64be0ull;
    R(4) -= 8; STS64(R(4), 0xc32fbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca60ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32fd5; }
    goto L_c32fc7;
L_c32fc7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64968ull;
    R(4) -= 8; STS64(R(4), 0xc32fd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32fd5;
L_c32fd5:
    R(2) = 0x1e64998ull;
    R(4) -= 8; STS64(R(4), 0xc32fe1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce98ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c32ffb; }
    goto L_c32fed;
L_c32fed:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e649b8ull;
    R(4) -= 8; STS64(R(4), 0xc32ffbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c32ffb;
L_c32ffb:
    R(2) = 0x1e649f0ull;
    R(4) -= 8; STS64(R(4), 0xc33007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca68ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33021; }
    goto L_c33013;
L_c33013:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64a08ull;
    R(4) -= 8; STS64(R(4), 0xc33021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33021;
L_c33021:
    R(2) = 0x1e64a40ull;
    R(4) -= 8; STS64(R(4), 0xc3302dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce90ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33047; }
    goto L_c33039;
L_c33039:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64a60ull;
    R(4) -= 8; STS64(R(4), 0xc33047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33047;
L_c33047:
    R(2) = 0x1e64aa0ull;
    R(4) -= 8; STS64(R(4), 0xc33053ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8f0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3306d; }
    goto L_c3305f;
L_c3305f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e652a8ull;
    R(4) -= 8; STS64(R(4), 0xc3306dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3306d;
L_c3306d:
    R(2) = 0x1e652e0ull;
    R(4) -= 8; STS64(R(4), 0xc33079ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc860ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33093; }
    goto L_c33085;
L_c33085:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65300ull;
    R(4) -= 8; STS64(R(4), 0xc33093ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33093;
L_c33093:
    R(2) = 0x1e65338ull;
    R(4) -= 8; STS64(R(4), 0xc3309full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc888ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c330b9; }
    goto L_c330ab;
L_c330ab:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65350ull;
    R(4) -= 8; STS64(R(4), 0xc330b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c330b9;
L_c330b9:
    R(2) = 0x1e65388ull;
    R(4) -= 8; STS64(R(4), 0xc330c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8b8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c330df; }
    goto L_c330d1;
L_c330d1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e653a8ull;
    R(4) -= 8; STS64(R(4), 0xc330dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c330df;
L_c330df:
    R(2) = 0x1e653e0ull;
    R(4) -= 8; STS64(R(4), 0xc330ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccec8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33105; }
    goto L_c330f7;
L_c330f7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65148ull;
    R(4) -= 8; STS64(R(4), 0xc33105ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33105;
L_c33105:
    R(2) = 0x1e65180ull;
    R(4) -= 8; STS64(R(4), 0xc33111ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8d0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3312b; }
    goto L_c3311d;
L_c3311d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65198ull;
    R(4) -= 8; STS64(R(4), 0xc3312bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3312b;
L_c3312b:
    R(2) = 0x1e651d0ull;
    R(4) -= 8; STS64(R(4), 0xc33137ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8d8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33151; }
    goto L_c33143;
L_c33143:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e651f0ull;
    R(4) -= 8; STS64(R(4), 0xc33151ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33151;
L_c33151:
    R(2) = 0x1e65228ull;
    R(4) -= 8; STS64(R(4), 0xc3315dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccec0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33177; }
    goto L_c33169;
L_c33169:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65248ull;
    R(4) -= 8; STS64(R(4), 0xc33177ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33177;
L_c33177:
    R(2) = 0x1e65288ull;
    R(4) -= 8; STS64(R(4), 0xc33183ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbc0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3319d; }
    goto L_c3318f;
L_c3318f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64ff0ull;
    R(4) -= 8; STS64(R(4), 0xc3319dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3319d;
L_c3319d:
    R(2) = 0x1e65028ull;
    R(4) -= 8; STS64(R(4), 0xc331a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbc8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c331c3; }
    goto L_c331b5;
L_c331b5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65040ull;
    R(4) -= 8; STS64(R(4), 0xc331c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c331c3;
L_c331c3:
    R(2) = 0x1e65078ull;
    R(4) -= 8; STS64(R(4), 0xc331cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cceb8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c331e9; }
    goto L_c331db;
L_c331db:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65098ull;
    R(4) -= 8; STS64(R(4), 0xc331e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c331e9;
L_c331e9:
    R(2) = 0x1e650d8ull;
    R(4) -= 8; STS64(R(4), 0xc331f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb70ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3320f; }
    goto L_c33201;
L_c33201:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e650f0ull;
    R(4) -= 8; STS64(R(4), 0xc3320full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3320f;
L_c3320f:
    R(2) = 0x1e65128ull;
    R(4) -= 8; STS64(R(4), 0xc3321bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca40ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33235; }
    goto L_c33227;
L_c33227:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64e90ull;
    R(4) -= 8; STS64(R(4), 0xc33235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33235;
L_c33235:
    R(2) = 0x1e64ed0ull;
    R(4) -= 8; STS64(R(4), 0xc33241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca00ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3325b; }
    goto L_c3324d;
L_c3324d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64ef0ull;
    R(4) -= 8; STS64(R(4), 0xc3325bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3325b;
L_c3325b:
    R(2) = 0x1e64f30ull;
    R(4) -= 8; STS64(R(4), 0xc33267ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccee8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33281; }
    goto L_c33273;
L_c33273:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64f48ull;
    R(4) -= 8; STS64(R(4), 0xc33281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33281;
L_c33281:
    R(2) = 0x1e64f80ull;
    R(4) -= 8; STS64(R(4), 0xc3328dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc898ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c332a7; }
    goto L_c33299;
L_c33299:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e64f98ull;
    R(4) -= 8; STS64(R(4), 0xc332a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c332a7;
L_c332a7:
    R(2) = 0x1e64fd0ull;
    R(4) -= 8; STS64(R(4), 0xc332b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8a8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c332cd; }
    goto L_c332bf;
L_c332bf:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65820ull;
    R(4) -= 8; STS64(R(4), 0xc332cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c332cd;
L_c332cd:
    R(2) = 0x1e65860ull;
    R(4) -= 8; STS64(R(4), 0xc332d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8a0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c332f3; }
    goto L_c332e5;
L_c332e5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65880ull;
    R(4) -= 8; STS64(R(4), 0xc332f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c332f3;
L_c332f3:
    R(2) = 0x1e658b8ull;
    R(4) -= 8; STS64(R(4), 0xc332ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccee0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33319; }
    goto L_c3330b;
L_c3330b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e658d8ull;
    R(4) -= 8; STS64(R(4), 0xc33319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33319;
L_c33319:
    R(2) = 0x1e65910ull;
    R(4) -= 8; STS64(R(4), 0xc33325ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cced8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3333f; }
    goto L_c33331;
L_c33331:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65940ull;
    R(4) -= 8; STS64(R(4), 0xc3333full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3333f;
L_c3333f:
    R(2) = 0x1e65980ull;
    R(4) -= 8; STS64(R(4), 0xc3334bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8b0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33365; }
    goto L_c33357;
L_c33357:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e656b0ull;
    R(4) -= 8; STS64(R(4), 0xc33365ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33365;
L_c33365:
    R(2) = 0x1e656f0ull;
    R(4) -= 8; STS64(R(4), 0xc33371ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca08ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3338b; }
    goto L_c3337d;
L_c3337d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65710ull;
    R(4) -= 8; STS64(R(4), 0xc3338bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3338b;
L_c3338b:
    R(2) = 0x1e65748ull;
    R(4) -= 8; STS64(R(4), 0xc33397ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cced0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c333b1; }
    goto L_c333a3;
L_c333a3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65770ull;
    R(4) -= 8; STS64(R(4), 0xc333b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c333b1;
L_c333b1:
    R(2) = 0x1e657b0ull;
    R(4) -= 8; STS64(R(4), 0xc333bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbb0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c333d7; }
    goto L_c333c9;
L_c333c9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e657c8ull;
    R(4) -= 8; STS64(R(4), 0xc333d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c333d7;
L_c333d7:
    R(2) = 0x1e65800ull;
    R(4) -= 8; STS64(R(4), 0xc333e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc838ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c333fd; }
    goto L_c333ef;
L_c333ef:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65548ull;
    R(4) -= 8; STS64(R(4), 0xc333fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c333fd;
L_c333fd:
    R(2) = 0x1e65588ull;
    R(4) -= 8; STS64(R(4), 0xc33409ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbb8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33423; }
    goto L_c33415;
L_c33415:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e655a8ull;
    R(4) -= 8; STS64(R(4), 0xc33423ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33423;
L_c33423:
    R(2) = 0x1e655e0ull;
    R(4) -= 8; STS64(R(4), 0xc3342full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb98ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33449; }
    goto L_c3343b;
L_c3343b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e655f8ull;
    R(4) -= 8; STS64(R(4), 0xc33449ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33449;
L_c33449:
    R(2) = 0x1e65630ull;
    R(4) -= 8; STS64(R(4), 0xc33455ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccba0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3346f; }
    goto L_c33461;
L_c33461:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65650ull;
    R(4) -= 8; STS64(R(4), 0xc3346full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3346f;
L_c3346f:
    R(2) = 0x1e65690ull;
    R(4) -= 8; STS64(R(4), 0xc3347bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb88ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33495; }
    goto L_c33487;
L_c33487:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e653f8ull;
    R(4) -= 8; STS64(R(4), 0xc33495ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33495;
L_c33495:
    R(2) = 0x1e65430ull;
    R(4) -= 8; STS64(R(4), 0xc334a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccf00ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c334bb; }
    goto L_c334ad;
L_c334ad:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65448ull;
    R(4) -= 8; STS64(R(4), 0xc334bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c334bb;
L_c334bb:
    R(2) = 0x1e65480ull;
    R(4) -= 8; STS64(R(4), 0xc334c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb78ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c334e1; }
    goto L_c334d3;
L_c334d3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e654a0ull;
    R(4) -= 8; STS64(R(4), 0xc334e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c334e1;
L_c334e1:
    R(2) = 0x1e654d8ull;
    R(4) -= 8; STS64(R(4), 0xc334edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccef8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33507; }
    goto L_c334f9;
L_c334f9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e654f0ull;
    R(4) -= 8; STS64(R(4), 0xc33507ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33507;
L_c33507:
    R(2) = 0x1e65528ull;
    R(4) -= 8; STS64(R(4), 0xc33513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb80ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3352d; }
    goto L_c3351f;
L_c3351f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65dc0ull;
    R(4) -= 8; STS64(R(4), 0xc3352dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3352d;
L_c3352d:
    R(2) = 0x1e65df8ull;
    R(4) -= 8; STS64(R(4), 0xc33539ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc890ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33553; }
    goto L_c33545;
L_c33545:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65e10ull;
    R(4) -= 8; STS64(R(4), 0xc33553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33553;
L_c33553:
    R(2) = 0x1e65e48ull;
    R(4) -= 8; STS64(R(4), 0xc3355full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8c0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33579; }
    goto L_c3356b;
L_c3356b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65e68ull;
    R(4) -= 8; STS64(R(4), 0xc33579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33579;
L_c33579:
    R(2) = 0x1e65ea0ull;
    R(4) -= 8; STS64(R(4), 0xc33585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8c8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3359f; }
    goto L_c33591;
L_c33591:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65ec0ull;
    R(4) -= 8; STS64(R(4), 0xc3359full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3359f;
L_c3359f:
    R(2) = 0x1e65ef8ull;
    R(4) -= 8; STS64(R(4), 0xc335abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8e8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c335c5; }
    goto L_c335b7;
L_c335b7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65c68ull;
    R(4) -= 8; STS64(R(4), 0xc335c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c335c5;
L_c335c5:
    R(2) = 0x1e65ca8ull;
    R(4) -= 8; STS64(R(4), 0xc335d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc8f8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c335eb; }
    goto L_c335dd;
L_c335dd:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65cc0ull;
    R(4) -= 8; STS64(R(4), 0xc335ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c335eb;
L_c335eb:
    R(2) = 0x1e65cf8ull;
    R(4) -= 8; STS64(R(4), 0xc335f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc808ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33611; }
    goto L_c33603;
L_c33603:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65d10ull;
    R(4) -= 8; STS64(R(4), 0xc33611ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33611;
L_c33611:
    R(2) = 0x1e65d48ull;
    R(4) -= 8; STS64(R(4), 0xc3361dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccef0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33637; }
    goto L_c33629;
L_c33629:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65d68ull;
    R(4) -= 8; STS64(R(4), 0xc33637ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33637;
L_c33637:
    R(2) = 0x1e65da0ull;
    R(4) -= 8; STS64(R(4), 0xc33643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc820ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3365d; }
    goto L_c3364f;
L_c3364f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65b18ull;
    R(4) -= 8; STS64(R(4), 0xc3365dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3365d;
L_c3365d:
    R(2) = 0x1e65b50ull;
    R(4) -= 8; STS64(R(4), 0xc33669ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce38ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33683; }
    goto L_c33675;
L_c33675:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65b70ull;
    R(4) -= 8; STS64(R(4), 0xc33683ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33683;
L_c33683:
    R(2) = 0x1e65ba8ull;
    R(4) -= 8; STS64(R(4), 0xc3368full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccba8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c336a9; }
    goto L_c3369b;
L_c3369b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65bc0ull;
    R(4) -= 8; STS64(R(4), 0xc336a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c336a9;
L_c336a9:
    R(2) = 0x1e65bf8ull;
    R(4) -= 8; STS64(R(4), 0xc336b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc918ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c336cf; }
    goto L_c336c1;
L_c336c1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65c10ull;
    R(4) -= 8; STS64(R(4), 0xc336cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c336cf;
L_c336cf:
    R(2) = 0x1e65c48ull;
    R(4) -= 8; STS64(R(4), 0xc336dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca70ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c336f5; }
    goto L_c336e7;
L_c336e7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e659a8ull;
    R(4) -= 8; STS64(R(4), 0xc336f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c336f5;
L_c336f5:
    R(2) = 0x1e659e8ull;
    R(4) -= 8; STS64(R(4), 0xc33701ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbd0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3371b; }
    goto L_c3370d;
L_c3370d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65a00ull;
    R(4) -= 8; STS64(R(4), 0xc3371bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3371b;
L_c3371b:
    R(2) = 0x1e65a38ull;
    R(4) -= 8; STS64(R(4), 0xc33727ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc810ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33741; }
    goto L_c33733;
L_c33733:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65a58ull;
    R(4) -= 8; STS64(R(4), 0xc33741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33741;
L_c33741:
    R(2) = 0x1e65a90ull;
    R(4) -= 8; STS64(R(4), 0xc3374dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce30ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33767; }
    goto L_c33759;
L_c33759:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65ab8ull;
    R(4) -= 8; STS64(R(4), 0xc33767ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33767;
L_c33767:
    R(2) = 0x1e65af8ull;
    R(4) -= 8; STS64(R(4), 0xc33773ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce28ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3378d; }
    goto L_c3377f;
L_c3377f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66328ull;
    R(4) -= 8; STS64(R(4), 0xc3378dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3378d;
L_c3378d:
    R(2) = 0x1e66368ull;
    R(4) -= 8; STS64(R(4), 0xc33799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce20ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c337b3; }
    goto L_c337a5;
L_c337a5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66380ull;
    R(4) -= 8; STS64(R(4), 0xc337b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c337b3;
L_c337b3:
    R(2) = 0x1e663b8ull;
    R(4) -= 8; STS64(R(4), 0xc337bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce18ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c337d9; }
    goto L_c337cb;
L_c337cb:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e663d8ull;
    R(4) -= 8; STS64(R(4), 0xc337d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c337d9;
L_c337d9:
    R(2) = 0x1e66410ull;
    R(4) -= 8; STS64(R(4), 0xc337e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce60ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c337ff; }
    goto L_c337f1;
L_c337f1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66428ull;
    R(4) -= 8; STS64(R(4), 0xc337ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c337ff;
L_c337ff:
    R(2) = 0x1e66460ull;
    R(4) -= 8; STS64(R(4), 0xc3380bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc958ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33825; }
    goto L_c33817;
L_c33817:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e661d0ull;
    R(4) -= 8; STS64(R(4), 0xc33825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33825;
L_c33825:
    R(2) = 0x1e66200ull;
    R(4) -= 8; STS64(R(4), 0xc33831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc40ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3384b; }
    goto L_c3383d;
L_c3383d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66220ull;
    R(4) -= 8; STS64(R(4), 0xc3384bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3384b;
L_c3384b:
    R(2) = 0x1e66258ull;
    R(4) -= 8; STS64(R(4), 0xc33857ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce58ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33871; }
    goto L_c33863;
L_c33863:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66278ull;
    R(4) -= 8; STS64(R(4), 0xc33871ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33871;
L_c33871:
    R(2) = 0x1e662b8ull;
    R(4) -= 8; STS64(R(4), 0xc3387dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca48ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33897; }
    goto L_c33889;
L_c33889:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e662d0ull;
    R(4) -= 8; STS64(R(4), 0xc33897ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33897;
L_c33897:
    R(2) = 0x1e66308ull;
    R(4) -= 8; STS64(R(4), 0xc338a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc30ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c338bd; }
    goto L_c338af;
L_c338af:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66060ull;
    R(4) -= 8; STS64(R(4), 0xc338bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c338bd;
L_c338bd:
    R(2) = 0x1e660a0ull;
    R(4) -= 8; STS64(R(4), 0xc338c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc38ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c338e3; }
    goto L_c338d5;
L_c338d5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e660c8ull;
    R(4) -= 8; STS64(R(4), 0xc338e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c338e3;
L_c338e3:
    R(2) = 0x1e66108ull;
    R(4) -= 8; STS64(R(4), 0xc338efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce50ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33909; }
    goto L_c338fb;
L_c338fb:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66120ull;
    R(4) -= 8; STS64(R(4), 0xc33909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33909;
L_c33909:
    R(2) = 0x1e66158ull;
    R(4) -= 8; STS64(R(4), 0xc33915ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce48ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3392f; }
    goto L_c33921;
L_c33921:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66178ull;
    R(4) -= 8; STS64(R(4), 0xc3392full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3392f;
L_c3392f:
    R(2) = 0x1e661b0ull;
    R(4) -= 8; STS64(R(4), 0xc3393bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce40ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33955; }
    goto L_c33947;
L_c33947:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65f18ull;
    R(4) -= 8; STS64(R(4), 0xc33955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33955;
L_c33955:
    R(2) = 0x1e65f50ull;
    R(4) -= 8; STS64(R(4), 0xc33961ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb48ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3397b; }
    goto L_c3396d;
L_c3396d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65f70ull;
    R(4) -= 8; STS64(R(4), 0xc3397bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3397b;
L_c3397b:
    R(2) = 0x1e65fa8ull;
    R(4) -= 8; STS64(R(4), 0xc33987ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca80ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c339a1; }
    goto L_c33993;
L_c33993:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e65fc0ull;
    R(4) -= 8; STS64(R(4), 0xc339a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c339a1;
L_c339a1:
    R(2) = 0x1e65ff8ull;
    R(4) -= 8; STS64(R(4), 0xc339adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca78ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c339c7; }
    goto L_c339b9;
L_c339b9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66010ull;
    R(4) -= 8; STS64(R(4), 0xc339c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c339c7;
L_c339c7:
    R(2) = 0x1e66048ull;
    R(4) -= 8; STS64(R(4), 0xc339d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca88ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c339ed; }
    goto L_c339df;
L_c339df:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66890ull;
    R(4) -= 8; STS64(R(4), 0xc339edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c339ed;
L_c339ed:
    R(2) = 0x1e668c8ull;
    R(4) -= 8; STS64(R(4), 0xc339f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca90ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33a13; }
    goto L_c33a05;
L_c33a05:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e668e0ull;
    R(4) -= 8; STS64(R(4), 0xc33a13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33a13;
L_c33a13:
    R(2) = 0x1e66918ull;
    R(4) -= 8; STS64(R(4), 0xc33a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca98ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33a39; }
    goto L_c33a2b;
L_c33a2b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66930ull;
    R(4) -= 8; STS64(R(4), 0xc33a39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33a39;
L_c33a39:
    R(2) = 0x1e66968ull;
    R(4) -= 8; STS64(R(4), 0xc33a45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccaa0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33a5f; }
    goto L_c33a51;
L_c33a51:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66980ull;
    R(4) -= 8; STS64(R(4), 0xc33a5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33a5f;
L_c33a5f:
    R(2) = 0x1e669b8ull;
    R(4) -= 8; STS64(R(4), 0xc33a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce78ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33a85; }
    goto L_c33a77;
L_c33a77:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66728ull;
    R(4) -= 8; STS64(R(4), 0xc33a85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33a85;
L_c33a85:
    R(2) = 0x1e66768ull;
    R(4) -= 8; STS64(R(4), 0xc33a91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc818ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33aab; }
    goto L_c33a9d;
L_c33a9d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66788ull;
    R(4) -= 8; STS64(R(4), 0xc33aabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33aab;
L_c33aab:
    R(2) = 0x1e667c0ull;
    R(4) -= 8; STS64(R(4), 0xc33ab7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc850ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33ad1; }
    goto L_c33ac3;
L_c33ac3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e667d8ull;
    R(4) -= 8; STS64(R(4), 0xc33ad1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33ad1;
L_c33ad1:
    R(2) = 0x1e66810ull;
    R(4) -= 8; STS64(R(4), 0xc33addull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce70ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33af7; }
    goto L_c33ae9;
L_c33ae9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66830ull;
    R(4) -= 8; STS64(R(4), 0xc33af7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33af7;
L_c33af7:
    R(2) = 0x1e66870ull;
    R(4) -= 8; STS64(R(4), 0xc33b03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce68ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33b1d; }
    goto L_c33b0f;
L_c33b0f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e665d0ull;
    R(4) -= 8; STS64(R(4), 0xc33b1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33b1d;
L_c33b1d:
    R(2) = 0x1e66610ull;
    R(4) -= 8; STS64(R(4), 0xc33b29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc848ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33b43; }
    goto L_c33b35;
L_c33b35:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66630ull;
    R(4) -= 8; STS64(R(4), 0xc33b43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33b43;
L_c33b43:
    R(2) = 0x1e66670ull;
    R(4) -= 8; STS64(R(4), 0xc33b4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccaa8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33b69; }
    goto L_c33b5b;
L_c33b5b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66688ull;
    R(4) -= 8; STS64(R(4), 0xc33b69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33b69;
L_c33b69:
    R(2) = 0x1e666c0ull;
    R(4) -= 8; STS64(R(4), 0xc33b75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9d8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33b8f; }
    goto L_c33b81;
L_c33b81:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e666d8ull;
    R(4) -= 8; STS64(R(4), 0xc33b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33b8f;
L_c33b8f:
    R(2) = 0x1e66708ull;
    R(4) -= 8; STS64(R(4), 0xc33b9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9f0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33bb5; }
    goto L_c33ba7;
L_c33ba7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66478ull;
    R(4) -= 8; STS64(R(4), 0xc33bb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33bb5;
L_c33bb5:
    R(2) = 0x1e664b0ull;
    R(4) -= 8; STS64(R(4), 0xc33bc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9f8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33bdb; }
    goto L_c33bcd;
L_c33bcd:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e664e0ull;
    R(4) -= 8; STS64(R(4), 0xc33bdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33bdb;
L_c33bdb:
    R(2) = 0x1e66528ull;
    R(4) -= 8; STS64(R(4), 0xc33be7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccae0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33c01; }
    goto L_c33bf3;
L_c33bf3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66540ull;
    R(4) -= 8; STS64(R(4), 0xc33c01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33c01;
L_c33c01:
    R(2) = 0x1e66570ull;
    R(4) -= 8; STS64(R(4), 0xc33c0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccae8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33c27; }
    goto L_c33c19;
L_c33c19:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66588ull;
    R(4) -= 8; STS64(R(4), 0xc33c27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33c27;
L_c33c27:
    R(2) = 0x1e665b8ull;
    R(4) -= 8; STS64(R(4), 0xc33c33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce88ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33c4d; }
    goto L_c33c3f;
L_c33c3f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66e08ull;
    R(4) -= 8; STS64(R(4), 0xc33c4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33c4d;
L_c33c4d:
    R(2) = 0x1e66e40ull;
    R(4) -= 8; STS64(R(4), 0xc33c59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccad8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33c73; }
    goto L_c33c65;
L_c33c65:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66e58ull;
    R(4) -= 8; STS64(R(4), 0xc33c73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33c73;
L_c33c73:
    R(2) = 0x1e66e88ull;
    R(4) -= 8; STS64(R(4), 0xc33c7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb00ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33c99; }
    goto L_c33c8b;
L_c33c8b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66ea8ull;
    R(4) -= 8; STS64(R(4), 0xc33c99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33c99;
L_c33c99:
    R(2) = 0x1e66ee8ull;
    R(4) -= 8; STS64(R(4), 0xc33ca5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccaf8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33cbf; }
    goto L_c33cb1;
L_c33cb1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66f08ull;
    R(4) -= 8; STS64(R(4), 0xc33cbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33cbf;
L_c33cbf:
    R(2) = 0x1e66f48ull;
    R(4) -= 8; STS64(R(4), 0xc33ccbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccaf0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33ce5; }
    goto L_c33cd7;
L_c33cd7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66cb0ull;
    R(4) -= 8; STS64(R(4), 0xc33ce5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33ce5;
L_c33ce5:
    R(2) = 0x1e66ce8ull;
    R(4) -= 8; STS64(R(4), 0xc33cf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9e0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33d0b; }
    goto L_c33cfd;
L_c33cfd:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66d00ull;
    R(4) -= 8; STS64(R(4), 0xc33d0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33d0b;
L_c33d0b:
    R(2) = 0x1e66d38ull;
    R(4) -= 8; STS64(R(4), 0xc33d17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9e8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33d31; }
    goto L_c33d23;
L_c33d23:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66d50ull;
    R(4) -= 8; STS64(R(4), 0xc33d31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33d31;
L_c33d31:
    R(2) = 0x1e66d88ull;
    R(4) -= 8; STS64(R(4), 0xc33d3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccf28ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33d57; }
    goto L_c33d49;
L_c33d49:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66da8ull;
    R(4) -= 8; STS64(R(4), 0xc33d57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33d57;
L_c33d57:
    R(2) = 0x1e66de8ull;
    R(4) -= 8; STS64(R(4), 0xc33d63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce80ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33d7d; }
    goto L_c33d6f;
L_c33d6f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66b18ull;
    R(4) -= 8; STS64(R(4), 0xc33d7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33d7d;
L_c33d7d:
    R(2) = 0x1e66b58ull;
    R(4) -= 8; STS64(R(4), 0xc33d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccdb8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33da3; }
    goto L_c33d95;
L_c33d95:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66b90ull;
    R(4) -= 8; STS64(R(4), 0xc33da3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33da3;
L_c33da3:
    R(2) = 0x1e66bd8ull;
    R(4) -= 8; STS64(R(4), 0xc33dafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccdb0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33dc9; }
    goto L_c33dbb;
L_c33dbb:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66c00ull;
    R(4) -= 8; STS64(R(4), 0xc33dc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33dc9;
L_c33dc9:
    R(2) = 0x1e66c48ull;
    R(4) -= 8; STS64(R(4), 0xc33dd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb18ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33def; }
    goto L_c33de1;
L_c33de1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66c60ull;
    R(4) -= 8; STS64(R(4), 0xc33defull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33def;
L_c33def:
    R(2) = 0x1e66c98ull;
    R(4) -= 8; STS64(R(4), 0xc33dfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb08ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33e15; }
    goto L_c33e07;
L_c33e07:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e669d8ull;
    R(4) -= 8; STS64(R(4), 0xc33e15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33e15;
L_c33e15:
    R(2) = 0x1e66a10ull;
    R(4) -= 8; STS64(R(4), 0xc33e21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb10ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33e3b; }
    goto L_c33e2d;
L_c33e2d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66a28ull;
    R(4) -= 8; STS64(R(4), 0xc33e3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33e3b;
L_c33e3b:
    R(2) = 0x1e66a60ull;
    R(4) -= 8; STS64(R(4), 0xc33e47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccda8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33e61; }
    goto L_c33e53;
L_c33e53:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66a78ull;
    R(4) -= 8; STS64(R(4), 0xc33e61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33e61;
L_c33e61:
    R(2) = 0x1e66ab0ull;
    R(4) -= 8; STS64(R(4), 0xc33e6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccda0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33e87; }
    goto L_c33e79;
L_c33e79:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66ac8ull;
    R(4) -= 8; STS64(R(4), 0xc33e87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33e87;
L_c33e87:
    R(2) = 0x1e66b00ull;
    R(4) -= 8; STS64(R(4), 0xc33e93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb28ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33ead; }
    goto L_c33e9f;
L_c33e9f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e674b0ull;
    R(4) -= 8; STS64(R(4), 0xc33eadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33ead;
L_c33ead:
    R(2) = 0x1e674e0ull;
    R(4) -= 8; STS64(R(4), 0xc33eb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca50ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33ed3; }
    goto L_c33ec5;
L_c33ec5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67500ull;
    R(4) -= 8; STS64(R(4), 0xc33ed3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33ed3;
L_c33ed3:
    R(2) = 0x1e67538ull;
    R(4) -= 8; STS64(R(4), 0xc33edfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc28ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33ef9; }
    goto L_c33eeb;
L_c33eeb:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67558ull;
    R(4) -= 8; STS64(R(4), 0xc33ef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33ef9;
L_c33ef9:
    R(2) = 0x1e67590ull;
    R(4) -= 8; STS64(R(4), 0xc33f05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb30ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33f1f; }
    goto L_c33f11;
L_c33f11:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e675a8ull;
    R(4) -= 8; STS64(R(4), 0xc33f1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33f1f;
L_c33f1f:
    R(2) = 0x1e675e0ull;
    R(4) -= 8; STS64(R(4), 0xc33f2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb20ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33f45; }
    goto L_c33f37;
L_c33f37:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e672e8ull;
    R(4) -= 8; STS64(R(4), 0xc33f45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33f45;
L_c33f45:
    R(2) = 0x1e67328ull;
    R(4) -= 8; STS64(R(4), 0xc33f51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbe0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33f6b; }
    goto L_c33f5d;
L_c33f5d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67348ull;
    R(4) -= 8; STS64(R(4), 0xc33f6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33f6b;
L_c33f6b:
    R(2) = 0x1e67380ull;
    R(4) -= 8; STS64(R(4), 0xc33f77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbe8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33f91; }
    goto L_c33f83;
L_c33f83:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e673a0ull;
    R(4) -= 8; STS64(R(4), 0xc33f91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33f91;
L_c33f91:
    R(2) = 0x1e673e0ull;
    R(4) -= 8; STS64(R(4), 0xc33f9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbf0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33fb7; }
    goto L_c33fa9;
L_c33fa9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67420ull;
    R(4) -= 8; STS64(R(4), 0xc33fb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33fb7;
L_c33fb7:
    R(2) = 0x1e67478ull;
    R(4) -= 8; STS64(R(4), 0xc33fc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbf8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c33fdd; }
    goto L_c33fcf;
L_c33fcf:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67110ull;
    R(4) -= 8; STS64(R(4), 0xc33fddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c33fdd;
L_c33fdd:
    R(2) = 0x1e67168ull;
    R(4) -= 8; STS64(R(4), 0xc33fe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc00ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34003; }
    goto L_c33ff5;
L_c33ff5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67188ull;
    R(4) -= 8; STS64(R(4), 0xc34003ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34003;
L_c34003:
    R(2) = 0x1e671c8ull;
    R(4) -= 8; STS64(R(4), 0xc3400full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc970ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34029; }
    goto L_c3401b;
L_c3401b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e671f0ull;
    R(4) -= 8; STS64(R(4), 0xc34029ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34029;
L_c34029:
    R(2) = 0x1e67238ull;
    R(4) -= 8; STS64(R(4), 0xc34035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc978ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3404f; }
    goto L_c34041;
L_c34041:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67270ull;
    R(4) -= 8; STS64(R(4), 0xc3404full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3404f;
L_c3404f:
    R(2) = 0x1e672b8ull;
    R(4) -= 8; STS64(R(4), 0xc3405bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc980ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34075; }
    goto L_c34067;
L_c34067:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66f70ull;
    R(4) -= 8; STS64(R(4), 0xc34075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34075;
L_c34075:
    R(2) = 0x1e66fc0ull;
    R(4) -= 8; STS64(R(4), 0xc34081ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc988ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3409b; }
    goto L_c3408d;
L_c3408d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e66fe0ull;
    R(4) -= 8; STS64(R(4), 0xc3409bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3409b;
L_c3409b:
    R(2) = 0x1e67020ull;
    R(4) -= 8; STS64(R(4), 0xc340a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc990ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c340c1; }
    goto L_c340b3;
L_c340b3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67048ull;
    R(4) -= 8; STS64(R(4), 0xc340c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c340c1;
L_c340c1:
    R(2) = 0x1e67088ull;
    R(4) -= 8; STS64(R(4), 0xc340cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca28ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c340e7; }
    goto L_c340d9;
L_c340d9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e670a8ull;
    R(4) -= 8; STS64(R(4), 0xc340e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c340e7;
L_c340e7:
    R(2) = 0x1e670e8ull;
    R(4) -= 8; STS64(R(4), 0xc340f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccdc0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3410d; }
    goto L_c340ff;
L_c340ff:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67a20ull;
    R(4) -= 8; STS64(R(4), 0xc3410dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3410d;
L_c3410d:
    R(2) = 0x1e67a60ull;
    R(4) -= 8; STS64(R(4), 0xc34119ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb60ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34133; }
    goto L_c34125;
L_c34125:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67a78ull;
    R(4) -= 8; STS64(R(4), 0xc34133ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34133;
L_c34133:
    R(2) = 0x1e67ab0ull;
    R(4) -= 8; STS64(R(4), 0xc3413full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccbd8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34159; }
    goto L_c3414b;
L_c3414b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67ad8ull;
    R(4) -= 8; STS64(R(4), 0xc34159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34159;
L_c34159:
    R(2) = 0x1e67b18ull;
    R(4) -= 8; STS64(R(4), 0xc34165ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc20ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3417f; }
    goto L_c34171;
L_c34171:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67b38ull;
    R(4) -= 8; STS64(R(4), 0xc3417full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3417f;
L_c3417f:
    R(2) = 0x1e67b70ull;
    R(4) -= 8; STS64(R(4), 0xc3418bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca18ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c341a5; }
    goto L_c34197;
L_c34197:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e678c0ull;
    R(4) -= 8; STS64(R(4), 0xc341a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c341a5;
L_c341a5:
    R(2) = 0x1e678f8ull;
    R(4) -= 8; STS64(R(4), 0xc341b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca10ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c341cb; }
    goto L_c341bd;
L_c341bd:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67918ull;
    R(4) -= 8; STS64(R(4), 0xc341cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c341cb;
L_c341cb:
    R(2) = 0x1e67950ull;
    R(4) -= 8; STS64(R(4), 0xc341d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca20ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c341f1; }
    goto L_c341e3;
L_c341e3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67970ull;
    R(4) -= 8; STS64(R(4), 0xc341f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c341f1;
L_c341f1:
    R(2) = 0x1e679a8ull;
    R(4) -= 8; STS64(R(4), 0xc341fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc08ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34217; }
    goto L_c34209;
L_c34209:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e679c8ull;
    R(4) -= 8; STS64(R(4), 0xc34217ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34217;
L_c34217:
    R(2) = 0x1e67a08ull;
    R(4) -= 8; STS64(R(4), 0xc34223ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb58ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3423d; }
    goto L_c3422f;
L_c3422f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67778ull;
    R(4) -= 8; STS64(R(4), 0xc3423dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3423d;
L_c3423d:
    R(2) = 0x1e677b0ull;
    R(4) -= 8; STS64(R(4), 0xc34249ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc10ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34263; }
    goto L_c34255;
L_c34255:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e677c8ull;
    R(4) -= 8; STS64(R(4), 0xc34263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34263;
L_c34263:
    R(2) = 0x1e67800ull;
    R(4) -= 8; STS64(R(4), 0xc3426full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb68ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34289; }
    goto L_c3427b;
L_c3427b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67820ull;
    R(4) -= 8; STS64(R(4), 0xc34289ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34289;
L_c34289:
    R(2) = 0x1e67858ull;
    R(4) -= 8; STS64(R(4), 0xc34295ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccde8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c342af; }
    goto L_c342a1;
L_c342a1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67870ull;
    R(4) -= 8; STS64(R(4), 0xc342afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c342af;
L_c342af:
    R(2) = 0x1e678a8ull;
    R(4) -= 8; STS64(R(4), 0xc342bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccde0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c342d5; }
    goto L_c342c7;
L_c342c7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67608ull;
    R(4) -= 8; STS64(R(4), 0xc342d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c342d5;
L_c342d5:
    R(2) = 0x1e67640ull;
    R(4) -= 8; STS64(R(4), 0xc342e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccdd8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c342fb; }
    goto L_c342ed;
L_c342ed:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67660ull;
    R(4) -= 8; STS64(R(4), 0xc342fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c342fb;
L_c342fb:
    R(2) = 0x1e676a0ull;
    R(4) -= 8; STS64(R(4), 0xc34307ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccdd0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34321; }
    goto L_c34313;
L_c34313:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e676c0ull;
    R(4) -= 8; STS64(R(4), 0xc34321ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34321;
L_c34321:
    R(2) = 0x1e676f8ull;
    R(4) -= 8; STS64(R(4), 0xc3432dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccdc8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34347; }
    goto L_c34339;
L_c34339:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67718ull;
    R(4) -= 8; STS64(R(4), 0xc34347ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34347;
L_c34347:
    R(2) = 0x1e67758ull;
    R(4) -= 8; STS64(R(4), 0xc34353ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce10ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3436d; }
    goto L_c3435f;
L_c3435f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67f50ull;
    R(4) -= 8; STS64(R(4), 0xc3436dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3436d;
L_c3436d:
    R(2) = 0x1e67f90ull;
    R(4) -= 8; STS64(R(4), 0xc34379ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce08ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34393; }
    goto L_c34385;
L_c34385:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67fb0ull;
    R(4) -= 8; STS64(R(4), 0xc34393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34393;
L_c34393:
    R(2) = 0x1e67fe8ull;
    R(4) -= 8; STS64(R(4), 0xc3439full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cce00ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c343b9; }
    goto L_c343ab;
L_c343ab:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68008ull;
    R(4) -= 8; STS64(R(4), 0xc343b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c343b9;
L_c343b9:
    R(2) = 0x1e68040ull;
    R(4) -= 8; STS64(R(4), 0xc343c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9b8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c343df; }
    goto L_c343d1;
L_c343d1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68058ull;
    R(4) -= 8; STS64(R(4), 0xc343dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c343df;
L_c343df:
    R(2) = 0x1e68090ull;
    R(4) -= 8; STS64(R(4), 0xc343ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9c8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34405; }
    goto L_c343f7;
L_c343f7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67e08ull;
    R(4) -= 8; STS64(R(4), 0xc34405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34405;
L_c34405:
    R(2) = 0x1e67e40ull;
    R(4) -= 8; STS64(R(4), 0xc34411ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9c0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3442b; }
    goto L_c3441d;
L_c3441d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67e68ull;
    R(4) -= 8; STS64(R(4), 0xc3442bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3442b;
L_c3442b:
    R(2) = 0x1e67ea8ull;
    R(4) -= 8; STS64(R(4), 0xc34437ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc7e8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34451; }
    goto L_c34443;
L_c34443:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67ec0ull;
    R(4) -= 8; STS64(R(4), 0xc34451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34451;
L_c34451:
    R(2) = 0x1e67ef0ull;
    R(4) -= 8; STS64(R(4), 0xc3445dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9b0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34477; }
    goto L_c34469;
L_c34469:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67f08ull;
    R(4) -= 8; STS64(R(4), 0xc34477ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34477;
L_c34477:
    R(2) = 0x1e67f38ull;
    R(4) -= 8; STS64(R(4), 0xc34483ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9a8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3449d; }
    goto L_c3448f;
L_c3448f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67cd0ull;
    R(4) -= 8; STS64(R(4), 0xc3449dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3449d;
L_c3449d:
    R(2) = 0x1e67d00ull;
    R(4) -= 8; STS64(R(4), 0xc344a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccdf8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c344c3; }
    goto L_c344b5;
L_c344b5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67d18ull;
    R(4) -= 8; STS64(R(4), 0xc344c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c344c3;
L_c344c3:
    R(2) = 0x1e67d50ull;
    R(4) -= 8; STS64(R(4), 0xc344cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccdf0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c344e9; }
    goto L_c344db;
L_c344db:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67d70ull;
    R(4) -= 8; STS64(R(4), 0xc344e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c344e9;
L_c344e9:
    R(2) = 0x1e67da8ull;
    R(4) -= 8; STS64(R(4), 0xc344f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd18ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3450f; }
    goto L_c34501;
L_c34501:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67dc0ull;
    R(4) -= 8; STS64(R(4), 0xc3450full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3450f;
L_c3450f:
    R(2) = 0x1e67df0ull;
    R(4) -= 8; STS64(R(4), 0xc3451bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd10ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34535; }
    goto L_c34527;
L_c34527:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67b90ull;
    R(4) -= 8; STS64(R(4), 0xc34535ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34535;
L_c34535:
    R(2) = 0x1e67bc8ull;
    R(4) -= 8; STS64(R(4), 0xc34541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd08ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3455b; }
    goto L_c3454d;
L_c3454d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67be8ull;
    R(4) -= 8; STS64(R(4), 0xc3455bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3455b;
L_c3455b:
    R(2) = 0x1e67c20ull;
    R(4) -= 8; STS64(R(4), 0xc34567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd00ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34581; }
    goto L_c34573;
L_c34573:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67c38ull;
    R(4) -= 8; STS64(R(4), 0xc34581ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34581;
L_c34581:
    R(2) = 0x1e67c68ull;
    R(4) -= 8; STS64(R(4), 0xc3458dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cccf8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c345a7; }
    goto L_c34599;
L_c34599:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e67c80ull;
    R(4) -= 8; STS64(R(4), 0xc345a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c345a7;
L_c345a7:
    R(2) = 0x1e67cb8ull;
    R(4) -= 8; STS64(R(4), 0xc345b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca30ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c345cd; }
    goto L_c345bf;
L_c345bf:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e684b0ull;
    R(4) -= 8; STS64(R(4), 0xc345cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c345cd;
L_c345cd:
    R(2) = 0x1e684e8ull;
    R(4) -= 8; STS64(R(4), 0xc345d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cca38ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c345f3; }
    goto L_c345e5;
L_c345e5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68510ull;
    R(4) -= 8; STS64(R(4), 0xc345f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c345f3;
L_c345f3:
    R(2) = 0x1e68550ull;
    R(4) -= 8; STS64(R(4), 0xc345ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cccf0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34619; }
    goto L_c3460b;
L_c3460b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68570ull;
    R(4) -= 8; STS64(R(4), 0xc34619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34619;
L_c34619:
    R(2) = 0x1e685a8ull;
    R(4) -= 8; STS64(R(4), 0xc34625ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc998ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3463f; }
    goto L_c34631;
L_c34631:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e685c8ull;
    R(4) -= 8; STS64(R(4), 0xc3463full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3463f;
L_c3463f:
    R(2) = 0x1e68600ull;
    R(4) -= 8; STS64(R(4), 0xc3464bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9a0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34665; }
    goto L_c34657;
L_c34657:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68330ull;
    R(4) -= 8; STS64(R(4), 0xc34665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34665;
L_c34665:
    R(2) = 0x1e68378ull;
    R(4) -= 8; STS64(R(4), 0xc34671ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc90ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3468b; }
    goto L_c3467d;
L_c3467d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e683b0ull;
    R(4) -= 8; STS64(R(4), 0xc3468bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3468b;
L_c3468b:
    R(2) = 0x1e68400ull;
    R(4) -= 8; STS64(R(4), 0xc34697ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc7d8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c346b1; }
    goto L_c346a3;
L_c346a3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68418ull;
    R(4) -= 8; STS64(R(4), 0xc346b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c346b1;
L_c346b1:
    R(2) = 0x1e68450ull;
    R(4) -= 8; STS64(R(4), 0xc346bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc7e0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c346d7; }
    goto L_c346c9;
L_c346c9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68468ull;
    R(4) -= 8; STS64(R(4), 0xc346d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c346d7;
L_c346d7:
    R(2) = 0x1e68498ull;
    R(4) -= 8; STS64(R(4), 0xc346e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd40ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c346fd; }
    goto L_c346ef;
L_c346ef:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e681f0ull;
    R(4) -= 8; STS64(R(4), 0xc346fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c346fd;
L_c346fd:
    R(2) = 0x1e68220ull;
    R(4) -= 8; STS64(R(4), 0xc34709ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb40ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34723; }
    goto L_c34715;
L_c34715:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68238ull;
    R(4) -= 8; STS64(R(4), 0xc34723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34723;
L_c34723:
    R(2) = 0x1e68270ull;
    R(4) -= 8; STS64(R(4), 0xc3472full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb38ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34749; }
    goto L_c3473b;
L_c3473b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68288ull;
    R(4) -= 8; STS64(R(4), 0xc34749ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34749;
L_c34749:
    R(2) = 0x1e682c0ull;
    R(4) -= 8; STS64(R(4), 0xc34755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc18ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3476f; }
    goto L_c34761;
L_c34761:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e682e0ull;
    R(4) -= 8; STS64(R(4), 0xc3476full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3476f;
L_c3476f:
    R(2) = 0x1e68318ull;
    R(4) -= 8; STS64(R(4), 0xc3477bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd38ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34795; }
    goto L_c34787;
L_c34787:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e680a8ull;
    R(4) -= 8; STS64(R(4), 0xc34795ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34795;
L_c34795:
    R(2) = 0x1e680e0ull;
    R(4) -= 8; STS64(R(4), 0xc347a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd30ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c347bb; }
    goto L_c347ad;
L_c347ad:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68100ull;
    R(4) -= 8; STS64(R(4), 0xc347bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c347bb;
L_c347bb:
    R(2) = 0x1e68138ull;
    R(4) -= 8; STS64(R(4), 0xc347c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc9d0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c347e1; }
    goto L_c347d3;
L_c347d3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68150ull;
    R(4) -= 8; STS64(R(4), 0xc347e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c347e1;
L_c347e1:
    R(2) = 0x1e68188ull;
    R(4) -= 8; STS64(R(4), 0xc347edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc960ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34807; }
    goto L_c347f9;
L_c347f9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e681a0ull;
    R(4) -= 8; STS64(R(4), 0xc34807ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34807;
L_c34807:
    R(2) = 0x1e681d8ull;
    R(4) -= 8; STS64(R(4), 0xc34813ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc968ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3482d; }
    goto L_c3481f;
L_c3481f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68aa0ull;
    R(4) -= 8; STS64(R(4), 0xc3482dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3482d;
L_c3482d:
    R(2) = 0x1e68ad8ull;
    R(4) -= 8; STS64(R(4), 0xc34839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd28ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34853; }
    goto L_c34845;
L_c34845:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68b00ull;
    R(4) -= 8; STS64(R(4), 0xc34853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34853;
L_c34853:
    R(2) = 0x1e68b48ull;
    R(4) -= 8; STS64(R(4), 0xc3485full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd20ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34879; }
    goto L_c3486b;
L_c3486b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68b60ull;
    R(4) -= 8; STS64(R(4), 0xc34879ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34879;
L_c34879:
    R(2) = 0x1e68b90ull;
    R(4) -= 8; STS64(R(4), 0xc34885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd80ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3489f; }
    goto L_c34891;
L_c34891:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68bc0ull;
    R(4) -= 8; STS64(R(4), 0xc3489full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3489f;
L_c3489f:
    R(2) = 0x1e68c08ull;
    R(4) -= 8; STS64(R(4), 0xc348abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd78ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c348c5; }
    goto L_c348b7;
L_c348b7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68910ull;
    R(4) -= 8; STS64(R(4), 0xc348c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c348c5;
L_c348c5:
    R(2) = 0x1e68950ull;
    R(4) -= 8; STS64(R(4), 0xc348d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd70ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c348eb; }
    goto L_c348dd;
L_c348dd:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68980ull;
    R(4) -= 8; STS64(R(4), 0xc348ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c348eb;
L_c348eb:
    R(2) = 0x1e689c0ull;
    R(4) -= 8; STS64(R(4), 0xc348f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd68ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34911; }
    goto L_c34903;
L_c34903:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e689e0ull;
    R(4) -= 8; STS64(R(4), 0xc34911ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34911;
L_c34911:
    R(2) = 0x1e68a18ull;
    R(4) -= 8; STS64(R(4), 0xc3491dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd60ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34937; }
    goto L_c34929;
L_c34929:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68a40ull;
    R(4) -= 8; STS64(R(4), 0xc34937ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34937;
L_c34937:
    R(2) = 0x1e68a80ull;
    R(4) -= 8; STS64(R(4), 0xc34943ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd58ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3495d; }
    goto L_c3494f;
L_c3494f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68790ull;
    R(4) -= 8; STS64(R(4), 0xc3495dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c3495d;
L_c3495d:
    R(2) = 0x1e687c8ull;
    R(4) -= 8; STS64(R(4), 0xc34969ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd50ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34983; }
    goto L_c34975;
L_c34975:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e687f0ull;
    R(4) -= 8; STS64(R(4), 0xc34983ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34983;
L_c34983:
    R(2) = 0x1e68838ull;
    R(4) -= 8; STS64(R(4), 0xc3498full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd48ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c349a9; }
    goto L_c3499b;
L_c3499b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68858ull;
    R(4) -= 8; STS64(R(4), 0xc349a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c349a9;
L_c349a9:
    R(2) = 0x1e68898ull;
    R(4) -= 8; STS64(R(4), 0xc349b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd98ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c349cf; }
    goto L_c349c1;
L_c349c1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e688b8ull;
    R(4) -= 8; STS64(R(4), 0xc349cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c349cf;
L_c349cf:
    R(2) = 0x1e688f8ull;
    R(4) -= 8; STS64(R(4), 0xc349dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccb90ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c349f5; }
    goto L_c349e7;
L_c349e7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68628ull;
    R(4) -= 8; STS64(R(4), 0xc349f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c349f5;
L_c349f5:
    R(2) = 0x1e68660ull;
    R(4) -= 8; STS64(R(4), 0xc34a01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccad0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34a1b; }
    goto L_c34a0d;
L_c34a0d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68678ull;
    R(4) -= 8; STS64(R(4), 0xc34a1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34a1b;
L_c34a1b:
    R(2) = 0x1e686b0ull;
    R(4) -= 8; STS64(R(4), 0xc34a27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc880ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34a41; }
    goto L_c34a33;
L_c34a33:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e686e0ull;
    R(4) -= 8; STS64(R(4), 0xc34a41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34a41;
L_c34a41:
    R(2) = 0x1e68728ull;
    R(4) -= 8; STS64(R(4), 0xc34a4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc830ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34a67; }
    goto L_c34a59;
L_c34a59:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68740ull;
    R(4) -= 8; STS64(R(4), 0xc34a67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34a67;
L_c34a67:
    R(2) = 0x1e68778ull;
    R(4) -= 8; STS64(R(4), 0xc34a73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccab0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34a8d; }
    goto L_c34a7f;
L_c34a7f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69078ull;
    R(4) -= 8; STS64(R(4), 0xc34a8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34a8d;
L_c34a8d:
    R(2) = 0x1e690b0ull;
    R(4) -= 8; STS64(R(4), 0xc34a99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccab8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34ab3; }
    goto L_c34aa5;
L_c34aa5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e690c8ull;
    R(4) -= 8; STS64(R(4), 0xc34ab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34ab3;
L_c34ab3:
    R(2) = 0x1e69100ull;
    R(4) -= 8; STS64(R(4), 0xc34abfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc840ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34ad9; }
    goto L_c34acb;
L_c34acb:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69118ull;
    R(4) -= 8; STS64(R(4), 0xc34ad9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34ad9;
L_c34ad9:
    R(2) = 0x1e69148ull;
    R(4) -= 8; STS64(R(4), 0xc34ae5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc828ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34aff; }
    goto L_c34af1;
L_c34af1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69170ull;
    R(4) -= 8; STS64(R(4), 0xc34affull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34aff;
L_c34aff:
    R(2) = 0x1e691b8ull;
    R(4) -= 8; STS64(R(4), 0xc34b0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd90ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34b25; }
    goto L_c34b17;
L_c34b17:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68f20ull;
    R(4) -= 8; STS64(R(4), 0xc34b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34b25;
L_c34b25:
    R(2) = 0x1e68f60ull;
    R(4) -= 8; STS64(R(4), 0xc34b31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccac8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34b4b; }
    goto L_c34b3d;
L_c34b3d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68f78ull;
    R(4) -= 8; STS64(R(4), 0xc34b4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34b4b;
L_c34b4b:
    R(2) = 0x1e68fb0ull;
    R(4) -= 8; STS64(R(4), 0xc34b57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccac0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34b71; }
    goto L_c34b63;
L_c34b63:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68fd0ull;
    R(4) -= 8; STS64(R(4), 0xc34b71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34b71;
L_c34b71:
    R(2) = 0x1e69008ull;
    R(4) -= 8; STS64(R(4), 0xc34b7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccd88ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34b97; }
    goto L_c34b89;
L_c34b89:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69028ull;
    R(4) -= 8; STS64(R(4), 0xc34b97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34b97;
L_c34b97:
    R(2) = 0x1e69060ull;
    R(4) -= 8; STS64(R(4), 0xc34ba3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc868ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34bbd; }
    goto L_c34baf;
L_c34baf:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68db8ull;
    R(4) -= 8; STS64(R(4), 0xc34bbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34bbd;
L_c34bbd:
    R(2) = 0x1e68df0ull;
    R(4) -= 8; STS64(R(4), 0xc34bc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cccb8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34be3; }
    goto L_c34bd5;
L_c34bd5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68e10ull;
    R(4) -= 8; STS64(R(4), 0xc34be3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34be3;
L_c34be3:
    R(2) = 0x1e68e48ull;
    R(4) -= 8; STS64(R(4), 0xc34befull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cccb0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34c09; }
    goto L_c34bfb;
L_c34bfb:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68e68ull;
    R(4) -= 8; STS64(R(4), 0xc34c09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34c09;
L_c34c09:
    R(2) = 0x1e68ea8ull;
    R(4) -= 8; STS64(R(4), 0xc34c15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc870ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34c2f; }
    goto L_c34c21;
L_c34c21:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68ec8ull;
    R(4) -= 8; STS64(R(4), 0xc34c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34c2f;
L_c34c2f:
    R(2) = 0x1e68f08ull;
    R(4) -= 8; STS64(R(4), 0xc34c3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc878ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34c55; }
    goto L_c34c47;
L_c34c47:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68c28ull;
    R(4) -= 8; STS64(R(4), 0xc34c55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34c55;
L_c34c55:
    R(2) = 0x1e68c60ull;
    R(4) -= 8; STS64(R(4), 0xc34c61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccca8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34c7b; }
    goto L_c34c6d;
L_c34c6d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68c80ull;
    R(4) -= 8; STS64(R(4), 0xc34c7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34c7b;
L_c34c7b:
    R(2) = 0x1e68cc0ull;
    R(4) -= 8; STS64(R(4), 0xc34c87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccca0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34ca1; }
    goto L_c34c93;
L_c34c93:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68cf0ull;
    R(4) -= 8; STS64(R(4), 0xc34ca1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34ca1;
L_c34ca1:
    R(2) = 0x1e68d38ull;
    R(4) -= 8; STS64(R(4), 0xc34cadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc48ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34cc7; }
    goto L_c34cb9;
L_c34cb9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e68d58ull;
    R(4) -= 8; STS64(R(4), 0xc34cc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34cc7;
L_c34cc7:
    R(2) = 0x1e68d98ull;
    R(4) -= 8; STS64(R(4), 0xc34cd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc98ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34ced; }
    goto L_c34cdf;
L_c34cdf:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69678ull;
    R(4) -= 8; STS64(R(4), 0xc34cedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34ced;
L_c34ced:
    R(2) = 0x1e696b8ull;
    R(4) -= 8; STS64(R(4), 0xc34cf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc70ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34d13; }
    goto L_c34d05;
L_c34d05:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e696e0ull;
    R(4) -= 8; STS64(R(4), 0xc34d13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34d13;
L_c34d13:
    R(2) = 0x1e69720ull;
    R(4) -= 8; STS64(R(4), 0xc34d1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc950ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34d39; }
    goto L_c34d2b;
L_c34d2b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69740ull;
    R(4) -= 8; STS64(R(4), 0xc34d39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34d39;
L_c34d39:
    R(2) = 0x1e69778ull;
    R(4) -= 8; STS64(R(4), 0xc34d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cccd8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34d5f; }
    goto L_c34d51;
L_c34d51:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e697b0ull;
    R(4) -= 8; STS64(R(4), 0xc34d5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34d5f;
L_c34d5f:
    R(2) = 0x1e697f8ull;
    R(4) -= 8; STS64(R(4), 0xc34d6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cccd0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34d85; }
    goto L_c34d77;
L_c34d77:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e694e8ull;
    R(4) -= 8; STS64(R(4), 0xc34d85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34d85;
L_c34d85:
    R(2) = 0x1e69528ull;
    R(4) -= 8; STS64(R(4), 0xc34d91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cccc8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34dab; }
    goto L_c34d9d;
L_c34d9d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69550ull;
    R(4) -= 8; STS64(R(4), 0xc34dabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34dab;
L_c34dab:
    R(2) = 0x1e69598ull;
    R(4) -= 8; STS64(R(4), 0xc34db7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc940ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34dd1; }
    goto L_c34dc3;
L_c34dc3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e695b8ull;
    R(4) -= 8; STS64(R(4), 0xc34dd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34dd1;
L_c34dd1:
    R(2) = 0x1e695f8ull;
    R(4) -= 8; STS64(R(4), 0xc34dddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc938ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34df7; }
    goto L_c34de9;
L_c34de9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69618ull;
    R(4) -= 8; STS64(R(4), 0xc34df7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34df7;
L_c34df7:
    R(2) = 0x1e69658ull;
    R(4) -= 8; STS64(R(4), 0xc34e03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cccc0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34e1d; }
    goto L_c34e0f;
L_c34e0f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69368ull;
    R(4) -= 8; STS64(R(4), 0xc34e1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34e1d;
L_c34e1d:
    R(2) = 0x1e693a8ull;
    R(4) -= 8; STS64(R(4), 0xc34e29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc920ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34e43; }
    goto L_c34e35;
L_c34e35:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e693c8ull;
    R(4) -= 8; STS64(R(4), 0xc34e43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34e43;
L_c34e43:
    R(2) = 0x1e69408ull;
    R(4) -= 8; STS64(R(4), 0xc34e4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc930ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34e69; }
    goto L_c34e5b;
L_c34e5b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69428ull;
    R(4) -= 8; STS64(R(4), 0xc34e69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34e69;
L_c34e69:
    R(2) = 0x1e69468ull;
    R(4) -= 8; STS64(R(4), 0xc34e75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc928ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34e8f; }
    goto L_c34e81;
L_c34e81:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69488ull;
    R(4) -= 8; STS64(R(4), 0xc34e8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34e8f;
L_c34e8f:
    R(2) = 0x1e694c8ull;
    R(4) -= 8; STS64(R(4), 0xc34e9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc948ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34eb5; }
    goto L_c34ea7;
L_c34ea7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e691d8ull;
    R(4) -= 8; STS64(R(4), 0xc34eb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34eb5;
L_c34eb5:
    R(2) = 0x1e69210ull;
    R(4) -= 8; STS64(R(4), 0xc34ec1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc908ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34edb; }
    goto L_c34ecd;
L_c34ecd:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69230ull;
    R(4) -= 8; STS64(R(4), 0xc34edbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34edb;
L_c34edb:
    R(2) = 0x1e69268ull;
    R(4) -= 8; STS64(R(4), 0xc34ee7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccc58ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34f01; }
    goto L_c34ef3;
L_c34ef3:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e69290ull;
    R(4) -= 8; STS64(R(4), 0xc34f01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34f01;
L_c34f01:
    R(2) = 0x1e692d0ull;
    R(4) -= 8; STS64(R(4), 0xc34f0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21cc910ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34f27; }
    goto L_c34f19;
L_c34f19:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x1e692f8ull;
    R(4) -= 8; STS64(R(4), 0xc34f27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34f27;
L_c34f27:
    R(2) = 0x1e69338ull;
    R(4) -= 8; STS64(R(4), 0xc34f33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b668f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64(0x21ccce8ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34f4d; }
    goto L_c34f3f;
L_c34f3f:
    R(1) = 0x1e69820ull;
    R(4) -= 8; STS64(R(4), 0xc34f4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_c34f51;
L_c34f4d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34f6d; }
    goto L_c34f51;
L_c34f51:
    R(4) -= 8; STS64(R(4), 0xc34f56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_b66800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(3) = LDS64((R(4)+0x20ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64(0x21ccce0ull, 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_c34f6d:
    R(1) = 0x2171d48ull;
    R(4) -= 8; STS64(R(4), 0xc34f79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_855ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(3) = LDS64((R(4)+0x20ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_c34f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_c34f90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(14));
    R(5) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34fc9; }
    goto L_c34fc4;
L_c34fc4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_c34fd5;
L_c34fc9:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc34fd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_c34fd5;
L_c34fd5:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32(0x21cc7b8ull));
    R(2) = LD64((R(1)+R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3501b; }
    goto L_c34fe5;
L_c34fe5:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c34fef; }
    goto L_c34fea;
L_c34fea:
    R(3) = R(14);
    goto L_c34ffe;
L_c34fef:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc34ffbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = R(0);
    goto L_c34ffe;
L_c34ffe:
    R(0) = LD64(0x21cc8c8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc3500aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(4)+0x40ull), R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_c35023;
L_c3501b:
    STS64((R(4)+0x38ull), R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_c35023;
L_c35023:
    R(0) = (uint32_t)(LD8((R(7)+0x18ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c350bb; }
    goto L_c35033;
L_c35033:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35052; }
    goto L_c35037;
L_c35037:
    R(2) = (uint32_t)(LD8((R(7)+0x1aull)));
    R(8) = (R(4)+0x30ull);
    R(1) = LD64((R(7)));
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xc35050ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c353b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_c35095;
L_c35052:
    R(0) = LD64((R(7)));
    R(10) = LD64((R(6)));
    ST64((R(10)), R(14));
    R(1) = LD64((R(0)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35093; }
    goto L_c3506f;
L_c3506f:
    R(0) = LDS64((R(4)+0x38ull));
    R(8) = (uint32_t)(LD32((R(0)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(0)+0x34ull)));
    goto L_c35080;
L_c35080:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c350b0; }
    goto L_c3508a;
L_c3508a:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35091ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35080; }
    goto L_c35093;
L_c35093:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c35095;
L_c35095:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
L_c350b0:
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(10)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc350b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35095;
L_c350bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3511f; }
    goto L_c350c0;
L_c350c0:
    R(1) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c350df; }
    goto L_c350c7;
L_c350c7:
    R(2) = (uint32_t)(LD8((R(7)+0x1aull)));
    R(8) = (R(4)+0x30ull);
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xc350ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc350ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35095;
L_c350df:
    R(0) = LD64((R(6)));
    ST64((R(0)), R(14));
    R(3) = LD64((R(1)+0x30ull));
    R(7) = LD64((R(1)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc350f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35093; }
    goto L_c350f9;
L_c350f9:
    goto L_c35100;
L_c35100:
    R(8) = LDS64((R(4)+0x40ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3510dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c31df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3518f; }
    goto L_c35111;
L_c35111:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35118ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35100; }
    goto L_c3511a;
L_c3511a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc3511aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35093;
L_c3511f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35122ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35093; }
    goto L_c35128;
L_c35128:
    R(1) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3514a; }
    goto L_c3512f;
L_c3512f:
    R(2) = (uint32_t)(LD8((R(7)+0x1aull)));
    R(8) = (R(4)+0x30ull);
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xc35145ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35145ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35095;
L_c3514a:
    R(0) = LD64((R(6)));
    ST64((R(0)), R(14));
    R(3) = LD64((R(1)+0x30ull));
    R(7) = LD64((R(1)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35162ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35093; }
    goto L_c35168;
L_c35168:
    goto L_c35170;
L_c35170:
    R(8) = LDS64((R(4)+0x40ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3517dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c31e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3518f; }
    goto L_c35181;
L_c35181:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35188ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35170; }
    goto L_c3518a;
L_c3518a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc3518aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35093;
L_c3518f:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(3)+0x8ull));
    ST64((R(0)), R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc3519bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35095;
}

void F_c351a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_c351a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(14));
    R(5) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c351d9; }
    goto L_c351d4;
L_c351d4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_c351e5;
L_c351d9:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc351e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_c351e5;
L_c351e5:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32(0x21cc7b8ull));
    R(2) = LD64((R(1)+R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3522b; }
    goto L_c351f5;
L_c351f5:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c351ff; }
    goto L_c351fa;
L_c351fa:
    R(3) = R(14);
    goto L_c3520e;
L_c351ff:
    R(0) = LD64(0x21cca40ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc3520bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = R(0);
    goto L_c3520e;
L_c3520e:
    R(0) = LD64(0x21cc8c8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc3521aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(4)+0x40ull), R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_c35233;
L_c3522b:
    STS64((R(4)+0x38ull), R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_c35233;
L_c35233:
    R(0) = (uint32_t)(LD8((R(7)+0x18ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c352cb; }
    goto L_c35243;
L_c35243:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35262; }
    goto L_c35247;
L_c35247:
    R(2) = (uint32_t)(LD8((R(7)+0x1aull)));
    R(8) = (R(4)+0x30ull);
    R(1) = LD64((R(7)));
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xc35260ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_c352a5;
L_c35262:
    R(0) = LD64((R(7)));
    R(10) = LD64((R(6)));
    ST64((R(10)), R(14));
    R(1) = LD64((R(0)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c352a3; }
    goto L_c3527f;
L_c3527f:
    R(0) = LDS64((R(4)+0x38ull));
    R(8) = (uint32_t)(LD32((R(0)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(0)+0x34ull)));
    goto L_c35290;
L_c35290:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c352c0; }
    goto L_c3529a;
L_c3529a:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc352a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35290; }
    goto L_c352a3;
L_c352a3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c352a5;
L_c352a5:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
L_c352c0:
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(10)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc352c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a5;
L_c352cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3532f; }
    goto L_c352d0;
L_c352d0:
    R(1) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c352ef; }
    goto L_c352d7;
L_c352d7:
    R(2) = (uint32_t)(LD8((R(7)+0x1aull)));
    R(8) = (R(4)+0x30ull);
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xc352edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc352edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a5;
L_c352ef:
    R(0) = LD64((R(6)));
    ST64((R(0)), R(14));
    R(3) = LD64((R(1)+0x30ull));
    R(7) = LD64((R(1)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35307ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a3; }
    goto L_c35309;
L_c35309:
    goto L_c35310;
L_c35310:
    R(8) = LDS64((R(4)+0x40ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3531dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c31df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3539f; }
    goto L_c35321;
L_c35321:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35328ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35310; }
    goto L_c3532a;
L_c3532a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc3532aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a3;
L_c3532f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35332ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a3; }
    goto L_c35338;
L_c35338:
    R(1) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3535a; }
    goto L_c3533f;
L_c3533f:
    R(2) = (uint32_t)(LD8((R(7)+0x1aull)));
    R(8) = (R(4)+0x30ull);
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0xc35355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35355ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a5;
L_c3535a:
    R(0) = LD64((R(6)));
    ST64((R(0)), R(14));
    R(3) = LD64((R(1)+0x30ull));
    R(7) = LD64((R(1)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35372ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a3; }
    goto L_c35378;
L_c35378:
    goto L_c35380;
L_c35380:
    R(8) = LDS64((R(4)+0x40ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3538dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c31e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3539f; }
    goto L_c35391;
L_c35391:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35398ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35380; }
    goto L_c3539a;
L_c3539a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc3539aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a3;
L_c3539f:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(3)+0x8ull));
    ST64((R(0)), R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc353abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c352a5;
}

void F_c353b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c353b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc353d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c35470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3544b; }
    goto L_c353d9;
L_c353d9:
    R(8) = LD64((R(3)+0x40ull));
    R(0) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35412; }
    goto L_c353ee;
L_c353ee:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c35400;
L_c35400:
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c35445; }
    goto L_c35409;
L_c35409:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xc35410ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_c35400; }
    goto L_c35412;
L_c35412:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c35414;
L_c35414:
    R(1) = LD64((R(1)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35441; }
    goto L_c35420;
L_c35420:
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(7);
    R(1) = LD64((R(1)+0x30ull));
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc3543dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c353b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3544b; }
    goto L_c35441;
L_c35441:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c3544d;
L_c35445:
    R(1) = LD64((R(0)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xc35449ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_c35414;
L_c3544b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c3544d;
L_c3544d:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c35470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_c35470:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(9)));
    R(3) = R(9);
    R(7) = R(8);
    R(11) = R(1);
    ST64((R(0)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3549a; }
    goto L_c35491;
L_c35491:
    R(4) -= 8; STS64(R(4), 0xc35496ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c354d3; }
    goto L_c3549a;
L_c3549a:
    R(0) = LD64((R(11)+0x30ull));
    R(2) = LD64((R(11)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c354d3; }
    goto L_c354ae;
L_c354ae:
    R(1) = LD64((R(7)+0x8ull));
    R(8) = (uint32_t)(LD32((R(1)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(1)+0x34ull)));
    goto L_c354c0;
L_c354c0:
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c354e0; }
    goto L_c354ca;
L_c354ca:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; rt_loop_tick(c, 0xc354d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  } goto L_c354c0; }
    goto L_c354d3;
L_c354d3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
L_c354e0:
    R(1) = LD64((R(0)+0x8ull));
    R(0) = LD64((R(3)));
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(0)), R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_c35500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c35500:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc35525ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c355c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3559b; }
    goto L_c35529;
L_c35529:
    R(8) = LD64((R(3)+0x40ull));
    R(0) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35562; }
    goto L_c3553e;
L_c3553e:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c35550;
L_c35550:
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c35595; }
    goto L_c35559;
L_c35559:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xc35560ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_c35550; }
    goto L_c35562;
L_c35562:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c35564;
L_c35564:
    R(1) = LD64((R(1)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35591; }
    goto L_c35570;
L_c35570:
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(7);
    R(1) = LD64((R(1)+0x30ull));
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc3558dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c35500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3559b; }
    goto L_c35591;
L_c35591:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c3559d;
L_c35595:
    R(1) = LD64((R(0)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xc35599ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_c35564;
L_c3559b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c3559d;
L_c3559d:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c355c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_c355c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(9)));
    R(14) = R(9);
    R(6) = R(8);
    R(7) = R(1);
    ST64((R(0)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c355f5; }
    goto L_c355ec;
L_c355ec:
    R(4) -= 8; STS64(R(4), 0xc355f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35629; }
    goto L_c355f5;
L_c355f5:
    R(3) = LD64((R(7)+0x30ull));
    R(7) = LD64((R(7)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35629; }
    goto L_c35609;
L_c35609:
    goto L_c35610;
L_c35610:
    R(8) = LD64((R(6)+0x10ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3561cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_c31df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35641; }
    goto L_c35620;
L_c35620:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xc35627ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_c35610; }
    goto L_c35629;
L_c35629:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c3562b;
L_c3562b:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_c35641:
    R(0) = LD64((R(14)));
    R(1) = LD64((R(3)+0x8ull));
    ST64((R(0)), R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xc3564dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_c3562b;
}

void F_c35650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c35650:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc35675ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c35710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c356eb; }
    goto L_c35679;
L_c35679:
    R(8) = LD64((R(3)+0x40ull));
    R(0) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c356b2; }
    goto L_c3568e;
L_c3568e:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c356a0;
L_c356a0:
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c356e5; }
    goto L_c356a9;
L_c356a9:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xc356b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_c356a0; }
    goto L_c356b2;
L_c356b2:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c356b4;
L_c356b4:
    R(1) = LD64((R(1)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c356e1; }
    goto L_c356c0;
L_c356c0:
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(7);
    R(1) = LD64((R(1)+0x30ull));
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc356ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c35650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c356eb; }
    goto L_c356e1;
L_c356e1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c356ed;
L_c356e5:
    R(1) = LD64((R(0)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xc356e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_c356b4;
L_c356eb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c356ed;
L_c356ed:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c35710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_c35710:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(9)));
    R(14) = R(9);
    R(6) = R(8);
    R(7) = R(1);
    ST64((R(0)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35745; }
    goto L_c3573c;
L_c3573c:
    R(4) -= 8; STS64(R(4), 0xc35741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35779; }
    goto L_c35745;
L_c35745:
    R(3) = LD64((R(7)+0x30ull));
    R(7) = LD64((R(7)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35779; }
    goto L_c35759;
L_c35759:
    goto L_c35760;
L_c35760:
    R(8) = LD64((R(6)+0x10ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3576cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_c31e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35791; }
    goto L_c35770;
L_c35770:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xc35777ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_c35760; }
    goto L_c35779;
L_c35779:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c3577b;
L_c3577b:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_c35791:
    R(0) = LD64((R(14)));
    R(1) = LD64((R(3)+0x8ull));
    ST64((R(0)), R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xc3579dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_c3577b;
}

void F_c357a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_c357a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc357cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = LD64((R(3)+0x40ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35803; }
    goto L_c357e4;
L_c357e4:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(8) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c357f1;
L_c357f1:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c35833; }
    goto L_c357fa;
L_c357fa:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35801ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c357f1; }
    goto L_c35803;
L_c35803:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c35805;
L_c35805:
    R(1) = LD64((R(0)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35839; }
    goto L_c35811;
L_c35811:
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(7);
    R(1) = LD64((R(1)+0x30ull));
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc3582eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c357a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_c3583b;
L_c35833:
    R(0) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35837ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35805;
L_c35839:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c3583b;
L_c3583b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_c35860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c35860:
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(9);
    R(13) = R(8);
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3588b; }
    goto L_c35877;
L_c35877:
    R(4) -= 8; STS64(R(4), 0xc3587cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3588b; }
    goto L_c35880;
L_c35880:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_c3588b:
    STS64((R(4)+0x58ull), R(7));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(7) = LD64((R(14)+0x30ull));
    R(14) = LD64((R(14)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3594c; }
    goto L_c358aa;
L_c358aa:
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x48ull), R(5));
    STS64((R(4)+0x50ull), R(6));
    goto L_c358c0;
L_c358c0:
    R(1) = LD64((R(13)+0x8ull));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c35934; }
    goto L_c358ce;
L_c358ce:
    R(3) = LD64((R(15)));
    R(5) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35900; }
    goto L_c358dc;
L_c358dc:
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c35900; }
    goto L_c358ea;
L_c358ea:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc35900ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c35900;
L_c35900:
    R(6) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c3591b; }
    goto L_c35913;
L_c35913:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3591bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c3591b;
L_c3591b:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35932; }
    goto L_c3592f;
L_c3592f:
    ST64((R(1)), R(5));
    goto L_c35932;
L_c35932:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c35934;
L_c35934:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc3593bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c358c0; }
    goto L_c3593d;
L_c3593d:
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_c3594c;
L_c3594c:
    R(7) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c35960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_c35960:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc3598bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = LD64((R(3)+0x40ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c359c3; }
    goto L_c359a4;
L_c359a4:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(8) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c359b1;
L_c359b1:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c359f3; }
    goto L_c359ba;
L_c359ba:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc359c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c359b1; }
    goto L_c359c3;
L_c359c3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c359c5;
L_c359c5:
    R(1) = LD64((R(0)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c359f9; }
    goto L_c359d1;
L_c359d1:
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(7);
    R(1) = LD64((R(1)+0x30ull));
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc359eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_c359fb;
L_c359f3:
    R(0) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc359f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c359c5;
L_c359f9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c359fb;
L_c359fb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_c35a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c35a20:
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(9);
    R(13) = R(8);
    R(11) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35a47; }
    goto L_c35a35;
L_c35a35:
    R(4) -= 8; STS64(R(4), 0xc35a3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35a47; }
    goto L_c35a3e;
L_c35a3e:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_c35a47:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0x58ull), R(7));
    R(7) = LD64((R(11)+0x30ull));
    STS64((R(4)+0x20ull), R(14));
    R(14) = LD64((R(11)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35b09; }
    goto L_c35a70;
L_c35a70:
    STS64((R(4)+0x48ull), R(5));
    STS64((R(4)+0x50ull), R(6));
    goto L_c35a80;
L_c35a80:
    R(8) = LD64((R(13)+0x10ull));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc35a8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c31df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35af6; }
    goto L_c35a90;
L_c35a90:
    R(3) = LD64((R(15)));
    R(5) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35ac2; }
    goto L_c35a9e;
L_c35a9e:
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c35ac2; }
    goto L_c35aac;
L_c35aac:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc35ac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_c35ac2;
L_c35ac2:
    R(6) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c35add; }
    goto L_c35ad5;
L_c35ad5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc35addull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_c35add;
L_c35add:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35af4; }
    goto L_c35af1;
L_c35af1:
    ST64((R(1)), R(5));
    goto L_c35af4;
L_c35af4:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c35af6;
L_c35af6:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35afdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35a80; }
    goto L_c35aff;
L_c35aff:
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x48ull));
    goto L_c35b09;
L_c35b09:
    R(14) = LDS64((R(4)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c35b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_c35b30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc35b5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = LD64((R(3)+0x40ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35b93; }
    goto L_c35b74;
L_c35b74:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(8) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c35b81;
L_c35b81:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c35bc3; }
    goto L_c35b8a;
L_c35b8a:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35b91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35b81; }
    goto L_c35b93;
L_c35b93:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_c35b95;
L_c35b95:
    R(1) = LD64((R(0)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35bc9; }
    goto L_c35ba1;
L_c35ba1:
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(7);
    R(1) = LD64((R(1)+0x30ull));
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc35bbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_c35b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_c35bcb;
L_c35bc3:
    R(0) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xc35bc7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_c35b95;
L_c35bc9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c35bcb;
L_c35bcb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_c35bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c35bf0:
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(9);
    R(13) = R(8);
    R(11) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35c17; }
    goto L_c35c05;
L_c35c05:
    R(4) -= 8; STS64(R(4), 0xc35c0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35c17; }
    goto L_c35c0e;
L_c35c0e:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_c35c17:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0x58ull), R(7));
    R(7) = LD64((R(11)+0x30ull));
    STS64((R(4)+0x20ull), R(14));
    R(14) = LD64((R(11)+0x40ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35cd9; }
    goto L_c35c40;
L_c35c40:
    STS64((R(4)+0x48ull), R(5));
    STS64((R(4)+0x50ull), R(6));
    goto L_c35c50;
L_c35c50:
    R(8) = LD64((R(13)+0x10ull));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc35c5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c31e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35cc6; }
    goto L_c35c60;
L_c35c60:
    R(3) = LD64((R(15)));
    R(5) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35c92; }
    goto L_c35c6e;
L_c35c6e:
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c35c92; }
    goto L_c35c7c;
L_c35c7c:
    R(9) = (uint32_t)(0x8ull);
    R(2) = (uint32_t)(0xaull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc35c92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_c35c92;
L_c35c92:
    R(6) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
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
    if (CC_BE(&F)) { goto L_c35cad; }
    goto L_c35ca5;
L_c35ca5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc35cadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_c35cad;
L_c35cad:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35cc4; }
    goto L_c35cc1;
L_c35cc1:
    ST64((R(1)), R(5));
    goto L_c35cc4;
L_c35cc4:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c35cc6;
L_c35cc6:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35ccdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35c50; }
    goto L_c35ccf;
L_c35ccf:
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x48ull));
    goto L_c35cd9;
L_c35cd9:
    R(14) = LDS64((R(4)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c35d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c35d00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(12) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(13) = R(8);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc35d2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35e03; }
    goto L_c35d3b;
L_c35d3b:
    R(8) = LD64((R(3)+0x40ull));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35d72; }
    goto L_c35d52;
L_c35d52:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c35d60;
L_c35d60:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c35dd3; }
    goto L_c35d69;
L_c35d69:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35d70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35d60; }
    goto L_c35d72;
L_c35d72:
    R(6) = R(3);
    goto L_c35d75;
L_c35d75:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x80ull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c35dcd; }
    goto L_c35d81;
L_c35d81:
    R(14) = LDS64((R(4)+0x90ull));
    goto L_c35d90;
L_c35d90:
    R(0) = LD64((R(6)+0x70ull));
    R(1) = LD64((R(0)+R(3)*8));
    R(1) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35dd9; }
    goto L_c35da1;
L_c35da1:
    { uint64_t a_ = LD8((R(1)+0x56ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35dac; }
    goto L_c35da7;
L_c35da7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35dc5; }
    goto L_c35dac;
L_c35dac:
    R(9) = R(12);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0xc35dc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_c35e03; }
    goto L_c35dc5;
L_c35dc5:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35dcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35d90; }
    goto L_c35dcd;
L_c35dcd:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    goto L_c35e05;
L_c35dd3:
    R(6) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35dd7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35d75;
L_c35dd9:
    R(2) = 0x1e69870ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc35deaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c2c5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(14);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc35dfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(14)+0x8ull), R(0));
    goto L_c35e03;
L_c35e03:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c35e05;
L_c35e05:
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c35e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c35e30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(12) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(13) = R(8);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc35e5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c355c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35f33; }
    goto L_c35e6b;
L_c35e6b:
    R(8) = LD64((R(3)+0x40ull));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35ea2; }
    goto L_c35e82;
L_c35e82:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c35e90;
L_c35e90:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c35f03; }
    goto L_c35e99;
L_c35e99:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35ea0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35e90; }
    goto L_c35ea2;
L_c35ea2:
    R(6) = R(3);
    goto L_c35ea5;
L_c35ea5:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x80ull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c35efd; }
    goto L_c35eb1;
L_c35eb1:
    R(14) = LDS64((R(4)+0x90ull));
    goto L_c35ec0;
L_c35ec0:
    R(0) = LD64((R(6)+0x70ull));
    R(1) = LD64((R(0)+R(3)*8));
    R(1) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35f09; }
    goto L_c35ed1;
L_c35ed1:
    { uint64_t a_ = LD8((R(1)+0x56ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c35edc; }
    goto L_c35ed7;
L_c35ed7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35ef5; }
    goto L_c35edc;
L_c35edc:
    R(9) = R(12);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0xc35ef0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_c35f33; }
    goto L_c35ef5;
L_c35ef5:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35efbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35ec0; }
    goto L_c35efd;
L_c35efd:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    goto L_c35f35;
L_c35f03:
    R(6) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35f07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35ea5;
L_c35f09:
    R(2) = 0x1e69870ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc35f1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c2c5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(14);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc35f2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(14)+0x8ull), R(0));
    goto L_c35f33;
L_c35f33:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c35f35;
L_c35f35:
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c35f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c35f60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(12) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(13) = R(8);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc35f8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36063; }
    goto L_c35f9b;
L_c35f9b:
    R(8) = LD64((R(3)+0x40ull));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c35fd2; }
    goto L_c35fb2;
L_c35fb2:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c35fc0;
L_c35fc0:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c36033; }
    goto L_c35fc9;
L_c35fc9:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc35fd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35fc0; }
    goto L_c35fd2;
L_c35fd2:
    R(6) = R(3);
    goto L_c35fd5;
L_c35fd5:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x80ull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c3602d; }
    goto L_c35fe1;
L_c35fe1:
    R(14) = LDS64((R(4)+0x90ull));
    goto L_c35ff0;
L_c35ff0:
    R(0) = LD64((R(6)+0x70ull));
    R(1) = LD64((R(0)+R(3)*8));
    R(1) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36039; }
    goto L_c36001;
L_c36001:
    { uint64_t a_ = LD8((R(1)+0x56ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3600c; }
    goto L_c36007;
L_c36007:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36025; }
    goto L_c3600c;
L_c3600c:
    R(9) = R(12);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0xc36020ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_c36063; }
    goto L_c36025;
L_c36025:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc3602bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35ff0; }
    goto L_c3602d;
L_c3602d:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    goto L_c36065;
L_c36033:
    R(6) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc36037ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c35fd5;
L_c36039:
    R(2) = 0x1e69870ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc3604aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c2c5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(14);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc3605bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(14)+0x8ull), R(0));
    goto L_c36063;
L_c36063:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c36065;
L_c36065:
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c36090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c36090:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(12) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(13) = R(8);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc360b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = LD64((R(3)+0x40ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c360f7; }
    goto L_c360d4;
L_c360d4:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(8) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c360e1;
L_c360e1:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c3617e; }
    goto L_c360ee;
L_c360ee:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc360f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c360e1; }
    goto L_c360f7;
L_c360f7:
    R(7) = R(3);
    goto L_c360fa;
L_c360fa:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x80ull)));
    STS64((R(4)+0x70ull), R(15));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c3615b; }
    goto L_c3610b;
L_c3610b:
    R(15) = LDS64((R(4)+0x90ull));
    goto L_c36120;
L_c36120:
    R(0) = LD64((R(7)+0x70ull));
    R(1) = LD64((R(0)+R(3)*8));
    R(1) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36187; }
    goto L_c36131;
L_c36131:
    { uint64_t a_ = LD8((R(1)+0x56ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3613c; }
    goto L_c36137;
L_c36137:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36153; }
    goto L_c3613c;
L_c3613c:
    R(9) = R(12);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0xc36150ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c36090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_c36153;
L_c36153:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc36159ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c36120; }
    goto L_c3615b;
L_c3615b:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    goto L_c3615f;
L_c3615f:
    R(15) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_c3617e:
    R(7) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc36182ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c360fa;
L_c36187:
    R(2) = 0x1e69870ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc36198ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c2c5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(15);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc361a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(15)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc361b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c3615f;
}

void F_c361c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c361c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(12) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(13) = R(8);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc361e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = LD64((R(3)+0x40ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36227; }
    goto L_c36204;
L_c36204:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(8) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c36211;
L_c36211:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c362ae; }
    goto L_c3621e;
L_c3621e:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc36225ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c36211; }
    goto L_c36227;
L_c36227:
    R(7) = R(3);
    goto L_c3622a;
L_c3622a:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x80ull)));
    STS64((R(4)+0x70ull), R(15));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c3628b; }
    goto L_c3623b;
L_c3623b:
    R(15) = LDS64((R(4)+0x90ull));
    goto L_c36250;
L_c36250:
    R(0) = LD64((R(7)+0x70ull));
    R(1) = LD64((R(0)+R(3)*8));
    R(1) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c362b7; }
    goto L_c36261;
L_c36261:
    { uint64_t a_ = LD8((R(1)+0x56ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3626c; }
    goto L_c36267;
L_c36267:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36283; }
    goto L_c3626c;
L_c3626c:
    R(9) = R(12);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0xc36280ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c361c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_c36283;
L_c36283:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc36289ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c36250; }
    goto L_c3628b;
L_c3628b:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    goto L_c3628f;
L_c3628f:
    R(15) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_c362ae:
    R(7) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc362b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c3622a;
L_c362b7:
    R(2) = 0x1e69870ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc362c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c2c5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(15);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc362d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(15)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc362e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c3628f;
}

void F_c362f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_c362f0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(12) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(13) = R(8);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xc36319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c35bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = LD64((R(3)+0x40ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36357; }
    goto L_c36334;
L_c36334:
    R(2) = (uint32_t)(LD32(0x20c3404ull));
    R(8) = (uint32_t)(LD32(0x20c3400ull));
    goto L_c36341;
L_c36341:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c363de; }
    goto L_c3634e;
L_c3634e:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc36355ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c36341; }
    goto L_c36357;
L_c36357:
    R(7) = R(3);
    goto L_c3635a;
L_c3635a:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x80ull)));
    STS64((R(4)+0x70ull), R(15));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_c363bb; }
    goto L_c3636b;
L_c3636b:
    R(15) = LDS64((R(4)+0x90ull));
    goto L_c36380;
L_c36380:
    R(0) = LD64((R(7)+0x70ull));
    R(1) = LD64((R(0)+R(3)*8));
    R(1) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c363e7; }
    goto L_c36391;
L_c36391:
    { uint64_t a_ = LD8((R(1)+0x56ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3639c; }
    goto L_c36397;
L_c36397:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c363b3; }
    goto L_c3639c;
L_c3639c:
    R(9) = R(12);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0xc363b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c362f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_c363b3;
L_c363b3:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc363b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c36380; }
    goto L_c363bb;
L_c363bb:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    goto L_c363bf;
L_c363bf:
    R(15) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_c363de:
    R(7) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc363e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c3635a;
L_c363e7:
    R(2) = 0x1e69870ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc363f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_c2c5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(15);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc36409ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(15)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xc36413ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_c363bf;
}

void F_c36420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8];
L_c36420:
    R(1) = (uint32_t)(0x80000000ull);
    R(0) = (uint32_t)((R(8)+R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36436; }
    goto L_c3642d;
L_c3642d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36436; }
    goto L_c36433;
L_c36433:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
L_c36436:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_c36440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_c36440:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = R(8);
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0xc36451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_4f5c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_c36460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c36460:
    R(0) = LD64((R(2)));
    R(1) = R(2);
    R(2) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x68ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_c36470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_c36470:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36489; }
    goto L_c3647a;
L_c3647a:
    R(0) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_c36489:
    R(1) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3649f; }
    goto L_c36492;
L_c36492:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_c3649f:
    R(0) = LD64(0x21ccc28ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc364a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = R(0);
    R(2) = (R(4)+0x38ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc364b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_c364d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_c364d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c364e9; }
    goto L_c364da;
L_c364da:
    R(0) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_c364e9:
    R(1) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c364ff; }
    goto L_c364f2;
L_c364f2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_c364ff:
    R(0) = LD64(0x21ccc28ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc36508ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = R(0);
    R(2) = (R(4)+0x38ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc36518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_c36530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_c36530:
    R(0) = 0x20c8a30ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_c36540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_c36540:
    R(0) = (R(1)+0x90ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_c36550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_c36550:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(0) = 0x1e6a028ull;
    ST64((R(1)), R(0));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD8((R(1)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    STS64((R(4)+0x50ull), R(7));
    if (CC_NE(&F)) { goto L_c36592; }
    goto L_c36578;
L_c36578:
    R(8) = (uint32_t)(LD32((R(1)+0x104ull)));
    R(2) = LD64((R(1)+0xe0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc36592ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c36592;
L_c36592:
    { uint64_t a_ = LD8((R(3)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c365b5; }
    goto L_c3659b;
L_c3659b:
    R(8) = (uint32_t)(LD32((R(3)+0xdcull)));
    R(2) = LD64((R(3)+0xb8ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc365b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c365b5;
L_c365b5:
    { uint64_t a_ = LD8((R(3)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c365d8; }
    goto L_c365be;
L_c365be:
    R(8) = (uint32_t)(LD32((R(3)+0xb4ull)));
    R(2) = LD64((R(3)+0x90ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc365d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c365d8;
L_c365d8:
    R(7) = LD64((R(3)+0x88ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3661a; }
    goto L_c365e4;
L_c365e4:
    STS64((R(4)+0x48ull), R(6));
    R(6) = (uint32_t)(0xffffffffull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36615; }
    goto L_c365fa;
L_c365fa:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc36602ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t b_ = (uint64_t)(uint32_t)R(6), a_ = ATADD32((R(7)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36615; }
    goto L_c3660c;
L_c3660c:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc36615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_c36615;
L_c36615:
    R(6) = LDS64((R(4)+0x48ull));
    goto L_c3661a;
L_c3661a:
    R(7) = LDS64((R(4)+0x50ull));
    R(0) = 0x1e63cb8ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = LD8((R(3)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36643; }
    goto L_c3662f;
L_c3662f:
    R(8) = (uint32_t)(LD32((R(3)+0x5cull)));
    R(2) = LD64((R(3)+0x38ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc36643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c36643;
L_c36643:
    R(0) = 0x1e291d0ull;
    R(1) = (R(3)+0x30ull);
    ST64((R(3)), R(0));
    R(4) -= 8; STS64(R(4), 0xc36656ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_8e4bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = 0x1e2b968ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(0));
    if (CC_E(&F)) { goto L_c36678; }
    goto L_c3666b;
L_c3666b:
    R(2) = (uint32_t)(0x108ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc36678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c36678;
L_c36678:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_c36690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8];
L_c36690:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_c366a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c366a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(2);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0xc366c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c88890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36712; }
    goto L_c366c9;
L_c366c9:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = 0x1e699e8ull;
    R(1) = R(15);
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    }
    R(4) -= 8; STS64(R(4), 0xc366e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36e50; }
    goto L_c366ef;
L_c366ef:
    R(8) = (uint32_t)(LDS32((R(5)+0xfffffffffffffffbull)));
    R(2) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc36703ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = R(15);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_c36712:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x90ull), R(12));
    R(12) = (uint32_t)(LD32((R(0)+0x28ull)));
    STS64((R(4)+0x88ull), R(13));
    if (CC_NE(&F)) { goto L_c3673b; }
    goto L_c3672c;
L_c3672c:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffefull)));
    R(1) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c3673f;
L_c3673b:
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    goto L_c3673f;
L_c3673f:
    STS64((R(4)+0xc8ull), R(6));
    R(13) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0x98ull), R(7));
    STS64((R(4)+0x80ull), R(14));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36a90; }
    goto L_c36766;
L_c36766:
    STS8((R(5)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(1));
    R(8) = (uint32_t)((R(13)+0x8ull));
    R(1) = (R(5)+0xffffffffffffffffull);
    STS32((R(5)+0x23ull), 0x49ull);
    R(2) = 0x1e32ef8ull;
    STS8((R(5)+0x17ull), 0x18ull);
    STS8((R(5)+0x1full), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xc3678cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c367a6; }
    goto L_c36792;
L_c36792:
    R(8) = (uint32_t)(LDS32((R(5)+0xfffffffffffffffbull)));
    R(2) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc367a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c367a6;
L_c367a6:
    R(1) = (uint32_t)(LDS8((R(5)+0x1full)));
    STS8((R(5)+0xffffffffffffffd7ull), 0x0ull);
    STS8((R(5)+0xffffffffffffffefull), 0x18ull);
    STS8((R(5)+0xfffffffffffffff7ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c367d9; }
    goto L_c367bb;
L_c367bb:
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    R(0) = (uint32_t)(LDS8((R(5)+0x17ull)));
    x1_ = XLDS((R(5)+0xfull), 8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    STS8((R(5)+0xffffffffffffffefull), (uint64_t)(uint8_t)R(0));
    XSTS((R(5)+0xffffffffffffffe7ull), x1_, 8);
    goto L_c36a90;
L_c367d9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c367f8; }
    goto L_c367de;
L_c367de:
    STS8((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint8_t)R(1));
    goto L_c367e1;
L_c367e1:
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    x1_ = XLDS((R(5)+0xfull), 8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x1_, 8);
    goto L_c36a90;
L_c367f8:
    R(0) = (uint32_t)(LDS32((R(5)+0x23ull)));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffffbull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36805; }
    goto L_c36800;
L_c36800:
    STS8((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint8_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc36803ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c367e1;
L_c36805:
    R(8) = LDS64((R(5)+0xfull));
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(2) = LDS64((R(5)+0xffffffffffffffffull));
    R(4) -= 8; STS64(R(4), 0xc36816ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0x1full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36a90; }
    goto L_c36820;
L_c36820:
    R(6) = LDS64((R(5)+0xffffffffffffffffull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x23ull)));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36a90; }
    goto L_c36838;
L_c36838:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36a5b; }
    goto L_c36846;
L_c36846:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c369b9; }
    goto L_c3684f;
L_c3684f:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36960; }
    goto L_c3685d;
L_c3685d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36960; }
    goto L_c36866;
L_c36866:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36982; }
    goto L_c36877;
L_c36877:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xc3687full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36982; }
    goto L_c3688b;
L_c3688b:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36911; }
    goto L_c36894;
L_c36894:
    R(13) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c368b8; }
    goto L_c3689d;
L_c3689d:
    R(1) = LD64((R(0)));
    R(2) = R(13);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc368adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c368c2;
L_c368b8:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c368c2;
L_c368c2:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(13) = (uint32_t)(0xffffffffull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    goto L_c368f0;
L_c368f0:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3690d; }
    goto L_c36907;
L_c36907:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc3690bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c368f0; }
    goto L_c3690d;
L_c3690d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c3697a;
L_c36911:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c3695c; }
    goto L_c3691d;
L_c3691d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c3695c; }
    goto L_c36929;
L_c36929:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc36934ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c3697a;
L_c3695c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c3697a;
L_c36960:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc3696aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc3697aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c3697a;
L_c3697a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36a90; }
    goto L_c36982;
L_c36982:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xc3698full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x67ull);
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c369a1; }
    goto L_c3699d;
L_c3699d:
    R(2) = (R(5)+0x77ull);
    goto L_c369a1;
L_c369a1:
    R(4) -= 8; STS64(R(4), 0xc369a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xc369b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36a90;
L_c369b9:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc369c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc369d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36a90; }
    goto L_c369db;
L_c369db:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x7full);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc369eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36a5b; }
    goto L_c369f2;
L_c369f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c36a46; }
    goto L_c369fa;
L_c369fa:
    R(7) = LD64(0x21a6920ull);
    STS64((R(5)+0x67ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc36a0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = LDS64((R(5)+0x67ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36a31; }
    goto L_c36a1c;
L_c36a1c:
    R(8) = (uint32_t)(LD32((R(14)+R(1)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36a2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36a90;
L_c36a31:
    R(8) = (uint32_t)(LD32((R(14)+R(1)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36a44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36a90;
L_c36a46:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36a59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36a90;
L_c36a5b:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36a66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36a7a; }
    goto L_c36a6b;
L_c36a6b:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc36a78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c36a90;
L_c36a7a:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36a90; }
    goto L_c36a84;
L_c36a84:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc36a8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36a90;
L_c36a90:
    R(1) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfffffffdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36d1a; }
    goto L_c36a9d;
L_c36a9d:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = 0x1e699e8ull;
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    }
    R(4) -= 8; STS64(R(4), 0xc36ab6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36e28; }
    goto L_c36ac0;
L_c36ac0:
    R(6) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xfffffffffffffffbull)));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36e28; }
    goto L_c36ad8;
L_c36ad8:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36cdd; }
    goto L_c36ae6;
L_c36ae6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c36c3e; }
    goto L_c36aef;
L_c36aef:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36bf2; }
    goto L_c36afd;
L_c36afd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36bf2; }
    goto L_c36b06;
L_c36b06:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36c14; }
    goto L_c36b17;
L_c36b17:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xc36b1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36c14; }
    goto L_c36b2b;
L_c36b2b:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36ba5; }
    goto L_c36b34;
L_c36b34:
    R(12) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36b58; }
    goto L_c36b3d;
L_c36b3d:
    R(1) = LD64((R(0)));
    R(2) = R(12);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc36b4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c36b62;
L_c36b58:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c36b62;
L_c36b62:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(13), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    goto L_c36b84;
L_c36b84:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36ba1; }
    goto L_c36b9b;
L_c36b9b:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc36b9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c36b84; }
    goto L_c36ba1;
L_c36ba1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c36c0c;
L_c36ba5:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c36bee; }
    goto L_c36bb1;
L_c36bb1:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c36bee; }
    goto L_c36bbd;
L_c36bbd:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc36bc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(13), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c36c0c;
L_c36bee:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c36c0c;
L_c36bf2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36bfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc36c0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c36c0c;
L_c36c0c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36e28; }
    goto L_c36c14;
L_c36c14:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xc36c21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x7full);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36c30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    goto L_c36e23;
L_c36c3e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36c48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc36c58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36e28; }
    goto L_c36c60;
L_c36c60:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x7full);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36c6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36cdd; }
    goto L_c36c77;
L_c36c77:
    R(7) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c36cca; }
    goto L_c36c82;
L_c36c82:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x67ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc36c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = LDS64((R(5)+0x67ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36cb7; }
    goto L_c36ca4;
L_c36ca4:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    goto L_c36e23;
L_c36cb7:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    goto L_c36e23;
L_c36cca:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    R(2) = R(6);
    R(1) = R(14);
    goto L_c36e23;
L_c36cdd:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc36ce8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36cff; }
    goto L_c36ced;
L_c36ced:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc36cfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c36e28;
L_c36cff:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36e28; }
    goto L_c36d0d;
L_c36d0d:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc36d15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e28;
L_c36d1a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36d3e; }
    goto L_c36d20;
L_c36d20:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = 0x1e69a10ull;
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    }
    R(4) -= 8; STS64(R(4), 0xc36d39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e0e;
L_c36d3e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfffffffcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36d62; }
    goto L_c36d44;
L_c36d44:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = 0x1e69a60ull;
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    }
    R(4) -= 8; STS64(R(4), 0xc36d5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e0e;
L_c36d62:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfffffffbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36d86; }
    goto L_c36d68;
L_c36d68:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = 0x1e69ab0ull;
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    }
    R(4) -= 8; STS64(R(4), 0xc36d81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e0e;
L_c36d86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfffffffaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36da7; }
    goto L_c36d8c;
L_c36d8c:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = 0x1e69b00ull;
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    }
    R(4) -= 8; STS64(R(4), 0xc36da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e0e;
L_c36da7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36dc8; }
    goto L_c36dad;
L_c36dad:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = 0x1e698f8ull;
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    }
    R(4) -= 8; STS64(R(4), 0xc36dc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e0e;
L_c36dc8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfffffff9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36de9; }
    goto L_c36dce;
L_c36dce:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = 0x1e69928ull;
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    }
    R(4) -= 8; STS64(R(4), 0xc36de7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e0e;
L_c36de9:
    ST32((R(15)+0x24ull), 0x49ull);
    R(2) = 0x1dab61aull;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(15)), 0x0ull);
    ST8((R(15)+0x18ull), 0x18ull);
    ST8((R(15)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xc36e0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e0e;
L_c36e0e:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36e28; }
    goto L_c36e14;
L_c36e14:
    R(8) = (uint32_t)(LDS32((R(5)+0xfffffffffffffffbull)));
    R(2) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(1) = LD64(0x21cbb60ull);
    goto L_c36e23;
L_c36e23:
    R(4) -= 8; STS64(R(4), 0xc36e28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c36e28;
L_c36e28:
    R(6) = LDS64((R(4)+0xc8ull));
    R(7) = LDS64((R(4)+0x98ull));
    R(14) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x90ull));
    R(13) = LDS64((R(4)+0x88ull));
    goto L_c36e50;
L_c36e50:
    R(0) = R(15);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c36e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2];
L_c36e60:
    R(1) = R(2);
    c->r[1] = r1_; TAIL F_c41300(c); return;
}

void F_c36e70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_c36e70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = R(2);
    R(6) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc36e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36ea0; }
    goto L_c36e91;
L_c36e91:
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc36ea0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_c36ea0;
L_c36ea0:
    R(7) = LD64((R(6)+0x18ull));
    ST64((R(6)+0x10ull), R(3));
    ST64((R(6)+0x18ull), R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36edd; }
    goto L_c36eb1;
L_c36eb1:
    R(3) = (uint32_t)(0xffffffffull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36edd; }
    goto L_c36ec2;
L_c36ec2:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc36ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t b_ = (uint64_t)(uint32_t)R(3), a_ = ATADD32((R(7)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36edd; }
    goto L_c36ed4;
L_c36ed4:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc36eddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_c36edd;
L_c36edd:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_c36ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_c36ef0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36f44; }
    goto L_c36f05;
L_c36f05:
    R(0) = LD64((R(8)));
    R(1) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0xc36f0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c36f44; }
    goto L_c36f13;
L_c36f13:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0xc36f1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST32((R(3)+0x24ull), 0x49ull);
    R(8) = 0xffffffffffffffffull;
    ST8((R(3)), 0x0ull);
    ST8((R(3)+0x18ull), 0x18ull);
    ST8((R(3)+0x20ull), 0x1ull);
    goto L_c36f35;
L_c36f35:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xc36f3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_c36f35; }
    goto L_c36f3f;
L_c36f3f:
    R(2) = R(0);
    goto L_c36f63;
L_c36f44:
    ST32((R(3)+0x24ull), 0x49ull);
    R(2) = 0x1dc2d50ull;
    ST8((R(3)), 0x0ull);
    R(8) = (uint32_t)(0x6ull);
    ST8((R(3)+0x18ull), 0x18ull);
    ST8((R(3)+0x20ull), 0x1ull);
    goto L_c36f63;
L_c36f63:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc36f6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = R(3);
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

void F_c36f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8];
L_c36f80:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x80ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3700b; }
    goto L_c36f9a;
L_c36f9a:
    R(0) = (uint32_t)(LD32((R(0)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c36ffb; }
    goto L_c36fa2;
L_c36fa2:
    R(0) = LD64(0x21ccbb0ull);
    R(1) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc36faeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = R(0);
    R(2) = 0x1e69968ull;
    R(1) = (R(5)+0x27ull);
    R(4) -= 8; STS64(R(4), 0xc36fc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffffull), 0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffbfull), R(2));
    STS64((R(5)+0xffffffffffffffc7ull), R(2));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffcfull), R(2));
    STS64((R(5)+0x7ull), R(1));
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x17ull), R(2));
    STS64((R(5)+0x1full), R(2));
    if (CC_E(&F)) { goto L_c36ff2; }
    goto L_c36fef;
L_c36fef:
    R(0) = LD64((R(0)));
    goto L_c36ff2;
L_c36ff2:
    STS32((R(5)+0xffffffffffffffdfull), 0x122ull);
    goto L_c37062;
L_c36ffb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c3700b; }
    goto L_c37000;
L_c37000:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; return;
L_c3700b:
    R(0) = LD64(0x21ccbb0ull);
    R(1) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc37017ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = R(0);
    R(2) = 0x1e63a30ull;
    R(1) = (R(5)+0x27ull);
    R(4) -= 8; STS64(R(4), 0xc3702aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffffull), 0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffbfull), R(2));
    STS64((R(5)+0xffffffffffffffc7ull), R(2));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffcfull), R(2));
    STS64((R(5)+0x7ull), R(1));
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x17ull), R(2));
    STS64((R(5)+0x1full), R(2));
    if (CC_E(&F)) { goto L_c3705b; }
    goto L_c37058;
L_c37058:
    R(0) = LD64((R(0)));
    goto L_c3705b;
L_c3705b:
    STS32((R(5)+0xffffffffffffffdfull), 0x12aull);
    goto L_c37062;
L_c37062:
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    R(1) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(5)+0xffffffffffffffb7ull), R(0));
    STS64((R(5)+0xffffffffffffffd7ull), R(2));
    STS32((R(5)+0xffffffffffffffe3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffe7ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xc37089ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(5)+0x47ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c370a3; }
    goto L_c3708f;
L_c3708f:
    R(8) = (uint32_t)(LDS32((R(5)+0x4bull)));
    R(2) = LDS64((R(5)+0x27ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc370a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c370a3;
L_c370a3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; return;
}

void F_c370b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c370b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(9);
    R(7) = R(8);
    R(6) = R(2);
    R(5) = R(1);
    if (CC_E(&F)) { goto L_c370e2; }
    goto L_c370d6;
L_c370d6:
    R(0) = LD64((R(2)));
    R(1) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0xc370e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c370e2;
L_c370e2:
    R(1) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xc370ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xc37101ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c88110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD8((R(6)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37113; }
    goto L_c37107;
L_c37107:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0xc37113ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_c37113;
L_c37113:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c37130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_c37130:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    R(3) = R(2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3714f; }
    goto L_c37145;
L_c37145:
    { uint64_t a_ = LD64((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3724c; }
    goto L_c3714f;
L_c3714f:
    R(1) = LD64((R(2)+0x30ull));
    STS64((R(4)+0xe0ull), R(7));
    R(7) = 0x1e2d7fcull;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3717f; }
    goto L_c37167;
L_c37167:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0xc3716dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3717f; }
    goto L_c37172;
L_c37172:
    R(1) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0xc3717cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(7) = R(0);
    goto L_c3717f;
L_c3717f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc37187ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = R(7);
    R(2) = 0x1e699a0ull;
    R(1) = (R(4)+0xa0ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xc371a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c371b1; }
    goto L_c371ae;
L_c371ae:
    R(0) = LD64((R(0)));
    goto L_c371b1;
L_c371b1:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x78ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    STS64((R(4)+0x48ull), R(1));
    STS64((R(4)+0x90ull), R(1));
    STS64((R(4)+0x98ull), R(1));
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x80ull), R(2));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x58ull), 0x159ull);
    STS32((R(4)+0x5cull), 0xffffffffull);
    STS32((R(4)+0x60ull), 0x200ull);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x70ull), R(2));
    R(4) -= 8; STS64(R(4), 0xc37226ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(4)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3724c; }
    goto L_c37230;
L_c37230:
    R(8) = (uint32_t)(LDS32((R(4)+0xc4ull)));
    R(2) = LDS64((R(4)+0xa0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc3724cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c3724c;
L_c3724c:
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_c37260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_c37260:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37340; }
    goto L_c37286;
L_c37286:
    R(0) = LD64((R(8)+0x80ull));
    R(7) = (uint32_t)(0xffffffffull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3729c; }
    goto L_c37299;
L_c37299:
    R(6) = (uint32_t)(LD32((R(0)+0x28ull)));
    goto L_c3729c;
L_c3729c:
    { uint64_t a_ = LD64((R(2)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c372b1; }
    goto L_c372a3;
L_c372a3:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_c37342;
L_c372b1:
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37340; }
    goto L_c372bb;
L_c372bb:
    R(2) = LD64((R(2)+0xf8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3738e; }
    goto L_c372cb;
L_c372cb:
    R(5) = LD64((R(14)+0xf0ull));
    { uint64_t lk_ = (R(2)+0xcull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c372ee; }
    goto L_c372dd;
L_c372dd:
    goto L_c372e0;
L_c372e0:
    R(1) = (uint32_t)((R(0)+0x1ull));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(2)+0x8ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_E(&F)) { goto L_c3735d; }
    goto L_c372ea;
L_c372ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; rt_loop_tick(c, 0xc372ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_c372e0; }
    goto L_c372ee;
L_c372ee:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_c372f2;
L_c372f2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(2)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37307; }
    goto L_c372fe;
L_c372fe:
    R(0) = LD64((R(2)));
    R(1) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc37307ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_c37307;
L_c37307:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37362; }
    goto L_c3730c;
L_c3730c:
    R(5) = (uint32_t)(LD32((R(5)+0x28ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3733b; }
    goto L_c37314;
L_c37314:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3733b; }
    goto L_c37320;
L_c37320:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc37328ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), a_ = ATADD32((R(3)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3733b; }
    goto L_c37332;
L_c37332:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc3733bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_c3733b;
L_c3733b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xfffffff9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3738e; }
    goto L_c37340;
L_c37340:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c37342;
L_c37342:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
L_c3735d:
    R(3) = R(2);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; rt_loop_tick(c, 0xc37360ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_c372f2;
L_c37362:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3738e; }
    goto L_c37367;
L_c37367:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3738e; }
    goto L_c37373;
L_c37373:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc3737bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), a_ = ATADD32((R(3)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3738e; }
    goto L_c37385;
L_c37385:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc3738eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_c3738e;
L_c3738e:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc37396ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_c40fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; rt_loop_tick(c, 0xc37398ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_c372a3; }
    goto L_c3739e;
L_c3739e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; rt_loop_tick(c, 0xc373a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_c37342;
}

void F_c373b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14];
L_c373b0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x8ull));
    R(7) = R(1);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x40ull), R(14));
    R(14) = R(2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c373d3; }
    goto L_c373cf;
L_c373cf:
    { uint64_t lk_ = (R(0)+0x8ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    goto L_c373d3;
L_c373d3:
    R(0) = LD64((R(2)));
    R(3) = LD64((R(1)+0x18ull));
    R(2) = LD64((R(2)+0x8ull));
    ST64((R(1)+0x18ull), R(2));
    ST64((R(1)+0x10ull), R(0));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37421; }
    goto L_c373eb;
L_c373eb:
    STS64((R(4)+0x38ull), R(6));
    R(6) = (uint32_t)(0xffffffffull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3741c; }
    goto L_c37401;
L_c37401:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc37409ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t b_ = (uint64_t)(uint32_t)R(6), a_ = ATADD32((R(3)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3741c; }
    goto L_c37413;
L_c37413:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc3741cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_c3741c;
L_c3741c:
    R(6) = LDS64((R(4)+0x38ull));
    goto L_c37421;
L_c37421:
    { uint64_t a_ = LD64((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x30ull));
    if (CC_NE(&F)) { goto L_c3743f; }
    goto L_c37431;
L_c37431:
    ST64((R(7)+0x28ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
L_c3743f:
    R(0) = LD64((R(7)+0x10ull));
    R(1) = LD64((R(0)+0x8ull));
    ST64((R(7)+0x28ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
}

void F_c37460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c37460:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = (uint32_t)(0x18ull);
    if (CC_NE(&F)) { goto L_c37491; }
    goto L_c37482;
L_c37482:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(2)+0x18ull)));
    R(1) = R(3);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c37498;
L_c37491:
    R(2) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(3)));
    goto L_c37498;
L_c37498:
    R(8) = (uint32_t)(0x8f37154bull);
    R(4) -= 8; STS64(R(4), 0xc374a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1701d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD8((R(3)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (R(3)+0x28ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_c374bc; }
    goto L_c374af;
L_c374af:
    R(1) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x18ull)));
    R(2) = R(7);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c374c3;
L_c374bc:
    R(2) = LD64((R(9)+0x10ull));
    R(9) = LD64((R(9)));
    goto L_c374c3;
L_c374c3:
    R(8) = (uint32_t)(0x8f37154bull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0xc374d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1701d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c374e7; }
    goto L_c374dd;
L_c374dd:
    R(1) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_c374ee;
L_c374e7:
    R(7) = LD64((R(3)+0x10ull));
    R(3) = LD64((R(3)));
    goto L_c374ee;
L_c374ee:
    R(8) = (uint32_t)(0x8f37154bull);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc374ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1701d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c37520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_c37520:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0x1e325f1ull;
    ST64((R(1)+0x28ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffe00000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(1)+0x18ull), R(8));
    x_XORPS(&x0_, x0_);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x10ull), R(8));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x30ull), R(0));
    R(0) = 0x1e6a028ull;
    ST64((R(1)+0x5cull), 0x49ull);
    ST8((R(1)+0x38ull), (uint64_t)(uint8_t)R(8));
    ST8((R(1)+0x50ull), 0x18ull);
    ST8((R(1)+0x58ull), 0x1ull);
    ST64((R(1)), R(0));
    R(0) = R(1);
    XST((R(1)+0x68ull), x0_, 16);
    ST64((R(1)+0x80ull), R(8));
    ST64((R(1)+0x88ull), R(8));
    ST32((R(1)+0xb4ull), 0x49ull);
    ST8((R(1)+0x90ull), (uint64_t)(uint8_t)R(8));
    ST8((R(1)+0xa8ull), 0x18ull);
    ST8((R(1)+0xb0ull), 0x1ull);
    ST32((R(1)+0xdcull), 0x49ull);
    ST8((R(1)+0xb8ull), (uint64_t)(uint8_t)R(8));
    ST8((R(1)+0xd0ull), 0x18ull);
    ST8((R(1)+0xd8ull), 0x1ull);
    ST32((R(1)+0x104ull), 0x49ull);
    ST8((R(1)+0xe0ull), (uint64_t)(uint8_t)R(8));
    ST8((R(1)+0xf8ull), 0x18ull);
    ST8((R(1)+0x100ull), 0x1ull);
    ST8((R(1)+0x78ull), (uint64_t)(uint8_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_c375f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_c375f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x88ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x80ull), R(0));
    ST64((R(1)+0x88ull), R(0));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37648; }
    goto L_c37612;
L_c37612:
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)(0xffffffffull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37643; }
    goto L_c37628;
L_c37628:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc37630ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), a_ = ATADD32((R(3)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37643; }
    goto L_c3763a;
L_c3763a:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc37643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    goto L_c37643;
L_c37643:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_c37648;
L_c37648:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_c37650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_c37650:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xd8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(8) = (uint32_t)(0x18ull);
    if (CC_NE(&F)) { goto L_c37678; }
    goto L_c37668;
L_c37668:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0xd0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c3767f;
L_c37678:
    R(2) = LD64((R(1)+0xc8ull));
    goto L_c3767f;
L_c3767f:
    R(9) = (R(1)+0x90ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c376df; }
    goto L_c3768b;
L_c3768b:
    ST32((R(3)+0x24ull), 0x1ull);
    ST8((R(3)), (uint64_t)(uint8_t)R(2));
    ST8((R(3)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST8((R(3)+0x20ull), 0x1ull);
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c376ee; }
    goto L_c376a1;
L_c376a1:
    { uint64_t a_ = LD8((R(9)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c376c4; }
    goto L_c376a8;
L_c376a8:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x18ull)));
    R(2) = R(9);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc376bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_c376c4:
    R(8) = LD64((R(9)+0x10ull));
    R(1) = R(3);
    R(9) = LD64((R(9)));
    R(2) = R(9);
    R(4) -= 8; STS64(R(4), 0xc376d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_c376df:
    R(2) = (R(1)+0xb8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc376eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_bfe930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_c376ee;
L_c376ee:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c37700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_c37700:
    R(11) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20e4b40ull);
    R(6) = R(1);
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c378b7; }
    goto L_c3771c;
L_c3771c:
    R(0) = LD64((R(1)));
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0xc37731ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3773a; }
    goto L_c37737;
L_c37737:
    R(0) = LD64((R(0)));
    goto L_c3773a;
L_c3773a:
    R(9) = (R(6)+0xb8ull);
    { uint64_t a_ = LD8((R(9)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3774b; }
    goto L_c37748;
L_c37748:
    R(9) = LD64((R(9)));
    goto L_c3774b;
L_c3774b:
    R(8) = (R(6)+0xe0ull);
    { uint64_t a_ = LD8((R(8)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3775c; }
    goto L_c37759;
L_c37759:
    R(8) = LD64((R(8)));
    goto L_c3775c;
L_c3775c:
    R(1) = LD64(0x2163be8ull);
    R(2) = (R(4)+0x88ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc37775ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_c2b3c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(3) = LD64((R(6)+0x88ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)+0x80ull), R(5));
    ST64((R(6)+0x88ull), R(5));
    R(7) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c377bd; }
    goto L_c37794;
L_c37794:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c377bd; }
    goto L_c377a0;
L_c377a0:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc377a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c377bd; }
    goto L_c377b4;
L_c377b4:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc377bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    goto L_c377bd;
L_c377bd:
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3789f; }
    goto L_c377ce;
L_c377ce:
    R(8) = (uint32_t)(0xdull);
    STS32((R(4)+0x64ull), 0x49ull);
    R(2) = 0x1e698d8ull;
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(5));
    R(1) = (R(4)+0x40ull);
    STS8((R(4)+0x58ull), 0x18ull);
    STS8((R(4)+0x60ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xc377fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(6)+0x60ull)));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(1));
    R(9) = R(6);
    R(1) = (R(4)+0x30ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc3781dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_c3beb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LD64((R(0)));
    R(2) = LD64((R(0)+0x8ull));
    ST64((R(0)), R(5));
    ST64((R(0)+0x8ull), R(5));
    R(3) = LD64((R(6)+0x88ull));
    ST64((R(6)+0x80ull), R(1));
    ST64((R(6)+0x88ull), R(2));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3786e; }
    goto L_c37845;
L_c37845:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3786e; }
    goto L_c37851;
L_c37851:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc37859ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3786e; }
    goto L_c37865;
L_c37865:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc3786eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    goto L_c3786e;
L_c3786e:
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c3789f; }
    goto L_c37878;
L_c37878:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3789f; }
    goto L_c37884;
L_c37884:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xc3788cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), a_ = ATADD32((R(3)+0xcull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c3789f; }
    goto L_c37896;
L_c37896:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xc3789full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    goto L_c3789f;
L_c3789f:
    R(5) = LDS64((R(4)+0x90ull));
    R(3) = LDS64((R(4)+0x80ull));
    R(7) = LDS64((R(4)+0x98ull));
    goto L_c378b7;
L_c378b7:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_c378c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r2_ = c->r[2], r4_ = c->r[4];
L_c378c0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[4] = r4_; TAIL F_c37700(c); return; }
    goto L_c378c9;
L_c378c9:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_c378d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_c378d0:
    TAIL F_c37700(c); return;
}

void F_c378e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_c378e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x21ccba0ull);
    R(7) = R(2);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc378f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37913; }
    goto L_c378fe;
L_c378fe:
    R(2) = R(7);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xc37909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_c378e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x2full);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37913ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_7e46d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c37913;
L_c37913:
    R(0) = LD64(0x21ccbb0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc3791full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = 0xffffffffffffffffull;
    goto L_c37926;
L_c37926:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xc3792eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_c37926; }
    goto L_c37930;
L_c37930:
    R(2) = R(0);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_7fa230(c); return;
}

void F_c37950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_c37950:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe1ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x21ccba0ull);
    R(14) = R(1);
    R(1) = R(2);
    STS32((R(5)+0xffffffffffffffebull), 0x1ull);
    R(7) = R(2);
    STS8((R(5)+0xffffffffffffffc7ull), 0x0ull);
    STS8((R(5)+0xffffffffffffffdfull), 0x18ull);
    STS8((R(5)+0xffffffffffffffe7ull), 0x1ull);
    STS32((R(5)+0x13ull), 0x1ull);
    STS8((R(5)+0xffffffffffffffefull), 0x0ull);
    STS8((R(5)+0x7ull), 0x18ull);
    STS8((R(5)+0xfull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc379a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(15) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37a23; }
    goto L_c379ac;
L_c379ac:
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xc379b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c378e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe7ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c379d1; }
    goto L_c379c1;
L_c379c1:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffdfull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_c379d9;
L_c379d1:
    R(6) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(0) = LDS64((R(5)+0xffffffffffffffcfull));
    goto L_c379d9;
L_c379d9:
    R(3) = (R(6)+0x1ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c379f3; }
    goto L_c379e2;
L_c379e2:
    R(2) = (R(3)+R(3));
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0xc379efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe7ull)));
    goto L_c379f3;
L_c379f3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37a06; }
    goto L_c379f8;
L_c379f8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(5)+0xffffffffffffffdfull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc7ull);
    goto L_c37a0e;
L_c37a06:
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    STS64((R(5)+0xffffffffffffffd7ull), R(3));
    goto L_c37a0e;
L_c37a0e:
    ST8((R(0)+R(6)), 0x2full);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffe7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    }
    ST8((R(0)+R(3)), 0x0ull);
    goto L_c37a23;
L_c37a23:
    R(0) = LD64(0x21ccbb0ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc37a2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(13) = 0xffffffffffffffffull;
    R(8) = R(13);
    goto L_c37a40;
L_c37a40:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc37a48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c37a40; }
    goto L_c37a4a;
L_c37a4a:
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0xc37a56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = LD64(0x21ccba0ull);
    R(1) = R(7);
    R(3) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc37a65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37a84; }
    goto L_c37a6a;
L_c37a6a:
    goto L_c37a70;
L_c37a70:
    R(2) = LD64(0x21ccba0ull);
    R(1) = R(0);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0xc37a7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc37a82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c37a70; }
    goto L_c37a84;
L_c37a84:
    R(0) = LD64(0x21ccbb8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc37a90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(13);
    goto L_c37a93;
L_c37a93:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc37a9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c37a93; }
    goto L_c37a9d;
L_c37a9d:
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffefull);
    R(4) -= 8; STS64(R(4), 0xc37aa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = LD64(0x21cca70ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc37ab5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(7) = R(0);
    R(3) = R(13);
    goto L_c37ac0;
L_c37ac0:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc37ac7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c37ac0; }
    goto L_c37ac9;
L_c37ac9:
    { uint64_t a_ = LDS8((R(5)+0xfull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37ae0; }
    goto L_c37acf;
L_c37acf:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x7ull)));
    R(12) = (R(5)+0xffffffffffffffefull);
    R(6) = R(15);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_c37ae8;
L_c37ae0:
    R(6) = LDS64((R(5)+0xffffffffffffffffull));
    R(12) = LDS64((R(5)+0xffffffffffffffefull));
    goto L_c37ae8;
L_c37ae8:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffe7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37afc; }
    goto L_c37aee;
L_c37aee:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffdfull)));
    R(2) = (R(5)+0xffffffffffffffc7ull);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_c37b04;
L_c37afc:
    R(15) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(2) = LDS64((R(5)+0xffffffffffffffc7ull));
    goto L_c37b04;
L_c37b04:
    R(1) = (R(14)+0x90ull);
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0xc37b13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(14)+0xb8ull);
    R(8) = R(6);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0xc37b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(14)+0xe0ull);
    R(8) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37b37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    XST((R(14)+0x68ull), x0_, 16);
    if (CC_E(&F)) { goto L_c37b88; }
    goto L_c37b48;
L_c37b48:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc37b50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_c37b63; }
    goto L_c37b57;
L_c37b57:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xc37b63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c37b63;
L_c37b63:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37b88; }
    goto L_c37b68;
L_c37b68:
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c37b88; }
    goto L_c37b7d;
L_c37b7d:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc37b88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c37b88;
L_c37b88:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS8((R(5)+0xfull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37dfe; }
    goto L_c37b95;
L_c37b95:
    R(14) = LDS64((R(5)+0xffffffffffffffefull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x13ull)));
    R(7) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37e05; }
    goto L_c37bad;
L_c37bad:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37dce; }
    goto L_c37bba;
L_c37bba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c37d2d; }
    goto L_c37bc3;
L_c37bc3:
    { uint64_t a_ = LD64((R(7)+0x1840ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37cd2; }
    goto L_c37bd0;
L_c37bd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37cd2; }
    goto L_c37bd9;
L_c37bd9:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37cf4; }
    goto L_c37be9;
L_c37be9:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xc37bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37cf4; }
    goto L_c37bfd;
L_c37bfd:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37c81; }
    goto L_c37c06;
L_c37c06:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37c2a; }
    goto L_c37c0f;
L_c37c0f:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc37c1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c37c34;
L_c37c2a:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c37c34;
L_c37c34:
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_c37c60;
L_c37c60:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37c7d; }
    goto L_c37c77;
L_c37c77:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc37c7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c37c60; }
    goto L_c37c7d;
L_c37c7d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c37cec;
L_c37c81:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c37cce; }
    goto L_c37c8d;
L_c37c8d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c37cce; }
    goto L_c37c99;
L_c37c99:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc37ca4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c37cec;
L_c37cce:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c37cec;
L_c37cd2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37cdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc37cecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_c37cec;
L_c37cec:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37dfe; }
    goto L_c37cf4;
L_c37cf4:
    R(1) = LD64((R(7)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xc37d01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37d27; }
    goto L_c37d0b;
L_c37d0b:
    R(2) = (R(5)+0x67ull);
    goto L_c37d0f;
L_c37d0f:
    R(4) -= 8; STS64(R(4), 0xc37d14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xc37d22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c37dfe;
L_c37d27:
    R(2) = (R(5)+0x6full);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc37d2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c37d0f;
L_c37d2d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37d37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc37d47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37dfe; }
    goto L_c37d4f;
L_c37d4f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x77ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37d5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37dce; }
    goto L_c37d66;
L_c37d66:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c37db9; }
    goto L_c37d71;
L_c37d71:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x67ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc37d82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(5)+0x67ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37da4; }
    goto L_c37d8f;
L_c37d8f:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c37dfe;
L_c37da4:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37db7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c37dfe;
L_c37db9:
    R(8) = (uint32_t)(LD32((R(7)+R(3)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37dccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c37dfe;
L_c37dce:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37dd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37ded; }
    goto L_c37dde;
L_c37dde:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc37debull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_c37dfe;
L_c37ded:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37dfe; }
    goto L_c37df6;
L_c37df6:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc37dfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c37dfe;
L_c37dfe:
    R(7) = LD64(0x21cbb60ull);
    goto L_c37e05;
L_c37e05:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffe7ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c38062; }
    goto L_c37e0f;
L_c37e0f:
    R(14) = LDS64((R(5)+0xffffffffffffffc7ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffebull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c38062; }
    goto L_c37e20;
L_c37e20:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c38032; }
    goto L_c37e2d;
L_c37e2d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c37f91; }
    goto L_c37e36;
L_c37e36:
    { uint64_t a_ = LD64((R(7)+0x1840ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37f40; }
    goto L_c37e43;
L_c37e43:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37f40; }
    goto L_c37e4c;
L_c37e4c:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37f62; }
    goto L_c37e5c;
L_c37e5c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xc37e64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37f62; }
    goto L_c37e70;
L_c37e70:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c37ef1; }
    goto L_c37e79;
L_c37e79:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37e9d; }
    goto L_c37e82;
L_c37e82:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc37e92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c37ea7;
L_c37e9d:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_c37ea7;
L_c37ea7:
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
    { uint64_t b_ = (uint64_t)(uint32_t)R(13), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_c37ed0;
L_c37ed0:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c37eed; }
    goto L_c37ee7;
L_c37ee7:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xc37eebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_c37ed0; }
    goto L_c37eed;
L_c37eed:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c37f5a;
L_c37ef1:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c37f3c; }
    goto L_c37efd;
L_c37efd:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_c37f3c; }
    goto L_c37f09;
L_c37f09:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc37f14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
    { uint64_t b_ = (uint64_t)(uint32_t)R(13), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_c37f5a;
L_c37f3c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_c37f5a;
L_c37f40:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37f4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc37f5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_c37f5a;
L_c37f5a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c38062; }
    goto L_c37f62;
L_c37f62:
    R(1) = LD64((R(7)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xc37f6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x7full);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37f7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xc37f8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c38062;
L_c37f91:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37f9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc37fabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c38062; }
    goto L_c37fb3;
L_c37fb3:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x7full);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc37fc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c38032; }
    goto L_c37fca;
L_c37fca:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c3801d; }
    goto L_c37fd5;
L_c37fd5:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x7full), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc37fe6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(5)+0x7full)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c38008; }
    goto L_c37ff3;
L_c37ff3:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc38006ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c38062;
L_c38008:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc3801bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c38062;
L_c3801d:
    R(8) = (uint32_t)(LD32((R(7)+R(3)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc38030ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c38062;
L_c38032:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc3803dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c38051; }
    goto L_c38042;
L_c38042:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc3804full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_c38062;
L_c38051:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c38062; }
    goto L_c3805a;
L_c3805a:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc38062ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_c38062;
L_c38062:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}
