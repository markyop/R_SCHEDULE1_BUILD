#define LIFTED 1
#include "rt.h"
void F_189eb30(CPU* __restrict);
void F_18b00a0(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd260(CPU* __restrict);
void F_18fd2f0(CPU* __restrict);
void F_18fd390(CPU* __restrict);
void F_18fd500(CPU* __restrict);
void F_1906540(CPU* __restrict);
void F_1930540(CPU* __restrict);
void F_1939230(CPU* __restrict);
void F_1992920(CPU* __restrict);
void F_1992f80(CPU* __restrict);
void F_19932f0(CPU* __restrict);
void F_19938d0(CPU* __restrict);
void F_1993ff0(CPU* __restrict);
void F_1994720(CPU* __restrict);
void F_1996990(CPU* __restrict);
void F_1999360(CPU* __restrict);
void F_1999720(CPU* __restrict);
void F_199a030(CPU* __restrict);
void F_199a750(CPU* __restrict);
void F_199be50(CPU* __restrict);
void F_199c5d0(CPU* __restrict);
void F_199c8a0(CPU* __restrict);
void F_199ccf0(CPU* __restrict);
void F_199d870(CPU* __restrict);
void F_199dd00(CPU* __restrict);
void F_199fe10(CPU* __restrict);
void F_19a01c0(CPU* __restrict);
void F_19a02b0(CPU* __restrict);
void F_19a06f0(CPU* __restrict);
void F_19a0810(CPU* __restrict);
void F_19a0ae0(CPU* __restrict);
void F_19a0c70(CPU* __restrict);
void F_19a0cd0(CPU* __restrict);
void F_19a0d30(CPU* __restrict);
void F_19a13c0(CPU* __restrict);
void F_19a1aa0(CPU* __restrict);
void F_19a1b20(CPU* __restrict);
void F_19a1c50(CPU* __restrict);
void F_19a1c60(CPU* __restrict);
void F_19a2470(CPU* __restrict);
void F_19a2cb0(CPU* __restrict);
void F_19a2cd0(CPU* __restrict);
void F_19a2ec0(CPU* __restrict);
void F_19a2ed0(CPU* __restrict);
void F_19a2f00(CPU* __restrict);
void F_19a2f10(CPU* __restrict);
void F_19a3710(CPU* __restrict);
void F_19a3c00(CPU* __restrict);
void F_19a4010(CPU* __restrict);
void F_19a42b0(CPU* __restrict);
void F_19a4310(CPU* __restrict);
void F_19a4330(CPU* __restrict);
void F_19a4340(CPU* __restrict);
void F_19a4a70(CPU* __restrict);
void F_19a5720(CPU* __restrict);
void F_19a5760(CPU* __restrict);
void F_19a5b70(CPU* __restrict);
void F_19a5d60(CPU* __restrict);
void F_19a68e0(CPU* __restrict);
void F_19a6900(CPU* __restrict);
void F_19a6940(CPU* __restrict);
void F_19a6970(CPU* __restrict);
void F_19a6990(CPU* __restrict);
void F_19a69f0(CPU* __restrict);
void F_19a6ad0(CPU* __restrict);
void F_19a6bd0(CPU* __restrict);
void F_19a6e90(CPU* __restrict);
void F_19a70d0(CPU* __restrict);
void F_19a7130(CPU* __restrict);
void F_19a72a0(CPU* __restrict);
void F_19a72f0(CPU* __restrict);
void F_19a7400(CPU* __restrict);
void F_19a7740(CPU* __restrict);
void F_19a7b40(CPU* __restrict);
void F_19a7d60(CPU* __restrict);
void F_19aa160(CPU* __restrict);
void F_19aa660(CPU* __restrict);
void F_19aaf20(CPU* __restrict);
void F_19ac220(CPU* __restrict);
void F_19b3da0(CPU* __restrict);
void F_19b4990(CPU* __restrict);
void F_19b4a60(CPU* __restrict);
void F_19b4e00(CPU* __restrict);
void F_19b5dd0(CPU* __restrict);
void F_19b6960(CPU* __restrict);
void F_19b6b30(CPU* __restrict);
void F_19b7230(CPU* __restrict);
void F_19b74e0(CPU* __restrict);
void F_19b78b0(CPU* __restrict);
void F_19ba380(CPU* __restrict);
void F_19bb3a0(CPU* __restrict);
void F_19bc100(CPU* __restrict);
void F_19bc180(CPU* __restrict);
void F_19bd030(CPU* __restrict);
void F_19bd480(CPU* __restrict);
void F_19bd700(CPU* __restrict);
void F_19beb00(CPU* __restrict);
void F_19c0650(CPU* __restrict);
void F_19cca30(CPU* __restrict);
void F_19d2b90(CPU* __restrict);
void F_1a11410(CPU* __restrict);
void F_1a11f80(CPU* __restrict);
void F_1a130f0(CPU* __restrict);
void F_1a14ed0(CPU* __restrict);
void F_1a15b30(CPU* __restrict);
void F_1a16620(CPU* __restrict);
void F_1a1b4a0(CPU* __restrict);
void F_1a25640(CPU* __restrict);
void F_1a29f00(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_b67010(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_19a01c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19a01c0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(2) = LD64((R(1)+0x20ull));
    R(7) = (uint32_t)(LD16((R(2)+0x2ull)));
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a02a9; }
    goto L_19a01d6;
L_19a01d6:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    R(6) = (uint32_t)(0x70ull);
    goto L_19a01f0;
L_19a01f0:
    R(0) = R(2);
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = (uint32_t)(LD8((R(0)+0x1ull)));
    { uint64_t a_ = LD8((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)(0x30ull);
    if (CC_E(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(11) = (uint32_t)R(11); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a0276; }
    goto L_19a0226;
L_19a0226:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_19a0240;
L_19a0240:
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19a0274ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19a0240; }
    goto L_19a0276;
L_19a0276:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a0296; }
    goto L_19a027b;
L_19a027b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_19a0284;
L_19a0284:
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19a0294ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19a0284; }
    goto L_19a0296;
L_19a0296:
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19a0299ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19a01f0; }
    goto L_19a029f;
L_19a029f:
    R(6) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x10ull));
    goto L_19a02a9;
L_19a02a9:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19a02b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_19a02b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a06e5; }
    goto L_19a02b9;
L_19a02b9:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x518ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(1);
    x6_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLD((R(1)+0x288ull), 4);
    ST64((R(0)+0x10ull), R(3));
    R(3) = LD64((R(5)+0x450ull));
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    { uint64_t a_ = R(7), b_ = 0x12ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(12) = (R(2)+0x8ull);
    R(13) = LD64((R(5)+0x458ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(5)+0x430ull), R(0));
    x_DIVSS(&x6_, x7_);
    goto L_19a0330;
L_19a0330:
    R(6) = LD64((R(12)));
    R(15) = (R(7)+0xffffffffffffffeeull);
    ST64((R(3)+0x10ull), R(15));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x3c0ull);
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(3)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x20ull));
    R(1) = (uint32_t)(LD32((R(6)+0x48ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0xe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x98ull), R(1));
    R(1) = (R(5)+0x10ull);
    R(0) = (uint32_t)(LD8((R(6)+0xbull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(3)+0xa0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0xaull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(3)+0xa1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0xaull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(3)+0xa2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(6)+0xaull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(3)+0xa3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4cull)));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19a03baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(5)+0x4cull);
    R(1) = (uint32_t)(0xcull);
    goto L_19a03c3;
L_19a03c3:
    ST32((R(0)+0xfffffffffffffff0ull), 0xff7fffffull);
    ST32((R(0)), 0x7f7fffffull);
    R(0) = (R(0)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a03d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a03c3; }
    goto L_19a03da;
L_19a03da:
    ST32((R(3)+0xcull), 0x3f800000ull);
    ST32((R(3)+0x4ull), 0x3f800000ull);
    ST32((R(3)+0x8ull), 0x3f800000ull);
    ST32((R(3)), 0x3f800000ull);
    { uint64_t a_ = LD64((R(6)+0x28ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a042f; }
    goto L_19a03fb;
L_19a03fb:
    R(0) = LD64((R(6)+0x38ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    goto L_19a044d;
L_19a042f:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    ST64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x0ull);
    goto L_19a044d;
L_19a044d:
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    { uint64_t a_ = LD64((R(6)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a04ad; }
    goto L_19a0479;
L_19a0479:
    R(0) = LD64((R(6)+0x40ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    goto L_19a04cb;
L_19a04ad:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    ST64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x0ull);
    goto L_19a04cb;
L_19a04cb:
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x50ull), 0x0ull);
    x1_ = XLD((R(0)+0x14ull), 4);
    R(9) = (R(5));
    STS64((R(4)+0x48ull), R(1));
    R(2) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    STS32((R(4)+0x58ull), 0x0ull);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(8) = (uint32_t)(0xcull);
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x10ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    R(0) = (uint32_t)(LD16((R(6)+0xaull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(6)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(6)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a0552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x1_ = XLDS((R(4)+0x54ull), 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(3)+0xa4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(3)+0xa8ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(3)+0xacull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    XST((R(3)+0x38ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(3)+0x4cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(3)+0x48ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XST((R(3)+0x50ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    XST((R(3)+0x54ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    XST((R(3)+0x64ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XST((R(3)+0x6cull), x0_, 4);
    XST((R(3)+0x68ull), x1_, 4);
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x10ull);
    ST64((R(3)+0x80ull), R(0));
    R(1) = (uint32_t)(LD32((R(12)+0xfffffffffffffff8ull)));
    R(0) = (uint32_t)(LD32((R(12)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0625; }
    goto L_19a05eb;
L_19a05eb:
    ST16((R(7)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(1));
    ST64((R(15)), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0609; }
    goto L_19a05f9;
L_19a05f9:
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    ST64((R(7)+0xfffffffffffffff6ull), R(14));
    ST32((R(3)+0x70ull), 0x8ull);
    goto L_19a063f;
L_19a0609:
    ST64((R(7)+0xfffffffffffffff6ull), R(13));
    R(0) = (uint32_t)(0xffffull);
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    ST32((R(3)+0x70ull), 0x8ull);
    ST32((R(3)+0x74ull), 0x2ull);
    goto L_19a0646;
L_19a0625:
    R(1) = (uint32_t)(0xffffull);
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    ST16((R(7)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(1));
    ST64((R(15)), R(13));
    ST64((R(7)+0xfffffffffffffff6ull), R(14));
    ST32((R(3)+0x70ull), 0x2ull);
    goto L_19a063f;
L_19a063f:
    ST32((R(3)+0x74ull), 0x8ull);
    goto L_19a0646;
L_19a0646:
    R(0) = LD64((R(15)));
    x3_ = x6_;
    R(2) = LD64((R(5)+0x470ull));
    x2_ = x7_;
    ST64((R(3)+0x18ull), R(0));
    R(1) = R(3);
    R(0) = LD64((R(7)+0xfffffffffffffff6ull));
    ST64((R(3)+0x20ull), R(0));
    R(0) = LD64((R(5)+0x460ull));
    ST64((R(3)+0x28ull), R(0));
    ST64((R(3)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x448ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a0685ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1a29f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0x430ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x430ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a0695ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a0330; }
    goto L_19a069b;
L_19a069b:
    R(15) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    R(7) = LDS64((R(4)+0x508ull));
    R(6) = LDS64((R(4)+0x510ull));
    R(3) = LDS64((R(4)+0x538ull));
    x6_ = XLDS((R(4)+0x4e0ull), 16);
    x7_ = XLDS((R(4)+0x4d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x518ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_19a06e5;
L_19a06e5:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_19a06f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19a06f0:
    R(10) = R(2);
    R(9) = R(1);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a0803; }
    goto L_19a06ff;
L_19a06ff:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a07c0; }
    goto L_19a0717;
L_19a0717:
    R(11) = (R(2)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_19a0720;
L_19a0720:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0740; }
    goto L_19a0725;
L_19a0725:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0740;
L_19a0740:
    R(2) = (R(1)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0763; }
    goto L_19a0749;
L_19a0749:
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0763;
L_19a0763:
    R(2) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0787; }
    goto L_19a076c;
L_19a076c:
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x2cull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0787;
L_19a0787:
    R(2) = (R(1)+0x18ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a07ab; }
    goto L_19a0790;
L_19a0790:
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x38ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x3cull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_19a07ab;
L_19a07ab:
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19a07baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19a0720; }
    goto L_19a07c0;
L_19a07c0:
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a0803; }
    goto L_19a07c5;
L_19a07c5:
    R(2) = (R(9)+0x8ull);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(8)+0x8ull);
    goto L_19a07d0;
L_19a07d0:
    R(8) = (R(1)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_19a07ef; }
    goto L_19a07d9;
L_19a07d9:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_19a07ef;
L_19a07ef:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(1)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19a0801ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19a07d0; }
    goto L_19a0803;
L_19a0803:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19a0810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_19a0810:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x148ull));
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x138ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(9)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    x14_ = x2_;
    if (CC_NE(&F)) { goto L_19a0884; }
    goto L_19a087f;
L_19a087f:
    x3_ = x0_;
    goto L_19a088b;
L_19a0884:
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x1_);
    goto L_19a088b;
L_19a088b:
    x1_ = XLD((R(9)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_19a089b; }
    goto L_19a0896;
L_19a0896:
    x2_ = x0_;
    goto L_19a08a2;
L_19a089b:
    x_XORPS(&x2_, x2_);
    x_SQRTSS(&x2_, x1_);
    goto L_19a08a2;
L_19a08a2:
    x1_ = XLD((R(9)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_19a08b3; }
    goto L_19a08ac;
L_19a08ac:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_19a08b3;
L_19a08b3:
    R(7) = LDS64((R(4)+0x120ull));
    R(8) = (R(3)+0x20ull);
    x4_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x24ull), x2_, 4);
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    x2_ = XLD((R(7)+0xcull), 4);
    x13_ = x0_;
    x12_ = XLD((R(7)), 4);
    x_ADDSS(&x13_, x0_);
    x10_ = x12_;
    XSTS((R(4)+0x28ull), x3_, 4);
    x3_ = x1_;
    x_ADDSS(&x10_, x12_);
    x_ADDSS(&x3_, x1_);
    x9_ = x13_;
    x11_ = x13_;
    x_MULSS(&x11_, x0_);
    x_MULSS(&x9_, x1_);
    x7_ = x10_;
    x_MULSS(&x7_, x1_);
    x5_ = x3_;
    x_MULSS(&x3_, x2_);
    x6_ = x10_;
    x_MULSS(&x6_, x0_);
    x8_ = x10_;
    x_MULSS(&x13_, x2_);
    x0_ = x7_;
    x_MULSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x1_, x6_);
    x_SUBSS(&x0_, x13_);
    x_MULSS(&x12_, x10_);
    x2_ = x4_;
    x_SUBSS(&x6_, x3_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x4_, x12_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_ADDSS(&x13_, x7_);
    x0_ = x9_;
    x_SUBSS(&x9_, x8_);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x3cull), x6_, 4);
    x_SUBSS(&x2_, x5_);
    x1_ = x4_;
    x_SUBSS(&x4_, x11_);
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x48ull), x13_, 4);
    XSTS((R(4)+0x4cull), x9_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x50ull), x4_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19a09d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_189eb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14))));
    R(1) = (uint32_t)(LDS32((R(4)+0x150ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0a30; }
    goto L_19a09ff;
L_19a09ff:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0a08; }
    goto L_19a0a06;
L_19a0a06:
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    goto L_19a0a08;
L_19a0a08:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0a10; }
    goto L_19a0a0d;
L_19a0a0d:
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0a10;
L_19a0a10:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0a18; }
    goto L_19a0a15;
L_19a0a15:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0a18;
L_19a0a18:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0a20; }
    goto L_19a0a1d;
L_19a0a1d:
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0a20;
L_19a0a20:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0a28; }
    goto L_19a0a25;
L_19a0a25:
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0a28;
L_19a0a28:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0a30; }
    goto L_19a0a2d;
L_19a0a2d:
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0a30;
L_19a0a30:
    x0_ = XLDS((R(4)+0x128ull), 4);
    R(11) = (R(4)+0xf0ull);
    x1_ = XLDS((R(4)+0x130ull), 4);
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(3)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x140ull), 4);
    XST((R(3)+0xcull), x14_, 4);
    x14_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x4cull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(3)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(7) = LD64((R(11)+0x20ull));
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x1cull), x0_, 4);
    ST16((R(3)+0x6cull), (uint64_t)(uint16_t)R(1));
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_19a0ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_19a0ae0:
    R(9) = R(8);
    R(10) = R(2);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a0c61; }
    goto L_19a0aef;
L_19a0aef:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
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
    if (CC_B(&F)) { goto L_19a0c14; }
    goto L_19a0b03;
L_19a0b03:
    R(11) = (R(2)+0xffffffffffffffacull);
    R(8) = (R(1)+0x34ull);
    goto L_19a0b10;
L_19a0b10:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0b4a; }
    goto L_19a0b15;
L_19a0b15:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(8)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(8)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(8)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(8)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(8)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(8)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0b4a;
L_19a0b4a:
    R(2) = (R(8)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0b87; }
    goto L_19a0b53;
L_19a0b53:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(8)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(8)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(8)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(8)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_19a0b87;
L_19a0b87:
    R(2) = (R(8)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0bc5; }
    goto L_19a0b90;
L_19a0b90:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_19a0bc5;
L_19a0bc5:
    R(2) = (R(8)+0x20ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0c03; }
    goto L_19a0bce;
L_19a0bce:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(8)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(8)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(8)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(8)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0c03;
L_19a0c03:
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19a0c0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19a0b10; }
    goto L_19a0c14;
L_19a0c14:
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a0c61; }
    goto L_19a0c19;
L_19a0c19:
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_19a0c1d;
L_19a0c1d:
    R(2) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0c54; }
    goto L_19a0c26;
L_19a0c26:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_19a0c54;
L_19a0c54:
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x19a0c5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_19a0c1d; }
    goto L_19a0c61;
L_19a0c61:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_19a0c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a0c70:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0x98ull), 4);
    x1_ = XLDS((R(4)+0x90ull), 4);
    R(0) = LDS64((R(4)+0xa0ull));
    STS32((R(4)+0x48ull), 0x1ull);
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x88ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x80ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19a0ccaull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_19a0d30(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a0cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a0cd0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0x98ull), 4);
    x1_ = XLDS((R(4)+0x90ull), 4);
    R(0) = LDS64((R(4)+0xa0ull));
    STS32((R(4)+0x48ull), 0x2ull);
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x88ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x80ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19a0d2aull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_19a0d30(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a0d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_19a0d30:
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
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    { uint64_t a_ = LDS32((R(5)+0x108ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (R(8)+0x94ull);
    x6_ = XLDS(0x1f6e0e4ull, 4);
    R(3) = (R(2)+0x10ull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_XORPS(&x7_, x7_);
    x8_ = XLDS(0x1f6db6cull, 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = x3_;
    R(0) = LD64((R(8)+0x10ull));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(15));
    R(0) = LD64((R(8)+0xe0ull));
    STS64((R(5)+0xffffffffffffff90ull), R(6));
    STS64((R(5)+0xffffffffffffff88ull), R(15));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(15));
    R(0) = LD64((R(8)+0x1b0ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(15));
    R(0) = LD64((R(8)+0x280ull));
    R(8) = R(1);
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(3)+0x1000ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(2)+0x2e24ull), R(15));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    goto L_19a0e00;
L_19a0e00:
    R(1) = LD64((R(6)+0xffffffffffffff7cull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(6)+0xfffffffffffffff4ull), R(0));
    R(0) = LD64((R(1)));
    R(0) = LD64((R(1)+0x8ull));
    R(9) = LD64((R(8)));
    R(0) = (uint32_t)(LD8((R(9)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19a138a; }
    goto L_19a0e36;
L_19a0e36:
    R(0) = LD64((R(6)+0xffffffffffffff94ull));
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = LD64((R(6)+0xffffffffffffff9cull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(10) = LD64((R(9)));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (uint32_t)(LD8((R(9)+0x18ull)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x1_ = XLD((R(0)+0x4cull), 4);
    R(0) = (uint32_t)(LD8((R(9)+0x19ull)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff8ull), 0x0ull);
    x_MINSS(&x1_, XLD((R(1)+0x4cull), 4));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0ee8; }
    goto L_19a0e79;
L_19a0e79:
    R(8) = (uint32_t)(LD8((R(10)+0x2bull)));
    R(0) = LD64((R(9)+0x10ull));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(2) = LD64((R(9)+0x8ull));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(5)), R(10));
    STS64((R(5)+0x8ull), R(2));
    R(15) = (R(0)+R(14)*4);
    STS64((R(5)+0x10ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0ebe; }
    goto L_19a0eb6;
L_19a0eb6:
    R(13) = (uint32_t)(0x20ull);
    goto L_19a0ed0;
L_19a0ebe:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)(0x40ull);
    if (CC_NE(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(13) = (uint32_t)R(13); }
    goto L_19a0ed0;
L_19a0ed0:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0ef4; }
    goto L_19a0ee0;
L_19a0ee0:
    R(12) = (uint32_t)(0x2ull);
    goto L_19a0ef8;
L_19a0ee8:
    R(15) = LDS64((R(5)+0x10ull));
    R(2) = LDS64((R(5)+0x8ull));
    R(10) = LDS64((R(5)));
    goto L_19a0ef4;
L_19a0ef4:
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(11));
    goto L_19a0ef8;
L_19a0ef8:
    R(7) = (uint32_t)(LD32((R(3)+0x1000ull)));
    R(1) = (uint32_t)(0x0ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x28ull), 0x30ull);
    STS32((R(5)+0x2cull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x1cull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(7));
    if (CC_NE(&F)) { goto L_19a10bc; }
    goto L_19a0f41;
L_19a0f41:
    R(8) = LDS64((R(5)+0xffffffffffffff88ull));
    R(0) = (uint32_t)(LD32((R(10))));
    R(14) = (uint32_t)(LD8((R(10)+0x2bull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST32((R(5)+R(8)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    ST32((R(5)+R(8)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    ST32((R(5)+R(8)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0xcull)));
    ST32((R(5)+R(8)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    STS8((R(5)+0x108ull), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a10c4; }
    goto L_19a0f88;
L_19a0f88:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0fb0; }
    goto L_19a0f8c;
L_19a0f8c:
    R(0) = (uint32_t)(LD8((R(10)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a0fa4; }
    goto L_19a0f96;
L_19a0f96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x8ull), R(2));
    goto L_19a0fa4;
L_19a0fa4:
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)), R(10));
    goto L_19a0fb0;
L_19a0fb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(10)+0x29ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(6));
    if (CC_BE(&F)) { goto L_19a10b2; }
    goto L_19a0fc3;
L_19a0fc3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a0fda; }
    goto L_19a0fc8;
L_19a0fc8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(5)+0x8ull), R(2));
    STS64((R(5)+0x10ull), R(15));
    goto L_19a0fda;
L_19a0fda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0x1ull);
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS8((R(5)+0x38ull), (uint64_t)(uint8_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1013; }
    goto L_19a1002;
L_19a1002:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a100e; }
    goto L_19a1007;
L_19a1007:
    x0_ = XLD((R(2)+0x1cull), 4);
    goto L_19a1016;
L_19a100e:
    x0_ = x6_;
    goto L_19a101f;
L_19a1013:
    x0_ = x1_;
    goto L_19a1016;
L_19a1016:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_E(&F)) { goto L_19a109e; }
    goto L_19a101f;
L_19a101f:
    R(0) = (uint32_t)(LD32((R(10)+0x10ull)));
    R(8) = (R(2)+0x10ull);
    ST32((R(1)+R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x14ull)));
    ST32((R(1)+R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(1)+R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x2aull)));
    ST8((R(1)+R(3)+0x30ull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+R(3)+0x1cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(10)+0x24ull)));
    ST32((R(1)+R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x20ull)));
    ST32((R(1)+R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x1cull)));
    ST32((R(1)+R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a1085; }
    goto L_19a1081;
L_19a1081:
    R(8) = (R(5)+0xfffffffffffffff0ull);
    goto L_19a1085;
L_19a1085:
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(1)+R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_19a109e;
L_19a109e:
    R(0) = (uint32_t)(LD8((R(10)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a10a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a0fc3; }
    goto L_19a10ac;
L_19a10ac:
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a10b2;
L_19a10b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a10b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a0f88; }
    goto L_19a10ba;
L_19a10ba:
    goto L_19a10c4;
L_19a10bc:
    R(14) = (uint32_t)(LDS8((R(5)+0x108ull)));
    goto L_19a10c4;
L_19a10c4:
    ST32((R(3)+0x1000ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x7cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_19a138a; }
    goto L_19a10d4;
L_19a10d4:
    R(6) = LDS64((R(5)+0xffffffffffffff90ull));
    x3_ = x8_;
    R(12) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(13) = LDS64((R(5)+0xc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(12));
    R(2) = LD64((R(6)+0xfffffffffffffff4ull));
    ST8((R(6)), (uint64_t)(uint8_t)R(14));
    R(14) = (R(13)+0x1020ull);
    ST32((R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(7));
    R(1) = R(14);
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    ST32((R(6)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1e04ull)));
    ST32((R(6)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19a1120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a16620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    R(9) = (R(6)+0xffffffffffffffc0ull);
    R(2) = LD64((R(6)+0xfffffffffffffff4ull));
    R(8) = (R(6)+0xffffffffffffffa4ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    R(0) = (uint32_t)(LD32((R(6)+0x2cull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x19a1149ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a15b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a138a; }
    goto L_19a1151;
L_19a1151:
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    R(15) = (uint32_t)(0x0ull);
    R(0) = (uint32_t)(LD16((R(14)+0x1e04ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(6)+0x2cull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x1_ = XLD((R(6)+0xffffffffffffff74ull), 4);
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x0_, XLD((R(6)+0xffffffffffffff6cull), 4));
    R(10) = (uint32_t)(LDS32((R(4)+0x78ull)));
    x_MULSS(&x1_, XLD((R(5)+R(2)+0xffffffffffffffc0ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(5)+0xffffffffffffffe0ull));
    XST((R(5)+R(2)+0xffffffffffffffa0ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(6)+0xffffffffffffff70ull), 4);
    x_MULSS(&x0_, XLD((R(5)+R(2)+0xffffffffffffffb0ull), 4));
    ST16((R(6)+0x30ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(5)+R(2)+0xffffffffffffffc0ull), x1_, 4);
    x1_ = XLD((R(6)+0xffffffffffffff78ull), 4);
    x_MULSS(&x1_, XLD((R(5)+R(2)+0xffffffffffffffd0ull), 4));
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(6), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(5)+R(2)+0xffffffffffffffb0ull), x0_, 4);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+R(2)+0xffffffffffffffd0ull), x1_, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0xffffffffffffff90ull), R(6));
    STS64((R(5)+0xffffffffffffffe0ull), R(8));
    STS64((R(5)+0xffffffffffffff88ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a11f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a0e00; }
    goto L_19a11fe;
L_19a11fe:
    R(12) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    R(0) = (R(5)+0xc8ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(13);
    R(13) = LDS64((R(5)+0xd0ull));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (R(5)+0x108ull);
    STS32((R(5)+0x108ull), (uint64_t)(uint32_t)R(15));
    R(8) = R(14);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(13);
    STS32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(15));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x19a124cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_199c5d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(LDS32((R(5)+0x108ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1292; }
    goto L_19a1259;
L_19a1259:
    R(2) = (uint32_t)((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a1272; }
    goto L_19a1264;
L_19a1264:
    R(15) = (uint32_t)(0x1ull);
    goto L_19a126a;
L_19a126a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_19a138f;
L_19a1272:
    R(1) = LDS64((R(5)+0x100ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x19a127eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1292; }
    goto L_19a128a;
L_19a128a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a128dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a126a; }
    goto L_19a128f;
L_19a128f:
    R(3) = R(0);
    goto L_19a1292;
L_19a1292:
    R(6) = LDS64((R(5)+0xc0ull));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(13)+0xc6ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(10) = (uint32_t)(0x4ull);
    goto L_19a12b1;
L_19a12b1:
    R(2) = LD64((R(8)+0xffffffffffffff4aull));
    R(8) = (R(8)+0xd0ull);
    R(0) = (uint32_t)(LD16((R(9))));
    R(9) = (R(9)+0x4ull);
    R(6) = (R(6)+0x8ull);
    ST64((R(2)+0x20ull), R(3));
    { uint64_t a_ = LD16((R(8)+0xffffffffffffff30ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(8)+0xffffffffffffff30ull), r_);
    }
    ST16((R(2)+0x1eull), (uint64_t)(uint16_t)R(11));
    R(0) = LD64((R(6)+0xfffffffffffffff8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x18ull)));
    R(0) = LD64((R(0)+0x10ull));
    ST64((R(2)+0x28ull), R(0));
    ST16((R(2)+0x1cull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a12f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a12b1; }
    goto L_19a12f6;
L_19a12f6:
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = x9_;
    x3_ = XLDS((R(5)+0xe0ull), 4);
    R(2) = R(3);
    STS64((R(4)+0x60ull), R(0));
    R(1) = R(13);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS((R(5)+0xf8ull), 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x19a1377ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19ac220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(7)+R(3)), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(0x2ull);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)+R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    goto L_19a138f;
L_19a138a:
    R(0) = (uint32_t)(0x1ull);
    goto L_19a138f;
L_19a138f:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x58ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_19a13c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_19a13c0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x8_ = x3_;
    R(0) = LD64((R(1)+0x18ull));
    x9_ = x2_;
    R(3) = R(1);
    R(0) = LD64((R(1)+0x20ull));
    R(0) = LD64((R(1)+0x28ull));
    R(0) = LD64((R(1)+0x30ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0x1e04ull), R(15));
    R(0) = (uint32_t)(LD8((R(1)+0x96ull)));
    R(1) = (uint32_t)(LD32((R(1)+0x74ull)));
    R(6) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(12) = LD64((R(3)+0x10ull));
    STS8((R(4)+0x168ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x95ull)));
    ST16((R(12)+0x1eull), (uint64_t)(uint16_t)R(15));
    STS8((R(4)+0x160ull), CC_E(&F));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x90ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a1474; }
    goto L_19a145a;
L_19a145a:
    ST64((R(3)+0xa0ull), R(15));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(3)+0xa8ull), (uint64_t)(uint8_t)R(15));
    ST64((R(12)+0x20ull), R(15));
    goto L_19a1a7c;
L_19a1474:
    STS64((R(4)+0x170ull), R(5));
    STS64((R(4)+0x128ull), R(13));
    STS64((R(4)+0x120ull), R(14));
    XSTS((R(4)+0x110ull), x6_, 16);
    XSTS((R(4)+0x100ull), x7_, 16);
    x7_ = XLDS((R(4)+0x188ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a14d3; }
    goto L_19a14a9;
L_19a14a9:
    R(8) = (uint32_t)(LD8((R(3)+0xa8ull)));
    R(0) = (R(3)+0x54ull);
    R(2) = LD64((R(3)+0xa0ull));
    R(9) = (R(3)+0x38ull);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a14d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19a2f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_19a14d3;
L_19a14d3:
    x6_ = XLDS(0x1f6db6cull, 4);
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(3)+0x90ull)));
    x3_ = x6_;
    R(2) = LD64((R(3)+0x88ull));
    R(4) -= 8; STS64(R(4), 0x19a14f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a16620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = LD64((R(3)+0x88ull));
    R(9) = (R(3)+0x54ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    R(8) = (R(3)+0x38ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x19a151bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a15b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(4)+0x180ull), 4);
    R(9) = (R(3)+0x54ull);
    x_ADDSS(&x0_, XLD((R(3)+0x98ull), 4));
    R(2) = LD64((R(3)+0x88ull));
    R(8) = (R(3)+0x38ull);
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x0_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x20ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x19a1554ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a1b4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1e08ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x7_ = XLDS((R(4)+0x100ull), 16);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x6_ = XLDS((R(4)+0x110ull), 16);
    STS64((R(4)+0xa0ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1601; }
    goto L_19a1580;
L_19a1580:
    R(8) = (R(7)+0xb02ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (R(7)+0x1c80ull);
    goto L_19a1591;
L_19a1591:
    { uint64_t a_ = LD32((R(11)+0x80ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(5)+0x1ull));
    R(1) = (uint32_t)(LD8((R(8)+0xffffffffffffffffull)));
    R(9) = (uint32_t)(LD32((R(11))));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a15f3; }
    goto L_19a15b6;
L_19a15b6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a15c1; }
    goto L_19a15bb;
L_19a15bb:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    goto L_19a15c9;
L_19a15c1:
    R(2) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_19a15c9;
L_19a15c9:
    R(0) = (uint32_t)((R(9)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a15f3; }
    goto L_19a15dd;
L_19a15dd:
    R(0) = (uint32_t)(LD16((R(8))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a15ec; }
    goto L_19a15e6;
L_19a15e6:
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_19a15f0;
L_19a15ec:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_19a15f0;
L_19a15f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19a15f3;
L_19a15f3:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a15ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a1591; }
    goto L_19a1601;
L_19a1601:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)0x68ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((R(10)+0xfull));
    R(1) = (uint32_t)(0x0ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    if (CC_BE(&F)) { goto L_19a1640; }
    goto L_19a161f;
L_19a161f:
    R(1) = LDS64((R(4)+0x198ull));
    R(2) = (uint32_t)((R(13)+0x10ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x19a1630ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(0);
    R(1) = (uint32_t)(0x0ull);
    if (CC_E(&F)) {
    R(14) = R(1);
    }
    goto L_19a1640;
L_19a1640:
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1673; }
    goto L_19a1648;
L_19a1648:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1652; }
    goto L_19a164d;
L_19a164d:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1673; }
    goto L_19a1652;
L_19a1652:
    R(1) = LDS64((R(4)+0x198ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19a1663ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = R(0);
    R(1) = (uint32_t)(0x0ull);
    if (CC_E(&F)) {
    R(9) = R(1);
    }
    goto L_19a1673;
L_19a1673:
    R(10) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1688; }
    goto L_19a167b;
L_19a167b:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1692; }
    goto L_19a1680;
L_19a1680:
    STS64((R(4)+0xa0ull), R(14));
    goto L_19a1688;
L_19a1688:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1697; }
    goto L_19a168d;
L_19a168d:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a1697; }
    goto L_19a1692;
L_19a1692:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19a169a;
L_19a1697:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19a169a;
L_19a169a:
    ST64((R(3)+0xa0ull), R(1));
    ST8((R(3)+0xa8ull), 0x0ull);
    ST64((R(12)+0x20ull), R(1));
    ST16((R(12)+0x1eull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1a60; }
    goto L_19a16bc;
L_19a16bc:
    R(15) = LDS64((R(4)+0xa0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST64((R(3)+0xa0ull), R(9));
    ST64((R(12)+0x20ull), R(15));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(3)+0xa8ull), (uint64_t)(uint8_t)R(5));
    ST16((R(12)+0x1eull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(3)+0xb0ull));
    ST64((R(12)+0x28ull), R(0));
    { uint64_t a_ = LD64((R(3)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1701; }
    goto L_19a16f9;
L_19a16f9:
    R(0) = (uint32_t)(LD32((R(3)+0x90ull)));
    goto L_19a1703;
L_19a1701:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_19a1703;
L_19a1703:
    ST16((R(12)+0x1cull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a188f; }
    goto L_19a1712;
L_19a1712:
    { uint64_t a_ = LD32((R(7)+0x1e08ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_BE(&F)) { goto L_19a188f; }
    goto L_19a1736;
L_19a1736:
    goto L_19a1740;
L_19a1740:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(7)+R(0)*4+0x1c80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a187f; }
    goto L_19a1751;
L_19a1751:
    R(2) = R(10);
    { uint64_t a_ = R(10), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0xb00ull)));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0xb01ull)));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+R(7)+0xb02ull)));
    ST16((R(2)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb24ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb28ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb2cull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb30ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb34ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb38ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb3cull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb40ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb44ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb48ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb4cull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb50ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb54ull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb58ull)));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb5cull)));
    ST32((R(2)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb60ull)));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb64ull)));
    ST32((R(2)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb04ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb08ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xb0cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_19a187f;
L_19a187f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(7)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a1889ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a1740; }
    goto L_19a188f;
L_19a188f:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1a60; }
    goto L_19a1898;
L_19a1898:
    R(1) = LD64((R(3)+0x28ull));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a1995; }
    goto L_19a18a9;
L_19a18a9:
    R(0) = LD64((R(3)+0x18ull));
    x0_ = XLD((R(3)+0x9cull), 4);
    x1_ = XLD((R(3)+0x98ull), 4);
    STS64((R(4)+0xc0ull), R(0));
    R(0) = (uint32_t)(LD16((R(12)+0x10ull)));
    STS16((R(4)+0xd0ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    STS64((R(4)+0xa8ull), R(0));
    R(0) = (uint32_t)(LD16((R(12)+0x12ull)));
    STS16((R(4)+0xb8ull), (uint64_t)(uint16_t)R(0));
    R(0) = LDS64((R(4)+0x1a0ull));
    STS64((R(4)+0x80ull), R(0));
    R(0) = (R(4)+0xa8ull);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    STS64((R(4)+0x70ull), R(9));
    R(9) = (R(3)+0x54ull);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLD((R(3)), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x38ull), x9_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0xc0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(3)+0x38ull);
    STS64((R(4)+0xc8ull), R(1));
    R(8) = R(0);
    R(1) = LD64((R(3)+0x88ull));
    STS64((R(4)+0xb0ull), R(2));
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x19a1990ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a25640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_19a1a57;
L_19a1995:
    x0_ = XLDS((R(4)+0x190ull), 4);
    R(8) = R(7);
    x1_ = XLD((R(3)+0x9cull), 4);
    R(0) = (uint32_t)(LDS8((R(4)+0x160ull)));
    XSTS((R(4)+0x98ull), x0_, 4);
    x0_ = XLD((R(3)+0x98ull), 4);
    XSTS((R(4)+0x90ull), x1_, 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    STS64((R(4)+0x88ull), R(9));
    XSTS((R(4)+0x80ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x168ull)));
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(3)+0x54ull);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(3)), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x40ull), x9_, 4);
    STS64((R(4)+0x38ull), R(2));
    R(2) = LD64((R(3)+0x88ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LD64((R(3)+0x80ull));
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    R(0) = (R(3)+0x38ull);
    R(9) = R(0);
    R(4) -= 8; STS64(R(4), 0x19a1a57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19aaf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_19a1a57;
L_19a1a57:
    ST32((R(13)+R(15)), 0x0ull);
    goto L_19a1a60;
L_19a1a60:
    R(13) = LDS64((R(4)+0x128ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(14) = LDS64((R(4)+0x120ull));
    R(5) = LDS64((R(4)+0x170ull));
    goto L_19a1a7c;
L_19a1a7c:
    R(11) = (R(4)+0x130ull);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_19a1aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_19a1aa0:
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x10ull), x1_, 4);
    R(10) = R(1);
    x2_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    R(9) = LD64((R(0)+0xb0ull));
    R(0) = (uint32_t)(LD16((R(9))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a1b1e; }
    goto L_19a1ad2;
L_19a1ad2:
    R(0) = LD64((R(10)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x1_ = XLD((R(1)+R(8)+0x150ull), 16);
    x0_ = XLD((R(1)+R(8)+0x160ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x2_);
    XST((R(1)+R(0)), x1_, 16);
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    XST((R(1)+R(9)+0x150ull), x1_, 16);
    x0_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(1)+R(9)+0x160ull), x0_, 16);
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x19a1b1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_19a1ad2; }
    goto L_19a1b1e;
L_19a1b1e:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_19a1b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_19a1b20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    R(3) = R(1);
    x4_ = XLD((R(2)), 4);
    x0_ = x3_;
    x5_ = XLD((R(2)+0x8ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1d37e88ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_19a1b71; }
    goto L_19a1b60;
L_19a1b60:
    x0_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_19a1c1a;
L_19a1b71:
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x_SQRTSS(&x7_, x2_);
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    x10_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x10_, x7_);
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    x8_ = x10_;
    x9_ = x10_;
    x_MULSS(&x8_, x4_);
    x0_ = x7_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x10_, x5_);
    R(4) -= 8; STS64(R(4), 0x19a1bc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x19a1bd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x10_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    XSTS((R(4)+0x20ull), x8_, 4);
    x8_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x24ull), x9_, 4);
    x9_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x28ull), x10_, 4);
    x10_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(4)+0x2cull), x0_, 4);
    goto L_19a1c1a;
L_19a1c1a:
    R(1) = (R(4)+0x20ull);
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_19a1c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19a1c50:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST8((R(9)), 0x2ull);
    ST64((R(8)), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19a1c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19a1c60:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x248ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(1);
    x6_ = x1_;
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_E(&F)) { goto L_19a1cc8; }
    goto L_19a1c98;
L_19a1c98:
    R(4) -= 8; STS64(R(4), 0x19a1c9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d37c60ull;
    R(0) = 0x1d37d90ull;
    R(9) = (uint32_t)(0x37dull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a1cc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19a244e;
L_19a1cc8:
    STS64((R(4)+0x278ull), R(6));
    R(6) = (R(1)+0xb0ull);
    STS64((R(4)+0x240ull), R(7));
    R(2) = R(6);
    STS64((R(4)+0x238ull), R(12));
    STS64((R(4)+0x230ull), R(13));
    R(4) -= 8; STS64(R(4), 0x19a1cf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a11410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(14)+0x260ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(LD32((R(14)+0x268ull)));
    R(7) = (uint32_t)(LD32((R(5)+0x190ull)));
    R(12) = LD64((R(5)+0x198ull));
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x28cull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(12)+0x58ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+0x18ull), R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19a1d3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(14)+0x298ull));
    R(0) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x170ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a242e; }
    goto L_19a1d59;
L_19a1d59:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(1) = R(3);
    XSTS((R(4)+0x210ull), x7_, 16);
    XSTS((R(4)+0x200ull), x8_, 16);
    XSTS((R(4)+0x1f0ull), x9_, 16);
    XSTS((R(4)+0x1e0ull), x10_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_DIVSS(&x0_, x6_);
    STS64((R(4)+0x40ull), R(3));
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)), R(0));
    STS64((R(4)+0x48ull), R(7));
    x6_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0x1d0ull), x11_, 16);
    x1_ = x0_;
    XSTS((R(4)+0x1c0ull), x12_, 16);
    XSTS((R(4)+0x1b0ull), x13_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x1a0ull), x14_, 16);
    XST((R(5)+0x60ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x190ull), x15_, 16);
    goto L_19a1df0;
L_19a1df0:
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0x28ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x19a1dfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(5)+0xfffffffffffffff0ull));
    R(9) = (R(4)+0x70ull);
    R(1) = LD64((R(5)+0xfffffffffffffff8ull));
    x_XORPS(&x0_, x0_);
    R(12) = LD64((R(12)+0x70ull));
    x_XORPS(&x1_, x1_);
    R(8) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(2) = R(12);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(3) = LD64((R(1)+R(0)+0x40ull));
    R(1) = R(14);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    ST64((R(5)+0xffffffffffffffc0ull), 0x0ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19a1e51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b4990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(5)+0xffffffffffffff88ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(5)));
    R(1) = R(7);
    ST64((R(5)+0x20ull), R(0));
    ST64((R(5)+0x10ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19a1e6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD((R(3)+0xcull), 4);
    x11_ = XLD((R(3)+0x4ull), 4);
    x15_ = x14_;
    x12_ = XLD((R(3)), 4);
    x0_ = x11_;
    x13_ = XLD((R(3)+0x8ull), 4);
    x2_ = x12_;
    x5_ = XLD((R(5)+0x40ull), 4);
    x1_ = x13_;
    x4_ = XLD((R(5)+0x44ull), 4);
    x3_ = XLD((R(5)+0x48ull), 4);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x15_, x14_);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x10_ = x15_;
    x9_ = x15_;
    x_MULSS(&x10_, x5_);
    x8_ = x15_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x9_, x4_);
    x1_ = x11_;
    x_MULSS(&x8_, x3_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x10_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x10_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x9_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x9_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x14_);
    x7_ = XLD((R(5)+0x28ull), 4);
    x_SUBSS(&x8_, x1_);
    x5_ = XLD((R(5)+0x2cull), 4);
    R(9) = (R(5)+0xffffffffffffffd0ull);
    x3_ = XLD((R(5)+0x30ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x4_ = x15_;
    R(8) = R(7);
    R(2) = R(6);
    x_MULSS(&x5_, x6_);
    x1_ = x13_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffdcull), 0x0ull);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, x6_);
    ST32((R(5)+0xffffffffffffffecull), 0x0ull);
    x_MULSS(&x7_, x6_);
    x2_ = x15_;
    x0_ = x11_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x5_);
    x6_ = x12_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x6_, x7_);
    x_MULSS(&x15_, x3_);
    x_ADDSS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 4);
    x0_ = x13_;
    XST((R(5)+0xffffffffffffffe4ull), x9_, 4);
    x_MULSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffe8ull), x8_, 4);
    x_ADDSS(&x6_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x4_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x13_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 4);
    x0_ = x11_;
    x_MULSS(&x11_, x7_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x12_, x11_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x12_, x14_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x15_, x12_);
    XST((R(5)+0xffffffffffffffd4ull), x2_, 4);
    x_ADDSS(&x15_, x13_);
    XST((R(5)+0xffffffffffffffd8ull), x15_, 4);
    R(4) -= 8; STS64(R(4), 0x19a2072ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (uint32_t)(LD32((R(14)+0x28cull)));
    R(1) = LD64((R(12)));
    R(0) = (uint32_t)((R(15)*4));
    R(3) = (uint32_t)((R(0)*2+0xfull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x19a2094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(12)+0x10ull)));
    R(0) = LD64((R(12)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = LD64((R(0)+R(1)*8));
    R(0) = R(7);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_19a2106; }
    goto L_19a20b3;
L_19a20b3:
    R(0) = (uint32_t)(LD32((R(12)+0x14ull)));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)(LD32((R(12)+0x10ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST64((R(5)+0x8ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19a20e5; }
    goto L_19a20cc;
L_19a20cc:
    R(2) = (R(5)+0x8ull);
    R(1) = (R(12)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x19a20daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1906540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)));
    R(4) -= 8; STS64(R(4), 0x19a20e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19a2111;
L_19a20e5:
    R(0) = LD64((R(12)+0x8ull));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a20f6; }
    goto L_19a20f3;
L_19a20f3:
    ST64((R(2)), R(7));
    goto L_19a20f6;
L_19a20f6:
    { uint64_t a_ = LD32((R(12)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(12)+0x10ull), r_);
    }
    R(1) = LD64((R(12)));
    R(4) -= 8; STS64(R(4), 0x19a2104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19a2111;
L_19a2106:
    R(1) = LD64((R(12)));
    R(4) -= 8; STS64(R(4), 0x19a210full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a2111;
L_19a2111:
    R(0) = (uint32_t)((R(15)*4));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (R(0)+R(7));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a212aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x10ull));
    R(1) = (R(5)+0x70ull);
    R(8) = (uint32_t)(LD32((R(5)+0x180ull)));
    R(9) = R(6);
    R(2) = (uint32_t)(LD8((R(5)+0x170ull)));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a2152ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19ba380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2264; }
    goto L_19a215d;
L_19a215d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a21b1; }
    goto L_19a2163;
L_19a2163:
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(8) = (R(3)+R(0)*4);
    R(0) = (R(7)+R(0)*4);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19a2179; }
    goto L_19a2174;
L_19a2174:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a21b1; }
    goto L_19a2179;
L_19a2179:
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_19a2190;
L_19a2190:
    x0_ = XLD((R(7)+R(2)*4), 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    x_MULPS(&x0_, x1_);
    XST((R(3)+R(2)*4), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLD((R(7)+R(0)*4), 16);
    x_MULPS(&x0_, x1_);
    XST((R(3)+R(0)*4), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a21afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a2190; }
    goto L_19a21b1;
L_19a21b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a2264; }
    goto L_19a21ba;
L_19a21ba:
    x2_ = XLDS((R(4)+0x30ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a2236; }
    goto L_19a21ca;
L_19a21ca:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(3)+R(1)*4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(2)+R(0)*4));
    goto L_19a21f0;
L_19a21f0:
    R(1) = (R(1)+0x10ull);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+R(1)+0xffffffffffffffecull), 4));
    x1_ = x2_;
    XST((R(1)+0xffffffffffffffecull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(1)+0xfffffffffffffff0ull), 4));
    XST((R(1)+0xfffffffffffffff0ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+R(1)+0xfffffffffffffff4ull), 4));
    XST((R(1)+0xfffffffffffffff4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(8)+R(1)+0xfffffffffffffff8ull), 4));
    XST((R(1)+0xfffffffffffffff8ull), x1_, 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a2234ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a21f0; }
    goto L_19a2236;
L_19a2236:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a2264; }
    goto L_19a223b;
L_19a223b:
    R(8) = R(7);
    R(1) = (R(3)+R(2)*4);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_19a224b;
L_19a224b:
    R(1) = (R(1)+0x4ull);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(8)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a2262ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a224b; }
    goto L_19a2264;
L_19a2264:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a226full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b7230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x18ull));
    R(8) = (R(4)+0x70ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffa8ull), R(3));
    R(2) = R(6);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(1) = (R(1)+R(13)*4);
    ST64((R(5)+0xffffffffffffffb0ull), R(1));
    R(1) = R(14);
    { uint64_t a_ = LD8((R(5)+0x170ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2307; }
    goto L_19a229c;
L_19a229c:
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19a22aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD32((R(6)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(5)+0xffffffffffffff80ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a22c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x70ull);
    R(2) = R(6);
    R(8) = (R(4)+0x50ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a22d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x70ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a22e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x70ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a22f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x70ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a2305ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199ccf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19a2380;
L_19a2307:
    STS64((R(4)+0x5cull), R(0));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19a2315ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD32((R(6)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(5)+0xffffffffffffff80ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a232bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x70ull);
    R(2) = R(6);
    R(8) = (R(4)+0x5cull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a2340ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x70ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a2350ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x70ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a2360ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x70ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a2370ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199c8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x70ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a2380ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199dd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19a2380;
L_19a2380:
    R(2) = R(7);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19a238bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x20ull));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19a2397ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x40ull));
    R(3) = LD64((R(5)+0x188ull));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x48ull), r_);
    }
    x6_ = XLDS(0x1f6dca8ull, 4);
    R(15) = (uint32_t)(LD32((R(5)+0x180ull)));
    R(12) = LD64((R(5)+0x198ull));
    STS64((R(4)+0x40ull), R(1));
    ST64((R(5)+0x188ull), R(3));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a23d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a1df0; }
    goto L_19a23de;
L_19a23de:
    x15_ = XLDS((R(4)+0x190ull), 16);
    x14_ = XLDS((R(4)+0x1a0ull), 16);
    x13_ = XLDS((R(4)+0x1b0ull), 16);
    x12_ = XLDS((R(4)+0x1c0ull), 16);
    x11_ = XLDS((R(4)+0x1d0ull), 16);
    x10_ = XLDS((R(4)+0x1e0ull), 16);
    x9_ = XLDS((R(4)+0x1f0ull), 16);
    x8_ = XLDS((R(4)+0x200ull), 16);
    x7_ = XLDS((R(4)+0x210ull), 16);
    goto L_19a242e;
L_19a242e:
    R(12) = LDS64((R(4)+0x238ull));
    R(7) = LDS64((R(4)+0x240ull));
    R(6) = LDS64((R(4)+0x278ull));
    R(13) = LDS64((R(4)+0x230ull));
    goto L_19a244e;
L_19a244e:
    x6_ = XLDS((R(4)+0x220ull), 16);
    { uint64_t a_ = R(4), b_ = 0x248ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19a2470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_19a2470:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffb10ull);
    { uint64_t a_ = R(4), b_ = 0x5f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = R(9);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(15) = R(1);
    if (CC_E(&F)) { goto L_19a24d6; }
    goto L_19a249c;
L_19a249c:
    R(4) -= 8; STS64(R(4), 0x19a24a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(8) = 0x1d37c60ull;
    R(0) = 0x1d37d90ull;
    R(9) = (uint32_t)(0x4bbull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a24c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x5f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
L_19a24d6:
    STS64((R(4)+0x628ull), R(3));
    R(2) = (R(1)+0xb0ull);
    STS64((R(4)+0x630ull), R(12));
    STS64((R(4)+0x638ull), R(13));
    XSTS((R(4)+0x5e0ull), x6_, 16);
    XSTS((R(4)+0x5d0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x19a250aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1a11410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(15)+0x28cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(14)+0x58ull));
    R(3) = (uint32_t)(LD32((R(15)+0x268ull)));
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0x88ull), R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19a2536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LD64((R(14)+0x70ull));
    R(9) = (R(5)+0x20ull);
    R(0) = LD64((R(15)+0x298ull));
    x_XORPS(&x0_, x0_);
    x_XORPS(&x1_, x1_);
    STS64((R(5)+0x90ull), R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS8((R(4)+0x20ull), 0x0ull);
    R(2) = R(14);
    R(1) = R(15);
    R(13) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0x30ull), x1_, 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    XSTS((R(5)+0x50ull), x1_, 16);
    XSTS((R(5)+0x60ull), x0_, 16);
    STS64((R(5)+0x70ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19a258eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19b4990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(12) = (uint32_t)(LD32((R(15)+0x28cull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x98ull), R(0));
    R(1) = R(14);
    R(0) = LDS64((R(5)+0x38ull));
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    R(3) = (uint32_t)((R(12)*4));
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((R(3)+R(3)));
    R(4) -= 8; STS64(R(4), 0x19a25beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS(0x1f6db88ull, 4);
    R(14) = R(0);
    x_DIVSS(&x6_, XLD((R(15)+0x288ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x80ull), R(0));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    x7_ = x6_;
    x_SHUFPS(&x7_, x7_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2c77; }
    goto L_19a25f1;
L_19a25f1:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS32((R(5)+0x520ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffa8ull), R(6));
    STS64((R(5)+0xffffffffffffffb0ull), R(7));
    goto L_19a2610;
L_19a2610:
    R(3) = LD64((R(6)));
    R(1) = (R(5)+0x110ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x3c0ull);
    R(4) -= 8; STS64(R(4), 0x19a2627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(5)+0x14cull);
    R(1) = (uint32_t)(0xcull);
    goto L_19a2633;
L_19a2633:
    ST32((R(0)+0xfffffffffffffff0ull), 0xff7fffffull);
    ST32((R(0)), 0x7f7fffffull);
    R(0) = (R(0)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a2648ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a2633; }
    goto L_19a264a;
L_19a264a:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2681; }
    goto L_19a2650;
L_19a2650:
    R(0) = LD64((R(3)+0x38ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = (R(4)+0x70ull);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    goto L_19a26a3;
L_19a2681:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    STS64((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x68ull), 0x0ull);
    goto L_19a26a3;
L_19a26a3:
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(5)), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(5)+0x10ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    XSTS((R(5)+0x14ull), x1_, 4);
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2700; }
    goto L_19a26cf;
L_19a26cf:
    R(0) = LD64((R(3)+0x40ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = (R(4)+0x70ull);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    goto L_19a2722;
L_19a2700:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    STS64((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x68ull), 0x0ull);
    goto L_19a2722;
L_19a2722:
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0xc0ull);
    STS64((R(5)+0xffffffffffffffb8ull), 0x0ull);
    x1_ = XLD((R(0)+0x14ull), 4);
    R(9) = (R(5)+0xe0ull);
    STS64((R(4)+0x48ull), R(1));
    R(2) = (R(5)+0xffffffffffffffb8ull);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(1) = (R(5)+0xd0ull);
    STS32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(8) = (uint32_t)(0xcull);
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x110ull);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(0) = (uint32_t)(LD16((R(3)+0xaull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a27b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0x80ull));
    R(1) = R(14);
    R(6) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19a27ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2a01; }
    goto L_19a27d5;
L_19a27d5:
    R(3) = (R(5)+0x138ull);
    goto L_19a27e0;
L_19a27e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2939; }
    goto L_19a27ec;
L_19a27ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2931; }
    goto L_19a27f8;
L_19a27f8:
    x0_ = XLD((R(3)+0xffffffffffffffd8ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(13));
    x1_ = XLD((R(3)+0xffffffffffffffdcull), 4);
    R(1) = R(15);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(3)+0xffffffffffffffe0ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(3)+0xffffffffffffffe8ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(3)+0xffffffffffffffecull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    x1_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(3)+0x10ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    STS32((R(4)+0x7cull), 0x0ull);
    STS32((R(5)+0xffffffffffffff8cull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    STS32((R(4)+0x6cull), 0x0ull);
    STS64((R(4)+0x48ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a28ec; }
    goto L_19a28a7;
L_19a28a7:
    R(0) = (R(5)+0xa0ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x40ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a28e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19a5760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a29f3;
L_19a28ec:
    R(0) = (R(5)+0xf0ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a292cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19a5760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a29f3;
L_19a2931:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a2973; }
    goto L_19a2939;
L_19a2939:
    x0_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x1_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(3)+0x10ull), 4);
    goto L_19a29ac;
L_19a2973:
    x0_ = XLD((R(3)+0xffffffffffffffd8ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(3)+0xffffffffffffffdcull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0xffffffffffffffe0ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLD((R(3)+0xffffffffffffffe8ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0xffffffffffffffecull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    goto L_19a29ac;
L_19a29ac:
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0xa0ull);
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(13));
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    STS32((R(4)+0x5cull), 0x0ull);
    STS32((R(4)+0x6cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19a29f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19a4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a29f3;
L_19a29f3:
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a29fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a27e0; }
    goto L_19a2a01;
L_19a2a01:
    R(12) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2b17; }
    goto L_19a2a12;
L_19a2a12:
    R(10) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a2a65; }
    goto L_19a2a1c;
L_19a2a1c:
    R(0) = (uint32_t)((R(12)+0xffffffffffffffffull));
    R(8) = (R(10)+R(0)*4);
    R(0) = (R(14)+R(0)*4);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19a2a33; }
    goto L_19a2a2e;
L_19a2a2e:
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a2a65; }
    goto L_19a2a33;
L_19a2a33:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_19a2a40;
L_19a2a40:
    x0_ = XLD((R(14)+R(2)*4), 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    x_MULPS(&x0_, x7_);
    XST((R(10)+R(2)*4), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLD((R(14)+R(0)*4), 16);
    x_MULPS(&x0_, x7_);
    XST((R(10)+R(0)*4), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a2a63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a2a40; }
    goto L_19a2a65;
L_19a2a65:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a2b17; }
    goto L_19a2a6e;
L_19a2a6e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a2ae6; }
    goto L_19a2a78;
L_19a2a78:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = R(14);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(10)+R(1)*4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(2)+R(0)*4));
    goto L_19a2aa0;
L_19a2aa0:
    R(1) = (R(1)+0x10ull);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(8)+R(1)+0xffffffffffffffecull), 4));
    x1_ = x6_;
    XST((R(1)+0xffffffffffffffecull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(8)+R(1)+0xfffffffffffffff0ull), 4));
    XST((R(1)+0xfffffffffffffff0ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(8)+R(1)+0xfffffffffffffff4ull), 4));
    XST((R(1)+0xfffffffffffffff4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(8)+R(1)+0xfffffffffffffff8ull), 4));
    XST((R(1)+0xfffffffffffffff8ull), x1_, 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a2ae4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a2aa0; }
    goto L_19a2ae6;
L_19a2ae6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a2b17; }
    goto L_19a2aeb;
L_19a2aeb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = R(14);
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(10)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19a2afe;
L_19a2afe:
    R(1) = (R(1)+0x4ull);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+R(8)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a2b15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a2afe; }
    goto L_19a2b17;
L_19a2b17:
    R(3) = (R(15)+0xb0ull);
    R(1) = R(15);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x19a2b29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19b7230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LDS64((R(5)+0x88ull));
    R(8) = (R(5)+0x20ull);
    R(12) = (uint32_t)(LDS32((R(5)+0x520ull)));
    R(2) = R(3);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS64((R(5)+0x50ull), R(7));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(5)+0x58ull), R(0));
    R(1) = (R(1)+R(12)*4);
    STS64((R(5)+0x60ull), R(1));
    R(1) = R(15);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a2bc2; }
    goto L_19a2b5e;
L_19a2b5e:
    STS64((R(5)+0xffffffffffffffc8ull), R(7));
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19a2b6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x30ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a2b80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0x20ull);
    R(2) = R(3);
    R(8) = (R(5)+0xffffffffffffffc8ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2b93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0x20ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2ba2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0x20ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2bb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0x20ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_199ccf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a2c33;
L_19a2bc2:
    STS64((R(5)+0xffffffffffffffd4ull), R(7));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19a2bceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x30ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a2be4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0x20ull);
    R(2) = R(3);
    R(8) = (R(5)+0xffffffffffffffd4ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2bf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0x20ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2c06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0x20ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2c15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0x20ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2c24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_199c8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0x20ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a2c33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_199dd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a2c33;
L_19a2c33:
    R(1) = LDS64((R(5)+0x90ull));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a2c42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LDS64((R(5)+0x98ull));
    R(1) = LDS64((R(5)+0x90ull));
    R(4) -= 8; STS64(R(4), 0x19a2c55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(5)+0xffffffffffffffa8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(5)+0xffffffffffffff9cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffb0ull), r_);
    }
    STS32((R(5)+0x520ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xffffffffffffffa8ull), R(6));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a2c71ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a2610; }
    goto L_19a2c77;
L_19a2c77:
    x6_ = XLDS((R(4)+0x5e0ull), 16);
    R(13) = LDS64((R(4)+0x638ull));
    R(12) = LDS64((R(4)+0x630ull));
    R(3) = LDS64((R(4)+0x628ull));
    x7_ = XLDS((R(4)+0x5d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x5f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_19a2cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8];
L_19a2cb0:
    R(0) = (uint32_t)(LD8((R(1)+0x18ull)));
    ST16((R(8)+0x1cull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(8)+0x28ull), R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x18ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19a2cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a2cd0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_19a2d26; }
    goto L_19a2cf6;
L_19a2cf6:
    R(4) -= 8; STS64(R(4), 0x19a2cfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(8) = 0x1d37c60ull;
    R(0) = 0x1d37cc0ull;
    R(9) = (uint32_t)(0x203ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a2d21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a2e9c;
L_19a2d26:
    R(8) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(9) = (R(5)+0xfffffffffffffff7ull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0xb0ull), R(6));
    R(6) = LD64((R(2)+0x70ull));
    x_XORPS(&x1_, x1_);
    R(2) = R(6);
    STS64((R(4)+0xb8ull), R(14));
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    XSTS((R(5)+0x7ull), x1_, 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    XSTS((R(5)+0x27ull), x1_, 16);
    XSTS((R(5)+0x37ull), x0_, 16);
    STS64((R(5)+0x47ull), 0x0ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19a2d79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b4990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x18ull));
    R(8) = (R(5)+0xfffffffffffffff7ull);
    STS64((R(5)+0x27ull), R(1));
    R(14) = R(0);
    R(1) = LD64((R(3)+0x30ull));
    R(3) = (R(7)+0xb0ull);
    STS64((R(5)+0x37ull), R(1));
    R(2) = R(3);
    R(1) = LD64((R(7)+0x298ull));
    STS64((R(5)+0x2full), 0x0ull);
    STS64((R(5)+0x17ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe7ull), 0x0ull);
    { uint64_t a_ = LD8((R(1))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(7);
    STS32((R(5)+0xffffffffffffffefull), 0x0ull);
    if (CC_E(&F)) { goto L_19a2e1e; }
    goto L_19a2dc8;
L_19a2dc8:
    R(4) -= 8; STS64(R(4), 0x19a2dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2ddcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b4e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2defull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2dfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2e0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2e1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199ccf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a2e81;
L_19a2e1e:
    R(4) -= 8; STS64(R(4), 0x19a2e23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2e32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b4e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2e45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2e54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2e63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2e72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199c8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a2e81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199dd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a2e81;
L_19a2e81:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19a2e8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0xb8ull));
    R(6) = LDS64((R(4)+0xb0ull));
    goto L_19a2e9c;
L_19a2e9c:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a2ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_19a2ec0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0xf0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19a2ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19a2ed0:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x58ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x210ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(1)*4+0x1e0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x28ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x2a0ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_19a2f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_19a2f00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x100ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19a2f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19a2f10:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(9);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a36fe; }
    goto L_19a2f35;
L_19a2f35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a36fe; }
    goto L_19a2f3e;
L_19a2f3e:
    x0_ = XLDS((R(4)+0x50ull), 4);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x2_ = XLDS(0x1f70010ull, 4);
    R(9) = (uint32_t)(0xffffull);
    x3_ = XLDS(0x1f6dca8ull, 4);
    x1_ = XLDS(0x1f6da9cull, 4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x20ull), R(12));
    R(12) = LDS64((R(4)+0x150ull));
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS((R(4)+0x58ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS((R(4)+0x54ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    XSTS((R(4)+0x28ull), x12_, 4);
    XSTS((R(4)+0x24ull), x11_, 4);
    XST((R(0)+0x10ull), x0_, 4);
    x10_ = XLDS((R(4)+0x4cull), 4);
    x13_ = XLDS((R(4)+0x48ull), 4);
    x14_ = XLDS((R(4)+0x44ull), 4);
    x15_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x20ull), x10_, 4);
    ST64((R(0)+0x18ull), R(6));
    goto L_19a3000;
L_19a3000:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(3) = R(7);
    { uint64_t a_ = R(7), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(3))), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a365a; }
    goto L_19a3019;
L_19a3019:
    R(6) = (uint32_t)(LD16((R(3)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a365a; }
    goto L_19a3026;
L_19a3026:
    { uint64_t a_ = LD8((R(3)+0x1ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a365a; }
    goto L_19a3030;
L_19a3030:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a31bd; }
    goto L_19a3039;
L_19a3039:
    x7_ = XLD((R(15)+0xcull), 4);
    R(2) = (R(4)+0x40ull);
    x11_ = XLD((R(15)), 4);
    R(1) = (R(4)+0x30ull);
    x8_ = XLD((R(15)+0x4ull), 4);
    x_XORPS(&x11_, x2_);
    x9_ = XLD((R(15)+0x8ull), 4);
    x_XORPS(&x8_, x2_);
    x5_ = XLD((R(12)+0x10ull), 4);
    x_XORPS(&x9_, x2_);
    x4_ = XLD((R(12)+0x14ull), 4);
    x0_ = x11_;
    x_SUBSS(&x5_, XLD((R(15)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(15)+0x14ull), 4));
    x6_ = XLD((R(12)+0x18ull), 4);
    x2_ = x8_;
    x_SUBSS(&x6_, XLD((R(15)+0x18ull), 4));
    XSTS((R(4)+0x30ull), x11_, 4);
    x10_ = x8_;
    x_MULSS(&x5_, x3_);
    x12_ = x9_;
    R(8) = R(12);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x6_, x3_);
    x3_ = x7_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x10_, x6_);
    x1_ = x9_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x8_, 4);
    x0_ = x9_;
    XSTS((R(4)+0x38ull), x9_, 4);
    x_MULSS(&x0_, x4_);
    XSTS((R(4)+0x3cull), x7_, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x10_, x7_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x1_ = x8_;
    x_MULSS(&x8_, x5_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x11_, x8_);
    XSTS((R(4)+0x138ull), x10_, 4);
    x_MULSS(&x12_, x7_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x11_, x9_);
    XSTS((R(4)+0x28ull), x12_, 4);
    XSTS((R(4)+0x24ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x19a318eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f6da9cull, 4);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(9) = (uint32_t)(0xffffull);
    x10_ = XLD((R(0)+0xcull), 4);
    x15_ = XLD((R(0)), 4);
    x14_ = XLD((R(0)+0x4ull), 4);
    x13_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x20ull), x10_, 4);
    goto L_19a31bd;
L_19a31bd:
    x8_ = XLD((R(3)+0x1cull), 4);
    x9_ = x10_;
    x6_ = XLD((R(3)+0x20ull), 4);
    x_ADDSS(&x8_, x8_);
    x7_ = XLD((R(3)+0x24ull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x9_, x10_);
    x0_ = x15_;
    x4_ = x14_;
    x_MULSS(&x0_, x8_);
    x5_ = x14_;
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x5_, x7_);
    x1_ = x13_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x7_);
    x0_ = x13_;
    x3_ = x13_;
    x_MULSS(&x0_, x6_);
    x2_ = x15_;
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x6_);
    x0_ = x9_;
    x1_ = x15_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6db6cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_19a3642; }
    goto L_19a32c3;
L_19a32c3:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a3425; }
    goto L_19a32d1;
L_19a32d1:
    R(0) = (R(3)+0x48ull);
    goto L_19a32e0;
L_19a32e0:
    x8_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x0_ = x15_;
    x5_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x8_, x8_);
    x6_ = XLD((R(0)), 4);
    x_ADDSS(&x5_, x5_);
    x_ADDSS(&x6_, x6_);
    x4_ = x14_;
    x2_ = x13_;
    x7_ = x14_;
    x1_ = x13_;
    x3_ = x15_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x7_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x15_;
    x_MULSS(&x4_, x10_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x14_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x138ull), 4);
    x_ADDSS(&x0_, x4_);
    x4_ = XLD((R(0)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(0)+0xffffffffffffffe8ull), 4);
    x_ADDSS(&x1_, x2_);
    x2_ = x11_;
    x_ADDSS(&x2_, x3_);
    x3_ = XLD((R(0)+0xffffffffffffffe4ull), 4);
    x_MULSS(&x4_, XLD((R(3)+0x10ull), 4));
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x4_, x0_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x4_.f[0], (XLDS((R(4)+0x158ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_19a3642; }
    goto L_19a3417;
L_19a3417:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a341full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a32e0; }
    goto L_19a3425;
L_19a3425:
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a3675; }
    goto L_19a3435;
L_19a3435:
    ST16((R(14)+R(0)*4+0x1d84ull), (uint64_t)(uint16_t)R(9));
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    ST16((R(14)+R(0)*4+0x1d86ull), (uint64_t)(uint16_t)R(9));
    x6_ = XLD((R(15)+0xcull), 4);
    x3_ = XLD((R(15)+0x4ull), 4);
    x9_ = x6_;
    x12_ = XLD((R(15)), 4);
    x0_ = x3_;
    x7_ = XLD((R(15)+0x8ull), 4);
    x5_ = x12_;
    x11_ = XLD((R(3)+0x10ull), 4);
    x1_ = x7_;
    x8_ = XLD((R(3)+0x14ull), 4);
    x_ADDSS(&x11_, x11_);
    x10_ = XLD((R(3)+0x18ull), 4);
    x_ADDSS(&x8_, x8_);
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    x_ADDSS(&x10_, x10_);
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x9_, x6_);
    x_MULSS(&x5_, x11_);
    x4_ = x3_;
    x_MULSS(&x0_, x8_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, x10_);
    x2_ = x7_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x4_, x10_);
    x_MULSS(&x2_, x11_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x12_;
    x_SUBSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x12_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x0_, x8_);
    x1_ = x3_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x2_, x6_);
    XST((R(14)+R(1)*4), x4_, 4);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x12_, x3_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x12_, x6_);
    XST((R(14)+R(1)*4+0x4ull), x2_, 4);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x12_, x7_);
    XST((R(14)+R(1)*4+0x8ull), x12_, 4);
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    ST32((R(14)+R(0)*4+0x1c80ull), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    { uint64_t a_ = R(0), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    ST32((R(14)+R(1)*8), 0x7e7fffffull);
    ST32((R(14)+R(1)*8+0x4ull), 0x7e7fffffull);
    ST32((R(14)+R(1)*8+0x8ull), 0x7e7fffffull);
    ST32((R(14)+R(1)*8+0xcull), 0xfe7fffffull);
    ST32((R(14)+R(1)*8+0x10ull), 0xfe7fffffull);
    ST32((R(14)+R(1)*8+0x14ull), 0xfe7fffffull);
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    ST32((R(14)+R(0)*4+0x1d00ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(14)+0x1e08ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x1e08ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)), 16);
    XST((R(1)+R(14)+0xb00ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+R(14)+0xb10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+R(14)+0xb20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+R(14)+0xb30ull), x1_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+R(14)+0xb40ull), x0_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+R(14)+0xb50ull), x1_, 16);
    x0_ = XLD((R(3)+0x60ull), 8);
    XST((R(1)+R(14)+0xb60ull), x0_, 8);
    goto L_19a3642;
L_19a3642:
    x1_ = XLDS(0x1f6da9cull, 4);
    x2_ = XLDS(0x1f70010ull, 4);
    x3_ = XLDS(0x1f6dca8ull, 4);
    goto L_19a365a;
L_19a365a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a36f7; }
    goto L_19a3662;
L_19a3662:
    x11_ = XLDS((R(4)+0x24ull), 4);
    x12_ = XLDS((R(4)+0x28ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a3670ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a3000;
L_19a3675:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_19a3677;
L_19a3677:
    R(6) = LDS64((R(4)+0x140ull));
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(13) = LDS64((R(4)+0x100ull));
    R(12) = LDS64((R(4)+0x148ull));
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(3) = LDS64((R(4)+0x130ull));
    x15_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_19a36f7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a36f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a3677;
L_19a36fe:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19a3710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_19a3710:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff70ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(15) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_19a376a; }
    goto L_19a3733;
L_19a3733:
    R(4) -= 8; STS64(R(4), 0x19a3738ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d37c60ull;
    R(0) = 0x1d37cc0ull;
    R(9) = (uint32_t)(0x221ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a375eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_19a376a:
    STS64((R(4)+0x1b8ull), R(3));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(3) = (uint32_t)(LD32((R(1)+0x268ull)));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x188ull), R(6));
    x_XORPS(&x1_, x1_);
    STS64((R(4)+0x180ull), R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x178ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x170ull), R(14));
    R(14) = LD64((R(2)+0x70ull));
    R(2) = R(14);
    STS64((R(5)+0xb0ull), R(14));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x19a37ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_19b4990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x30ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    x_XORPS(&x0_, x0_);
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xc0ull), R(0));
    R(12) = R(0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x19a3807ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a3ab3; }
    goto L_19a3812;
L_19a3812:
    R(15) = LD64((R(15)));
    R(12) = (R(0)+0x18ull);
    XSTS((R(4)+0x160ull), x6_, 16);
    XSTS((R(4)+0x150ull), x7_, 16);
    XSTS((R(4)+0x140ull), x8_, 16);
    XSTS((R(4)+0x130ull), x9_, 16);
    R(14) = (R(15)+0x14ull);
    XSTS((R(4)+0x120ull), x10_, 16);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    XSTS((R(4)+0x110ull), x11_, 16);
    XSTS((R(4)+0x100ull), x12_, 16);
    XSTS((R(4)+0xf0ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    goto L_19a3870;
L_19a3870:
    R(0) = LD64((R(7)+0x260ull));
    R(8) = (R(4)+0x60ull);
    R(2) = (R(4)+0x3cull);
    R(1) = LD64((R(0)+R(13)+0x40ull));
    x2_ = XLD((R(1)+0x7cull), 4);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(14)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x1_, XLD((R(15)+R(12)+0xffffffffffffffe8ull), 4));
    x_MULSS(&x0_, XLD((R(14)+0xfffffffffffffff0ull), 4));
    XST((R(12)+0xfffffffffffffff0ull), x2_, 4);
    XST((R(12)+0xffffffffffffffe8ull), x1_, 4);
    XST((R(12)+0xffffffffffffffecull), x0_, 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x10_ = XLD((R(1)), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x9_ = x10_;
    x_ADDSS(&x9_, x10_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x8_ = x12_;
    x_MULSS(&x8_, x1_);
    x11_ = x12_;
    x_MULSS(&x12_, x2_);
    x6_ = x9_;
    x_MULSS(&x11_, x0_);
    x5_ = x9_;
    x_MULSS(&x6_, x1_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x1_ = x3_;
    x_MULSS(&x5_, x0_);
    x2_ = x13_;
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x1_, x5_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x2_, x4_);
    x_ADDSS(&x12_, x6_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x48ull), x5_, 4);
    XSTS((R(4)+0x3cull), x2_, 4);
    x_SUBSS(&x8_, x7_);
    x2_ = x13_;
    XSTS((R(4)+0x54ull), x12_, 4);
    x_SUBSS(&x2_, x10_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    x1_ = x2_;
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x5cull), x2_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x19a39adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_189eb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(14)+0x4ull), 4);
    x1_ = XLD((R(14)), 4);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x8_ = XLDS((R(4)+0x7cull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x2_ = XLDS((R(4)+0x6cull), 4);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x4_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(14)+0xfffffffffffffffcull), 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x6_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = R(13), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x5_ = XLDS((R(4)+0x64ull), 4);
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x1_, x9_);
    XST((R(12)+0xfffffffffffffff8ull), x6_, 4);
    XST((R(12)+0xfffffffffffffffcull), x5_, 4);
    XST((R(12)), x1_, 4);
    { uint64_t a_ = R(12), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x19a3a59ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_19a3870; }
    goto L_19a3a5f;
L_19a3a5f:
    R(14) = LDS64((R(5)+0xb0ull));
    R(12) = LDS64((R(5)+0xc0ull));
    x13_ = XLDS((R(4)+0xf0ull), 16);
    x12_ = XLDS((R(4)+0x100ull), 16);
    x11_ = XLDS((R(4)+0x110ull), 16);
    x10_ = XLDS((R(4)+0x120ull), 16);
    x9_ = XLDS((R(4)+0x130ull), 16);
    x8_ = XLDS((R(4)+0x140ull), 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    x6_ = XLDS((R(4)+0x160ull), 16);
    goto L_19a3ab3;
L_19a3ab3:
    R(0) = LD64((R(7)+0x298ull));
    R(3) = (R(7)+0xb0ull);
    R(13) = LDS64((R(4)+0x178ull));
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(6));
    R(1) = R(7);
    STS64((R(4)+0x30ull), 0x0ull);
    R(2) = R(3);
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS32((R(4)+0x38ull), 0x0ull);
    if (CC_E(&F)) { goto L_19a3b4b; }
    goto L_19a3aed;
L_19a3aed:
    R(4) -= 8; STS64(R(4), 0x19a3af2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a3b08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(8) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3b1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3b2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3b3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_199ccf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19a3bb6;
L_19a3b4b:
    R(4) -= 8; STS64(R(4), 0x19a3b50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a3b66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(8) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3b7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3b89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3b98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_199c8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a3bb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_199dd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19a3bb6;
L_19a3bb6:
    R(2) = R(12);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a3bc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x19a3bccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LDS64((R(4)+0x170ull));
    R(12) = LDS64((R(4)+0x180ull));
    R(6) = LDS64((R(4)+0x188ull));
    R(3) = LDS64((R(4)+0x1b8ull));
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_19a3c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_19a3c00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = R(8);
    R(6) = R(1);
    if (CC_E(&F)) { goto L_19a3c57; }
    goto L_19a3c20;
L_19a3c20:
    R(4) -= 8; STS64(R(4), 0x19a3c25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(8) = 0x1d37c60ull;
    R(0) = 0x1d37bf0ull;
    R(9) = (uint32_t)(0x1a4ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a3c4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_19a3c57:
    x2_ = XLDS(0x1f70010ull, 4);
    x0_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x0_, x2_);
    R(0) = LD64((R(1)+0x298ull));
    x_XORPS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    STS64((R(4)+0xc0ull), R(3));
    x_XORPS(&x0_, x2_);
    STS64((R(4)+0xc8ull), R(7));
    R(7) = (uint32_t)(LD32((R(1)+0x268ull)));
    XSTS((R(5)+0xffffffffffffffdbull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffdfull), x1_, 4);
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(4)+0xd8ull), R(15));
    R(15) = LD64((R(8)+0x70ull));
    if (CC_E(&F)) { goto L_19a3f16; }
    goto L_19a3cb7;
L_19a3cb7:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0xd0ull), R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a3ccfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLDS(0x1f6db88ull, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a3e4e; }
    goto L_19a3ce8;
L_19a3ce8:
    R(1) = (uint32_t)((R(7)+0xfffffffffffffffcull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (R(0)+0x18ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)((R(1)*4));
    goto L_19a3d10;
L_19a3d10:
    R(0) = LD64((R(6)+0x260ull));
    x3_ = x4_;
    x2_ = XLDS((R(5)+0xffffffffffffffd7ull), 4);
    R(2) = (R(2)+0x80ull);
    x1_ = XLDS((R(5)+0xffffffffffffffdbull), 4);
    R(8) = (R(8)+0x160ull);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 4);
    R(1) = LD64((R(8)+R(0)+0xfffffffffffffee0ull));
    x_DIVSS(&x3_, XLD((R(1)+0x7cull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x3_ = x4_;
    XST((R(2)+0xffffffffffffff68ull), x2_, 4);
    XST((R(2)+0xffffffffffffff6cull), x1_, 4);
    XST((R(2)+0xffffffffffffff70ull), x0_, 4);
    ST64((R(2)+0xffffffffffffff78ull), R(3));
    ST32((R(2)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(6)+0x260ull));
    x2_ = XLDS((R(5)+0xffffffffffffffd7ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffdbull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 4);
    R(1) = LD64((R(8)+R(0)+0xffffffffffffff38ull));
    x_DIVSS(&x3_, XLD((R(1)+0x7cull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x3_ = x4_;
    XST((R(2)+0xffffffffffffff88ull), x2_, 4);
    XST((R(2)+0xffffffffffffff8cull), x1_, 4);
    XST((R(2)+0xffffffffffffff90ull), x0_, 4);
    ST64((R(2)+0xffffffffffffff98ull), R(3));
    ST32((R(2)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(6)+0x260ull));
    x2_ = XLDS((R(5)+0xffffffffffffffd7ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffdbull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 4);
    R(1) = LD64((R(8)+R(0)+0xffffffffffffff90ull));
    x_DIVSS(&x3_, XLD((R(1)+0x7cull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x3_ = x4_;
    XST((R(2)+0xffffffffffffffa8ull), x2_, 4);
    XST((R(2)+0xffffffffffffffacull), x1_, 4);
    XST((R(2)+0xffffffffffffffb0ull), x0_, 4);
    ST64((R(2)+0xffffffffffffffb8ull), R(3));
    ST32((R(2)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(6)+0x260ull));
    x2_ = XLDS((R(5)+0xffffffffffffffd7ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffdbull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 4);
    R(1) = LD64((R(8)+R(0)+0xffffffffffffffe8ull));
    x_DIVSS(&x3_, XLD((R(1)+0x7cull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    XST((R(2)+0xffffffffffffffc8ull), x2_, 4);
    XST((R(2)+0xffffffffffffffccull), x1_, 4);
    XST((R(2)+0xffffffffffffffd0ull), x0_, 4);
    ST64((R(2)+0xffffffffffffffd8ull), R(3));
    ST32((R(2)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19a3e48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19a3d10; }
    goto L_19a3e4e;
L_19a3e4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a3ebe; }
    goto L_19a3e53;
L_19a3e53:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(14)+0x18ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_19a3e6b;
L_19a3e6b:
    R(0) = LD64((R(6)+0x260ull));
    x3_ = x4_;
    x2_ = XLDS((R(5)+0xffffffffffffffd7ull), 4);
    R(2) = (R(2)+0x20ull);
    x1_ = XLDS((R(5)+0xffffffffffffffdbull), 4);
    R(8) = (R(8)+0x58ull);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 4);
    R(1) = LD64((R(0)+R(8)+0xffffffffffffffe8ull));
    x_DIVSS(&x3_, XLD((R(1)+0x7cull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    XST((R(2)+0xffffffffffffffc8ull), x2_, 4);
    XST((R(2)+0xffffffffffffffccull), x1_, 4);
    XST((R(2)+0xffffffffffffffd0ull), x0_, 4);
    ST64((R(2)+0xffffffffffffffd8ull), R(3));
    ST32((R(2)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x19a3ebcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_19a3e6b; }
    goto L_19a3ebe;
L_19a3ebe:
    R(0) = LD64((R(13)+0x30ull));
    R(2) = (R(6)+0xb0ull);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0x27ull), R(0));
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    R(8) = (R(5)+0xffffffffffffffe7ull);
    XSTS((R(5)+0x7ull), x1_, 16);
    R(1) = R(6);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    STS64((R(5)+0x2full), R(3));
    STS64((R(5)+0x37ull), R(3));
    STS64((R(5)+0xffffffffffffffffull), R(14));
    R(4) -= 8; STS64(R(4), 0x19a3efeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_199ccf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a3f09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(14) = LDS64((R(4)+0xd0ull));
    goto L_19a3feb;
L_19a3f16:
    x_XORPS(&x0_, x0_);
    R(9) = (R(5)+0xffffffffffffffe7ull);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xfffffffffffffff7ull), x1_, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0x7ull), x0_, 16);
    R(2) = R(15);
    XSTS((R(5)+0x17ull), x1_, 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    STS64((R(5)+0x37ull), R(3));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x19a3f4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_19b4990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = LD64((R(13)+0x30ull));
    R(8) = (R(5)+0xffffffffffffffe7ull);
    STS64((R(5)+0x7ull), R(3));
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0x27ull), R(1));
    R(3) = (R(6)+0xb0ull);
    R(1) = R(6);
    XSTS((R(5)+0x17ull), x0_, 16);
    R(2) = R(3);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19a3f7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0xfffffffffffffff7ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a3f91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = (R(5)+0xffffffffffffffe7ull);
    R(2) = R(3);
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19a3fa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19a3fb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19a3fc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19a3fd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_199c8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19a3fe0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_199dd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(7);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a3febull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_19a3feb;
L_19a3feb:
    R(7) = LDS64((R(4)+0xc8ull));
    R(3) = LDS64((R(4)+0xc0ull));
    R(15) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_19a4010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a4010:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(1);
    if (CC_E(&F)) { goto L_19a4059; }
    goto L_19a4025;
L_19a4025:
    R(4) -= 8; STS64(R(4), 0x19a402aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(8) = 0x1d37c60ull;
    R(0) = 0x1d37e20ull;
    R(9) = (uint32_t)(0x7e8ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a4050ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_19a4059:
    R(8) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0xe8ull), R(3));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0xc8ull), R(6));
    x_XORPS(&x1_, x1_);
    STS64((R(4)+0xc0ull), R(7));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(2)+0x70ull));
    STS64((R(4)+0xb8ull), R(12));
    STS64((R(4)+0xb0ull), R(13));
    R(13) = LD64((R(2)+0x10ull));
    R(2) = R(7);
    STS64((R(4)+0xa8ull), R(14));
    STS64((R(4)+0xa0ull), R(15));
    R(15) = (uint32_t)(LD32((R(1)+0x28cull)));
    STS64((R(4)+0xe0ull), R(7));
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(3) = (uint32_t)((R(15)*4));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    STS64((R(4)+0x90ull), R(6));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(6));
    R(4) -= 8; STS64(R(4), 0x19a40faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19b4990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xf8ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a410full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0x298ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(0));
    R(14) = R(0);
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x60ull), R(6));
    R(12) = (uint32_t)(LD8((R(1))));
    R(1) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0xf0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a4145ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a424a; }
    goto L_19a414e;
L_19a414e:
    R(7) = R(14);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_19a4160;
L_19a4160:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)*4);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x80ull), R(1));
    R(1) = R(5);
    ST32((R(7)), 0x3f800000ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a4192; }
    goto L_19a4183;
L_19a4183:
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x19a418dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_199be50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a4223;
L_19a4192:
    R(3) = (R(5)+0xb0ull);
    STS64((R(4)+0x30ull), 0x0ull);
    R(2) = R(3);
    STS32((R(4)+0x38ull), 0x0ull);
    R(8) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x19a41b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(4)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a41ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(4)+0x40ull);
    R(2) = R(3);
    R(8) = (R(4)+0x30ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19a41e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(4)+0x40ull);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19a41f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(4)+0x40ull);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19a4203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(4)+0x40ull);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19a4213ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_199c8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(4)+0x40ull);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x19a4223ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_199dd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a4223;
L_19a4223:
    ST32((R(7)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19a4234ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19a4160; }
    goto L_19a423a;
L_19a423a:
    R(7) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0xf0ull));
    goto L_19a424a;
L_19a424a:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a4255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LDS64((R(4)+0xf8ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a4265ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0xa0ull));
    R(14) = LDS64((R(4)+0xa8ull));
    R(13) = LDS64((R(4)+0xb0ull));
    R(12) = LDS64((R(4)+0xb8ull));
    R(7) = LDS64((R(4)+0xc0ull));
    R(6) = LDS64((R(4)+0xc8ull));
    R(3) = LDS64((R(4)+0xe8ull));
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a42b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19a42b0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a42ed; }
    goto L_19a42bd;
L_19a42bd:
    R(4) -= 8; STS64(R(4), 0x19a42c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(8) = 0x1d37c60ull;
    R(0) = 0x1d37e20ull;
    R(9) = (uint32_t)(0x7d4ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a42e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_19a42ed:
    R(0) = LD64((R(1)+0x298ull));
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a4302; }
    goto L_19a42f9;
L_19a42f9:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_199a030(c); return;
L_19a4302:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_199a750(c); return;
}

void F_19a4310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19a4310:
    R(1) = LD64((R(1)+0xb0ull));
    R(8) = R(9);
    R(9) = LDS64((R(4)+0x28ull));
    c->r[1] = r1_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_19bb3a0(c); return;
}

void F_19a4330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_19a4330:
    TAIL F_19bb3a0(c); return;
}

void F_19a4340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19a4340:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x260ull));
    R(7) = R(2);
    R(12) = LD64((R(1)+0x278ull));
    R(6) = R(1);
    R(5) = LDS64((R(4)+0x1a0ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    ST64((R(0)+0x10ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(8) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(1) = R(5);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x19a439full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x1a8ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLDS(0x1f70010ull, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x5_ = XLD((R(0)+0x10ull), 4);
    x4_ = XLD((R(0)+0x14ull), 4);
    x_XORPS(&x5_, x8_);
    x3_ = XLD((R(0)+0x18ull), 4);
    x_XORPS(&x4_, x8_);
    x2_ = XLD((R(0)), 4);
    x_XORPS(&x3_, x8_);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x2_, x8_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x1_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_XORPS(&x0_, x8_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x10ull), x5_, 4);
    XST((R(0)+0x14ull), x4_, 4);
    XST((R(0)+0x18ull), x3_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a44b9; }
    goto L_19a4421;
L_19a4421:
    R(8) = LD64((R(6)+0x270ull));
    R(1) = (R(3)+R(3)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (R(3)+R(3)*2);
    { uint64_t a_ = R(8), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(10) = R(3);
    R(1) = (R(4)+0x60ull);
    { uint64_t a_ = R(9), b_ = LD64((R(6)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19a446aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0))));
    R(8) = R(0);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD32((R(9)+R(14)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(11));
    R(3) = (uint32_t)(LD32((R(9)+R(14)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a44b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a4421; }
    goto L_19a44b9;
L_19a44b9:
    ST64((R(7)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x188ull));
    ST64((R(7)+0x8ull), 0x0ull);
    ST64((R(7)+0x10ull), 0x0ull);
    ST64((R(7)+0x18ull), 0x0ull);
    if (CC_NE(&F)) { goto L_19a4844; }
    goto L_19a44e9;
L_19a44e9:
    x7_ = XLD((R(5)+0x8ull), 4);
    x6_ = XLD((R(5)+0x4ull), 4);
    x_XORPS(&x7_, x8_);
    x5_ = XLD((R(5)+0x10ull), 4);
    x_XORPS(&x6_, x8_);
    x2_ = XLD((R(5)+0x14ull), 4);
    x_XORPS(&x5_, x8_);
    x0_ = XLD((R(5)), 4);
    x_XORPS(&x2_, x8_);
    XSTS((R(4)+0x100ull), x9_, 16);
    x_XORPS(&x0_, x8_);
    XSTS((R(4)+0xf0ull), x10_, 16);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(6)+0x30cull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(6)+0x2fcull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(6)+0x300ull), 4));
    XSTS((R(4)+0xe0ull), x11_, 16);
    XSTS((R(4)+0xd0ull), x12_, 16);
    x12_ = x7_;
    x_MULSS(&x12_, XLD((R(6)+0x2f8ull), 4));
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0xc0ull), x13_, 16);
    x13_ = x7_;
    x_MULSS(&x13_, XLD((R(6)+0x2f4ull), 4));
    XSTS((R(4)+0x190ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(6)+0x308ull), 4));
    XSTS((R(4)+0x198ull), x2_, 4);
    x_MULSS(&x2_, XLD((R(6)+0x310ull), 4));
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0xb0ull), x14_, 16);
    x0_ = XLDS((R(4)+0x190ull), 4);
    x14_ = x7_;
    x_MULSS(&x14_, XLD((R(6)+0x2f0ull), 4));
    x1_ = x0_;
    XSTS((R(4)+0x1a0ull), x5_, 4);
    x_MULSS(&x5_, XLD((R(6)+0x304ull), 4));
    XSTS((R(4)+0xa0ull), x15_, 16);
    x15_ = XLD((R(5)+0x18ull), 4);
    x_ADDSS(&x5_, x2_);
    XSTS((R(4)+0x1a8ull), x7_, 4);
    x7_ = XLD((R(6)+0x2e0ull), 4);
    x2_ = x0_;
    x_XORPS(&x15_, x8_);
    x_MULSS(&x0_, x7_);
    x8_ = XLD((R(6)+0x2d8ull), 4);
    x11_ = x15_;
    x_MULSS(&x11_, XLD((R(6)+0x31cull), 4));
    x9_ = x15_;
    x_MULSS(&x9_, XLD((R(6)+0x314ull), 4));
    x10_ = x15_;
    x_MULSS(&x10_, XLD((R(6)+0x318ull), 4));
    x_ADDSS(&x11_, x5_);
    x5_ = x6_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x5_, XLD((R(6)+0x2ecull), 4));
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x10_, x4_);
    XSTS((R(4)+0x180ull), x6_, 4);
    x3_ = x6_;
    x4_ = x6_;
    x6_ = XLD((R(6)+0x2dcull), 4);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x3_, XLD((R(6)+0x2e4ull), 4));
    x_MULSS(&x4_, XLD((R(6)+0x2e8ull), 4));
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x14_, x2_);
    x2_ = XLDS((R(4)+0x1a0ull), 4);
    x0_ = x2_;
    x_ADDSS(&x12_, x11_);
    x11_ = XLDS((R(4)+0x198ull), 4);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x14_, x9_);
    x9_ = x11_;
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x13_, x10_);
    x10_ = XLDS((R(4)+0x190ull), 4);
    x6_ = x11_;
    x_MULSS(&x11_, XLD((R(6)+0x2f4ull), 4));
    x3_ = x10_;
    x_MULSS(&x6_, XLD((R(6)+0x2e8ull), 4));
    x1_ = x15_;
    x_MULSS(&x3_, XLD((R(6)+0x324ull), 4));
    x_MULSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x1a8ull), 4);
    x_MULSS(&x1_, x7_);
    x4_ = x8_;
    x_MULSS(&x4_, XLD((R(6)+0x338ull), 4));
    x_ADDSS(&x9_, x0_);
    x7_ = XLDS((R(4)+0x180ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(6)+0x2f0ull), 4));
    x5_ = x8_;
    x_MULSS(&x0_, XLD((R(6)+0x2e4ull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x5_, XLD((R(6)+0x33cull), 4));
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x8_, XLD((R(6)+0x340ull), 4));
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(6)+0x2ecull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x15_, XLD((R(6)+0x2f8ull), 4));
    x2_ = x10_;
    x_MULSS(&x10_, XLD((R(6)+0x328ull), 4));
    x0_ = x7_;
    x_MULSS(&x2_, XLD((R(6)+0x320ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, XLD((R(6)+0x32cull), 4));
    x_ADDSS(&x11_, x15_);
    x15_ = XLDS((R(4)+0xa0ull), 16);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(6)+0x330ull), 4));
    x_MULSS(&x7_, XLD((R(6)+0x334ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(7)), x14_, 4);
    x_ADDSS(&x3_, x1_);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(7)+0x4ull), x13_, 4);
    x_ADDSS(&x10_, x7_);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x_ADDSS(&x2_, x4_);
    XST((R(7)+0x8ull), x12_, 4);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x_ADDSS(&x3_, x5_);
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(11));
    x_ADDSS(&x10_, x8_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x11_, x10_);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    XST((R(7)+0x10ull), x9_, 4);
    x9_ = XLDS((R(4)+0x100ull), 16);
    XST((R(7)+0x14ull), x6_, 4);
    XST((R(7)+0x18ull), x11_, 4);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(11));
    goto L_19a4844;
L_19a4844:
    x8_ = XLDS((R(4)+0x110ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(15) = LDS64((R(4)+0x140ull));
    x0_ = XLD((R(0)+R(14)+0x20ull), 16);
    x1_ = XLD((R(0)+R(14)+0x30ull), 16);
    R(0) = R(11);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    goto L_19a4875;
L_19a4875:
    R(1) = LD64((R(4)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a4895; }
    goto L_19a487f;
L_19a487f:
    ST64((R(4)+R(0)*8+0x40ull), 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a4891ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a4875; }
    goto L_19a4893;
L_19a4893:
    goto L_19a48a0;
L_19a4895:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(4)+R(0)*8+0x40ull), R(1));
    goto L_19a48a0;
L_19a48a0:
    R(14) = LDS64((R(4)+0x1b0ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    goto L_19a48b4;
L_19a48b4:
    R(0) = x7_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a48f2; }
    goto L_19a48be;
L_19a48be:
    x0_ = x7_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a48f2; }
    goto L_19a48d1;
L_19a48d1:
    R(0) = x6_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a48f2; }
    goto L_19a48db;
L_19a48db:
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a4a45; }
    goto L_19a48f2;
L_19a48f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = R(11);
    goto L_19a4900;
L_19a4900:
    R(9) = LD64((R(4)+R(0)*8+0x40ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a4918; }
    goto L_19a490a;
L_19a490a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a4914ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a4900; }
    goto L_19a4916;
L_19a4916:
    goto L_19a4946;
L_19a4918:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19a4946;
L_19a4946:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(10)+R(10)*8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (R(10)+R(10)*4);
    STS64((R(4)+0x38ull), R(7));
    { uint64_t a_ = R(3), b_ = LD64((R(6)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(12)+R(0)*8+0x48ull)));
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = (R(14)+R(0)*4);
    R(0) = LD64((R(6)+0x1f0ull));
    STS64((R(4)+0x30ull), R(11));
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x20ull), R(3));
    R(9) = (R(0)+R(1)*4);
    R(1) = (R(2)+R(2)*4);
    R(2) = LD64((R(6)+0x270ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x19a49bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19c0650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x7_, 16);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0x70ull), x6_, 16);
    goto L_19a49f6;
L_19a49f6:
    R(0) = LD64((R(4)+R(1)*8+0x60ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a4a14; }
    goto L_19a4a00;
L_19a4a00:
    ST64((R(4)+R(1)*8+0x60ull), 0xffffffffffffffffull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a4a10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a49f6; }
    goto L_19a4a12;
L_19a4a12:
    goto L_19a4a20;
L_19a4a14:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(4)+R(1)*8+0x60ull), R(0));
    goto L_19a4a20;
L_19a4a20:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_PAND(&x7_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_PAND(&x6_, x0_);
    XSTS((R(4)+0x50ull), x6_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a4a40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a48b4;
L_19a4a45:
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(0) = R(7);
    x7_ = XLDS((R(4)+0x120ull), 16);
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19a4a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19a4a70:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffdb80ull);
    R(0) = (uint32_t)(0x2580ull);
    R(4) -= 8; STS64(R(4), 0x19a4a90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LDS32((R(5)+0x24e0ull)));
    R(15) = R(8);
    XSTS((R(4)+0x2560ull), x6_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(4)+0x2550ull), x7_, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x2540ull), x8_, 16);
    XSTS((R(4)+0x2530ull), x9_, 16);
    XSTS((R(4)+0x2520ull), x10_, 16);
    XSTS((R(4)+0x2510ull), x11_, 16);
    XSTS((R(4)+0x2500ull), x12_, 16);
    XSTS((R(4)+0x24f0ull), x13_, 16);
    XSTS((R(4)+0x24e0ull), x14_, 16);
    XSTS((R(4)+0x24d0ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a4b24; }
    goto L_19a4b00;
L_19a4b00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_19a4b03;
L_19a4b03:
    if (CC_AE(&F)) { goto L_19a4b13; }
    goto L_19a4b05;
L_19a4b05:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1)+R(2)+0x50ull)));
    goto L_19a4b1f;
L_19a4b13:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(12) = (uint32_t)(LD32((R(1)+R(2)+0x50ull)));
    goto L_19a4b1f;
L_19a4b1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a4b22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a4b03; }
    goto L_19a4b24;
L_19a4b24:
    x14_ = XLDS(0x1f70010ull, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LDS64((R(5)+0x24d0ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x25b0ull), R(3));
    STS64((R(4)+0x2578ull), R(6));
    STS64((R(4)+0x2570ull), R(7));
    x9_ = XLD((R(0)+0x10ull), 4);
    x10_ = XLD((R(0)+0x14ull), 4);
    x_XORPS(&x9_, x14_);
    x11_ = XLD((R(0)+0x18ull), 4);
    x_XORPS(&x10_, x14_);
    x6_ = XLD((R(0)), 4);
    x_XORPS(&x11_, x14_);
    x7_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x6_, x14_);
    x8_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x7_, x14_);
    R(0) = LDS64((R(5)+0x24e8ull));
    x_XORPS(&x8_, x14_);
    XSTS((R(5)+0xffffffffffffff80ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x8_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_XORPS(&x0_, x14_);
    x2_ = XLD((R(0)+0x18ull), 4);
    x_XORPS(&x1_, x14_);
    x3_ = XLD((R(0)), 4);
    x_XORPS(&x2_, x14_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x14_);
    x5_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x4_, x14_);
    x_XORPS(&x5_, x14_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0xffffffffffffff90ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x11_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd0ull), x6_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd4ull), x7_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd8ull), x8_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+R(0)+0xffffffffffffffe0ull), x9_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe4ull), x10_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe8ull), x11_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(8));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x60ull), x3_, 4);
    XSTS((R(4)+0x64ull), x4_, 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd0ull), x3_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd4ull), x4_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd8ull), x5_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+R(0)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe4ull), x1_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe8ull), x2_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x70ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    STS32((R(5)+0xffffffffffffff8cull), 0x0ull);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    STS32((R(4)+0x6cull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    STS32((R(5)+0x24c8ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a4ddb; }
    goto L_19a4ca9;
L_19a4ca9:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_19a4cb0;
L_19a4cb0:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(3) = (R(6)+R(6)*2);
    R(1) = R(15);
    { uint64_t a_ = R(7), b_ = LD64((R(15)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(15)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a4cd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(9) = R(7);
    STS64((R(4)+0x20ull), R(1));
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (R(0)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x19a4cf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x24b8ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x6_, 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x7_, 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x8_, 4);
    STS32((R(5)+0xffffffffffffff8cull), 0x0ull);
    x9_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffff90ull), x9_, 4);
    x10_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffff94ull), x10_, 4);
    x11_ = XLD((R(0)+0x18ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0xffffffffffffff98ull), x11_, 4);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(0)+R(1)+0x50ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(5)+R(0)+0xffffffffffffffd0ull), x6_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd4ull), x7_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd8ull), x8_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+R(0)+0xffffffffffffffe0ull), x9_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe4ull), x10_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe8ull), x11_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x1fd0ull), (uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a4da3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a4cb0; }
    goto L_19a4da9;
L_19a4da9:
    x2_ = XLDS((R(4)+0x78ull), 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x3_ = XLDS((R(4)+0x60ull), 4);
    R(14) = (uint32_t)(LDS32((R(5)+0x24e0ull)));
    STS32((R(5)+0x24c8ull), (uint64_t)(uint32_t)R(13));
    goto L_19a4ddb;
L_19a4ddb:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x24e0ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a4f21; }
    goto L_19a4ded;
L_19a4ded:
    R(13) = LDS64((R(5)+0x24b8ull));
    goto L_19a4e00;
L_19a4e00:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(3) = (R(6)+R(6)*2);
    R(1) = R(15);
    { uint64_t a_ = R(7), b_ = LD64((R(15)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(15)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a4e28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x60ull);
    R(9) = R(7);
    STS64((R(4)+0x20ull), R(1));
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (R(0)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x19a4e45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x24e0ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(0)), 4);
    XSTS((R(4)+0x60ull), x3_, 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x64ull), x4_, 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    STS32((R(4)+0x6cull), 0x0ull);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    ST32((R(5)+R(2)*4+0x1fd0ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x74ull), x1_, 4);
    x2_ = XLD((R(0)+0x18ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x78ull), x2_, 4);
    STS32((R(4)+0x7cull), 0x0ull);
    STS32((R(5)+0x24e0ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(0)+R(13)+0x50ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(5)+R(0)+0xffffffffffffffd0ull), x3_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd4ull), x4_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd8ull), x5_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+R(0)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe4ull), x1_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe8ull), x2_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a4ef2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a4e00; }
    goto L_19a4ef8;
L_19a4ef8:
    x11_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x10_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    R(13) = (uint32_t)(LDS32((R(5)+0x24c8ull)));
    goto L_19a4f21;
L_19a4f21:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_ADDSS(&x3_, x6_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ADDSS(&x4_, x7_);
    STS32((R(5)+0x24d0ull), (uint64_t)(uint32_t)R(2));
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x0_, x9_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_ADDSS(&x1_, x10_);
    XST((R(5)+R(0)+0xffffffffffffffd0ull), x3_, 4);
    x_ADDSS(&x2_, x11_);
    XST((R(5)+R(0)+0xffffffffffffffd4ull), x4_, 4);
    XST((R(5)+R(0)+0xffffffffffffffd8ull), x5_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+R(0)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe4ull), x1_, 4);
    XST((R(5)+R(0)+0xffffffffffffffe8ull), x2_, 4);
    ST32((R(5)+R(0)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a5055; }
    goto L_19a4f83;
L_19a4f83:
    R(13) = LDS64((R(5)+0x24b8ull));
    goto L_19a4f90;
L_19a4f90:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (R(5)+0xffffffffffffffd0ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(7) = (R(14)+R(14)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(6), b_ = LD64((R(15)+0x150ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(15);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(15)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a4fc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(3));
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (R(0)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x19a4fdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = R(0);
    R(9) = (uint32_t)(LD32((R(1)+R(13)+0x50ull)));
    R(1) = (uint32_t)(LD32((R(0))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(5)+R(2)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(5)+R(2)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(5)+R(2)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+R(2)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(5)+R(2)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(5)+R(2)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(5)+R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x24d0ull)));
    ST32((R(5)+R(1)*4+0x1fd0ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x24d0ull), (uint64_t)(uint32_t)R(1));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a5042ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a4f90; }
    goto L_19a5048;
L_19a5048:
    R(13) = (uint32_t)(LDS32((R(5)+0x24c8ull)));
    R(2) = (uint32_t)(LDS32((R(5)+0x24e0ull)));
    goto L_19a5055;
L_19a5055:
    R(0) = LD64((R(15)+0x1e8ull));
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a506f; }
    goto L_19a5061;
L_19a5061:
    x_XORPS(&x0_, x0_);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 16);
    goto L_19a506f;
L_19a506f:
    x13_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_XORPS(&x13_, x14_);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(15)+0x24cull), 4));
    x4_ = x13_;
    x2_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x5_ = x13_;
    x12_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x_XORPS(&x2_, x14_);
    x15_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(15)+0x258ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(15)+0x25cull), 4));
    x_XORPS(&x12_, x14_);
    x_MULSS(&x4_, XLD((R(15)+0x250ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, XLD((R(15)+0x254ull), 4));
    x_XORPS(&x15_, x14_);
    x14_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x_ADDSS(&x4_, x1_);
    x_XORPS(&x14_, XLDS(0x1f70010ull, 16));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(15)+0x240ull), 4));
    x9_ = x12_;
    x_MULSS(&x9_, XLD((R(15)+0x264ull), 4));
    x10_ = x12_;
    x_MULSS(&x10_, XLD((R(15)+0x268ull), 4));
    x1_ = x15_;
    x8_ = XLD((R(15)+0x228ull), 4);
    x_ADDSS(&x9_, x3_);
    x7_ = XLD((R(15)+0x230ull), 4);
    x11_ = x12_;
    x_MULSS(&x11_, XLD((R(15)+0x26cull), 4));
    x_ADDSS(&x10_, x4_);
    XSTS((R(5)+0x24d0ull), x0_, 4);
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(15)+0x234ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(15)+0x244ull), 4));
    x4_ = x14_;
    x_MULSS(&x4_, XLD((R(15)+0x238ull), 4));
    XSTS((R(5)+0x24e8ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(15)+0x248ull), 4));
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x_MULSS(&x2_, XLD((R(15)+0x260ull), 4));
    XSTS((R(5)+0x24c0ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x2_);
    XSTS((R(5)+0xffffffffffffffa8ull), x6_, 4);
    x6_ = XLD((R(15)+0x22cull), 4);
    x2_ = x15_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x11_, x5_);
    x5_ = x14_;
    x_MULSS(&x5_, XLD((R(15)+0x23cull), 4));
    x_ADDSS(&x2_, x3_);
    x3_ = XLDS((R(5)+0x24d0ull), 4);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x3_, x2_);
    x2_ = XLDS((R(5)+0x24e8ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x24c0ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_ADDSS(&x3_, x9_);
    x_MULSS(&x0_, x8_);
    x9_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x2_, x10_);
    x10_ = x9_;
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x10_, x6_);
    XSTS((R(5)+0x24d0ull), x3_, 4);
    XSTS((R(5)+0x24e8ull), x2_, 4);
    XSTS((R(5)+0x24c0ull), x1_, 4);
    x6_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x10_, x0_);
    STS32((R(4)+0x4cull), 0x0ull);
    x2_ = x15_;
    x_MULSS(&x2_, XLD((R(15)+0x270ull), 4));
    x3_ = x15_;
    STS32((R(4)+0x5cull), 0x0ull);
    x_MULSS(&x15_, XLD((R(15)+0x278ull), 4));
    x1_ = x12_;
    x_MULSS(&x3_, XLD((R(15)+0x274ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(15)+0x234ull), 4));
    x4_ = x6_;
    x_MULSS(&x13_, XLD((R(15)+0x240ull), 4));
    x5_ = x6_;
    x_MULSS(&x4_, XLD((R(15)+0x288ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x28cull), 4));
    x_MULSS(&x6_, XLD((R(15)+0x290ull), 4));
    x_MULSS(&x1_, x7_);
    x7_ = x9_;
    x_MULSS(&x7_, XLD((R(15)+0x238ull), 4));
    x_MULSS(&x9_, XLD((R(15)+0x244ull), 4));
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x7_, x0_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(15)+0x23cull), 4));
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(15)+0x27cull), 4));
    x_ADDSS(&x9_, x13_);
    x_MULSS(&x12_, XLD((R(15)+0x248ull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = x14_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, XLD((R(15)+0x280ull), 4));
    x_MULSS(&x14_, XLD((R(15)+0x284ull), 4));
    x_ADDSS(&x9_, x12_);
    x0_ = XLDS((R(5)+0x24d0ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0x24e8ull), 4);
    x_ADDSS(&x4_, x2_);
    x2_ = XLDS((R(5)+0x24c0ull), 4);
    x_ADDSS(&x15_, x14_);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x6_, x15_);
    x15_ = XLDS((R(4)+0x24d0ull), 16);
    x_ADDSS(&x7_, x5_);
    XSTS((R(4)+0x50ull), x10_, 4);
    x_ADDSS(&x9_, x6_);
    XSTS((R(4)+0x54ull), x7_, 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a54a3; }
    goto L_19a53a3;
L_19a53a3:
    R(13) = LDS64((R(5)+0x24f8ull));
    R(12) = (R(5)+0x1fd0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(12) = (R(12)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x24d0ull), R(0));
    goto L_19a53c2;
L_19a53c2:
    R(2) = (uint32_t)(LD32((R(12)+0xfffffffffffffffcull)));
    R(12) = (R(12)+0xfffffffffffffffcull);
    R(0) = LD64((R(15)+0x140ull));
    R(3) = (R(5)+0xffffffffffffffd0ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(15)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (R(2)+R(2)*8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(1) = R(15);
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(15)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a5407ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x40ull);
    R(9) = R(7);
    STS64((R(4)+0x38ull), R(1));
    R(8) = R(6);
    STS64((R(4)+0x30ull), R(13));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(3));
    R(2) = (R(0)+0x78ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x19a5433ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19c0650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS64((R(5)+0x24d0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0x24d0ull), r_);
    }
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    STS32((R(4)+0x4cull), 0x0ull);
    x10_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x50ull), x10_, 4);
    x7_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x54ull), x7_, 4);
    x9_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    STS32((R(4)+0x5cull), 0x0ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a5490ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a53c2; }
    goto L_19a5496;
L_19a5496:
    R(13) = (uint32_t)(LDS32((R(5)+0x24c8ull)));
    R(2) = (uint32_t)(LDS32((R(5)+0x24e0ull)));
    goto L_19a54a3;
L_19a54a3:
    x6_ = x0_;
    x8_ = x1_;
    x11_ = x2_;
    x12_ = x10_;
    x13_ = x7_;
    x14_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a55b1; }
    goto L_19a54c3;
L_19a54c3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(12) = (R(5)+0x1fd0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(13) = LDS64((R(5)+0x24f8ull));
    R(12) = (R(12)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x24d0ull), R(0));
    goto L_19a54e3;
L_19a54e3:
    R(2) = (uint32_t)(LD32((R(12)+0xfffffffffffffffcull)));
    R(12) = (R(12)+0xfffffffffffffffcull);
    R(0) = LD64((R(15)+0x140ull));
    R(3) = (R(5)+0xffffffffffffffd0ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(15)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (R(2)+R(2)*8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(1) = R(15);
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(15)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a5528ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x40ull);
    R(9) = R(7);
    STS64((R(4)+0x38ull), R(1));
    R(8) = R(6);
    STS64((R(4)+0x30ull), R(13));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(3));
    R(2) = (R(0)+0x78ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x19a5554ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19c0650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS64((R(5)+0x24d0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0x24d0ull), r_);
    }
    x6_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x11_ = XLD((R(0)+0x8ull), 4);
    x12_ = XLD((R(0)+0x10ull), 4);
    x13_ = XLD((R(0)+0x14ull), 4);
    x14_ = XLD((R(0)+0x18ull), 4);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a557eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a54e3; }
    goto L_19a5584;
L_19a5584:
    x9_ = XLDS((R(4)+0x58ull), 4);
    x7_ = XLDS((R(4)+0x54ull), 4);
    x10_ = XLDS((R(4)+0x50ull), 4);
    x2_ = XLDS((R(4)+0x48ull), 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    R(13) = (uint32_t)(LDS32((R(5)+0x24c8ull)));
    goto L_19a55b1;
L_19a55b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a5671; }
    goto L_19a55ba;
L_19a55ba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(12) = (R(5)+0x1fd0ull);
    R(12) = (R(12)+R(0)*4);
    goto L_19a55d0;
L_19a55d0:
    R(2) = (uint32_t)(LD32((R(12)+0xfffffffffffffffcull)));
    R(12) = (R(12)+0xfffffffffffffffcull);
    R(0) = LD64((R(15)+0x140ull));
    R(3) = (R(5)+0xffffffffffffffd0ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(15)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (R(2)+R(2)*8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(1) = R(15);
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(15)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a5615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x40ull);
    R(9) = R(7);
    STS64((R(4)+0x38ull), R(1));
    R(8) = R(6);
    R(1) = LDS64((R(5)+0x24f8ull));
    STS64((R(4)+0x30ull), R(1));
    R(2) = (R(0)+0x78ull);
    STS64((R(4)+0x28ull), R(3));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x19a5648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19c0650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    x10_ = XLD((R(0)+0x10ull), 4);
    x7_ = XLD((R(0)+0x14ull), 4);
    x9_ = XLD((R(0)+0x18ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a566bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a55d0; }
    goto L_19a5671;
L_19a5671:
    R(0) = LDS64((R(5)+0x24d8ull));
    R(11) = (R(4)+0x2580ull);
    R(7) = LDS64((R(4)+0x2570ull));
    R(6) = LDS64((R(4)+0x2578ull));
    R(3) = LDS64((R(4)+0x25b0ull));
    XST((R(0)), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(0)+0x4ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0x8ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(0)+0x10ull), x0_, 4);
    XST((R(0)+0x14ull), x1_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    R(0) = LDS64((R(5)+0x24f0ull));
    XST((R(0)), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(0)+0x4ull), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    XST((R(0)+0x8ull), x14_, 4);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    XST((R(0)+0x10ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(0)+0x14ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0x18ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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

void F_19a5720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_19a5720:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x88ull));
    R(9) = LDS64((R(4)+0x80ull));
    R(1) = LD64((R(1)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = LDS64((R(4)+0x70ull));
    R(4) -= 8; STS64(R(4), 0x19a5759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_19bc180(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19a5760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_19a5760:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS8((R(4)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x260ull));
    R(13) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(0)+R(2)+0x50ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a5b0e; }
    goto L_19a579e;
L_19a579e:
    R(0) = LDS64((R(5)+0xc8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x3_ = XLDS(0x1f70010ull, 4);
    ST64((R(11)+0x8ull), R(3));
    R(3) = LD64((R(13)+0x210ull));
    ST64((R(11)+0xffffffffffffffe0ull), R(6));
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    R(7) = (R(12)+R(12)*2);
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLD((R(0)), 4);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(0)+0x4ull), 4);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(0)+0x8ull), 4);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLD((R(0)+0x10ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLD((R(0)+0x14ull), 4);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLD((R(0)+0x18ull), 4);
    R(0) = LDS64((R(5)+0xd0ull));
    R(1) = (R(13)+0xb0ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(13)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS32((R(4)+0x7cull), 0x0ull);
    x6_ = XLD((R(0)+0x10ull), 4);
    x5_ = XLD((R(0)+0x14ull), 4);
    x_XORPS(&x6_, x3_);
    x4_ = XLD((R(0)+0x18ull), 4);
    x_XORPS(&x5_, x3_);
    x2_ = XLD((R(0)), 4);
    x_XORPS(&x4_, x3_);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x2_, x3_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x1_, x3_);
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x4_, 4);
    STS32((R(5)+0xffffffffffffff8cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19a58a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x70ull);
    R(9) = R(3);
    STS64((R(4)+0x20ull), R(1));
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (R(0)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x19a58beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBSS(&x10_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_SUBSS(&x11_, XLDS((R(5)+0xffffffffffffffc4ull), 4));
    x_SUBSS(&x12_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_SUBSS(&x7_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x8_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x_SUBSS(&x9_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    R(14) = LDS64((R(5)+0xe8ull));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(14));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x28ull), R(0));
    x_XORPS(&x1_, x1_);
    R(0) = LDS64((R(5)+0xc0ull));
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x12_, 4);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    STS32((R(5)+0xffffffffffffffacull), 0x0ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(8) = (uint32_t)(LDS8((R(5)+0xa8ull)));
    R(9) = (R(13)+0xb0ull);
    R(2) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x19a5961ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19bc100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = LD64((R(13)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (R(12)+R(12)*8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(1) = (R(13)+0xb0ull);
    { uint64_t a_ = R(7), b_ = LD64((R(13)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XSTS((R(4)+0x58ull), x0_, 4);
    STS32((R(4)+0x5cull), 0x0ull);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = LD64((R(13)+0x1f0ull));
    XSTS((R(4)+0x68ull), x0_, 4);
    STS32((R(4)+0x6cull), 0x0ull);
    R(3) = (R(0)+R(2)*4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x19a59e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x50ull);
    R(9) = R(3);
    STS64((R(4)+0x38ull), R(1));
    R(8) = R(7);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(1));
    R(2) = (R(0)+0x78ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x19a5a13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19c0650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x12_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLD((R(0)+0x4ull), 4);
    x7_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    x3_ = XLD((R(0)+0x14ull), 4);
    x4_ = XLD((R(0)+0x18ull), 4);
    R(0) = LDS64((R(5)+0xd8ull));
    x11_ = XLDS((R(4)+0x100ull), 16);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x120ull), 16);
    x8_ = XLDS((R(4)+0x130ull), 16);
    R(15) = LDS64((R(4)+0x160ull));
    R(14) = LDS64((R(4)+0x168ull));
    R(7) = LDS64((R(4)+0x170ull));
    R(6) = LDS64((R(4)+0x178ull));
    R(3) = LDS64((R(4)+0x1a0ull));
    XST((R(0)), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x50ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(0)+0x10ull), x1_, 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    XST((R(0)+0x18ull), x1_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    R(0) = LDS64((R(5)+0xe0ull));
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x3_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    XST((R(0)+0x14ull), x6_, 4);
    x6_ = XLDS((R(4)+0x150ull), 16);
    XST((R(0)+0x18ull), x7_, 4);
    x7_ = XLDS((R(4)+0x140ull), 16);
    XST((R(0)+0x10ull), x5_, 4);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_19a5b0e:
    R(0) = LDS64((R(5)+0xe8ull));
    R(8) = (R(13)+0xb0ull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(13);
    R(0) = LDS64((R(5)+0xe0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0xd0ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0xd8ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0xc8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a5b5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19a4a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_19a5b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a5b70:
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_E(&F)) { goto L_19a5bca; }
    goto L_19a5b8e;
L_19a5b8e:
    R(4) -= 8; STS64(R(4), 0x19a5b93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(8) = 0x1d37c60ull;
    R(0) = 0x1d37d30ull;
    R(9) = (uint32_t)(0x254ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a5bb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_19a5bca:
    R(0) = LD64((R(2)+0x20ull));
    R(9) = (R(5)+0xfffffffffffffff7ull);
    R(8) = (uint32_t)(LD32((R(7)+0x268ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xb0ull), R(3));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0xb8ull), R(6));
    x_XORPS(&x1_, x1_);
    R(6) = LD64((R(2)+0x70ull));
    STS64((R(5)+0x2full), R(0));
    R(0) = LD64((R(2)+0x30ull));
    R(2) = R(6);
    STS64((R(5)+0x1full), R(1));
    STS64((R(5)+0x3full), R(1));
    STS64((R(5)+0x47ull), R(1));
    STS64((R(5)+0x27ull), R(1));
    STS64((R(5)+0x17ull), R(1));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = R(7);
    STS64((R(5)+0x37ull), R(0));
    STS64((R(4)+0xc0ull), R(14));
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    XSTS((R(5)+0x7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x19a5c36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b4990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x298ull));
    R(3) = (R(7)+0xb0ull);
    R(14) = R(0);
    STS64((R(5)+0xffffffffffffffe7ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffefull), 0x0ull);
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    { uint64_t a_ = LD8((R(1))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_E(&F)) { goto L_19a5cc2; }
    goto L_19a5c65;
L_19a5c65:
    R(4) -= 8; STS64(R(4), 0x19a5c6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x7ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a5c80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5c93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5ca2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5cb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5cc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199ccf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a5d2c;
L_19a5cc2:
    R(4) -= 8; STS64(R(4), 0x19a5cc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1b8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x7ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a5cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5cffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199d870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5d0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5d1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199c8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a5d2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_199dd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_19a5d2c;
L_19a5d2c:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x19a5d37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0xc0ull));
    R(6) = LDS64((R(4)+0xb8ull));
    R(3) = LDS64((R(4)+0xb0ull));
    R(7) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a5d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_19a5d60:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcd8ull);
    { uint64_t a_ = R(4), b_ = 0x3e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0x28cull)));
    R(3) = R(2);
    R(13) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(12) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(7) = R(9);
    x7_ = XLD((R(1)+0x288ull), 4);
    R(0) = 0x1d37e08ull;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(2)+0x2ull));
    R(8) = 0x1d37df8ull;
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    x_DIVSS(&x6_, x7_);
    ST64((R(5)+0xffffffffffffffb8ull), R(8));
    R(0) = (R(5)+0xfffffffffffffffcull);
    ST64((R(5)+0xffffffffffffffd0ull), R(2));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    goto L_19a5df0;
L_19a5df0:
    ST64((R(0)+0xffffffffffffffe4ull), R(8));
    ST64((R(0)+0xffffffffffffffecull), R(2));
    ST64((R(0)+0xfffffffffffffff4ull), R(2));
    ST64((R(0)+0xfffffffffffffffcull), R(2));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+0x28ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a5e0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a5df0; }
    goto L_19a5e0d;
L_19a5e0d:
    R(15) = LD64((R(9)+0x70ull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    R(1) = R(15);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST64((R(5)+0xffffffffffffffa0ull), R(15));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x19a5e2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a5e41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)((R(14)*8));
    STS64((R(4)+0x68ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a5e59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(13) = R(0);
    ST64((R(5)+0xa0ull), R(1));
    R(0) = LD64((R(7)+0x60ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(0));
    R(0) = LD64((R(7)+0x58ull));
    R(8) = (uint32_t)((R(1)+0x70ull));
    ST64((R(5)+0xa8ull), R(1));
    ST64((R(5)+0xb0ull), R(1));
    ST64((R(5)+0xb8ull), R(1));
    R(1) = (R(5)+0x110ull);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a5ea1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(1) = R(15);
    x1_ = XLDS(0x1f6e28cull, 4);
    R(0) = LDS64((R(4)+0x68ull));
    ST64((R(5)+0xf8ull), R(2));
    R(2) = (uint32_t)((R(14)+R(14)*2));
    XST((R(5)+0x15cull), x0_, 4);
    x0_ = XLDS(0x1f6f840ull, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    XST((R(5)+0x154ull), x1_, 4);
    XST((R(5)+0x160ull), x0_, 16);
    ST64((R(5)+0x170ull), 0x0ull);
    ST32((R(5)+0x178ull), 0x0ull);
    ST64((R(5)+0x100ull), R(0));
    ST8((R(5)+0xc0ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x19a5f14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint32_t)(LD32((R(12)+0x268ull)));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(7) = R(0);
    STS64((R(4)+0x58ull), R(0));
    R(2) = (uint32_t)((R(1)+R(1)*2));
    R(1) = R(15);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x19a5f37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = LD64((R(5)+0xffffffffffffff88ull));
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(2) = R(0);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x68ull));
    R(9) = R(2);
    STS64((R(4)+0x40ull), R(0));
    x1_ = x7_;
    STS64((R(4)+0x38ull), R(15));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(1));
    R(1) = LD64((R(5)+0x360ull));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(5)+0x180ull);
    ST64((R(5)+0x180ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a5f8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a14ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x68ull), R(0));
    R(9) = R(15);
    ST64((R(5)+0x90ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(12)+0x140ull));
    R(2) = R(3);
    ST64((R(5)+0x40ull), R(0));
    R(1) = R(12);
    R(0) = LD64((R(12)+0x150ull));
    ST64((R(5)+0x48ull), R(0));
    R(0) = LD64((R(12)+0x160ull));
    ST64((R(5)+0x50ull), R(0));
    R(0) = LD64((R(12)+0x170ull));
    ST64((R(5)+0x58ull), R(0));
    R(0) = LD64((R(12)+0xd0ull));
    ST64((R(5)+0x78ull), R(0));
    R(0) = LD64((R(12)+0xe0ull));
    ST64((R(5)+0x70ull), R(0));
    R(0) = LD64((R(12)+0x100ull));
    ST64((R(5)+0x88ull), R(0));
    R(0) = LD64((R(12)+0x110ull));
    ST64((R(5)+0x80ull), R(0));
    R(0) = LD64((R(12)+0x2a0ull));
    ST64((R(5)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a6051ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19a02b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6068; }
    goto L_19a6056;
L_19a6056:
    R(1) = R(14);
    R(7) = R(13);
    R(0) = (uint32_t)(0x7f7fffffull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(7) = LDS64((R(4)+0x58ull));
    goto L_19a6068;
L_19a6068:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(5)+0x368ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a67a4; }
    goto L_19a607d;
L_19a607d:
    XSTS((R(4)+0x3b0ull), x8_, 16);
    x8_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0x3a0ull), x9_, 16);
    x9_ = XLDS(0x1f6d8c8ull, 4);
    goto L_19a60b5;
L_19a60b0:
    R(7) = LDS64((R(4)+0x58ull));
    goto L_19a60b5;
L_19a60b5:
    STS8((R(4)+0x50ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a60e9; }
    goto L_19a60bf;
L_19a60bf:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_19a60d0;
L_19a60d0:
    R(2) = (R(5)+0xc0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a60dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19b4a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a60e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a60d0; }
    goto L_19a60e9;
L_19a60e9:
    R(13) = LDS64((R(4)+0x58ull));
    R(15) = (uint32_t)(0x4ull);
    goto L_19a60f4;
L_19a60f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6119; }
    goto L_19a60f9;
L_19a60f9:
    R(7) = R(13);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_19a6100;
L_19a6100:
    R(2) = (R(5)+0xc0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a610full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19cca30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6117ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a6100; }
    goto L_19a6119;
L_19a6119:
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a611dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a60f4; }
    goto L_19a611f;
L_19a611f:
    R(13) = LD64((R(5)+0x358ull));
    R(15) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6159; }
    goto L_19a6130;
L_19a6130:
    R(7) = R(15);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_19a6140;
L_19a6140:
    R(2) = (R(5)+0xc0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a614full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19b78b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6157ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a6140; }
    goto L_19a6159;
L_19a6159:
    R(2) = LDS64((R(4)+0x68ull));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19a6166ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19b3da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a61a7; }
    goto L_19a616b;
L_19a616b:
    R(7) = R(15);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_19a6171;
L_19a6171:
    R(2) = (R(5)+0xc0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a6180ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19cca30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (R(5)+0x110ull);
    R(1) = R(7);
    R(8) = (R(5)+0x110ull);
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x19a619dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19d2b90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a61a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a6171; }
    goto L_19a61a7;
L_19a61a7:
    R(3) = LD64((R(5)+0xffffffffffffff80ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = LD64((R(5)+0x338ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a63d2; }
    goto L_19a61c7;
L_19a61c7:
    R(8) = LDS64((R(4)+0x78ull));
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (R(3)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((R(0)*4));
    goto L_19a61f0;
L_19a61f0:
    R(0) = LD64((R(11)+0x8ull));
    x1_ = x6_;
    x2_ = x6_;
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(15));
    x0_ = x6_;
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    R(0) = LD64((R(12)+0x20ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0xe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    x2_ = x6_;
    x_MULSS(&x1_, x7_);
    XST((R(8)+R(9)+0xfffffffffffffffcull), x1_, 4);
    x0_ = XLD((R(9)+0xfffffffffffffffcull), 4);
    XST((R(9)+0xfffffffffffffffcull), x1_, 4);
    x_SUBSS(&x0_, x1_);
    R(0) = LD64((R(11)+0x8ull));
    x1_ = x6_;
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    x_ANDPS(&x0_, x8_);
    R(0) = LD64((R(12)+0x20ull));
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    x0_ = x6_;
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0xe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    x2_ = x6_;
    x_MULSS(&x1_, x7_);
    XST((R(8)+R(9)), x1_, 4);
    x0_ = XLD((R(9)), 4);
    XST((R(9)), x1_, 4);
    x_SUBSS(&x0_, x1_);
    R(0) = LD64((R(11)+0x8ull));
    x1_ = x6_;
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    x_ANDPS(&x0_, x8_);
    R(0) = LD64((R(12)+0x20ull));
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    x0_ = x6_;
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0xe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    x_MULSS(&x1_, x7_);
    XST((R(8)+R(9)+0x4ull), x1_, 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    XST((R(9)+0x4ull), x1_, 4);
    x_SUBSS(&x0_, x1_);
    R(0) = LD64((R(11)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = LD64((R(12)+0x20ull));
    x1_ = x6_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = x6_;
    x2_ = x6_;
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0xe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    x_MULSS(&x1_, x7_);
    XST((R(8)+R(9)+0x8ull), x1_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(9)+0x8ull), x1_, 4);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a63bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a61f0; }
    goto L_19a63c3;
L_19a63c3:
    R(13) = LD64((R(5)+0x358ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    goto L_19a63d2;
L_19a63d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a646e; }
    goto L_19a63db;
L_19a63db:
    R(8) = LDS64((R(4)+0x78ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(3)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19a63f0;
L_19a63f0:
    R(0) = LD64((R(11)+0x8ull));
    x1_ = x6_;
    x0_ = x6_;
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(15));
    x2_ = x6_;
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    R(0) = LD64((R(12)+0x20ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0xe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    x_MULSS(&x1_, x7_);
    XST((R(8)+R(2)), x1_, 4);
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(2)), x1_, 4);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6467ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a63f0; }
    goto L_19a6469;
L_19a6469:
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    goto L_19a646e;
L_19a646e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a678e; }
    goto L_19a6477;
L_19a6477:
    R(0) = LD64((R(5)+0x348ull));
    R(8) = (uint32_t)((R(6)*4));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(0)+0x30ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19a6494ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a659b; }
    goto L_19a649d;
L_19a649d:
    R(2) = LDS64((R(4)+0x78ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LD64((R(5)+0xffffffffffffff90ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a64b1;
L_19a64b1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (R(0)*4);
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a6547; }
    goto L_19a64cb;
L_19a64cb:
    R(7) = R(9);
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffcull));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(3)+0x4ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(0)*4));
    goto L_19a64f0;
L_19a64f0:
    x0_ = XLD((R(7)+R(1)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    x1_ = XLD((R(7)+R(1)), 4);
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_ADDSS(&x1_, XLD((R(1)), 4));
    XST((R(1)), x1_, 4);
    x0_ = XLD((R(7)+R(1)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x0_, 4);
    x1_ = XLD((R(7)+R(1)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6545ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a64f0; }
    goto L_19a6547;
L_19a6547:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a6577; }
    goto L_19a654c;
L_19a654c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(3)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_19a655b;
L_19a655b:
    x0_ = XLD((R(1)+R(9)), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6575ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a655b; }
    goto L_19a6577;
L_19a6577:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6582ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a64b1; }
    goto L_19a6588;
L_19a6588:
    R(14) = (uint32_t)(LD32((R(5)+0x340ull)));
    R(13) = LD64((R(5)+0x358ull));
    R(15) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_19a659b;
L_19a659b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a66a4; }
    goto L_19a65a7;
L_19a65a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a65fc; }
    goto L_19a65ac;
L_19a65ac:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(7) = (R(3)+R(0)*4);
    R(0) = (R(0)*4);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19a65c8; }
    goto L_19a65c3;
L_19a65c3:
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a65fc; }
    goto L_19a65c8;
L_19a65c8:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_19a65d0;
L_19a65d0:
    x0_ = XLD((R(3)+R(2)*4), 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    x1_ = XLD((R(13)+R(2)*4), 16);
    x_SUBPS(&x1_, x0_);
    XST((R(3)+R(2)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x1_ = XLD((R(13)+R(0)*4), 16);
    x0_ = XLD((R(3)+R(0)*4), 16);
    x_SUBPS(&x1_, x0_);
    XST((R(3)+R(0)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a65faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a65d0; }
    goto L_19a65fc;
L_19a65fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a66a4; }
    goto L_19a6604;
L_19a6604:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a6677; }
    goto L_19a660d;
L_19a660d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = R(13);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(3)+R(1)*4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(2)+R(0)*4));
    goto L_19a6630;
L_19a6630:
    x0_ = XLD((R(1)+R(7)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    x1_ = XLD((R(1)+R(7)), 4);
    x_SUBSS(&x1_, XLD((R(1)), 4));
    XST((R(1)), x1_, 4);
    x0_ = XLD((R(1)+R(7)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x0_, 4);
    x1_ = XLD((R(1)+R(7)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6675ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a6630; }
    goto L_19a6677;
L_19a6677:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a66a4; }
    goto L_19a667b;
L_19a667b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(13);
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(3)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19a668d;
L_19a668d:
    x0_ = XLD((R(1)+R(7)), 4);
    x_SUBSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a66a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a668d; }
    goto L_19a66a4;
L_19a66a4:
    R(0) = LD64((R(12)));
    R(8) = (R(5)+0x330ull);
    R(2) = LD64((R(5)+0x350ull));
    R(1) = R(12);
    ST8((R(5)+0x330ull), 0xf7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x19a66c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(0) = LD64((R(12)));
    R(8) = (R(5)+0x330ull);
    R(2) = LD64((R(5)+0x348ull));
    R(1) = R(12);
    ST8((R(5)+0x330ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x19a66e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = (uint32_t)(LD32((R(12)+0x268ull)));
    R(7) = (R(12)+0xb0ull);
    R(1) = LD64((R(7)+0x100ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a6704ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint32_t)(LD32((R(7)+0x1dcull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(7)+0x40ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a671aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (R(5)+0x40ull);
    ST8((R(7)+0x1fdull), 0x0ull);
    R(2) = R(7);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19a6730ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = LD64((R(5)+0x360ull));
    R(9) = (R(5)+0x40ull);
    R(2) = R(7);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19a6746ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (R(5)+0x40ull);
    R(2) = R(7);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19a6755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a11f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (R(5)+0x40ull);
    R(2) = R(7);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19a6764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a130f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(12)+0x170ull));
    R(4) -= 8; STS64(R(4), 0x19a6778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x368ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6788ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a60b0; }
    goto L_19a678e;
L_19a678e:
    R(13) = LD64((R(5)+0xffffffffffffff80ull));
    x9_ = XLDS((R(4)+0x3a0ull), 16);
    x8_ = XLDS((R(4)+0x3b0ull), 16);
    goto L_19a67a4;
L_19a67a4:
    R(7) = LD64((R(5)+0xffffffffffffffa0ull));
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a67b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(13);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a67bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a67cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LDS64((R(4)+0x68ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a67d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LDS64((R(4)+0x58ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a67e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS((R(4)+0x3c0ull), 16);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x6_ = XLDS((R(4)+0x3d0ull), 16);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a683c; }
    goto L_19a680d;
L_19a680d:
    goto L_19a6810;
L_19a6810:
    R(0) = LD64((R(5)+0xffffffffffffffc8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6833; }
    goto L_19a681f;
L_19a681f:
    R(4) -= 8; STS64(R(4), 0x19a6824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(6);
    R(1) = R(0);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a6830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    goto L_19a6833;
L_19a6833:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6837ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a6810; }
    goto L_19a6839;
L_19a6839:
    R(0) = (uint32_t)(LD32((R(5)+0x30ull)));
    goto L_19a683c;
L_19a683c:
    R(6) = (R(0)+R(0)*4);
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+0xffffffffffffffc0ull), R(13));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(5)+R(6)*8+0xfffffffffffffff8ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a6889; }
    goto L_19a6856;
L_19a6856:
    goto L_19a6860;
L_19a6860:
    R(0) = LD64((R(5)+R(6)*8+0xfffffffffffffff0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6881; }
    goto L_19a6870;
L_19a6870:
    R(4) -= 8; STS64(R(4), 0x19a6875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(14);
    R(1) = R(0);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a6881ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_19a6881;
L_19a6881:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+R(6)*8+0xfffffffffffffff8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x19a6887ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_19a6860; }
    goto L_19a6889;
L_19a6889:
    R(7) = LD64((R(12)));
    R(8) = (R(5)+0x340ull);
    R(2) = LD64((R(5)+0x350ull));
    R(1) = R(12);
    ST32((R(5)+R(6)*8+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+R(6)*8+0xffffffffffffffe8ull), R(13));
    ST32((R(5)+R(6)*8), (uint64_t)(uint32_t)R(13));
    ST8((R(5)+0x340ull), 0xf7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x40ull)); R(4) -= 8; STS64(R(4), 0x19a68b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x19a68c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1993ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(4), b_ = 0x3e8ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_19a68e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_19a68e0:
    R(8) = LD64((R(1)+0xb0ull));
    R(0) = (uint32_t)(LD16((R(8))));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(8)+R(1)*4), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_19a6900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a6900:
    R(9) = LD64((R(1)+0xb0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD16((R(9))));
    R(8) = (R(0)+R(1)*2);
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x0_ = XLD((R(8)+R(9)+0x150ull), 16);
    x1_ = XLD((R(8)+R(9)+0x160ull), 16);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a6940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19a6940:
    R(0) = LD64((R(1)+0xb0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x0_ = XLD((R(8)+R(0)+0x150ull), 16);
    x1_ = XLD((R(8)+R(0)+0x160ull), 16);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19a6970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4];
L_19a6970:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)+0x10ull), R(0));
    ST64((R(2)+0x18ull), R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_19a6990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_19a6990:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x0_ = x1_;
    XST((R(2)), x1_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(2)+0x4ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(2)+0x8ull), x1_, 4);
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x10ull), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x18ull), x2_, 4);
    XST((R(2)+0x14ull), x0_, 4);
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_19a69f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19a69f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_19a6a19; }
    goto L_19a6a14;
L_19a6a14:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_19a6a20;
L_19a6a19:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6a3d; }
    goto L_19a6a20;
L_19a6a20:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x19a6a38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1999360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19a6a3f;
L_19a6a3d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a6a3f;
L_19a6a3f:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a6a69; }
    goto L_19a6a51;
L_19a6a51:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6a5c; }
    goto L_19a6a56;
L_19a6a56:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_19a6a5c;
L_19a6a5c:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x19a6a67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_19a6a51; }
    goto L_19a6a69;
L_19a6a69:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6a7b; }
    goto L_19a6a75;
L_19a6a75:
    R(0) = LD64((R(6)));
    ST64((R(1)), R(0));
    goto L_19a6a7b;
L_19a6a7b:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19a6a9b; }
    goto L_19a6a84;
L_19a6a84:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6a9b; }
    goto L_19a6a89;
L_19a6a89:
    R(4) -= 8; STS64(R(4), 0x19a6a8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a6a9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19a6a9b;
L_19a6a9b:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(7)+R(1)*8);
    ST64((R(3)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19a6ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_19a6ad0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0xcull)));
    R(3) = R(1);
    STS64((R(4)+0x38ull), R(14));
    R(14) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_19a6afc; }
    goto L_19a6af5;
L_19a6af5:
    R(6) = (uint32_t)(0x1ull);
    goto L_19a6b00;
L_19a6afc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_19a6b1d; }
    goto L_19a6b00;
L_19a6b00:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x19a6b18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1999720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19a6b1f;
L_19a6b1d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19a6b1f;
L_19a6b1f:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a6b34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18b00a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_19a6b76; }
    goto L_19a6b40;
L_19a6b40:
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_19a6b76;
L_19a6b76:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x38ull));
    if (CC_L(&F)) { goto L_19a6ba5; }
    goto L_19a6b81;
L_19a6b81:
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6ba0; }
    goto L_19a6b8e;
L_19a6b8e:
    R(4) -= 8; STS64(R(4), 0x19a6b93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19a6ba0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19a6ba0;
L_19a6ba0:
    R(5) = LDS64((R(4)+0x30ull));
    goto L_19a6ba5;
L_19a6ba5:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x48ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_19a6bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_19a6bd0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(5) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a6e7d; }
    goto L_19a6bec;
L_19a6bec:
    ST64((R(11)+0x8ull), R(3));
    R(3) = (R(8)+0x38ull);
    ST64((R(11)+0x10ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(11)+0x18ull), R(7));
    ST64((R(11)+0x20ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(4)+0x60ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    goto L_19a6c44;
L_19a6c44:
    R(0) = LD64((R(5)+0x1b0ull));
    R(2) = LD64((R(7)+R(0)+0x40ull));
    x1_ = XLD((R(2)+0x7cull), 4);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_NE(&F)) { goto L_19a6c61; }
    goto L_19a6c5b;
L_19a6c5b:
    x0_ = x13_;
    goto L_19a6c69;
L_19a6c61:
    x0_ = x14_;
    x_DIVSS(&x0_, x1_);
    goto L_19a6c69;
L_19a6c69:
    ST64((R(3)+0xffffffffffffffc8ull), R(14));
    ST64((R(3)+0xffffffffffffffd0ull), R(14));
    ST64((R(3)+0xffffffffffffffd8ull), R(14));
    ST64((R(3)+0xffffffffffffffe0ull), R(14));
    ST32((R(3)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0xffffffffffffffecull), x0_, 4);
    ST64((R(3)+0xfffffffffffffff0ull), R(14));
    XST((R(3)+0xfffffffffffffffcull), x0_, 4);
    ST32((R(3)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(14));
    ST64((R(3)), R(14));
    XST((R(3)+0xcull), x0_, 4);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(5)+0x1b0ull));
    R(1) = LD64((R(7)+R(0)+0x40ull));
    x1_ = XLD((R(1)+0x8ull), 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x10_ = XLD((R(1)), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x9_ = x10_;
    x_ADDSS(&x9_, x10_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x8_ = x12_;
    x_MULSS(&x8_, x1_);
    x11_ = x12_;
    x_MULSS(&x12_, x2_);
    x6_ = x9_;
    x_MULSS(&x11_, x0_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x5_ = x9_;
    x_MULSS(&x5_, x0_);
    x2_ = x14_;
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x2_, x11_);
    x1_ = x3_;
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x1_, x5_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x12_, x6_);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x8_;
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x0_, x7_);
    x2_ = x14_;
    XSTS((R(4)+0x3cull), x5_, 4);
    x_SUBSS(&x2_, x10_);
    XSTS((R(4)+0x48ull), x12_, 4);
    x_SUBSS(&x8_, x7_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(2)+0x78ull), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    x1_ = x2_;
    XSTS((R(4)+0x4cull), x8_, 4);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x2_, x11_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    if (CC_NE(&F)) { goto L_19a6da3; }
    goto L_19a6d9d;
L_19a6d9d:
    x2_ = x13_;
    goto L_19a6dab;
L_19a6da3:
    x2_ = x14_;
    x_DIVSS(&x2_, x0_);
    goto L_19a6dab;
L_19a6dab:
    x0_ = XLD((R(2)+0x74ull), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_NE(&F)) { goto L_19a6dbc; }
    goto L_19a6db6;
L_19a6db6:
    x1_ = x13_;
    goto L_19a6dc4;
L_19a6dbc:
    x1_ = x14_;
    x_DIVSS(&x1_, x0_);
    goto L_19a6dc4;
L_19a6dc4:
    x3_ = XLD((R(2)+0x70ull), 4);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_NE(&F)) { goto L_19a6dd5; }
    goto L_19a6dcf;
L_19a6dcf:
    x0_ = x13_;
    goto L_19a6ddd;
L_19a6dd5:
    x0_ = x14_;
    x_DIVSS(&x0_, x3_);
    goto L_19a6ddd;
L_19a6ddd:
    R(8) = (R(3)+0x10ull);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(2) = (R(4)+0x30ull);
    XSTS((R(4)+0x24ull), x1_, 4);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x19a6e02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_189eb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x19a6e0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_19a6c44; }
    goto L_19a6e14;
L_19a6e14:
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(14) = LDS64((R(4)+0x118ull));
    R(7) = LDS64((R(4)+0x110ull));
    R(6) = LDS64((R(4)+0x108ull));
    R(3) = LDS64((R(4)+0x100ull));
    goto L_19a6e7d;
L_19a6e7d:
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_19a6e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_19a6e90:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(4)+0x4f8ull));
    R(12) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = R(6);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(5));
    R(0) = (uint32_t)(LDS32((R(4)+0x500ull)));
    x7_ = x3_;
    STS64((R(4)+0x68ull), R(0));
    x6_ = x7_;
    STS32((R(4)+0x38ull), 0x0ull);
    R(10) = (R(5)*8);
    { uint64_t a_ = R(10), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_SHUFPS(&x6_, x6_, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(0) = (R(5)*2);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = (R(5)*2);
    { uint64_t a_ = R(13), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(7) = (R(10)+R(14));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (R(10)+R(14));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(10)+R(14));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(12);
    R(15) = (R(10)+R(14));
    { uint64_t a_ = R(10), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x70ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19a6f63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19a7740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LD16((R(12)+0x2aull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a6f81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = R(6);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x19a6f8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_19a7b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    x_XORPS(&x0_, x0_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    XSTS((R(4)+0x80ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a7021; }
    goto L_19a6fa6;
L_19a6fa6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19a6fec; }
    goto L_19a6fab;
L_19a6fab:
    x_RCPPS(&x1_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x1_, x0_);
    goto L_19a6fd0;
L_19a6fd0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(4)+R(0)*4+0x80ull), x1_, 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(4)+R(0)*4+0x80ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x19a6feaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_19a6fd0; }
    goto L_19a6fec;
L_19a6fec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a7021; }
    goto L_19a6ff0;
L_19a6ff0:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(7) = (R(4)+0x80ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_DIVSS(&x0_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = (R(7)+R(0)*4);
    XSTS((R(4)+0x4d8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x4d8ull)));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; 
    goto L_19a7021;
L_19a7021:
    R(8) = R(13);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x19a702eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS16((R(4)+0x4f0ull)));
    R(1) = (R(4)+0x40ull);
    x7_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (R(4)+0x80ull);
    STS64((R(4)+0x30ull), R(1));
    x6_ = XLDS((R(4)+0x70ull), 8);
    R(1) = R(12);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(15);
    R(2) = R(14);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x50ull), x6_, 8);
    R(4) -= 8; STS64(R(4), 0x19a7074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1994720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x50ull), x6_, 8);
    R(9) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x80ull);
    R(2) = R(14);
    R(1) = R(12);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x19a709full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1996990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(11) = (R(4)+0x4a0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_19a70d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_19a70d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(1)+0xb0ull);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x19a70ecull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_19bd700(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(7)+0xb0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a70fbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_19b6b30(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(7)+0xb0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a710aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_19b6960(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(7)+0xb0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19a7119ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_19b7230(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x30ull));
    ST8((R(7)+0x2acull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19a7130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_19a7130:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x7_, 16);
    x_XORPS(&x3_, x3_);
    x7_ = XLD((R(2)), 4);
    R(3) = R(1);
    XSTS((R(4)+0x40ull), x8_, 16);
    x2_ = x7_;
    x8_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x2_, x7_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = XLD((R(2)+0x8ull), 4);
    x1_ = x9_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d868ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_19a7198; }
    goto L_19a718b;
L_19a718b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(0));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_19a727b;
L_19a7198:
    x1_ = XLD((R(2)+0xcull), 4);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_19a71b8; }
    goto L_19a71aa;
L_19a71aa:
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    goto L_19a71b8;
L_19a71b8:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x19a71c0ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = x0_;
    R(0) = (R(4)+0x20ull);
    x0_ = x7_;
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x6_ = XLDS((R(4)+0x60ull), 16);
    if (CC_BE(&F)) { goto L_19a722e; }
    goto L_19a71f3;
L_19a71f3:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x9_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    goto L_19a723f;
L_19a722e:
    STS64((R(4)+0x20ull), 0x0ull);
    STS32((R(4)+0x28ull), 0x0ull);
    goto L_19a723f;
L_19a723f:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x4_);
    XST((R(3)), x1_, 4);
    XST((R(3)+0x4ull), x2_, 4);
    XST((R(3)+0x8ull), x3_, 4);
    goto L_19a727b;
L_19a727b:
    x7_ = XLDS((R(4)+0x50ull), 16);
    R(0) = R(3);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_19a72a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_19a72a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xd8ull)));
    R(3) = R(1);
    R(1) = LD64((R(1)+0xd0ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19a72c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(3)+0xd8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(3)+0xc0ull));
    R(8) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; TAIL F_1cb91d0(c); return;
}

void F_19a72f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_19a72f0:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(14) = R(8);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a73ee; }
    goto L_19a730c;
L_19a730c:
    STS64((R(4)+0x10ull), R(3));
    R(9) = (R(2)+0x8ull);
    R(3) = (uint32_t)(0x58ull);
    STS64((R(4)+0x18ull), R(7));
    R(7) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(11) = (uint32_t)((R(3)+0xfffffffffffffff8ull));
    goto L_19a7330;
L_19a7330:
    R(0) = LD64((R(6)+0x260ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(3)+R(0)+0x48ull));
    R(0) = LD64((R(6)+0x278ull));
    R(1) = (uint32_t)(LD32((R(11)+R(0)+0x48ull)));
    R(10) = (R(14)+R(1)*4);
    { uint64_t a_ = LD8((R(8)+0x102ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a7363; }
    goto L_19a7357;
L_19a7357:
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff8ull)));
    R(2) = (uint32_t)(0x1ull);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    goto L_19a7363;
L_19a7363:
    { uint64_t a_ = LD8((R(8)+0x103ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a7379; }
    goto L_19a736d;
L_19a736d:
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19a7379;
L_19a7379:
    { uint64_t a_ = LD8((R(8)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a738e; }
    goto L_19a7383;
L_19a7383:
    R(0) = (uint32_t)(LD32((R(9))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19a738e;
L_19a738e:
    { uint64_t a_ = LD8((R(8)+0x105ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a73a4; }
    goto L_19a7398;
L_19a7398:
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19a73a4;
L_19a73a4:
    { uint64_t a_ = LD8((R(8)+0x106ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a73ba; }
    goto L_19a73ae;
L_19a73ae:
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19a73ba;
L_19a73ba:
    { uint64_t a_ = LD8((R(8)+0x107ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a73ce; }
    goto L_19a73c4;
L_19a73c4:
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_19a73ce;
L_19a73ce:
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x19a73deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_19a7330; }
    goto L_19a73e4;
L_19a73e4:
    R(7) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x10ull));
    goto L_19a73ee;
L_19a73ee:
    R(6) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_19a7400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_19a7400:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(13) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(7) = R(1);
    R(15) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(10) = LD64((R(1)+0x20ull));
    R(0) = LD64((R(1)+0x30ull));
    R(9) = LD64((R(1)+0x38ull));
    R(14) = LD64((R(1)+0x50ull));
    STS32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)), R(10));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(12) = (uint32_t)(LD32((R(1)+0xcull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x8ull), R(0));
    STS64((R(5)+0xb8ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a7484; }
    goto L_19a7466;
L_19a7466:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_19a7470;
L_19a7470:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19a7482ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19a7470; }
    goto L_19a7484;
L_19a7484:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19a7552; }
    goto L_19a748f;
L_19a748f:
    R(0) = LD64((R(7)));
    R(8) = (R(5)+0x10ull);
    STS64((R(5)+0x10ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x20ull), R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = R(14);
    R(1) = R(10);
    STS32((R(5)+0x1cull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19a74bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1992f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a74e9; }
    goto L_19a74cb;
L_19a74cb:
    goto L_19a74d0;
L_19a74d0:
    R(0) = LD64((R(14)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+R(1)*4)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19a74e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19a74d0; }
    goto L_19a74e9;
L_19a74e9:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a7525; }
    goto L_19a74f1;
L_19a74f1:
    R(9) = R(3);
    R(10) = R(13);
    goto L_19a7500;
L_19a7500:
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST16((R(2)+R(0)+0xeull), (uint64_t)(uint16_t)R(3));
    R(9) = (R(9)+0x1ull);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19a7523ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19a7500; }
    goto L_19a7525;
L_19a7525:
    R(0) = LDS64((R(5)+0x8ull));
    R(8) = (R(5)+0x10ull);
    R(1) = LDS64((R(5)));
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(5)+0xb8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a754dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19938d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19a76f4;
L_19a7552:
    R(15) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((R(8)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x18ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a75a0; }
    goto L_19a756e;
L_19a756e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = 0x1d37b90ull;
    R(1) = (R(5)+0xa0ull);
    R(9) = (uint32_t)(0x34cull);
    R(4) -= 8; STS64(R(4), 0x19a7589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    R(6) = R(0);
    R(9) = LDS64((R(5)+0xb8ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_19a75cd;
L_19a75a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_19a75b5; }
    goto L_19a75ab;
L_19a75ab:
    R(1) = 0xffffffffffffff0ull;
    goto L_19a75b5;
L_19a75b5:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x19a75c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(4)+0x30ull);
    STS64((R(5)+0x10ull), R(6));
    goto L_19a75cd;
L_19a75cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a75f8; }
    goto L_19a75d2;
L_19a75d2:
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_19a75e0;
L_19a75e0:
    R(0) = LD64((R(15)));
    R(15) = (R(15)+0x68ull);
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19a75f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19a75e0; }
    goto L_19a75f8;
L_19a75f8:
    R(0) = LD64((R(7)));
    R(15) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LDS64((R(5)));
    STS64((R(5)+0x28ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x48ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0x28ull);
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(14);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0x19a7638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1992920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(14)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a7669; }
    goto L_19a7644;
L_19a7644:
    goto L_19a7650;
L_19a7650:
    R(0) = LD64((R(14)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+R(1)*4)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19a7667ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19a7650; }
    goto L_19a7669;
L_19a7669:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a7695; }
    goto L_19a7670;
L_19a7670:
    R(2) = R(13);
    goto L_19a7680;
L_19a7680:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST16((R(0)+0xeull), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19a7693ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19a7680; }
    goto L_19a7695;
L_19a7695:
    R(0) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a76b5; }
    goto L_19a769f;
L_19a769f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19a76a1;
L_19a76a1:
    R(0) = LD64((R(6)));
    R(6) = (R(6)+0x8ull);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(3));
    ST16((R(0)+0x8ull), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19a76b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19a76a1; }
    goto L_19a76b5;
L_19a76b5:
    R(0) = LDS64((R(5)+0x8ull));
    R(8) = (R(5)+0x28ull);
    R(1) = LDS64((R(5)));
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(5)+0xb8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19a76ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19932f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS8((R(5)+0x18ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a76f4; }
    goto L_19a76e7;
L_19a76e7:
    R(2) = LDS64((R(5)+0x10ull));
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x19a76f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19a76f4;
L_19a76f4:
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a7727; }
    goto L_19a770b;
L_19a770b:
    R(10) = LD64((R(14)));
    goto L_19a7710;
L_19a7710:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(LD32((R(10)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a7727; }
    goto L_19a771b;
L_19a771b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19a7725ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_19a7710; }
    goto L_19a7727;
L_19a7727:
    R(4) = (R(5)+0x58ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_19a7740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_19a7740:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x10ull), R(3));
    R(5) = R(9);
    ST64((R(0)+0x18ull), R(7));
    R(15) = R(1);
    ST64((R(0)+0x20ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint16_t)R(8));
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = R(2);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)((R(12)+0x3ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(12)+0xfull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19a7796ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((R(7)+R(3)));
    ST16((R(15)+0x2ull), (uint64_t)(uint16_t)R(7));
    ST16((R(15)+0x2aull), (uint64_t)(uint16_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(0xd0ull);
    ST16((R(15)), (uint64_t)(uint16_t)R(12));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(0x90ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(15)+0x28ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a77f5; }
    goto L_19a77d0;
L_19a77d0:
    R(1) = (R(15)+0x51ull);
    R(2) = (R(14)+0xa8ull);
    goto L_19a77e0;
L_19a77e0:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    R(2) = (R(2)+0x58ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x19a77f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_19a77e0; }
    goto L_19a77f5;
L_19a77f5:
    R(1) = LDS64((R(4)+0xb8ull));
    x_XORPS(&x0_, x0_);
    XST((R(15)+0x30ull), x0_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(15)+0x40ull), x0_, 16);
    R(0) = (uint32_t)(LD16((R(15))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    R(8) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x19a782dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(15))));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a7a35; }
    goto L_19a784b;
L_19a784b:
    R(1) = LDS64((R(4)+0xb0ull));
    R(7) = (R(14)+0x48ull);
    R(0) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x68ull), R(13));
    R(2) = 0xfffffffffffffe98ull;
    STS64((R(4)+0x28ull), R(8));
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(13) = (R(15)+0x168ull);
    STS64((R(4)+0x50ull), R(2));
    STS64((R(4)+0x30ull), R(1));
    R(15) = (R(5)+0x18ull);
    goto L_19a7898;
L_19a7898:
    R(0) = (uint32_t)((R(3)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19a78ac; }
    goto L_19a789f;
L_19a789f:
    R(0) = LD64((R(14)+0xfffffffffffffff8ull));
    R(0) = LD64((R(14)));
    goto L_19a78ac;
L_19a78ac:
    R(12) = LD64((R(7)+0xfffffffffffffff8ull));
    R(0) = (uint32_t)(LD32((R(12))));
    ST32((R(15)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x4ull)));
    ST32((R(15)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    ST32((R(15)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0xcull)));
    ST32((R(15)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x10ull)));
    ST32((R(15)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x14ull)));
    ST32((R(15)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x18ull)));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    R(0) = (R(2)+R(13));
    ST32((R(1)), (uint64_t)(uint32_t)R(8));
    R(2) = R(12);
    ST64((R(1)+0xfffffffffffffff8ull), 0x0ull);
    ST32((R(1)+0x4ull), 0x3f800000ull);
    x0_ = XLD((R(12)+0x40ull), 4);
    x1_ = XLD((R(12)+0x44ull), 4);
    x2_ = XLD((R(12)+0x48ull), 4);
    x3_ = XLD((R(12)+0x50ull), 4);
    x4_ = XLD((R(12)+0x54ull), 4);
    x5_ = XLD((R(12)+0x58ull), 4);
    R(1) = LDS64((R(4)+0x38ull));
    XST((R(13)+0xffffffffffffffe8ull), x0_, 4);
    XST((R(13)+0xffffffffffffffecull), x1_, 4);
    XST((R(13)+0xfffffffffffffff0ull), x2_, 4);
    ST32((R(13)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(8));
    XST((R(13)+0xfffffffffffffff8ull), x3_, 4);
    XST((R(13)+0xfffffffffffffffcull), x4_, 4);
    XST((R(13)), x5_, 4);
    ST32((R(13)+0x4ull), (uint64_t)(uint32_t)R(8));
    R(8) = R(12);
    ST64((R(0)+R(1)+0x150ull), 0x0ull);
    ST64((R(0)+R(1)+0x158ull), 0x0ull);
    ST64((R(0)+R(1)+0x160ull), 0x0ull);
    ST64((R(0)+R(1)+0x168ull), 0x0ull);
    R(1) = LDS64((R(4)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x19a79a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_19aa160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x28ull));
    R(1) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(LD32((R(12)+0x4cull)));
    ST32((R(2)+R(1)+0x150ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a79da; }
    goto L_19a79bb;
L_19a79bb:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(8) = R(12);
    R(9) = LD64((R(7)));
    R(1) = LDS64((R(4)+0x20ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19a79d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_19aa660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x28ull));
    goto L_19a79da;
L_19a79da:
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0xb8ull)), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0xb8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x20ull)), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x20ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x28ull), R(2));
    R(2) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(15), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x19a7a22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_19a7898; }
    goto L_19a7a28;
L_19a7a28:
    R(15) = LDS64((R(4)+0x90ull));
    R(13) = LDS64((R(4)+0x68ull));
    goto L_19a7a35;
L_19a7a35:
    R(9) = (uint32_t)(LD16((R(15)+0x2ull)));
    R(14) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(12) = LDS64((R(4)+0xa8ull));
    R(7) = LDS64((R(4)+0xa0ull));
    R(3) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a7b2e; }
    goto L_19a7a63;
L_19a7a63:
    R(8) = LDS64((R(4)+0xc0ull));
    R(2) = (R(5)+0x34ull);
    { uint64_t a_ = R(15), b_ = 0x51ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(10) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_19a7a82;
L_19a7a82:
    x4_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x3_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x0_ = x4_;
    x2_ = XLD((R(2)), 4);
    x1_ = x3_;
    R(0) = (uint32_t)(LD8((R(15))));
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    x_SUBSS(&x0_, XLD((R(1)+R(5)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+R(5)+0x14ull), 4));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(1)+R(5)+0x18ull), 4));
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLD((R(8)), 4);
    { uint64_t a_ = R(8), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBSS(&x1_, x2_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d37870ull, 16));
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = XLDS((R(4)+0x40ull), 16);
    XST((R(9)), x0_, 16);
    x_ANDPS(&x1_, XLDS(0x1d37870ull, 16));
    XST((R(9)+0x10ull), x1_, 16);
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x19a7b28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_19a7a82; }
    goto L_19a7b2e;
L_19a7b2e:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_19a7b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_19a7b40:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(LD16((R(1))));
    x0_ = XLD((R(2)), 16);
    R(9) = (uint32_t)(LD16((R(1)+0x2ull)));
    R(8) = (uint32_t)(LD16((R(1)+0x2aull)));
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x5_ = XLDS(0x1f6e410ull, 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(0) = (uint32_t)(LD16((R(1)+0x28ull)));
    x7_ = XLDS(0x1f6e800ull, 16);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(8)+R(1)+0x120ull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1b0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    XST((R(8)+R(1)+0x130ull), x1_, 16);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x8ull), R(0));
    STS64((R(4)+0x10ull), R(0));
    STS64((R(4)+0x18ull), R(0));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x0ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ | (1ull << n_);
    }
    STS64((R(4)), R(0));
    x0_ = XLDS((R(4)), 16);
    x1_ = XLDS((R(4)+0x10ull), 16);
    XST((R(8)+R(1)+0x140ull), x0_, 16);
    XST((R(8)+R(1)+0x150ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a7d48; }
    goto L_19a7be2;
L_19a7be2:
    STS64((R(4)+0xb0ull), R(3));
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x80ull), x8_, 16);
    R(3) = (R(9)+R(1));
    XSTS((R(4)+0x70ull), x9_, 16);
    R(9) = (R(1)+0x210ull);
    XSTS((R(4)+0x60ull), x10_, 16);
    R(1) = (R(11)+0xb0ull);
    XSTS((R(4)+0x50ull), x11_, 16);
    x8_ = x5_;
    XSTS((R(4)+0x40ull), x12_, 16);
    x9_ = x5_;
    XSTS((R(4)+0x30ull), x13_, 16);
    x10_ = x6_;
    x13_ = x7_;
    XSTS((R(4)+0x20ull), x14_, 16);
    x11_ = x6_;
    x_SHUFPS(&x13_, x7_, 210);
    x12_ = x7_;
    x_SHUFPS(&x8_, x5_, 201);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_SHUFPS(&x9_, x5_, 210);
    x_SHUFPS(&x10_, x6_, 201);
    R(8) = (uint32_t)((R(10)+0xffffffffffffffffull));
    x_SHUFPS(&x11_, x6_, 210);
    x_XORPS(&x14_, x14_);
    x_SHUFPS(&x12_, x7_, 201);
    goto L_19a7c70;
L_19a7c70:
    x0_ = XLD((R(2)), 16);
    x2_ = x11_;
    XST((R(9)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(9)+0xfffffffffffffff0ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(9)+0x10ull), x1_, 16);
    { uint64_t a_ = R(9), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x3_ = XLD((R(3)), 16);
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(1)+0xffffffffffffffc0ull), x5_, 16);
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x0_ = x4_;
    x_MULPS(&x0_, x8_);
    x1_ = x3_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x14_);
    x_SUBPS(&x2_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x4_);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = x13_;
    XST((R(1)+0xffffffffffffffe0ull), x6_, 16);
    x_ADDPS(&x2_, x14_);
    x_MULPS(&x1_, x3_);
    XST((R(1)+0xffffffffffffffd0ull), x2_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(1)), x7_, 16);
    x_ADDPS(&x1_, x14_);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x19a7d0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_19a7c70; }
    goto L_19a7d13;
L_19a7d13:
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    R(3) = LDS64((R(4)+0xb0ull));
    goto L_19a7d48;
L_19a7d48:
    x6_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_19a7d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19a7d60:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+0x28ull)));
    R(14) = R(9);
    x0_ = XLD((R(8)), 16);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD16((R(2))));
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLD((R(8)+0x30ull), 16);
    XST((R(0)+0x30ull), x1_, 16);
    x0_ = XLD((R(8)+0x40ull), 16);
    XST((R(0)+0x40ull), x0_, 16);
    x1_ = XLD((R(8)+0x50ull), 16);
    XST((R(0)+0x50ull), x1_, 16);
    x0_ = XLD((R(8)+0x60ull), 16);
    XST((R(0)+0x60ull), x0_, 16);
    x1_ = XLD((R(8)+0x70ull), 16);
    XST((R(0)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6e410ull, 16);
    x0_ = XLD((R(8)+0x80ull), 16);
    XST((R(0)+0x80ull), x0_, 16);
    x0_ = x1_;
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffff87ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19a819f; }
    goto L_19a7dfd;
L_19a7dfd:
    R(9) = LD64((R(5)+0x77ull));
    R(10) = (R(14)+0x34ull);
    x3_ = XLDS(0x1f6db68ull, 4);
    { uint64_t a_ = R(8), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(11)+0x8ull), R(3));
    R(3) = (R(2)+0x51ull);
    ST64((R(11)+0x10ull), R(6));
    R(2) = (R(0)+0x1b0ull);
    ST64((R(11)+0x18ull), R(7));
    R(6) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    XST((R(11)+0xffffffffffffff78ull), x12_, 16);
    R(11) = 0xfffffffffffffd80ull;
    XSTS((R(4)+0x70ull), x13_, 16);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    XSTS((R(4)+0x60ull), x14_, 16);
    { uint64_t a_ = R(9), b_ = 0x84ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x50ull), x15_, 16);
    goto L_19a7e80;
L_19a7e80:
    x0_ = XLD((R(8)+0xffffffffffffffe0ull), 16);
    R(7) = (R(4)+0x28ull);
    XST((R(2)+0xffffffffffffffe0ull), x0_, 16);
    R(15) = (uint32_t)(0x3ull);
    x1_ = XLD((R(8)+0xfffffffffffffff0ull), 16);
    XST((R(2)+0xfffffffffffffff0ull), x1_, 16);
    x0_ = XLD((R(8)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(8)+0x30ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x0_ = XLD((R(8)+0x40ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x1_ = XLD((R(8)+0x50ull), 16);
    XST((R(2)+0x50ull), x1_, 16);
    x0_ = XLD((R(8)+0x60ull), 16);
    XST((R(2)+0x60ull), x0_, 16);
    x2_ = XLD((R(9)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(9)), 4);
    x11_ = x2_;
    x0_ = XLD((R(9)+0x4ull), 4);
    x12_ = x1_;
    R(0) = (uint32_t)(LD8((R(3))));
    x13_ = x0_;
    x7_ = XLD((R(9)+0xffffffffffffffe0ull), 4);
    x14_ = x2_;
    x8_ = XLD((R(9)+0xffffffffffffffe4ull), 4);
    x_SUBSS(&x7_, x2_);
    x9_ = XLD((R(9)+0xffffffffffffffe8ull), 4);
    x_SUBSS(&x8_, x1_);
    x_SUBSS(&x14_, XLD((R(10)+0xfffffffffffffff8ull), 4));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SUBSS(&x9_, x0_);
    x15_ = x1_;
    x10_ = x0_;
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x15_, XLD((R(10)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x10_, XLD((R(10)), 4));
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    x_SUBSS(&x11_, XLD((R(1)+R(14)+0x10ull), 4));
    x_SUBSS(&x12_, XLD((R(1)+R(14)+0x14ull), 4));
    x_SUBSS(&x13_, XLD((R(1)+R(14)+0x18ull), 4));
    R(1) = (R(2)+0xd0ull);
    goto L_19a7f70;
L_19a7f70:
    x5_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    R(0) = (R(11)+R(1));
    x6_ = XLD((R(7)), 4);
    x0_ = x5_;
    x4_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x3_ = x6_;
    x_MULSS(&x0_, x13_);
    x2_ = x4_;
    STS32((R(4)+0xcull), 0x0ull);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULSS(&x2_, x13_);
    x1_ = x5_;
    STS32((R(4)+0x1cull), 0x0ull);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x12_);
    XSTS((R(4)), x4_, 4);
    XSTS((R(4)+0x4ull), x5_, 4);
    x_SUBSS(&x3_, x0_);
    XSTS((R(4)+0x8ull), x6_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    XSTS((R(4)+0x10ull), x3_, 4);
    x3_ = x6_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x3_, x15_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    XSTS((R(4)+0x14ull), x2_, 4);
    x2_ = XLDS((R(4)), 16);
    x_ANDPS(&x2_, XLDS(0x1d37870ull, 16));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    STS32((R(4)+0xcull), 0x0ull);
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_SUBSS(&x3_, x0_);
    x_ANDPS(&x1_, XLDS(0x1d37870ull, 16));
    x0_ = x6_;
    XST((R(0)+R(2)+0x70ull), x2_, 16);
    x2_ = x4_;
    XST((R(0)+R(2)+0x80ull), x1_, 16);
    x1_ = x5_;
    x_MULSS(&x2_, x10_);
    STS32((R(4)+0x1cull), 0x0ull);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x3_, x0_);
    XSTS((R(4)+0x14ull), x2_, 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)), x4_, 4);
    x_XORPS(&x6_, x0_);
    XSTS((R(4)+0x4ull), x5_, 4);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x8ull), x6_, 4);
    x2_ = XLDS((R(4)), 16);
    x_ANDPS(&x2_, XLDS(0x1d37870ull, 16));
    XSTS((R(4)+0x18ull), x1_, 4);
    XSTS((R(4)+0x10ull), x3_, 4);
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d37870ull, 16));
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)), x2_, 16);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a80c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a7f70; }
    goto L_19a80ce;
L_19a80ce:
    x10_ = XLD((R(5)+0x7full), 4);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x7_, x10_);
    { uint64_t a_ = R(8), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x_MULSS(&x8_, x10_);
    { uint64_t a_ = R(10), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_MULSS(&x9_, x10_);
    x3_ = x7_;
    x2_ = x8_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x9_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0x160ull), x3_, 16);
    { uint64_t a_ = R(2), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLDS(0x1f6db68ull, 4);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a812aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19a7e80; }
    goto L_19a8130;
L_19a8130:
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
    R(7) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x118ull));
    R(3) = LDS64((R(4)+0x110ull));
    goto L_19a819f;
L_19a819f:
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
