#define LIFTED 1
#include "rt.h"
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_11b42e0(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_11b8310(CPU* __restrict);
void F_11b8bb0(CPU* __restrict);
void F_11bd520(CPU* __restrict);
void F_11bd820(CPU* __restrict);
void F_11bdb20(CPU* __restrict);
void F_11bde20(CPU* __restrict);
void F_11be120(CPU* __restrict);
void F_11be420(CPU* __restrict);
void F_11be720(CPU* __restrict);
void F_11bea20(CPU* __restrict);
void F_11bed20(CPU* __restrict);
void F_11c8460(CPU* __restrict);
void F_11d00d0(CPU* __restrict);
void F_11e60c0(CPU* __restrict);
void F_11e63b0(CPU* __restrict);
void F_11e7030(CPU* __restrict);
void F_11e8490(CPU* __restrict);
void F_11e94d0(CPU* __restrict);
void F_11e9d90(CPU* __restrict);
void F_11eadf0(CPU* __restrict);
void F_11eaef0(CPU* __restrict);
void F_11eaf00(CPU* __restrict);
void F_11eb000(CPU* __restrict);
void F_11eb2d0(CPU* __restrict);
void F_11eb2e0(CPU* __restrict);
void F_11eba80(CPU* __restrict);
void F_11ec1c0(CPU* __restrict);
void F_11ec290(CPU* __restrict);
void F_11ec810(CPU* __restrict);
void F_11ec940(CPU* __restrict);
void F_11ec960(CPU* __restrict);
void F_11ed8f0(CPU* __restrict);
void F_11edae0(CPU* __restrict);
void F_11edbb0(CPU* __restrict);
void F_11edcc0(CPU* __restrict);
void F_11eddd0(CPU* __restrict);
void F_11ee160(CPU* __restrict);
void F_11ee530(CPU* __restrict);
void F_11eecc0(CPU* __restrict);
void F_11ef260(CPU* __restrict);
void F_11ef700(CPU* __restrict);
void F_11ef880(CPU* __restrict);
void F_11efd00(CPU* __restrict);
void F_11f0c70(CPU* __restrict);
void F_11f3570(CPU* __restrict);
void F_11fe3b0(CPU* __restrict);
void F_1207220(CPU* __restrict);
void F_1208cb0(CPU* __restrict);
void F_1208f30(CPU* __restrict);
void F_122bac0(CPU* __restrict);
void F_122c140(CPU* __restrict);
void F_122e0d0(CPU* __restrict);
void F_1230370(CPU* __restrict);
void F_1230650(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_604890(CPU* __restrict);
void F_6f6a50(CPU* __restrict);
void F_742000(CPU* __restrict);
void F_742090(CPU* __restrict);
void F_742120(CPU* __restrict);
void F_7422d0(CPU* __restrict);
void F_7423f0(CPU* __restrict);
void F_7eb240(CPU* __restrict);
void F_7eb2c0(CPU* __restrict);
void F_7eb860(CPU* __restrict);
void F_7eda70(CPU* __restrict);
void F_7edc60(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80d1f0(CPU* __restrict);
void F_81e1c0(CPU* __restrict);
void F_842f90(CPU* __restrict);
void F_854150(CPU* __restrict);
void F_a36e40(CPU* __restrict);
void F_a99970(CPU* __restrict);
void F_ca5f60(CPU* __restrict);
void F_ca6110(CPU* __restrict);
void F_ca6330(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_11e8490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_11e8490:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb98ull);
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(5)+0x498ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(5)+0x4a8ull));
    R(10) = R(9);
    R(13) = LD64((R(5)+0x4a0ull));
    ST64((R(0)+0x10ull), R(7));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(8)+0x1b8ull), 4);
    x_DIVSS(&x10_, XLD((R(2)+0x28ull), 4));
    R(8) = LD64((R(5)+0x490ull));
    x_SHUFPS(&x10_, x10_, 0);
    { uint64_t a_ = LD8((R(11)+0x84ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e8549; }
    goto L_11e84f6;
L_11e84f6:
    x2_ = XLD((R(8)+0x38ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x1_ = XLD((R(8)+0x34ull), 4);
    x0_ = XLD((R(8)+0x30ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e8549; }
    goto L_11e8522;
L_11e8522:
    R(9) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(1) = R(13);
    x1_ = XLDS((R(4)+0x20ull), 8);
    goto L_11e8530;
L_11e8530:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(1)), x1_, 8);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(9));
    R(1) = (R(1)+0x84ull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8547ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8530; }
    goto L_11e8549;
L_11e8549:
    { uint64_t a_ = LD8((R(11)+0x85ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e8629; }
    goto L_11e8556;
L_11e8556:
    x0_ = XLD((R(8)+0x10ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x1_ = XLD((R(8)), 4);
    x5_ = XLD(0x20d9b84ull, 4);
    x4_ = XLD(0x20d9b80ull, 4);
    x3_ = XLD(0x20d9b88ull, 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(8)+0x20ull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x0_ = XLD((R(8)+0x24ull), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x24ull), x0_, 4);
    x1_ = XLD((R(8)+0x18ull), 4);
    x2_ = XLD((R(8)+0x8ull), 4);
    x0_ = XLD((R(8)+0x28ull), 4);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x28ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e8629; }
    goto L_11e85f9;
L_11e85f9:
    R(8) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(1) = (R(13)+0xcull);
    x1_ = XLDS((R(4)+0x20ull), 8);
    goto L_11e8610;
L_11e8610:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(1)), x1_, 8);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(1) = (R(1)+0x84ull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8627ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8610; }
    goto L_11e8629;
L_11e8629:
    { uint64_t a_ = LD8((R(11)+0x86ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e8676; }
    goto L_11e8632;
L_11e8632:
    { uint64_t a_ = LD8((R(10)+0x7d0ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e8676; }
    goto L_11e863b;
L_11e863b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e8676; }
    goto L_11e8643;
L_11e8643:
    R(1) = (R(13)+0x30ull);
    goto L_11e8650;
L_11e8650:
    x0_ = XLD(0x20d9b80ull, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(1)), x0_, 8);
    R(1) = (R(1)+0x84ull);
    R(0) = (uint32_t)(LD32(0x20d9b88ull));
    ST32((R(1)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8674ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8650; }
    goto L_11e8676;
L_11e8676:
    STS64((R(4)+0x570ull), R(3));
    STS64((R(4)+0x580ull), R(12));
    STS64((R(4)+0x540ull), R(15));
    XSTS((R(4)+0x530ull), x6_, 16);
    XSTS((R(4)+0x520ull), x7_, 16);
    XSTS((R(4)+0x510ull), x8_, 16);
    XSTS((R(4)+0x500ull), x9_, 16);
    XSTS((R(4)+0x4e0ull), x11_, 16);
    { uint64_t a_ = LD8((R(11)+0x87ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e8bca; }
    goto L_11e86c6;
L_11e86c6:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e8bc3; }
    goto L_11e86d2;
L_11e86d2:
    R(12) = LD64((R(5)+0x4a0ull));
    R(15) = (R(7)+0x130ull);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(12), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    XSTS((R(4)+0x4d0ull), x12_, 16);
    x_XORPS(&x9_, x9_);
    x12_ = XLDS(0x1f6f310ull, 16);
    goto L_11e8710;
L_11e8710:
    x0_ = XLD((R(7)+0x190ull), 16);
    { uint64_t a_ = LD8((R(10)+0x7d3ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x0_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(7)+0x1a0ull), 16);
    XST((R(7)+0x190ull), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x1_ = XLD((R(7)+0x1c0ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    if (CC_E(&F)) { goto L_11e8b0a; }
    goto L_11e8784;
L_11e8784:
    XST((R(5)+0x3b0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(7)+0x1c0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0x2c0ull), x3_, 16);
    x_CVTDQ2PS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x_MULPS(&x3_, x12_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    R(1) = (uint32_t)(LD16((R(15)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e87d3; }
    goto L_11e87bf;
L_11e87bf:
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    goto L_11e892f;
L_11e87d3:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e8800; }
    goto L_11e87d9;
L_11e87d9:
    x2_ = XLD((R(15)+0x8ull), 4);
    x1_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x1_, 16);
    goto L_11e892f;
L_11e8800:
    { uint64_t a_ = LD8((R(15)+0x6ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e891a; }
    goto L_11e880b;
L_11e880b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e8903; }
    goto L_11e8815;
L_11e8815:
    R(0) = LD64((R(15)+0x18ull));
    x7_ = x10_;
    x6_ = x10_;
    x0_ = x10_;
    x_MINPS(&x0_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x5_, XLD((R(0)+0x80ull), 16), 255);
    x_MULPS(&x7_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x6_, x8_);
    XST((R(5)+0x160ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x150ull), x2_, 16);
    x_CMPPS(&x8_, x0_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x2_ = x6_;
    XST((R(5)+0x140ull), x3_, 16);
    x_MULPS(&x2_, x1_);
    x1_ = x6_;
    XST((R(5)+0x170ull), x7_, 16);
    x_MULPS(&x7_, x10_);
    XST((R(5)+0x130ull), x4_, 16);
    XST((R(5)+0x190ull), x5_, 16);
    x_ADDPS(&x7_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x1b0ull), x3_, 16);
    XST((R(5)+0x180ull), x7_, 16);
    x_MULPS(&x7_, x10_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x1a0ull), x4_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x6_, x5_);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_ORPS(&x6_, x8_);
    XSTS((R(4)+0x60ull), x6_, 16);
    goto L_11e892f;
L_11e8903:
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(2) = R(15);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x11e8918ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e892f;
L_11e891a:
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(2) = R(15);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x11e892full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e892f;
L_11e892f:
    x0_ = XLD((R(7)+0x190ull), 16);
    R(2) = (R(7)+0x110ull);
    x2_ = x0_;
    R(9) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(8) = (R(5)+0xffffffffffffffb0ull);
    x_PXOR(&x2_, x0_);
    R(1) = (R(5)+0x1e0ull);
    x0_ = XLD((R(7)+0x1a0ull), 16);
    x3_ = x2_;
    XST((R(7)+0x190ull), x0_, 16);
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1c0ull), x3_, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(7)+0x1c0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11e89e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(7)+0x190ull), 16);
    R(2) = (R(7)+0xf0ull);
    x0_ = x3_;
    R(9) = (R(5)+0xffffffffffffffc0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    R(8) = (R(5)+0xffffffffffffffd0ull);
    x_PXOR(&x3_, x0_);
    R(1) = (R(5)+0x210ull);
    x0_ = XLD((R(7)+0x1a0ull), 16);
    x2_ = x3_;
    XST((R(7)+0x190ull), x0_, 16);
    R(3) = R(0);
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x1_ = XLD((R(7)+0x1c0ull), 16);
    x0_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1f0ull), x2_, 16);
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(7)+0x1c0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x10_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11e8a98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(14);
    R(2) = R(12);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x100ull), x0_, 16);
    x1_ = XLD((R(3)), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    goto L_11e8ac0;
L_11e8ac0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(2)+0x84ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(5)+R(0)*4+0x110ull), 4);
    x1_ = XLD((R(5)+R(0)*4+0x100ull), 4);
    x0_ = XLD((R(5)+R(0)*4+0x120ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0xffffffffffffff7cull), x1_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(2)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8b03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8ac0; }
    goto L_11e8b05;
L_11e8b05:
    goto L_11e8b95;
L_11e8b0a:
    XST((R(5)+0x220ull), x3_, 16);
    R(9) = (R(5)+0xffffffffffffffe0ull);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x230ull), x1_, 16);
    XST((R(7)+0x1c0ull), x3_, 16);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    x_PAND(&x3_, x11_);
    XST((R(5)+0xfffffffffffffff0ull), x10_, 16);
    x_CVTDQ2PS(&x0_, x3_);
    R(2) = R(15);
    R(1) = (R(5));
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11e8b4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(14);
    R(2) = R(12);
    goto L_11e8b60;
L_11e8b60:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(2)+0x84ull);
    x1_ = x9_;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_UNPCKLPS(&x1_, x9_);
    x0_ = XLD((R(5)+R(0)*4), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XST((R(2)+0xffffffffffffff7cull), x1_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST32((R(2)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8b93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8b60; }
    goto L_11e8b95;
L_11e8b95:
    R(10) = LD64((R(5)+0x488ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(12), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8badull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8710; }
    goto L_11e8bb3;
L_11e8bb3:
    R(11) = LD64((R(5)+0x498ull));
    x12_ = XLDS((R(4)+0x4d0ull), 16);
    goto L_11e8bc3;
L_11e8bc3:
    R(13) = LD64((R(5)+0x4a0ull));
    goto L_11e8bca;
L_11e8bca:
    { uint64_t a_ = LD8((R(11)+0x88ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e8c06; }
    goto L_11e8bd3;
L_11e8bd3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e8c06; }
    goto L_11e8bdb;
L_11e8bdb:
    R(1) = (R(13)+0x48ull);
    goto L_11e8be0;
L_11e8be0:
    x0_ = XLD(0x21cf230ull, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(1)), x0_, 8);
    R(1) = (R(1)+0x84ull);
    R(0) = (uint32_t)(LD32(0x21cf238ull));
    ST32((R(1)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8c04ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8be0; }
    goto L_11e8c06;
L_11e8c06:
    { uint64_t a_ = LD8((R(11)+0x89ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e8fca; }
    goto L_11e8c13;
L_11e8c13:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e8fca; }
    goto L_11e8c1f;
L_11e8c1f:
    x9_ = XLDS(0x1f6f1d0ull, 16);
    R(15) = (R(13)+0x54ull);
    x11_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x8_, x8_);
    goto L_11e8c40;
L_11e8c40:
    x0_ = XLD((R(7)+0x190ull), 16);
    { uint64_t a_ = LD8((R(10)+0x7d4ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x0_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(7)+0x1a0ull), 16);
    XST((R(7)+0x190ull), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    if (CC_E(&F)) { goto L_11e8efa; }
    goto L_11e8cb4;
L_11e8cb4:
    XST((R(5)+0x240ull), x3_, 16);
    R(2) = (R(7)+0xd0ull);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x250ull), x1_, 16);
    XST((R(7)+0x1c0ull), x3_, 16);
    R(9) = (R(5)+0x10ull);
    x_PAND(&x3_, x9_);
    XST((R(5)+0x20ull), x10_, 16);
    x_CVTDQ2PS(&x0_, x3_);
    R(8) = (R(5)+0x20ull);
    R(1) = (R(5)+0x260ull);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0x10ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11e8d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(7)+0x190ull), 16);
    R(2) = (R(7)+0xb0ull);
    x2_ = x0_;
    XST((R(5)+0x270ull), x8_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(9) = (R(5)+0x30ull);
    x_PXOR(&x2_, x0_);
    R(8) = (R(5)+0x40ull);
    x0_ = XLD((R(7)+0x1a0ull), 16);
    R(1) = (R(5)+0x2a0ull);
    x3_ = x2_;
    x7_ = x8_;
    x_MAXPS(&x7_, XLD((R(0)), 16));
    XST((R(7)+0x190ull), x0_, 16);
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x1_ = XLD((R(7)+0x1c0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x0_ = x1_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x290ull), x1_, 16);
    XST((R(7)+0x1c0ull), x3_, 16);
    x_PAND(&x3_, x9_);
    x_CVTDQ2PS(&x0_, x3_);
    XST((R(5)+0x40ull), x10_, 16);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11e8dc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(7)+0x190ull), 16);
    R(9) = (R(5)+0x50ull);
    x0_ = x2_;
    XST((R(5)+0x2b0ull), x8_, 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    R(8) = (R(5)+0x60ull);
    x_PXOR(&x2_, x0_);
    R(2) = (R(7)+0x90ull);
    x0_ = XLD((R(7)+0x1a0ull), 16);
    R(1) = (R(5)+0x2e0ull);
    x6_ = x8_;
    x3_ = x2_;
    x_MAXPS(&x6_, XLD((R(0)), 16));
    XST((R(7)+0x190ull), x0_, 16);
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x1_ = XLD((R(7)+0x1c0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x0_ = x1_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x340ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x2d0ull), x1_, 16);
    XST((R(7)+0x1c0ull), x3_, 16);
    x_PAND(&x3_, x9_);
    x_CVTDQ2PS(&x0_, x3_);
    XST((R(5)+0x60ull), x10_, 16);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11e8e84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x8_;
    XST((R(5)+0x2f0ull), x8_, 16);
    R(1) = R(14);
    R(2) = R(15);
    x_MAXPS(&x0_, XLD((R(0)), 16));
    XST((R(5)+0xe0ull), x6_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xf0ull), x7_, 16);
    goto L_11e8eb0;
L_11e8eb0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(2)+0x84ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(5)+R(0)*4+0xe0ull), 4);
    x1_ = XLD((R(5)+R(0)*4+0xd0ull), 4);
    x0_ = XLD((R(5)+R(0)*4+0xf0ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0xffffffffffffff7cull), x1_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST32((R(2)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8ef3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8eb0; }
    goto L_11e8ef5;
L_11e8ef5:
    goto L_11e8fa6;
L_11e8efa:
    XST((R(5)+0x300ull), x3_, 16);
    R(9) = (R(5)+0x70ull);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    XST((R(7)+0x1c0ull), x3_, 16);
    R(8) = (R(5)+0x80ull);
    x_PAND(&x3_, x9_);
    XST((R(5)+0x80ull), x10_, 16);
    x_CVTDQ2PS(&x0_, x3_);
    R(2) = (R(7)+0x90ull);
    R(1) = (R(5)+0x320ull);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11e8f4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x8_;
    XST((R(5)+0x330ull), x8_, 16);
    R(1) = R(14);
    R(2) = R(15);
    x_MAXPS(&x0_, XLD((R(0)), 16));
    XST((R(5)+0x90ull), x0_, 16);
    goto L_11e8f70;
L_11e8f70:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(2)+0x84ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(5)+R(0)*4+0x90ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(2)+0xffffffffffffff7cull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(2)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8fa4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8f70; }
    goto L_11e8fa6;
L_11e8fa6:
    R(10) = LD64((R(5)+0x488ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(15), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e8fbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e8c40; }
    goto L_11e8fc3;
L_11e8fc3:
    R(11) = LD64((R(5)+0x498ull));
    goto L_11e8fca;
L_11e8fca:
    x11_ = XLDS((R(4)+0x4e0ull), 16);
    x9_ = XLDS((R(4)+0x500ull), 16);
    { uint64_t a_ = LD8((R(11)+0x8aull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e91d6; }
    goto L_11e8fe9;
L_11e8fe9:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e91d6; }
    goto L_11e8ff5;
L_11e8ff5:
    x6_ = XLDS(0x1f6f1d0ull, 16);
    R(15) = (R(13)+0xe4ull);
    x7_ = XLDS(0x1f6f310ull, 16);
    goto L_11e9010;
L_11e9010:
    x0_ = XLD((R(7)+0x190ull), 16);
    x2_ = x0_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(7)+0x1a0ull), 16);
    XST((R(7)+0x190ull), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x350ull), x1_, 16);
    XST((R(7)+0x1c0ull), x3_, 16);
    x0_ = x6_;
    x_PAND(&x0_, x3_);
    XSTS((R(4)+0x50ull), x10_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    XSTS((R(4)+0x40ull), x1_, 16);
    R(0) = (uint32_t)(LD16((R(7)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e90c6; }
    goto L_11e90b9;
L_11e90b9:
    R(0) = LD64((R(7)+0x58ull));
    R(2) = (uint32_t)(LD8((R(0)+0xa2ull)));
    goto L_11e90d5;
L_11e90c6:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e90d5; }
    goto L_11e90cf;
L_11e90cf:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e90e8; }
    goto L_11e90d5;
L_11e90d5:
    R(0) = LD64((R(7)+0x60ull));
    R(1) = (uint32_t)(LD8((R(0)+0xa2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e912b; }
    goto L_11e90e4;
L_11e90e4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e9105; }
    goto L_11e90e8;
L_11e90e8:
    R(9) = (R(4)+0x40ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(7)+0x50ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11e9100ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11bd520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e9105:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(4)+0x40ull);
    R(1) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(7)+0x50ull);
    if (CC_NE(&F)) { goto L_11e9124; }
    goto L_11e911d;
L_11e911d:
    R(4) -= 8; STS64(R(4), 0x11e9122ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11bd820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e9124:
    R(4) -= 8; STS64(R(4), 0x11e9129ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11bdb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e912b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(4)+0x40ull);
    R(2) = (R(7)+0x50ull);
    R(8) = (R(4)+0x50ull);
    if (CC_NE(&F)) { goto L_11e9166; }
    goto L_11e913e;
L_11e913e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e914e; }
    goto L_11e9142;
L_11e9142:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11e914cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11bde20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e914e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(4)+0x30ull);
    if (CC_NE(&F)) { goto L_11e915f; }
    goto L_11e9158;
L_11e9158:
    R(4) -= 8; STS64(R(4), 0x11e915dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11be120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e915f:
    R(4) -= 8; STS64(R(4), 0x11e9164ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11be420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e9166:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e9176; }
    goto L_11e916a;
L_11e916a:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11e9174ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11be720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e9176:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(4)+0x30ull);
    if (CC_NE(&F)) { goto L_11e9187; }
    goto L_11e9180;
L_11e9180:
    R(4) -= 8; STS64(R(4), 0x11e9185ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11bea20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e9187:
    R(4) -= 8; STS64(R(4), 0x11e918cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11bed20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9190;
L_11e9190:
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    ST32((R(15)+0xffffffffffffff7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(15)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(15)+0x108ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e91c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e9010; }
    goto L_11e91cf;
L_11e91cf:
    R(11) = LD64((R(5)+0x498ull));
    goto L_11e91d6;
L_11e91d6:
    { uint64_t a_ = LD8((R(11)+0x8bull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e92c8; }
    goto L_11e91e3;
L_11e91e3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e92c8; }
    goto L_11e91ef;
L_11e91ef:
    R(1) = (R(13)+0xe8ull);
    goto L_11e9200;
L_11e9200:
    x2_ = XLD((R(7)+0x190ull), 16);
    R(1) = (R(1)+0x210ull);
    x0_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(7)+0x1a0ull), 16);
    x3_ = x2_;
    XST((R(7)+0x190ull), x0_, 16);
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x1_ = XLD((R(7)+0x1c0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x0_ = x1_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x360ull), x3_, 16);
    x_PXOR(&x1_, x0_);
    x_PXOR(&x3_, x1_);
    XST((R(7)+0x1c0ull), x3_, 16);
    x0_ = x3_;
    ST32((R(1)+0xfffffffffffffd6cull), x3_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    ST32((R(1)+0xfffffffffffffdf0ull), x0_.q[0]);
    x_PSRLDQ(&x1_, x1_, 8);
    ST32((R(1)+0xfffffffffffffe74ull), x1_.q[0]);
    x_PSRLDQ(&x3_, x3_, 12);
    ST32((R(1)+0xfffffffffffffef8ull), x3_.q[0]);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e92c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e9200; }
    goto L_11e92c8;
L_11e92c8:
    { uint64_t a_ = LD8((R(11)+0x8cull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e941d; }
    goto L_11e92d5;
L_11e92d5:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e9446; }
    goto L_11e92e1;
L_11e92e1:
    x7_ = XLDS(0x1f6f1d0ull, 16);
    R(3) = (R(13)+0x6cull);
    x8_ = XLDS(0x1f6f310ull, 16);
    x6_ = XLDS(0x1f6f350ull, 16);
    goto L_11e9300;
L_11e9300:
    x2_ = XLD((R(7)+0x190ull), 16);
    R(9) = (R(5)+0xa0ull);
    x0_ = x2_;
    R(8) = (R(5)+0xb0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    R(2) = (R(7)+0x10ull);
    x_PXOR(&x2_, x0_);
    R(1) = (R(5)+0x390ull);
    x0_ = XLD((R(7)+0x1a0ull), 16);
    x3_ = x2_;
    XST((R(7)+0x190ull), x0_, 16);
    x1_ = XLD((R(7)+0x1b0ull), 16);
    XST((R(7)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x1c0ull), 16);
    XST((R(7)+0x1b0ull), x0_, 16);
    x1_ = XLD((R(7)+0x1c0ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x370ull), x3_, 16);
    XST((R(5)+0x380ull), x1_, 16);
    x0_ = x7_;
    x_PXOR(&x1_, x3_);
    XST((R(7)+0x1c0ull), x1_, 16);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0xb0ull), x10_, 16);
    x_MULPS(&x1_, x8_);
    XST((R(5)+0xa0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11e93bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x6_;
    XST((R(5)+0x3a0ull), x6_, 16);
    R(1) = R(14);
    x_MAXPS(&x0_, XLD((R(0)), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    goto L_11e93e0;
L_11e93e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(5)+R(0)*4+0xc0ull), 4);
    XST((R(3)+0x4ull), x0_, 4);
    XST((R(3)), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x84ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e9402ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e93e0; }
    goto L_11e9404;
L_11e9404:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e940eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e9300; }
    goto L_11e9414;
L_11e9414:
    R(11) = LD64((R(5)+0x498ull));
    goto L_11e9446;
L_11e941d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e9446; }
    goto L_11e9425;
L_11e9425:
    R(1) = (R(13)+0x6cull);
    goto L_11e9430;
L_11e9430:
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x84ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e9444ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e9430; }
    goto L_11e9446;
L_11e9446:
    x10_ = XLDS((R(4)+0x4f0ull), 16);
    x8_ = XLDS((R(4)+0x510ull), 16);
    x7_ = XLDS((R(4)+0x520ull), 16);
    x6_ = XLDS((R(4)+0x530ull), 16);
    R(15) = LDS64((R(4)+0x540ull));
    R(12) = LDS64((R(4)+0x580ull));
    R(7) = LDS64((R(4)+0x578ull));
    R(3) = LDS64((R(4)+0x570ull));
    { uint64_t a_ = LD8((R(11)+0x8dull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e94b8; }
    goto L_11e9491;
L_11e9491:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e94b8; }
    goto L_11e9496;
L_11e9496:
    R(1) = (R(13)+0x74ull);
    goto L_11e94a0;
L_11e94a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    ST32((R(1)), 0xffffffffull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(1)+0x84ull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11e94b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11e94a0; }
    goto L_11e94b8;
L_11e94b8:
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_11e94d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11e94d0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc48ull);
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x3e0ull));
    R(3) = R(9);
    R(15) = LD64((R(5)+0x3e8ull));
    ST64((R(0)+0x8ull), R(6));
    R(6) = R(2);
    ST64((R(0)+0x10ull), R(12));
    R(12) = R(8);
    ST64((R(0)+0x18ull), R(14));
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    { uint64_t a_ = LD16((R(1)+0x154ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    x9_ = XLD((R(8)+0x1b8ull), 4);
    x_DIVSS(&x9_, XLD((R(2)+0x28ull), 4));
    x_SHUFPS(&x9_, x9_, 0);
    if (CC_B(&F)) { goto L_11e99de; }
    goto L_11e9555;
L_11e9555:
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x11e955eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11e7030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(6)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSHUFD(&x11_, XLD((R(0)), 16), 0);
    x_PSHUFD(&x12_, XLD((R(0)), 16), 85);
    x_PSHUFD(&x10_, XLD((R(0)), 16), 170);
    R(0) = LD64((R(5)+0x3f0ull));
    XST((R(5)+0x140ull), x11_, 16);
    XST((R(5)+0x150ull), x12_, 16);
    XST((R(5)+0x160ull), x10_, 16);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x11_, x0_);
    XST((R(5)+0x190ull), x10_, 16);
    XST((R(5)+0x180ull), x12_, 16);
    XST((R(5)+0x170ull), x11_, 16);
    if (CC_E(&F)) { goto L_11e96a1; }
    goto L_11e95c0;
L_11e95c0:
    x7_ = XLD((R(12)+0xd4ull), 8);
    x3_ = x10_;
    x6_ = XLD((R(12)+0xe4ull), 8);
    x5_ = x12_;
    x4_ = XLD((R(12)+0xf4ull), 8);
    x0_ = XLD((R(12)+0xdcull), 4);
    x7_.q[1] = x0_.q[0];
    x0_ = XLD((R(12)+0xecull), 4);
    x6_.q[1] = x0_.q[0];
    x0_ = XLD((R(12)+0xfcull), 4);
    x4_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x10_;
    x_PSHUFD(&x1_, x4_, 0);
    x_MULPS(&x0_, x1_);
    x1_ = x11_;
    x_PSHUFD(&x2_, x7_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x2_, x7_, 85);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x3_, x0_);
    x0_ = x12_;
    XST((R(5)+0x1a0ull), x7_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x1b0ull), x6_, 16);
    x_PSHUFD(&x1_, x6_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x7_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x11_, x2_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0x1c0ull), x4_, 16);
    x_PSHUFD(&x1_, x4_, 170);
    x_MULPS(&x10_, x1_);
    x0_ = x10_;
    x10_ = x12_;
    x_ADDPS(&x10_, x0_);
    x12_ = x3_;
    x_ADDPS(&x10_, x11_);
    x11_ = x5_;
    goto L_11e96a1;
L_11e96a1:
    R(6) = R(7);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11e9c66; }
    goto L_11e96ad;
L_11e96ad:
    XSTS((R(4)+0x420ull), x13_, 16);
    { uint64_t a_ = R(14), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x13_ = XLDS(0x1f70370ull, 16);
    XSTS((R(4)+0x410ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x400ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x13_, 16);
    goto L_11e96f0;
L_11e96f0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x50ull);
    x0_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_PADDD(&x0_, x13_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11e9719ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x2_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x50ull), 16));
    x3_ = x2_;
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x2_, x1_);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_MULPS(&x2_, x15_);
    XST((R(5)), x3_, 16);
    XSTS((R(4)+0x30ull), x2_, 16);
    R(1) = (uint32_t)(LD16((R(14)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e97b1; }
    goto L_11e979b;
L_11e979b:
    x8_ = XLD((R(14)+0xcull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    XSTS((R(4)+0x20ull), x8_, 16);
    goto L_11e9909;
L_11e97b1:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e97e3; }
    goto L_11e97b7;
L_11e97b7:
    x1_ = XLD((R(14)+0x8ull), 4);
    x8_ = XLD((R(14)+0xcull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x20ull), x8_, 16);
    goto L_11e9909;
L_11e97e3:
    { uint64_t a_ = LD8((R(14)+0x6ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e98ec; }
    goto L_11e97ee;
L_11e97ee:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e98d3; }
    goto L_11e97f8;
L_11e97f8:
    R(0) = LD64((R(14)+0x18ull));
    x5_ = x9_;
    x6_ = x9_;
    x0_ = x9_;
    x_MINPS(&x0_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x7_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x6_, x1_);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x_ADDPS(&x6_, x2_);
    XST((R(5)+0x40ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_CMPPS(&x7_, x0_, 2);
    x8_ = x5_;
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MULPS(&x8_, x1_);
    XST((R(5)+0x60ull), x6_, 16);
    x_MULPS(&x6_, x9_);
    x_ADDPS(&x8_, x2_);
    XST((R(5)+0x30ull), x3_, 16);
    XST((R(5)+0x20ull), x4_, 16);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x90ull), x3_, 16);
    x_MULPS(&x8_, x5_);
    XST((R(5)+0x70ull), x6_, 16);
    x_MULPS(&x6_, x9_);
    x_ADDPS(&x8_, x3_);
    x_ADDPS(&x6_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x80ull), x4_, 16);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x4_);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x8_, x7_);
    XSTS((R(4)+0x20ull), x8_, 16);
    goto L_11e9909;
L_11e98d3:
    R(9) = (R(4)+0x30ull);
    R(2) = R(14);
    R(8) = (R(4)+0x40ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x11e98eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9903;
L_11e98ec:
    R(9) = (R(4)+0x30ull);
    R(2) = R(14);
    R(8) = (R(4)+0x40ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x11e9903ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11e9903;
L_11e9903:
    x8_ = XLDS((R(4)+0x20ull), 16);
    goto L_11e9909;
L_11e9909:
    R(0) = LD64((R(3)+0xa0ull));
    x5_ = x11_;
    x_MULPS(&x5_, x8_);
    x4_ = x12_;
    x_MULPS(&x4_, x8_);
    x3_ = x10_;
    x2_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    x_MULPS(&x3_, x8_);
    XST((R(5)+0x1d0ull), x5_, 16);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    XST((R(5)+0x1e0ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x1f0ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0xa0ull), x2_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0x210ull), x4_, 16);
    XST((R(5)+0x220ull), x3_, 16);
    XST((R(0)+R(6)*4), x5_, 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x200ull), x5_, 16);
    XST((R(0)+R(6)*4), x4_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(0)+R(6)*4), x3_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11e99acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11e96f0; }
    goto L_11e99b2;
L_11e99b2:
    x15_ = XLDS((R(4)+0x400ull), 16);
    x_XORPS(&x0_, x0_);
    x14_ = XLDS((R(4)+0x410ull), 16);
    x_XORPS(&x2_, x2_);
    x13_ = XLDS((R(4)+0x420ull), 16);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x1_, x1_);
    goto L_11e9c77;
L_11e99de:
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x11e99e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11e7030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_XORPS(&x0_, x0_);
    x4_ = XLDS(0x1f6f2f0ull, 16);
    x_XORPS(&x3_, x3_);
    x1_ = XLDS(0x1f70450ull, 16);
    x_SUBPS(&x3_, x6_);
    x_PSHUFD(&x2_, x0_, 0);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    XST((R(5)+0xd0ull), x4_, 16);
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xe0ull), x1_, 16);
    x_CMPPS(&x1_, x4_, 2);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11e9c66; }
    goto L_11e9a4b;
L_11e9a4b:
    x0_ = XLDS(0x1f6f970ull, 16);
    R(2) = (R(14)+0x150ull);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffc0ull), x9_, 16);
    R(1) = (R(5)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x11e9a76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(6)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x3f0ull));
    x_PSHUFD(&x9_, x6_, 0);
    x1_ = XLD((R(0)), 16);
    x_PSHUFD(&x8_, x6_, 170);
    x_MULPS(&x1_, XLD((R(1)), 16));
    x_PSHUFD(&x0_, x6_, 85);
    XST((R(5)+0x230ull), x9_, 16);
    XST((R(5)+0x250ull), x8_, 16);
    x10_ = x1_;
    x_MULPS(&x9_, x1_);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x8_, x1_);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x270ull), x10_, 16);
    XST((R(5)+0x260ull), x9_, 16);
    XST((R(5)+0x280ull), x8_, 16);
    if (CC_E(&F)) { goto L_11e9bb8; }
    goto L_11e9add;
L_11e9add:
    x7_ = XLD((R(12)+0xd4ull), 8);
    x5_ = x10_;
    x6_ = XLD((R(12)+0xe4ull), 8);
    x4_ = XLD((R(12)+0xf4ull), 8);
    x0_ = XLD((R(12)+0xdcull), 4);
    x7_.q[1] = x0_.q[0];
    x0_ = XLD((R(12)+0xecull), 4);
    x6_.q[1] = x0_.q[0];
    x0_ = XLD((R(12)+0xfcull), 4);
    x4_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x8_;
    x_PSHUFD(&x1_, x4_, 0);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    x_PSHUFD(&x2_, x7_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x3_, x6_, 85);
    x_MULPS(&x3_, x10_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x2_, x7_, 170);
    x_PSHUFD(&x1_, x7_, 85);
    XST((R(5)+0x290ull), x7_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x2a0ull), x6_, 16);
    x0_ = x9_;
    XST((R(5)+0x2b0ull), x4_, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x9_, x2_);
    x_PSHUFD(&x1_, x4_, 170);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x10_, x0_);
    x0_ = x8_;
    x8_ = x10_;
    x10_ = x3_;
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x9_);
    x9_ = x5_;
    goto L_11e9bb8;
L_11e9bb8:
    R(1) = R(7);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11e9c66; }
    goto L_11e9bc4;
L_11e9bc4:
    goto L_11e9bd0;
L_11e9bd0:
    R(0) = LD64((R(3)+0xa0ull));
    x3_ = x9_;
    x2_ = x10_;
    x4_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x100ull), x4_, 16);
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x110ull), x1_, 16);
    x0_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x2d0ull), x2_, 16);
    XST((R(0)+R(1)*4), x3_, 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x2e0ull), x0_, 16);
    XST((R(0)+R(1)*4), x2_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(0)+R(1)*4), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11e9c52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11e9bd0; }
    goto L_11e9c58;
L_11e9c58:
    x_XORPS(&x0_, x0_);
    x_XORPS(&x2_, x2_);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x1_, x1_);
    goto L_11e9c77;
L_11e9c66:
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x_XORPS(&x2_, x2_);
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11e9caa; }
    goto L_11e9c77;
L_11e9c77:
    R(1) = R(7);
    goto L_11e9c80;
L_11e9c80:
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(0)+R(1)*4), x0_, 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(0)+R(1)*4), x2_, 16);
    R(0) = LD64((R(3)+0x100ull));
    XST((R(0)+R(1)*4), x3_, 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11e9ca8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11e9c80; }
    goto L_11e9caa;
L_11e9caa:
    { uint64_t a_ = LD8((R(3)+0x7d1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x12_ = XLDS((R(4)+0x430ull), 16);
    x11_ = XLDS((R(4)+0x440ull), 16);
    x10_ = XLDS((R(4)+0x450ull), 16);
    x9_ = XLDS((R(4)+0x460ull), 16);
    x8_ = XLDS((R(4)+0x470ull), 16);
    x7_ = XLDS((R(4)+0x480ull), 16);
    x6_ = XLDS((R(4)+0x490ull), 16);
    R(14) = LDS64((R(4)+0x4d0ull));
    R(12) = LDS64((R(4)+0x4c8ull));
    R(6) = LDS64((R(4)+0x4c0ull));
    if (CC_E(&F)) { goto L_11e9d6c; }
    goto L_11e9d08;
L_11e9d08:
    { uint64_t a_ = LD8((R(5)+0x3f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e9d6c; }
    goto L_11e9d11;
L_11e9d11:
    { uint64_t a_ = LD8((R(3)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11e9d4c; }
    goto L_11e9d1a;
L_11e9d1a:
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11e9d6c; }
    goto L_11e9d1f;
L_11e9d1f:
    goto L_11e9d20;
L_11e9d20:
    R(0) = LD64((R(3)+0x240ull));
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(3)+0x260ull));
    XST((R(0)+R(7)*4), x2_, 16);
    R(0) = LD64((R(3)+0x280ull));
    XST((R(0)+R(7)*4), x3_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11e9d48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11e9d20; }
    goto L_11e9d4a;
L_11e9d4a:
    goto L_11e9d6c;
L_11e9d4c:
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11e9d6c; }
    goto L_11e9d51;
L_11e9d51:
    R(0) = LD64((R(3)+0x280ull));
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11e9d6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11e9d51; }
    goto L_11e9d6c;
L_11e9d6c:
    R(3) = LDS64((R(4)+0x4d8ull));
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11e9d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11e9d90:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff838ull);
    { uint64_t a_ = R(4), b_ = 0x8a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x_XORPS(&x4_, x4_);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(3) = R(8);
    R(8) = LD64((R(5)+0x7f8ull));
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(15) = R(1);
    x1_ = XLD((R(9)+0x34ull), 4);
    x3_ = XLD((R(9)+0x38ull), 4);
    x9_ = XLD((R(8)), 4);
    x2_ = XLD((R(9)+0x30ull), 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    x_DIVSS(&x9_, XLD((R(2)+0x28ull), 4));
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x2_, 8);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x170ull), x0_, 16);
    x1_.q[1] = x3_.q[0];
    x_PSHUFD(&x0_, x1_, 0);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x5c0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x5d0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x5e0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffa4ull), x3_, 4);
    XST((R(5)+0xffffffffffffff9cull), x2_, 8);
    x1_ = XLD((R(9)+0x24ull), 4);
    x3_ = XLD((R(9)+0x28ull), 4);
    x2_ = XLD((R(9)+0x20ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS(0x1f70450ull, 16);
    memcpy(&x4_, &x2_, 8);
    x4_.q[1] = x3_.q[0];
    XST((R(5)+0xffffffffffffff98ull), x3_, 4);
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = x4_;
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 8);
    x2_ = XLDS(0x1f6f820ull, 16);
    XST((R(5)+0x220ull), x4_, 16);
    x_ANDNPS(&x1_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_ORPS(&x1_, x3_);
    XST((R(5)+0x6b0ull), x8_, 16);
    x3_ = XLDS(0x1f6f270ull, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x260ull), x8_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_CMPPS(&x3_, x1_, 1);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x240ull), x3_, 16);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x230ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(5)+0x250ull), x4_, 16);
    x_PSHUFD(&x0_, x3_, 0);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x5f0ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x600ull), x0_, 16);
    R(0) = LD64((R(5)+0x7f0ull));
    x4_ = XLD((R(8)+0x8ull), 4);
    x5_ = XLD((R(8)+0xcull), 4);
    x_PSHUFD(&x0_, x3_, 170);
    x2_ = XLD((R(0)), 8);
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)+0x610ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    x_PSHUFD(&x1_, x0_, 0);
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)+0x650ull), x1_, 16);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x670ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x680ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x690ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x6a0ull), x0_, 16);
    x0_ = XLD((R(1)+0x170ull), 4);
    R(1) = LD64((R(8)+0x18ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_SHUFPS(&x5_, x5_, 0);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x1e0ull), x4_, 16);
    XST((R(5)+0x1f0ull), x5_, 16);
    XST((R(5)+0x620ull), x8_, 16);
    XST((R(5)+0x630ull), x8_, 16);
    XST((R(5)+0x640ull), x8_, 16);
    XST((R(5)+0x6c0ull), x8_, 16);
    XST((R(5)+0x6d0ull), x8_, 16);
    XST((R(5)+0x6e0ull), x8_, 16);
    XST((R(5)+0x6f0ull), x8_, 16);
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(5)+0x660ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_11ea050; }
    goto L_11ea049;
L_11ea049:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_11ea065;
L_11ea050:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_11ea065;
L_11ea065:
    x1_ = XLDS(0x1f6fb00ull, 16);
    x3_ = x0_;
    x0_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x11_, x11_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(8)+0x10ull)));
    XST((R(5)+0x280ull), x1_, 16);
    x_UNPCKLPS(&x11_, x0_);
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x11_, x1_, 204);
    XST((R(5)+0x1d0ull), x3_, 16);
    ST32((R(5)+0x7f0ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x270ull), x2_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x10ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11eadcd; }
    goto L_11ea0c7;
L_11ea0c7:
    R(2) = LD64((R(5)+0x800ull));
    R(10) = (uint32_t)((R(12)+0x4ull));
    STS64((R(4)+0x8d0ull), R(6));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x8d8ull), R(7));
    R(6) = (R(15)+0x190ull);
    STS64((R(4)+0x8e0ull), R(13));
    STS64((R(4)+0x8a0ull), R(14));
    XSTS((R(4)+0x890ull), x6_, 16);
    x6_ = XLDS(0x1f6f340ull, 16);
    XSTS((R(4)+0x880ull), x7_, 16);
    XSTS((R(4)+0x850ull), x10_, 16);
    XSTS((R(4)+0x830ull), x12_, 16);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x820ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x810ull), x14_, 16);
    x14_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6fba0ull, 16);
    XSTS((R(4)+0x800ull), x15_, 16);
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    goto L_11ea174;
L_11ea174:
    x2_ = XLD((R(6)), 16);
    x10_ = x4_;
    x_ADDPS(&x10_, x11_);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(6)), 16));
    x0_ = x11_;
    x_CMPPS(&x0_, x3_, 1);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x3_ = x2_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    x_MULPS(&x10_, x5_);
    XST((R(5)+0x290ull), x3_, 16);
    x_ANDPS(&x10_, x0_);
    x0_ = XLD((R(6)+0x10ull), 16);
    XST((R(6)), x0_, 16);
    x1_ = XLD((R(6)+0x20ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(6)+0x30ull), 16));
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(6)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x3_, x1_);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_MULPS(&x3_, x13_);
    XSTS((R(4)+0x50ull), x3_, 16);
    R(1) = (uint32_t)(LD16((R(15)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ea225; }
    goto L_11ea211;
L_11ea211:
    x0_ = XLD((R(15)+0x1cull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_11ea3a2;
L_11ea225:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ea252; }
    goto L_11ea22b;
L_11ea22b:
    x2_ = XLD((R(15)+0x18ull), 4);
    x1_ = XLD((R(15)+0x1cull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(4)+0x20ull), x1_, 16);
    goto L_11ea3a2;
L_11ea252:
    { uint64_t a_ = LD8((R(15)+0x16ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ea36f; }
    goto L_11ea25d;
L_11ea25d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ea355; }
    goto L_11ea267;
L_11ea267:
    R(0) = LD64((R(15)+0x28ull));
    x0_ = x9_;
    x5_ = x9_;
    x6_ = x9_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x7_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x1_ = x9_;
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x2c0ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x2b0ull), x4_, 16);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2f0ull), x0_, 16);
    x0_ = x9_;
    x_MINPS(&x0_, XLDS(0x1f6f7f0ull, 16));
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_CMPPS(&x7_, x0_, 2);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    XST((R(5)+0x320ull), x3_, 16);
    x_MULPS(&x6_, x1_);
    XST((R(5)+0x300ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x330ull), x1_, 16);
    x1_ = x5_;
    x_ADDPS(&x6_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x310ull), x4_, 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x5_, x4_);
    x_ANDPS(&x5_, x7_);
    x_ANDNPS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_ORPS(&x5_, x7_);
    XSTS((R(4)+0x20ull), x5_, 16);
    goto L_11ea3a2;
L_11ea355:
    R(9) = (R(4)+0x50ull);
    R(8) = (R(4)+0x40ull);
    R(2) = (R(15)+0x10ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x11ea36dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11ea38d;
L_11ea36f:
    R(9) = (R(4)+0x50ull);
    R(8) = (R(4)+0x40ull);
    R(2) = (R(15)+0x10ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x11ea387ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(0x4ull);
    goto L_11ea38d;
L_11ea38d:
    R(9) = (uint32_t)(LD32((R(5)+0x7f0ull)));
    R(2) = LD64((R(5)+0x800ull));
    R(8) = LD64((R(5)+0x7f8ull));
    goto L_11ea3a2;
L_11ea3a2:
    x1_ = x6_;
    XST((R(5)+0x340ull), x6_, 16);
    x_MAXPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x7_ = x1_;
    x_SUBPS(&x7_, XLD((R(5)+0x170ull), 16));
    x_SUBPS(&x7_, x10_);
    x0_ = x7_;
    x_CMPPS(&x0_, XLDS((R(4)+0x60ull), 16), 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ead2e; }
    goto L_11ea3d4;
L_11ea3d4:
    R(14) = LD64((R(2)));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_RCPPS(&x3_, x1_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (R(14)*4);
    if (CC_A(&F)) {
    R(0) = R(10);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(5)+0x7f0ull), (uint64_t)(uint32_t)R(9));
    x0_ = x3_;
    XST((R(5)+0x380ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    { uint64_t a_ = LD64((R(2))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)), r_);
    }
    R(2) = (R(5)+0x200ull);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x350ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    XST((R(5)+0x360ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x370ull), x2_, 16);
    x_ANDPS(&x6_, x2_);
    x2_ = XLD((R(6)), 16);
    x_ORPS(&x6_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(6)+0x10ull), 16);
    XST((R(6)), x0_, 16);
    x1_ = XLD((R(6)+0x20ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x1_ = x2_;
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x2_);
    x2_ = XLD((R(6)+0x30ull), 16);
    x0_ = x2_;
    XST((R(5)+0x390ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(6)+0x30ull), x2_, 16);
    R(0) = LD64((R(3)+0x380ull));
    x0_ = XLDS(0x1f703d0ull, 16);
    x_PADDD(&x0_, x2_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(7)+R(0)), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x11ea4ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x3b0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x13_);
    R(0) = LD64((R(3)));
    R(2) = (R(15)+0x90ull);
    x3_ = XLDS(0x1f6fda0ull, 16);
    R(9) = (R(5)+0x60ull);
    x4_ = XLDS((R(4)+0x70ull), 16);
    R(8) = (R(5)+0x70ull);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x2_ = x8_;
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS(0x1f70220ull, 16);
    XST((R(5)+0x3e0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x10_ = x1_;
    XST((R(5)+0x3f0ull), x3_, 16);
    x_ANDNPS(&x10_, x0_);
    XST((R(5)+0x3d0ull), x4_, 16);
    x0_ = XLD((R(5)), 16);
    x_ANDPS(&x1_, x4_);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(5)+0x10ull), 16);
    x_ORPS(&x10_, x1_);
    x1_ = x4_;
    XST((R(5)+0x410ull), x4_, 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x40ull));
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x60ull));
    x0_ = XLD((R(5)+0x30ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x80ull));
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    x0_ = XLD((R(5)+0x50ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0xc0ull));
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0xe0ull));
    x_SUBPS(&x1_, x0_);
    x0_ = x4_;
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x100ull));
    x_MAXPS(&x2_, x1_);
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x3c0ull));
    x_MINPS(&x0_, x2_);
    XST((R(5)+0x400ull), x2_, 16);
    XST((R(5)+0x420ull), x0_, 16);
    x_MULPS(&x0_, x3_);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x3e0ull));
    XST((R(7)+R(0)), x6_, 16);
    x2_ = XLD((R(6)), 16);
    x0_ = XLD((R(6)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(6)), 16));
    XST((R(6)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(6)+0x20ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x430ull), x3_, 16);
    XST((R(5)+0x440ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(6)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x70ull), x9_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x60ull), x0_, 16);
    R(1) = (R(5)+0x450ull);
    R(4) -= 8; STS64(R(4), 0x11ea6e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x8_;
    XST((R(5)+0x460ull), x8_, 16);
    x_MAXPS(&x6_, XLD((R(0)), 16));
    R(0) = LD64((R(3)+0x2a0ull));
    XST((R(7)+R(0)), x6_, 16);
    { uint64_t a_ = LD8((R(3)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ea8ba; }
    goto L_11ea70c;
L_11ea70c:
    { uint64_t a_ = LD8((R(15)+0x188ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ea7bb; }
    goto L_11ea71a;
L_11ea71a:
    x2_ = XLD((R(6)), 16);
    R(2) = (R(15)+0xb0ull);
    x0_ = x2_;
    R(9) = (R(5)+0x80ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    R(8) = (R(5)+0x90ull);
    x_PXOR(&x2_, x0_);
    R(1) = (R(5)+0x490ull);
    x0_ = XLD((R(6)+0x10ull), 16);
    x3_ = x2_;
    XST((R(6)), x0_, 16);
    x1_ = XLD((R(6)+0x20ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(6)+0x30ull), 16));
    XST((R(5)+0x470ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(6)+0x30ull), x3_, 16);
    x_PAND(&x3_, x12_);
    x_CVTDQ2PS(&x0_, x3_);
    XST((R(5)+0x480ull), x1_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x90ull), x9_, 16);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11ea7b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11ea7c9;
L_11ea7bb:
    XST((R(5)+0xa0ull), x6_, 16);
    R(0) = (R(5)+0xa0ull);
    goto L_11ea7c9;
L_11ea7c9:
    { uint64_t a_ = LD8((R(15)+0x188ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x15_ = x8_;
    x_MAXPS(&x15_, XLD((R(0)), 16));
    XST((R(5)+0x4a0ull), x8_, 16);
    if (CC_E(&F)) { goto L_11ea884; }
    goto L_11ea7e7;
L_11ea7e7:
    x2_ = XLD((R(6)), 16);
    R(2) = (R(15)+0xd0ull);
    x0_ = XLD((R(6)+0x10ull), 16);
    R(9) = (R(5)+0xb0ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(8) = (R(5)+0xc0ull);
    x_PXOR(&x2_, XLD((R(6)), 16));
    R(1) = (R(5)+0x4d0ull);
    XST((R(6)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(6)+0x20ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(6)+0x30ull), 16));
    XST((R(5)+0x4b0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(6)+0x30ull), x3_, 16);
    x_PAND(&x3_, x12_);
    x_CVTDQ2PS(&x0_, x3_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xc0ull), x9_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11ea882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11ea892;
L_11ea884:
    XST((R(5)+0xd0ull), x6_, 16);
    R(0) = (R(5)+0xd0ull);
    goto L_11ea892;
L_11ea892:
    x14_ = x8_;
    XST((R(5)+0x4e0ull), x8_, 16);
    x_MAXPS(&x14_, XLD((R(0)), 16));
    R(0) = LD64((R(3)+0x2c0ull));
    XST((R(7)+R(0)), x15_, 16);
    R(0) = LD64((R(3)+0x2e0ull));
    XST((R(7)+R(0)), x14_, 16);
    goto L_11ea8ba;
L_11ea8ba:
    { uint64_t a_ = LD8((R(3)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ea8ef; }
    goto L_11ea8c3;
L_11ea8c3:
    R(0) = LD64((R(3)+0x300ull));
    XST((R(7)+R(0)), x6_, 16);
    { uint64_t a_ = LD8((R(3)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ea8ef; }
    goto L_11ea8d7;
L_11ea8d7:
    R(0) = LD64((R(3)+0x320ull));
    XST((R(7)+R(0)), x15_, 16);
    R(0) = LD64((R(3)+0x340ull));
    XST((R(7)+R(0)), x14_, 16);
    goto L_11ea8ef;
L_11ea8ef:
    x2_ = XLD((R(6)), 16);
    R(2) = (R(15)+0x130ull);
    x0_ = XLD((R(6)+0x10ull), 16);
    R(9) = (R(5)+0xe0ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(8) = (R(5)+0xf0ull);
    x_PXOR(&x2_, XLD((R(6)), 16));
    R(1) = (R(5)+0x510ull);
    XST((R(6)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(6)+0x20ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(6)+0x30ull), 16));
    XST((R(5)+0x4f0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(6)+0x30ull), x3_, 16);
    x_PAND(&x3_, x12_);
    x_CVTDQ2PS(&x0_, x3_);
    XST((R(5)+0x500ull), x1_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xf0ull), x9_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11ea98aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x10_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(3)+0x220ull));
    XST((R(7)+R(0)), x0_, 16);
    { uint64_t a_ = LD8((R(3)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eaaa1; }
    goto L_11ea9a9;
L_11ea9a9:
    { uint64_t a_ = LD8((R(15)+0x189ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eaa79; }
    goto L_11ea9b7;
L_11ea9b7:
    R(2) = (R(5)+0x520ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ea9c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xf0ull);
    R(9) = (R(5)+0x100ull);
    R(8) = (R(5)+0x110ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x530ull);
    x_PAND(&x0_, x12_);
    XST((R(5)+0x110ull), x9_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x100ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11eaa06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x10_;
    R(2) = (R(5)+0x540ull);
    R(1) = R(6);
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(3)+0x1e0ull));
    XST((R(7)+R(0)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11eaa27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0x110ull);
    R(9) = (R(5)+0x120ull);
    R(8) = (R(5)+0x130ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x550ull);
    x_PAND(&x0_, x12_);
    XST((R(5)+0x130ull), x9_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x120ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11eaa67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULPS(&x10_, XLD((R(0)), 16));
    R(0) = LD64((R(3)+0x200ull));
    XST((R(7)+R(0)), x10_, 16);
    goto L_11eaaa1;
L_11eaa79:
    R(0) = LD64((R(3)+0x1e0ull));
    XST((R(5)+0x560ull), x8_, 16);
    XST((R(5)+0x570ull), x8_, 16);
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x200ull));
    XST((R(7)+R(0)), x8_, 16);
    goto L_11eaaa1;
L_11eaaa1:
    { uint64_t a_ = LD8((R(3)+0x7d1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eaaeb; }
    goto L_11eaaaa;
L_11eaaaa:
    R(0) = LD64((R(3)+0x280ull));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    { uint64_t a_ = LD8((R(3)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eaaeb; }
    goto L_11eaac3;
L_11eaac3:
    R(0) = LD64((R(3)+0x240ull));
    XST((R(5)+0x580ull), x8_, 16);
    XST((R(5)+0x590ull), x8_, 16);
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x260ull));
    XST((R(7)+R(0)), x8_, 16);
    goto L_11eaaeb;
L_11eaaeb:
    { uint64_t a_ = LD8((R(3)+0x7d5ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eab2a; }
    goto L_11eaaf4;
L_11eaaf4:
    R(0) = LD64((R(3)+0x120ull));
    x0_ = XLD((R(5)+0x140ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x140ull));
    x0_ = XLD((R(5)+0x150ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x160ull));
    x0_ = XLD((R(5)+0x160ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    goto L_11eab2a;
L_11eab2a:
    { uint64_t a_ = LD8((R(3)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eab57; }
    goto L_11eab33;
L_11eab33:
    R(0) = LD64((R(3)+0x400ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x420ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x440ull));
    XST((R(7)+R(0)), x8_, 16);
    goto L_11eab57;
L_11eab57:
    { uint64_t a_ = LD8((R(3)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eab84; }
    goto L_11eab60;
L_11eab60:
    R(0) = LD64((R(3)+0x460ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x480ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x4a0ull));
    XST((R(7)+R(0)), x8_, 16);
    goto L_11eab84;
L_11eab84:
    { uint64_t a_ = LD8((R(3)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eab9d; }
    goto L_11eab8d;
L_11eab8d:
    R(0) = LD64((R(3)+0x4c0ull));
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    goto L_11eab9d;
L_11eab9d:
    R(2) = (R(5)+0x5a0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11eabacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0x50ull);
    R(9) = (R(5)+0x1c0ull);
    R(8) = (R(5)+0x180ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x5b0ull);
    x_PAND(&x0_, x12_);
    XST((R(5)+0x180ull), x9_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11eabe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11e63b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(3)+0x360ull));
    XST((R(7)+R(0)), x0_, 16);
    { uint64_t a_ = LD8((R(3)+0x7d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eac38; }
    goto L_11eac02;
L_11eac02:
    R(0) = LD64((R(3)+0x180ull));
    x0_ = XLD((R(5)+0x190ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x1a0ull));
    x0_ = XLD((R(5)+0x1a0ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    R(0) = LD64((R(3)+0x1c0ull));
    x0_ = XLD((R(5)+0x1b0ull), 16);
    XST((R(7)+R(0)), x0_, 16);
    goto L_11eac38;
L_11eac38:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x7e4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11eac66; }
    goto L_11eac42;
L_11eac42:
    R(1) = (R(3)+0x4e0ull);
    goto L_11eac50;
L_11eac50:
    R(0) = LD64((R(1)));
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(7)+R(0)), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x7e4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11eac64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11eac50; }
    goto L_11eac66;
L_11eac66:
    { uint64_t a_ = LD8((R(3)+0x7d9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eacb0; }
    goto L_11eac6f;
L_11eac6f:
    R(8) = (uint32_t)(0x4ull);
    goto L_11eac80;
L_11eac80:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(0) = R(14);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = LD64((R(3)+0x528ull));
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    { uint64_t a_ = LD32((R(1)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(0)*4), r_);
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11eaca8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11eac80; }
    goto L_11eacaa;
L_11eacaa:
    goto L_11eacb0;
L_11eacb0:
    { uint64_t a_ = LD8((R(3)+0x7dbull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eace9; }
    goto L_11eacb9;
L_11eacb9:
    R(0) = LD64((R(3)+0x6b0ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x6d0ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x6f0ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x710ull));
    XST((R(7)+R(0)), x8_, 16);
    goto L_11eace9;
L_11eace9:
    { uint64_t a_ = LD8((R(3)+0x7dcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(8) = LD64((R(5)+0x7f8ull));
    if (CC_E(&F)) { goto L_11ead2e; }
    goto L_11eacfe;
L_11eacfe:
    R(0) = LD64((R(3)+0x730ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x750ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x770ull));
    XST((R(7)+R(0)), x8_, 16);
    R(0) = LD64((R(3)+0x790ull));
    XST((R(7)+R(0)), x8_, 16);
    goto L_11ead2e;
L_11ead2e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x3_ = XLD((R(5)+0x1d0ull), 16);
    R(10) = (uint32_t)(0x4ull);
    x4_ = XLD((R(5)+0x1e0ull), 16);
    x5_ = XLD((R(5)+0x1f0ull), 16);
    R(2) = LD64((R(5)+0x800ull));
    R(9) = (uint32_t)(LD32((R(5)+0x7f0ull)));
    x_ADDPS(&x11_, XLD((R(5)+0x210ull), 16));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ead6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ea174; }
    goto L_11ead70;
L_11ead70:
    x15_ = XLDS((R(4)+0x800ull), 16);
    x14_ = XLDS((R(4)+0x810ull), 16);
    x13_ = XLDS((R(4)+0x820ull), 16);
    x12_ = XLDS((R(4)+0x830ull), 16);
    x10_ = XLDS((R(4)+0x850ull), 16);
    x7_ = XLDS((R(4)+0x880ull), 16);
    x6_ = XLDS((R(4)+0x890ull), 16);
    R(14) = LDS64((R(4)+0x8a0ull));
    R(13) = LDS64((R(4)+0x8e0ull));
    R(7) = LDS64((R(4)+0x8d8ull));
    R(6) = LDS64((R(4)+0x8d0ull));
    goto L_11eadcd;
L_11eadcd:
    R(11) = (R(4)+0x8a8ull);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11eadf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_11eadf0:
    x0_ = XLD((R(2)+0x30ull), 4);
    R(10) = R(1);
    x_PSHUFD(&x0_, x0_, 0);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    ST32((R(1)+0x190ull), (uint64_t)(uint32_t)R(9));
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
    ST32((R(1)+0x1a0ull), (uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0x1b0ull), (uint64_t)(uint32_t)R(2));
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
    ST32((R(1)+0x1c0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0x194ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x16full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(10)+0x1a4ull), (uint64_t)(uint32_t)R(2));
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
    ST32((R(10)+0x1b4ull), (uint64_t)(uint32_t)R(1));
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
    ST32((R(10)+0x1c4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0x198ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x16full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(10)+0x1a8ull), (uint64_t)(uint32_t)R(2));
    ST32((R(10)+0x1b8ull), (uint64_t)(uint32_t)R(1));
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
    ST32((R(10)+0x1c8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0x19cull), (uint64_t)(uint32_t)R(9));
    ST32((R(10)+0x1acull), (uint64_t)(uint32_t)R(2));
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
    ST32((R(10)+0x1bcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x1ccull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_11eaef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r9_ = c->r[9];
L_11eaef0:
    R(9) = R(1);
    R(1) = R(2);
    c->r[1] = r1_; c->r[9] = r9_; TAIL F_11f0c70(c); return;
}

void F_11eaf00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_11eaf00:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11eafd6; }
    goto L_11eaf0d;
L_11eaf0d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0xd3afd8ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11eaf24ull: goto L_11eaf24;
    case 0x11eaf3eull: goto L_11eaf3e;
    case 0x11eaf4bull: goto L_11eaf4b;
    case 0x11eaf61ull: goto L_11eaf61;
    case 0x11eaf77ull: goto L_11eaf77;
    case 0x11eaf8dull: goto L_11eaf8d;
    case 0x11eafa3ull: goto L_11eafa3;
    case 0x11eafb0ull: goto L_11eafb0;
    case 0x11eafbdull: goto L_11eafbd;
    case 0x11eafcaull: goto L_11eafca;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11eaf24:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x1268ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eafd6; }
    goto L_11eaf35;
L_11eaf35:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eaf3e:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x1274ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eaf4b:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x1278ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eafd6; }
    goto L_11eaf58;
L_11eaf58:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eaf61:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x1279ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eafd6; }
    goto L_11eaf6e;
L_11eaf6e:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eaf77:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x127aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eafd6; }
    goto L_11eaf84;
L_11eaf84:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eaf8d:
    R(0) = LD64((R(2)+0x50ull));
    { uint64_t a_ = LD8((R(0)+0x127bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eafd6; }
    goto L_11eaf9a;
L_11eaf9a:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eafa3:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x128cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eafb0:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x1288ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eafbd:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x12acull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_11eafca:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(0)+0x12a8ull), 4);
    goto L_11eafd6;
L_11eafd6:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_11eb000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x3_ = c->x[3], x6_ = c->x[6];
L_11eb000:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11eb2a0; }
    goto L_11eb00a;
L_11eb00a:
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
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0xd3b2a4ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x11eb035ull: goto L_11eb035;
    case 0x11eb085ull: goto L_11eb085;
    case 0x11eb0b6ull: goto L_11eb0b6;
    case 0x11eb106ull: goto L_11eb106;
    case 0x11eb156ull: goto L_11eb156;
    case 0x11eb1a6ull: goto L_11eb1a6;
    case 0x11eb1f6ull: goto L_11eb1f6;
    case 0x11eb22dull: goto L_11eb22d;
    case 0x11eb248ull: goto L_11eb248;
    case 0x11eb273ull: goto L_11eb273;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_11eb035:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11eb068; }
    goto L_11eb03e;
L_11eb03e:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11eb068; }
    goto L_11eb04b;
L_11eb04b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb055ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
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
L_11eb068:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11eb072ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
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
L_11eb085:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb08dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11eb0a1; }
    goto L_11eb095;
L_11eb095:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_11eb0a1;
L_11eb0a1:
    XST((R(0)+0x14ull), x0_, 4);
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
L_11eb0b6:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11eb0e9; }
    goto L_11eb0bf;
L_11eb0bf:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11eb0e9; }
    goto L_11eb0cc;
L_11eb0cc:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb0d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(3));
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
L_11eb0e9:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11eb0f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(3));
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
L_11eb106:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11eb139; }
    goto L_11eb10f;
L_11eb10f:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11eb139; }
    goto L_11eb11c;
L_11eb11c:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x19ull), (uint64_t)(uint8_t)R(3));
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
L_11eb139:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11eb143ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x19ull), (uint64_t)(uint8_t)R(3));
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
L_11eb156:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11eb189; }
    goto L_11eb15f;
L_11eb15f:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11eb189; }
    goto L_11eb16c;
L_11eb16c:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb176ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x1aull), (uint64_t)(uint8_t)R(3));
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
L_11eb189:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11eb193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x1aull), (uint64_t)(uint8_t)R(3));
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
L_11eb1a6:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_A(&F)) { goto L_11eb1d9; }
    goto L_11eb1af;
L_11eb1af:
    x0_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_11eb1d9; }
    goto L_11eb1bc;
L_11eb1bc:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb1c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x1bull), (uint64_t)(uint8_t)R(3));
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
L_11eb1d9:
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x11eb1e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    ST8((R(0)+0x1bull), (uint64_t)(uint8_t)R(3));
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
L_11eb1f6:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb1feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x2cull), x6_, 4);
    R(3) = (R(0)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11eb20full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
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
    R(4) -= 8; STS64(R(4), 0x11eb227ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x20ull);
    goto L_11eb28c;
L_11eb22d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = R(7);
    XST((R(0)+0x28ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11eb242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x20ull);
    goto L_11eb28c;
L_11eb248:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x4cull), x6_, 4);
    R(3) = (R(0)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11eb261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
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
    goto L_11eb280;
L_11eb273:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb27bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    XST((R(0)+0x48ull), x6_, 4);
    goto L_11eb280;
L_11eb280:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11eb288ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_6f6a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(1) = (R(0)+0x40ull);
    goto L_11eb28c;
L_11eb28c:
    R(4) -= 8; STS64(R(4), 0x11eb291ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_7423f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_11eb2a0;
L_11eb2a0:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_11eb2d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4];
L_11eb2d0:
    ST8((R(1)+0x8ull), 0x0ull);
    ST64((R(1)+0x20ull), 0x0ull);
    R(4) += 8; c->r[4] = r4_; return;
}

void F_11eb2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11eb2e0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc88ull);
    { uint64_t a_ = R(4), b_ = 0x460ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x3a0ull));
    R(15) = R(8);
    R(11) = R(2);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eba6b; }
    goto L_11eb317;
L_11eb317:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x380ull), R(1));
    { uint64_t a_ = LD64((R(2)+0x58ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11eba6b; }
    goto L_11eb32a;
L_11eb32a:
    x1_ = XLDS(0x1f6ebc0ull, 16);
    x2_ = XLDS(0x1f6eb30ull, 16);
    x3_ = XLDS(0x1f6ea10ull, 16);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = (R(8)+0x4e0ull);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDD(&x1_, x0_);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x_PADDD(&x2_, x0_);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_PADDD(&x3_, x0_);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x90ull), x3_, 16);
    goto L_11eb3d0;
L_11eb3d0:
    R(3) = LD64((R(11)+0x30ull));
    ST64((R(5)+0xffffffffffffff88ull), R(3));
    R(0) = LD64((R(12)+R(3)+0x8ull));
    R(2) = LD64((R(0)+0x40ull));
    { uint64_t a_ = LD8((R(2)+0x35ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eb3f1; }
    goto L_11eb3e7;
L_11eb3e7:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    goto L_11eb3f6;
L_11eb3f1:
    x0_ = XLD((R(2)+0x28ull), 4);
    goto L_11eb3f6;
L_11eb3f6:
    XST((R(5)+0x190ull), x1_, 16);
    x11_ = x0_;
    x_SHUFPS(&x11_, x11_, 0);
    R(6) = R(9);
    XST((R(5)+0x1f0ull), x2_, 16);
    XST((R(5)+0xa0ull), x3_, 16);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11eb9cf; }
    goto L_11eb423;
L_11eb423:
    x14_ = XLDS(0x1f6f330ull, 16);
    x_XORPS(&x12_, x12_);
    x15_ = XLDS(0x1f6f970ull, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_11eb440;
L_11eb440:
    R(0) = LD64((R(15)+0x3c0ull));
    R(2) = (R(5));
    x1_ = x14_;
    XST((R(5)+0xb0ull), x14_, 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x9_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(15)+0x3e0ull));
    x10_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(15)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11eb490ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x12_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    x0_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x3_, x0_);
    x_MULPS(&x3_, XLDS(0x1f6f310ull, 16));
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    R(0) = LD64((R(12)+R(3)+0x8ull));
    R(2) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD16((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11eb537; }
    goto L_11eb525;
L_11eb525:
    x0_ = XLD((R(2)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    goto L_11eb690;
L_11eb537:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11eb561; }
    goto L_11eb53d;
L_11eb53d:
    x2_ = XLD((R(2)+0x8ull), 4);
    x1_ = XLD((R(2)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    goto L_11eb690;
L_11eb561:
    { uint64_t a_ = LD8((R(2)+0x6ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eb678; }
    goto L_11eb56b;
L_11eb56b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11eb665; }
    goto L_11eb575;
L_11eb575:
    R(0) = LD64((R(2)+0x18ull));
    x0_ = x12_;
    x7_ = x12_;
    x6_ = x12_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x5_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0xf0ull), x4_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = x12_;
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x6_, x8_);
    XST((R(5)+0x110ull), x2_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x100ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x150ull), x5_, 16);
    XST((R(5)+0x170ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = x12_;
    x_MINPS(&x0_, XLDS(0x1f6f7f0ull, 16));
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_CMPPS(&x8_, x0_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    XST((R(5)+0x160ull), x3_, 16);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x140ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x_ADDPS(&x7_, x4_);
    x4_ = x6_;
    x_MULPS(&x4_, x1_);
    x_ADDPS(&x4_, x2_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, x5_);
    x_ANDPS(&x4_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_ORPS(&x4_, x8_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    goto L_11eb690;
L_11eb665:
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x11eb676ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11eb690;
L_11eb678:
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x11eb689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x388ull));
    goto L_11eb690;
L_11eb690:
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x3_ = x9_;
    x_MULPS(&x4_, x10_);
    x0_ = x11_;
    x_MULPS(&x3_, x13_);
    x1_ = x15_;
    x2_ = x12_;
    x_SUBPS(&x3_, x4_);
    x6_ = x3_;
    XST((R(5)+0x30ull), x3_, 16);
    x_DIVPS(&x6_, x10_);
    x_CMPPS(&x1_, x3_, 2);
    x_CMPPS(&x0_, x6_, 2);
    x_POR(&x1_, x0_);
    XST((R(5)+0x50ull), x6_, 16);
    x_PXOR(&x1_, XLDS(0x1f70500ull, 16));
    x_CMPPS(&x2_, x3_, 2);
    x_PAND(&x1_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    XST((R(5)+0x10ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eb998; }
    goto L_11eb6ea;
L_11eb6ea:
    R(0) = LD64((R(5)+0x3a8ull));
    R(9) = LD64((R(5)+0x380ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x9_, x13_);
    x_SUBPS(&x9_, x4_);
    XST((R(5)+0x40ull), x9_, 16);
    x_DIVPS(&x9_, x10_);
    XST((R(5)+0x60ull), x9_, 16);
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11eb83d; }
    goto L_11eb72a;
L_11eb72a:
    R(0) = LD64((R(12)+R(3)+0x8ull));
    R(1) = LD64((R(0)+0x50ull));
    R(0) = LD64((R(15)+0xa0ull));
    x5_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(15)+0x80ull));
    XST((R(5)+0x180ull), x5_, 16);
    XST((R(5)+0x220ull), x5_, 16);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(15)+0x60ull));
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x210ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(15)+0x100ull));
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x200ull), x0_, 16);
    x3_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(15)+0xe0ull));
    XST((R(5)+0x1b0ull), x3_, 16);
    XST((R(5)+0x250ull), x3_, 16);
    x_ADDPS(&x3_, x5_);
    x4_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(15)+0xc0ull));
    XST((R(5)+0x1c0ull), x4_, 16);
    XST((R(5)+0x280ull), x3_, 16);
    x_MULPS(&x3_, x3_);
    x2_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0x240ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(1)+0x514ull), 4);
    XST((R(5)+0x1d0ull), x2_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x270ull), x4_, 16);
    x_MULPS(&x4_, x4_);
    XST((R(5)+0x260ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x4_, x3_);
    x3_ = XLD((R(1)+0x4f4ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x4_, x2_);
    x_SQRTPS(&x0_, x4_);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0x290ull), x1_, 16);
    x_MULPS(&x3_, x6_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x20ull), x3_, 16);
    goto L_11eb83d;
L_11eb83d:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x60ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11eb994; }
    goto L_11eb860;
L_11eb860:
    R(0) = R(8);
    goto L_11eb870;
L_11eb870:
    R(8) = (R(3)*4);
    { uint64_t a_ = LD32((R(5)+R(8)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eb977; }
    goto L_11eb884;
L_11eb884:
    R(0) = LD64((R(11)+0x10ull));
    R(7) = (R(8)+R(6)*4);
    R(1) = LD64((R(15)+0x380ull));
    R(2) = (uint32_t)(LD32((R(0)+0x1ecull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(7)+R(1))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x68ull), 0x0ull);
    STS32((R(4)+0x70ull), 0x0ull);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x54341d9ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6c078966ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11eb8eb; }
    goto L_11eb8e0;
L_11eb8e0:
    R(0) = LD64((R(13)));
    x0_ = XLD((R(7)+R(0)), 4);
    goto L_11eb8f2;
L_11eb8eb:
    x0_ = XLD((R(5)+R(8)+0x20ull), 4);
    goto L_11eb8f2;
L_11eb8f2:
    x1_ = XLD((R(5)+R(8)+0x40ull), 4);
    R(1) = (R(4)+0x68ull);
    XSTS((R(4)+0x50ull), x11_, 4);
    R(2) = R(11);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(5)+R(8)+0x30ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+R(8)+0x50ull), 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLD((R(5)+R(8)+0x60ull), 4);
    R(8) = R(15);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11eb956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1207220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x380ull));
    { uint64_t a_ = R(12), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11eb972; }
    goto L_11eb963;
L_11eb963:
    R(0) = LD64((R(13)));
    x0_ = XLDS((R(4)+0x6cull), 4);
    XST((R(7)+R(0)), x0_, 4);
    goto L_11eb972;
L_11eb972:
    R(0) = LDS64((R(4)+0x60ull));
    goto L_11eb977;
L_11eb977:
    R(11) = LD64((R(5)+0x388ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11eb987ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11eb870; }
    goto L_11eb98d;
L_11eb98d:
    R(7) = LD64((R(5)+0x3a0ull));
    goto L_11eb994;
L_11eb994:
    R(3) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_11eb998;
L_11eb998:
    R(11) = LD64((R(5)+0x388ull));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11eb9a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11eb440; }
    goto L_11eb9ac;
L_11eb9ac:
    x1_ = XLD((R(5)+0x70ull), 16);
    x2_ = XLD((R(5)+0x80ull), 16);
    x3_ = XLD((R(5)+0x90ull), 16);
    R(1) = LD64((R(5)+0x380ull));
    R(9) = LD64((R(5)+0x398ull));
    goto L_11eb9cf;
L_11eb9cf:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0x380ull), R(1));
    { uint64_t a_ = R(1), b_ = LD64((R(11)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11eb9e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11eb3d0; }
    goto L_11eb9eb;
L_11eb9eb:
    x15_ = XLDS((R(4)+0x3a0ull), 16);
    x14_ = XLDS((R(4)+0x3b0ull), 16);
    x13_ = XLDS((R(4)+0x3c0ull), 16);
    x12_ = XLDS((R(4)+0x3d0ull), 16);
    x11_ = XLDS((R(4)+0x3e0ull), 16);
    x10_ = XLDS((R(4)+0x3f0ull), 16);
    x9_ = XLDS((R(4)+0x400ull), 16);
    x8_ = XLDS((R(4)+0x410ull), 16);
    x7_ = XLDS((R(4)+0x420ull), 16);
    x6_ = XLDS((R(4)+0x430ull), 16);
    R(14) = LDS64((R(4)+0x440ull));
    R(13) = LDS64((R(4)+0x448ull));
    R(12) = LDS64((R(4)+0x450ull));
    R(6) = LDS64((R(4)+0x458ull));
    R(3) = LDS64((R(4)+0x490ull));
    goto L_11eba6b;
L_11eba6b:
    { uint64_t a_ = R(4), b_ = 0x460ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11eba80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_11eba80:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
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
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(14) = LDS64((R(5)+0xb0ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    ST64((R(14)), R(12));
    ST64((R(14)+0x8ull), R(12));
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD8((R(1)+0x8ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ebad1; }
    goto L_11ebaca;
L_11ebaca:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11ec1af;
L_11ebad1:
    R(2) = LD64((R(1)+0x20ull));
    R(7) = (uint32_t)(0x9ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(12);
    STS64((R(5)+0x28ull), R(12));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebb5b; }
    goto L_11ebaed;
L_11ebaed:
    R(1) = (R(2)+0x7ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ebb23; }
    goto L_11ebafa;
L_11ebafa:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11ebb0d; }
    goto L_11ebb03;
L_11ebb03:
    R(0) = 0xffffffffffffff0ull;
    goto L_11ebb0d;
L_11ebb0d:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11ebb16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ebb5b; }
    goto L_11ebb23;
L_11ebb23:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(7) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x8cull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((R(7)+0x7ull));
    R(4) -= 8; STS64(R(4), 0x11ebb57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    STS64((R(5)+0x28ull), R(0));
    goto L_11ebb5b;
L_11ebb5b:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x20ull), R(0));
    { uint64_t a_ = LD64((R(3)+0x20ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ebc62; }
    goto L_11ebb77;
L_11ebb77:
    R(15) = LD64(0x21cbbc0ull);
    R(13) = R(0);
    R(7) = LDS64((R(5)+0x90ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_11ebb90;
L_11ebb90:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x90ull), R(0));
    R(6) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebc3d; }
    goto L_11ebba8;
L_11ebba8:
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebbff; }
    goto L_11ebbb0;
L_11ebbb0:
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(2) = (R(5)+0x8ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(15);
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11ebbcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ebbe2; }
    goto L_11ebbd3;
L_11ebbd3:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11ebbe2; }
    goto L_11ebbd9;
L_11ebbd9:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x11ebbe0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_11ebbd3; }
    goto L_11ebbe2;
L_11ebbe2:
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebbff; }
    goto L_11ebbf6;
L_11ebbf6:
    R(0) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ebc12; }
    goto L_11ebbff;
L_11ebbff:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x11ebc06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = LD64(0x21cbbc0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebc3a; }
    goto L_11ebc12;
L_11ebc12:
    R(1) = LD64((R(0)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebc3a; }
    goto L_11ebc1b;
L_11ebc1b:
    { uint64_t a_ = LD8((R(1)+0x56ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)(LDS32((R(5))));
    if (CC_E(&F)) { goto L_11ebc3d; }
    goto L_11ebc24;
L_11ebc24:
    R(0) = LDS64((R(5)+0x90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(13)), R(0));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    goto L_11ebc3d;
L_11ebc3a:
    R(1) = (uint32_t)(LDS32((R(5))));
    goto L_11ebc3d;
L_11ebc3d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x11ebc4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_11ebb90; }
    goto L_11ebc51;
L_11ebc51:
    R(7) = (uint32_t)(LDS32((R(5)+0x4ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(5)+0xb0ull));
    R(0) = LDS64((R(5)+0x20ull));
    goto L_11ebc62;
L_11ebc62:
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(0);
    STS64((R(5)+0x30ull), R(6));
    R(2) = (R(0)+R(6)*8);
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x11ebc7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_11f3570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(12));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(5)), (uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11ebe51; }
    goto L_11ebc98;
L_11ebc98:
    R(8) = LDS64((R(5)+0xa8ull));
    R(6) = R(12);
    R(1) = LDS64((R(5)+0xa0ull));
    R(13) = R(8);
    R(12) = LD64(0x21cbbc0ull);
    R(2) = R(1);
    R(7) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x18ull), R(2));
    goto L_11ebcc1;
L_11ebcc1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebd22; }
    goto L_11ebcc5;
L_11ebcc5:
    R(9) = LD64((R(7)+R(6)*8+0xfffffffffffffff8ull));
    R(10) = LD64((R(7)+R(6)*8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x4ull)));
    R(11) = (uint32_t)(LD32((R(10)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebd10; }
    goto L_11ebcdb;
L_11ebcdb:
    R(8) = R(0);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    if (CC_S(&F)) { goto L_11ebcfe; }
    goto L_11ebced;
L_11ebced:
    goto L_11ebcf0;
L_11ebcf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+R(1)*4)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+R(8)*4), (uint64_t)(uint32_t)R(2));
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x11ebcfcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_11ebcf0; }
    goto L_11ebcfe;
L_11ebcfe:
    R(1) = LDS64((R(5)+0xa0ull));
    R(8) = LDS64((R(5)+0xa8ull));
    R(2) = LDS64((R(5)+0x18ull));
    goto L_11ebd10;
L_11ebd10:
    R(0) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ebd22; }
    goto L_11ebd18;
L_11ebd18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebdf1; }
    goto L_11ebd22;
L_11ebd22:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebd32; }
    goto L_11ebd27;
L_11ebd27:
    R(0) = LD64((R(7)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(2)+R(13)), (uint64_t)(uint32_t)R(1));
    goto L_11ebd32;
L_11ebd32:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebd42; }
    goto L_11ebd37;
L_11ebd37:
    R(0) = LD64((R(7)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(13)), (uint64_t)(uint32_t)R(1));
    goto L_11ebd42;
L_11ebd42:
    R(0) = LD64((R(7)+R(6)*8));
    R(15) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ebd52; }
    goto L_11ebd4e;
L_11ebd4e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11ebdc7;
L_11ebd52:
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebdae; }
    goto L_11ebd5b;
L_11ebd5b:
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    R(2) = (R(5)+0x10ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(12);
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(12))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11ebd78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ebd8f; }
    goto L_11ebd80;
L_11ebd80:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11ebd8f; }
    goto L_11ebd86;
L_11ebd86:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x11ebd8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_11ebd80; }
    goto L_11ebd8f;
L_11ebd8f:
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = LD64((R(12))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebdae; }
    goto L_11ebda5;
L_11ebda5:
    R(0) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ebdbd; }
    goto L_11ebdae;
L_11ebdae:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x11ebdb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(12) = LD64(0x21cbbc0ull);
    goto L_11ebdbd;
L_11ebdbd:
    R(3) = (uint32_t)(LDS32((R(5))));
    R(8) = LDS64((R(5)+0xa8ull));
    goto L_11ebdc7;
L_11ebdc7:
    R(1) = LDS64((R(5)+0x98ull));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(15) = (uint32_t)(LDS32((R(5)+0x90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(15));
    ST64((R(1)), R(0));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x98ull), R(1));
    goto L_11ebdf1;
L_11ebdf1:
    R(2) = LDS64((R(5)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(5)+0xa0ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    STS32((R(5)), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x11ebe08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_11ebcc1; }
    goto L_11ebe0e;
L_11ebe0e:
    R(7) = (uint32_t)(LDS32((R(5)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebe4e; }
    goto L_11ebe16;
L_11ebe16:
    R(1) = LDS64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(1)+R(0)*8+0xfffffffffffffff8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x4ull)));
    R(8) = R(0);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    if (CC_S(&F)) { goto L_11ebe4e; }
    goto L_11ebe38;
L_11ebe38:
    goto L_11ebe40;
L_11ebe40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+R(1)*4)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+R(8)*4), (uint64_t)(uint32_t)R(2));
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x11ebe4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_11ebe40; }
    goto L_11ebe4e;
L_11ebe4e:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11ebe51;
L_11ebe51:
    R(15) = LDS64((R(5)+0x28ull));
    R(6) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec1a9; }
    goto L_11ebe65;
L_11ebe65:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec179; }
    goto L_11ebe72;
L_11ebe72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_11ec058; }
    goto L_11ebe7b;
L_11ebe7b:
    { uint64_t a_ = LD64((R(6)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebfb5; }
    goto L_11ebe89;
L_11ebe89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ebfb5; }
    goto L_11ebe92;
L_11ebe92:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebfd7; }
    goto L_11ebea3;
L_11ebea3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x11ebeabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebfd7; }
    goto L_11ebeb7;
L_11ebeb7:
    { uint64_t a_ = R(15), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ebf44; }
    goto L_11ebec4;
L_11ebec4:
    R(14) = LD64((R(15)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebee8; }
    goto L_11ebecd;
L_11ebecd:
    R(1) = LD64((R(0)));
    R(2) = R(14);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x11ebeddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_11ebef2;
L_11ebee8:
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_11ebef2;
L_11ebef2:
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(3)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(3)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(15)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0xfffffffffffffff8ull), r_);
    }
    goto L_11ebf20;
L_11ebf20:
    R(0) = LD64((R(3)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(3)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebf3d; }
    goto L_11ebf37;
L_11ebf37:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x11ebf3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_11ebf20; }
    goto L_11ebf3d;
L_11ebf3d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_11ebfcf;
L_11ebf44:
    R(2) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11ebfb1; }
    goto L_11ebf50;
L_11ebf50:
    R(1) = LD64((R(0)+0x110ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ebfb1; }
    goto L_11ebf5f;
L_11ebf5f:
    R(14) = LD64((R(15)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ebf7f; }
    goto L_11ebf68;
L_11ebf68:
    R(0) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x11ebf74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_11ebf85;
L_11ebf7f:
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_11ebf85;
L_11ebf85:
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(3)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(3)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(15)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_11ebfcf;
L_11ebfb1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_11ebfcf;
L_11ebfb5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ebfbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(15);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x11ebfcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_11ebfcf;
L_11ebfcf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ec1a9; }
    goto L_11ebfd7;
L_11ebfd7:
    R(1) = LD64((R(6)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x11ebfe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_11ec03d; }
    goto L_11ebfec;
L_11ebfec:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x28ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x11ebffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(5)+0x28ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ec025; }
    goto L_11ec00d;
L_11ec00d:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3244ull)));
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ec020ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_11ec1a9;
L_11ec025:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3248ull)));
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ec038ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_11ec1a9;
L_11ec03d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(15);
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(6)+R(0)*4+0x278cull)));
    R(4) -= 8; STS64(R(4), 0x11ec053ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_11ec1a9;
L_11ec058:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_11ec083; }
    goto L_11ec060;
L_11ec060:
    { uint64_t a_ = LD8((R(6)+0x1837ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec072; }
    goto L_11ec069;
L_11ec069:
    R(14) = LD64((R(6)+0x1868ull));
    goto L_11ec0b3;
L_11ec072:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(14) = LD64((R(6)+R(1)*8+0x3238ull));
    goto L_11ec0b3;
L_11ec083:
    R(1) = (R(6)+0x19f8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0x11ec090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(6)+0x19f8ull);
    R(14) = LD64((R(6)+R(0)*8+0x14f8ull));
    { uint64_t a_ = R(14), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(14) = R(12);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); R(4) -= 8; STS64(R(4), 0x11ec0b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_11ec0b3;
L_11ec0b3:
    R(0) = LD64((R(14)));
    R(2) = R(15);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x11ec0bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ec1a9; }
    goto L_11ec0c7;
L_11ec0c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_11ec102; }
    goto L_11ec0cf;
L_11ec0cf:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x28ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x11ec0e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(14)+R(14)*2);
    { uint64_t a_ = LDS64((R(5)+0x28ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ec0f9; }
    goto L_11ec0f0;
L_11ec0f0:
    R(0) = (uint32_t)(LD32((R(6)+R(0)*8+0x3244ull)));
    goto L_11ec10d;
L_11ec0f9:
    R(0) = (uint32_t)(LD32((R(6)+R(0)*8+0x3248ull)));
    goto L_11ec10d;
L_11ec102:
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(6)+R(14)*4+0x278cull)));
    goto L_11ec10d;
L_11ec10d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec179; }
    goto L_11ec114;
L_11ec114:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_11ec164; }
    goto L_11ec11c;
L_11ec11c:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x28ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x11ec12dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(14)+R(14)*2);
    { uint64_t a_ = LDS64((R(5)+0x28ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ec14f; }
    goto L_11ec13a;
L_11ec13a:
    R(8) = (uint32_t)(LD32((R(6)+R(0)*8+0x3244ull)));
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ec14dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_11ec1a9;
L_11ec14f:
    R(8) = (uint32_t)(LD32((R(6)+R(0)*8+0x3248ull)));
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ec162ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_11ec1a9;
L_11ec164:
    R(8) = (uint32_t)(LD32((R(6)+R(14)*4+0x278cull)));
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ec177ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_11ec1a9;
L_11ec179:
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ec184ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec198; }
    goto L_11ec189;
L_11ec189:
    R(8) = LD64((R(0)));
    R(2) = R(15);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x11ec196ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_11ec1a9;
L_11ec198:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec1a9; }
    goto L_11ec1a1;
L_11ec1a1:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x11ec1a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_11ec1a9;
L_11ec1a9:
    R(0) = (uint32_t)(LDS32((R(5)+0x90ull)));
    goto L_11ec1af;
L_11ec1af:
    R(4) = (R(5)+0x48ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_11ec1c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_11ec1c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST8((R(1)+0x8ull), 0x0ull);
    R(3) = R(1);
    ST32((R(1)+0x10ull), 0x0ull);
    x_XORPS(&x3_, x3_);
    ST32((R(1)+0x14ull), 0x3f800000ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x6_ = XLDS(0x1f6db88ull, 4);
    x2_ = x6_;
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x11ec1ffull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST64((R(3)+0x38ull), 0x3e4ccccdull);
    R(1) = (R(3)+0x58ull);
    x0_ = XLD(0x20d9c58ull, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD(0x20d9c5cull, 4);
    XST((R(3)+0x40ull), x0_, 4);
    XST((R(3)+0x44ull), x1_, 4);
    ST32((R(3)+0x48ull), 0x1ull);
    ST32((R(3)+0x4cull), 0x3f000000ull);
    ST32((R(3)+0x50ull), 0x10100ull);
    ST32((R(3)+0x54ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x11ec248ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_11fe3b0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(3)+0x98ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    x_XORPS(&x3_, x3_);
    x2_ = x6_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11ec262ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(3)+0xb8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11ec270ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_11fe3b0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    ST8((R(3)+0xf8ull), 0x0ull);
    ST64((R(3)+0x100ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_11ec290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11ec290:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(9);
    XSTS((R(4)+0x60ull), x13_, 16);
    R(3) = R(8);
    XSTS((R(4)+0x50ull), x14_, 16);
    R(9) = R(2);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(6) = R(1);
    { uint64_t a_ = LD8((R(1)+0xf8ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec339; }
    goto L_11ec2dc;
L_11ec2dc:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD64((R(3)+0x630ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ec332; }
    goto L_11ec2e8;
L_11ec2e8:
    goto L_11ec2f0;
L_11ec2f0:
    R(0) = LD64((R(3)+0x620ull));
    R(1) = LD64((R(3)+0x6a8ull));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(0)+R(8)*8), R(1));
    R(0) = LD64((R(3)+0x640ull));
    ST64((R(0)+R(8)*8), R(5));
    R(0) = LD64((R(3)+0x660ull));
    ST64((R(0)+R(8)*8), R(5));
    R(0) = LD64((R(3)+0x680ull));
    ST32((R(0)+R(8)*4), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x630ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ec330ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ec2f0; }
    goto L_11ec332;
L_11ec332:
    ST8((R(6)+0xf8ull), (uint64_t)(uint8_t)R(5));
    goto L_11ec339;
L_11ec339:
    R(0) = LD64((R(2)+0x10ull));
    R(12) = (uint32_t)(0x300ull);
    { uint64_t a_ = LD8((R(3)+0x7d2ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(6)+0x38ull), 4);
    R(15) = LD64((R(3)+0x6a8ull));
    x3_ = XLD((R(0)+0x74ull), 16);
    x13_ = XLD((R(0)+0x44ull), 16);
    x14_ = XLD((R(0)+0x54ull), 16);
    x15_ = XLD((R(0)+0x64ull), 16);
    R(0) = (uint32_t)(0x2a0ull);
    if (CC_E(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    x_MULSS(&x0_, x0_);
    R(0) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    XSTS((R(4)+0x30ull), x3_, 16);
    x9_ = x0_;
    x0_ = XLD((R(0)), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_ADDSD(&x0_, XLD((R(6)+0x100ull), 8));
    XST((R(6)+0x100ull), x0_, 8);
    R(13) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LDS64((R(4)+0x130ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ec757; }
    goto L_11ec3bb;
L_11ec3bb:
    XSTS((R(4)+0xb0ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0x90ull), x10_, 16);
    x10_ = XLDS(0x1f6df80ull, 4);
    XSTS((R(4)+0x80ull), x11_, 16);
    x11_ = XLDS(0x1f6d898ull, 4);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x110ull), R(14));
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    goto L_11ec413;
L_11ec413:
    R(0) = LD64((R(3)+0x660ull));
    { uint64_t a_ = LD64((R(0)+R(7)*8)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec4b0; }
    goto L_11ec425;
L_11ec425:
    R(9) = R(12);
    R(8) = R(7);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ec436ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ec810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x0_;
    goto L_11ec440;
L_11ec440:
    R(0) = LD64((R(3)+0x660ull));
    { uint64_t a_ = LD64((R(0)+R(7)*8)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ec789; }
    goto L_11ec452;
L_11ec452:
    R(1) = LD64((R(3)+0x6a8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x640ull));
    x1_ = XLD((R(6)+0x100ull), 8);
    R(0) = LD64((R(0)+R(7)*8));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x11ec471ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(0) = LD64((R(3)+0x600ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(0)+R(2)*8+0xcull), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x2_);
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_A(&F)) { goto L_11ec7df; }
    goto L_11ec4a3;
L_11ec4a3:
    x3_ = XLDS((R(4)+0x30ull), 16);
    R(9) = LDS64((R(4)+0x118ull));
    goto L_11ec4b0;
L_11ec4b0:
    x1_ = XLD((R(6)+0x14ull), 4);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_11ec4c1; }
    goto L_11ec4bb;
L_11ec4bb:
    if (CC_E(&F)) { goto L_11ec700; }
    goto L_11ec4c1;
L_11ec4c1:
    R(0) = LD64((R(3)+0x380ull));
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(LD32((R(0)+R(7)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x75400ca0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x11_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_11ec700; }
    goto L_11ec511;
L_11ec511:
    R(0) = LD64((R(3)+0x3c0ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_11ec700; }
    goto L_11ec527;
L_11ec527:
    { uint64_t a_ = LD8((R(6)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x6_, x6_);
    R(1) = LD64((R(3)+0x20ull));
    R(0) = LD64((R(3)));
    x1_ = XLD((R(1)+R(7)*4), 4);
    R(1) = LD64((R(3)+0x40ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x6_, &x0_, 8);
    x2_ = XLD((R(1)+R(7)*4), 4);
    x6_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_11ec5ae; }
    goto L_11ec554;
L_11ec554:
    R(0) = LD64((R(9)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec5ae; }
    goto L_11ec55e;
L_11ec55e:
    x0_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x12_, 4);
    x_PSHUFD(&x2_, x1_, 0);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x6_ = x3_;
    x_PSHUFD(&x0_, x2_, 255);
    x_MULPS(&x6_, x0_);
    x0_ = x15_;
    x_PSHUFD(&x1_, x2_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x6_, x1_);
    goto L_11ec5ae;
L_11ec5ae:
    R(0) = LD64((R(3)+0x660ull));
    R(14) = (R(3)+0x600ull);
    R(1) = LD64((R(14)+0xa8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(5) = LD64((R(0)+R(7)*8));
    R(0) = LD64((R(14)+0x20ull));
    R(2) = LD64((R(0)+R(7)*8));
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x7_ = XLD((R(0)+R(2)*8), 16);
    x_SUBPS(&x7_, x6_);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec639; }
    goto L_11ec5e8;
L_11ec5e8:
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x8_, 4);
    x0_ = x7_;
    x_PSHUFD(&x3_, x1_, 0);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x0_, x7_);
    x_ANDNPS(&x4_, x0_);
    x_ORPS(&x4_, x3_);
    x_PSHUFD(&x1_, x4_, 57);
    x_ADDPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_CMPPS(&x1_, x0_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec6fe; }
    goto L_11ec639;
L_11ec639:
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ec64f; }
    goto L_11ec63e;
L_11ec63e:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = R(13);
    R(8) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x11ec64full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11e60c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_11ec64f;
L_11ec64f:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec69d; }
    goto L_11ec654;
L_11ec654:
    x3_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(3)+0x680ull));
    memcpy(&x1_, &x8_, 4);
    x_PSHUFD(&x2_, x1_, 0);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x7_, x7_);
    x_ANDNPS(&x3_, x7_);
    x_ORPS(&x3_, x2_);
    x_PSHUFD(&x1_, x3_, 57);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x_ADDSS(&x1_, XLD((R(0)+R(7)*4), 4));
    XST((R(0)+R(7)*4), x1_, 4);
    goto L_11ec69d;
L_11ec69d:
    R(1) = LD64((R(14)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(6)+0x100ull), 8);
    x0_ = XLDS(0x1f70450ull, 16);
    x_CVTPD2PS(&x2_, x1_);
    R(0) = LD64((R(1)+R(7)*8));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x11ec6beull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div64(c, LD64((R(14)+0xa8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_SHUFPS(&x2_, x2_, 0);
    ST64((R(1)+R(7)*8), R(2));
    x_ANDPS(&x2_, x0_);
    R(0) = LD64((R(14)+0x20ull));
    x_ANDNPS(&x0_, x6_);
    R(1) = LD64((R(14)+0xa8ull));
    x_ORPS(&x2_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(0)+R(7)*8));
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(0)+R(2)*8), x2_, 16);
    R(0) = LD64((R(14)+0x60ull));
    { uint64_t a_ = LD64((R(0)+R(7)*8)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(0)+R(7)*8), r_);
    }
    goto L_11ec6fe;
L_11ec6fe:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11ec700;
L_11ec700:
    x3_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(9) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = R(7), b_ = LDS64((R(4)+0x130ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ec718ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ec413; }
    goto L_11ec71e;
L_11ec71e:
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(14) = LDS64((R(4)+0x110ull));
    goto L_11ec757;
L_11ec757:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x40ull));
    R(5) = LD64((R(11)+0x48ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_11ec789:
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ec789ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ec4a3; }
    goto L_11ec78f;
L_11ec78f:
    R(0) = LD64((R(3)+0x640ull));
    R(1) = LD64((R(3)+0x6a8ull));
    x1_ = XLD((R(6)+0x100ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+R(7)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x600ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8+0xcull), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x2_);
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ec7cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ec4a3; }
    goto L_11ec7d5;
L_11ec7d5:
    R(0) = LD64((R(3)+0x680ull));
    ST32((R(0)+R(7)*4), (uint64_t)(uint32_t)R(5));
    goto L_11ec7df;
L_11ec7df:
    R(1) = LD64((R(3)+0x640ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(1)+R(7)*8));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x11ec7efull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div64(c, LD64((R(3)+0x6a8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    ST64((R(1)+R(7)*8), R(2));
    R(0) = LD64((R(3)+0x660ull));
    { uint64_t a_ = LD64((R(0)+R(7)*8)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(0)+R(7)*8), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ec805ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ec440;
}

void F_11ec810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_11ec810:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x380ull));
    x_XORPS(&x0_, x0_);
    R(5) = R(2);
    R(14) = R(9);
    R(6) = R(8);
    R(9) = (R(4)+0x20ull);
    R(7) = R(1);
    R(10) = (uint32_t)(LD32((R(0)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x34bbab1bull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(2)+0x3c0ull));
    R(2) = (R(1)+0x18ull);
    R(1) = (R(4)+0x40ull);
    x_MULSS(&x0_, XLDS(0x1f6d898ull, 4));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLD((R(0)+R(8)*4), 4);
    R(8) = (R(4)+0x30ull);
    x_MULSS(&x1_, XLDS(0x1f6d95cull, 4));
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11ec8c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(7)+0x53ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x1_ = XLD((R(0)), 16);
    if (CC_E(&F)) { goto L_11ec915; }
    goto L_11ec8cf;
L_11ec8cf:
    { uint64_t a_ = LD8((R(5)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ec90d; }
    goto L_11ec8d8;
L_11ec8d8:
    R(0) = LD64((R(14)+0x40ull));
    x0_ = XLD((R(0)+R(6)*4), 4);
    R(1) = (R(0)+R(6)*4);
    R(0) = LD64((R(14)+0x20ull));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(6)*4), 4)).f[0]);
    R(2) = (R(0)+R(6)*4);
    R(0) = LD64((R(14)));
    if (CC_A(&F)) {
    R(2) = R(1);
    }
    R(1) = (R(0)+R(6)*4);
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) {
    R(1) = R(2);
    }
    x_MULSS(&x1_, XLD((R(1)), 4));
    goto L_11ec915;
L_11ec90d:
    R(0) = LD64((R(14)));
    x_MULSS(&x1_, XLD((R(0)+R(6)*4), 4));
    goto L_11ec915;
L_11ec915:
    R(0) = LD64((R(5)+0x3e0ull));
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x78ull));
    x_DIVSS(&x1_, XLD((R(0)+R(6)*4), 4));
    R(6) = LDS64((R(4)+0x70ull));
    x0_ = x1_;
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_11ec940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_11ec940:
    ST8((R(1)+0x8ull), 0x0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x10ull), 0x1ull);
    ST64((R(1)+0x18ull), R(0));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x24ull), 0x3f800000ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_11ec960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11ec960:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    STS64((R(5)+0x248ull), R(3));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(9);
    XSTS((R(5)+0x1f0ull), x6_, 16);
    R(6) = R(8);
    XSTS((R(5)+0x1e0ull), x7_, 16);
    R(13) = R(2);
    XSTS((R(5)+0x1d0ull), x8_, 16);
    R(12) = R(1);
    XSTS((R(5)+0x1c0ull), x9_, 16);
    XSTS((R(5)+0x1b0ull), x10_, 16);
    XSTS((R(5)+0x1a0ull), x11_, 16);
    XSTS((R(5)+0x190ull), x12_, 16);
    XSTS((R(5)+0x180ull), x13_, 16);
    XSTS((R(5)+0x170ull), x14_, 16);
    XSTS((R(5)+0x160ull), x15_, 16);
    { uint64_t a_ = LDS8((R(5)+0x270ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eca1f; }
    goto L_11ec9f3;
L_11ec9f3:
    ST64((R(8)+0x570ull), R(14));
    ST64((R(8)+0x590ull), R(14));
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eca15; }
    goto L_11eca07;
L_11eca07:
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11eca15; }
    goto L_11eca11;
L_11eca11:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11eca17;
L_11eca15:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_11eca17;
L_11eca17:
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x11eca1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_122e0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11eca1f;
L_11eca1f:
    R(15) = LDS64((R(5)+0x260ull));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed888; }
    goto L_11eca2f;
L_11eca2f:
    { uint64_t a_ = LD32((R(12)+0x10ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11eca4f; }
    goto L_11eca36;
L_11eca36:
    { uint64_t a_ = LD32((R(12)+0x14ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11eca4f; }
    goto L_11eca3d;
L_11eca3d:
    { uint64_t a_ = LD32((R(12)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11eca4f; }
    goto L_11eca44;
L_11eca44:
    { uint64_t a_ = LD32((R(12)+0x1cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed888; }
    goto L_11eca4f;
L_11eca4f:
    R(2) = LD64((R(12)+0x38ull));
    R(9) = 0x1dab61aull;
    R(3) = (uint32_t)(0x9ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(5)+0x58ull), R(14));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)), (uint64_t)(uint32_t)R(3));
    R(0) = R(14);
    R(8) = 0xffffffffffffff0ull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ecaf3; }
    goto L_11eca7f;
L_11eca7f:
    R(1) = (R(2)+0x7ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ecaae; }
    goto L_11eca8c;
L_11eca8c:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11eca98; }
    goto L_11eca95;
L_11eca95:
    R(0) = R(8);
    goto L_11eca98;
L_11eca98:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11ecaa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ecaf3; }
    goto L_11ecaae;
L_11ecaae:
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x30ull), 0x52ull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((R(9)+0x7ull));
    R(4) -= 8; STS64(R(4), 0x11ecad6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0x1ull);
    STS64((R(5)+0x58ull), R(0));
    STS32((R(5)), (uint64_t)(uint32_t)R(7));
    R(9) = 0x1dab61aull;
    R(8) = 0xffffffffffffff0ull;
    goto L_11ecaf3;
L_11ecaf3:
    R(2) = LD64((R(12)+0x38ull));
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(5)+0x48ull), R(0));
    R(0) = R(14);
    STS64((R(5)+0x50ull), R(14));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ecb74; }
    goto L_11ecb14;
L_11ecb14:
    R(1) = (R(2)+0x7ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ecb43; }
    goto L_11ecb21;
L_11ecb21:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11ecb2d; }
    goto L_11ecb2a;
L_11ecb2a:
    R(0) = R(8);
    goto L_11ecb2d;
L_11ecb2d:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11ecb36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ecb74; }
    goto L_11ecb43;
L_11ecb43:
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x30ull), 0x53ull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((R(9)+0x7ull));
    R(4) -= 8; STS64(R(4), 0x11ecb6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(5)+0x50ull), R(0));
    R(3) = (uint32_t)(0x1ull);
    goto L_11ecb74;
L_11ecb74:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = R(14);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x30ull), R(0));
    { uint64_t a_ = LD64((R(13)+0xc0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ed65c; }
    goto L_11ecb90;
L_11ecb90:
    R(6) = LDS64((R(5)+0x48ull));
    R(7) = R(14);
    R(15) = R(14);
    R(12) = R(0);
    goto L_11ecba0;
L_11ecba0:
    R(0) = LD64((R(13)+0xb8ull));
    R(1) = LD64((R(0)+R(11)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ecc25; }
    goto L_11ecbb0;
L_11ecbb0:
    R(2) = LD64((R(1)+0x30ull));
    R(8) = R(14);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_11ecc25; }
    goto L_11ecbbf;
L_11ecbbf:
    R(2) = LD64((R(2)+0x30ull));
    R(10) = R(0);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_11ecbd0;
L_11ecbd0:
    R(9) = LD64((R(2)));
    R(1) = 0x2158e78ull;
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3590ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3594ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11ecc1e; }
    goto L_11ecbf9;
L_11ecbf9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32(0x20c37c0ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32(0x20c37c4ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11ecc15; }
    goto L_11ecc07;
L_11ecc07:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ecc11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ecbd0; }
    goto L_11ecc13;
L_11ecc13:
    goto L_11ecc25;
L_11ecc15:
    ST64((R(12)+R(15)*8), R(9));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    goto L_11ecc25;
L_11ecc1e:
    ST64((R(6)+R(7)*8), R(9));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_11ecc25;
L_11ecc25:
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = LD64((R(13)+0xc0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ecc2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ecba0; }
    goto L_11ecc35;
L_11ecc35:
    R(6) = LDS64((R(5)+0x250ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(12) = LDS64((R(5)+0x240ull));
    STS64((R(5)+0x28ull), R(15));
    R(15) = LDS64((R(5)+0x260ull));
    STS64((R(5)+0x40ull), R(7));
    R(7) = (uint32_t)(LDS32((R(5))));
    if (CC_NE(&F)) { goto L_11ecc64; }
    goto L_11ecc5a;
L_11ecc5a:
    { uint64_t a_ = LDS64((R(5)+0x28ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed65c; }
    goto L_11ecc64;
L_11ecc64:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(5)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0x258ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x11ecc83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11edae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x7d2ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x2a0ull);
    x9_ = XLD((R(12)+0x24ull), 4);
    R(11) = (uint32_t)(0x300ull);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    if (CC_E(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(11) = (uint32_t)R(11); }
    R(0) = LDS64((R(5)+0x258ull));
    x2_ = XLDS(0x1f6eb30ull, 16);
    R(9) = R(0);
    x0_ = XLDS(0x1f6ea10ull, 16);
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    x_PSHUFD(&x5_, x5_, 0);
    x_SHUFPS(&x9_, x9_, 0);
    x_PADDD(&x1_, x5_);
    x_PADDD(&x2_, x5_);
    x_PADDD(&x0_, x5_);
    x_PUNPCKHDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x5_, x0_);
    x_SHUFPS(&x5_, x2_, 204);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ece1d; }
    goto L_11eccfa;
L_11eccfa:
    x11_ = XLDS(0x1f6ecd0ull, 16);
    x_XORPS(&x10_, x10_);
    R(7) = LDS64((R(5)+0x268ull));
    R(10) = R(14);
    goto L_11ecd11;
L_11ecd11:
    x3_ = XLD((R(7)), 16);
    x0_ = x3_;
    R(8) = LD64((R(6)+0x100ull));
    R(0) = LD64((R(6)+0x40ull));
    R(2) = LD64((R(6)+0x60ull));
    R(1) = LD64((R(6)+0x80ull));
    x4_ = XLD((R(8)+R(9)*4), 16);
    x6_ = XLD((R(0)+R(9)*4), 16);
    R(8) = LD64((R(6)+0xe0ull));
    R(0) = LD64((R(6)+0x20ull));
    x2_ = XLD((R(8)+R(9)*4), 16);
    x7_ = XLD((R(0)+R(9)*4), 16);
    x_ADDPS(&x2_, XLD((R(1)+R(9)*4), 16));
    R(0) = LD64((R(6)));
    R(8) = LD64((R(6)+0xc0ull));
    x8_ = XLD((R(0)+R(9)*4), 16);
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = XLD((R(8)+R(9)*4), 16);
    x_ADDPS(&x1_, XLD((R(2)+R(9)*4), 16));
    x_ADDPS(&x4_, XLD((R(0)+R(9)*4), 16));
    R(0) = LD64((R(11)+R(6)));
    x_MULPS(&x0_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x2_);
    x2_ = x8_;
    x_MULPS(&x3_, x4_);
    x4_ = x7_;
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(0)+R(9)*4), 16);
    x_SUBPS(&x4_, x1_);
    x1_ = x6_;
    x_SUBPS(&x1_, x3_);
    { uint64_t a_ = LD8((R(6)+0x7d4ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ecdbb; }
    goto L_11ecda7;
L_11ecda7:
    R(1) = LD64((R(11)+R(6)+0x20ull));
    R(0) = LD64((R(11)+R(6)+0x40ull));
    x_MAXPS(&x0_, XLD((R(1)+R(9)*4), 16));
    x_MAXPS(&x0_, XLD((R(0)+R(9)*4), 16));
    goto L_11ecdbb;
L_11ecdbb:
    R(0) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_MULPS(&x0_, x9_);
    XST((R(10)+R(0)), x5_, 16);
    x_PADDD(&x5_, x11_);
    XST((R(10)+R(0)+0x10ull), x2_, 16);
    XST((R(10)+R(0)+0x70ull), x0_, 16);
    XST((R(10)+R(0)+0x20ull), x4_, 16);
    XST((R(10)+R(0)+0x30ull), x1_, 16);
    XST((R(10)+R(0)+0x40ull), x8_, 16);
    XST((R(10)+R(0)+0x50ull), x7_, 16);
    XST((R(10)+R(0)+0x60ull), x6_, 16);
    R(0) = LDS64((R(5)+0x8ull));
    XST((R(10)+R(0)+0x80ull), x10_, 16);
    { uint64_t a_ = R(10), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ece14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ecd11; }
    goto L_11ece1a;
L_11ece1a:
    R(7) = (uint32_t)(LDS32((R(5))));
    goto L_11ece1d;
L_11ece1d:
    R(0) = LDS64((R(5)+0x18ull));
    R(1) = R(15);
    R(8) = R(15);
    R(2) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_11ece8a; }
    goto L_11ece38;
L_11ece38:
    goto L_11ece40;
L_11ece40:
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff70ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    ST32((R(2)+R(1)*4+0xffffffffffffff70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff80ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff90ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffa0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffb0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffc0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+R(1)*4+0xffffffffffffff60ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd0ull)));
    ST32((R(2)+R(1)*4+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ece88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ece40; }
    goto L_11ece8a;
L_11ece8a:
    R(0) = LD64((R(13)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed124; }
    goto L_11ece98;
L_11ece98:
    R(0) = LD64((R(13)+0x10ull));
    x_XORPS(&x4_, x4_);
    R(2) = R(14);
    x3_ = XLD((R(0)+0x7cull), 4);
    x0_ = XLD((R(0)+0x78ull), 4);
    x1_ = XLD((R(0)+0x74ull), 4);
    x5_ = XLD((R(0)+0x44ull), 8);
    x2_ = XLD((R(0)+0x64ull), 8);
    x_UNPCKLPS(&x1_, x0_);
    memcpy(&x4_, &x1_, 8);
    x0_ = XLD((R(0)+0x4cull), 4);
    x5_.q[1] = x0_.q[0];
    x0_ = XLD((R(0)+0x5cull), 4);
    x4_.q[1] = x3_.q[0];
    XSTS((R(5)+0x88ull), x3_, 4);
    x3_ = XLD((R(0)+0x54ull), 8);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(0)+0x6cull), 4);
    x2_.q[1] = x0_.q[0];
    { uint64_t a_ = LDS64((R(5)+0x18ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ed124; }
    goto L_11ecef4;
L_11ecef4:
    x_PSHUFD(&x0_, x2_, 170);
    R(1) = R(14);
    XSTS((R(5)+0x80ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 170);
    XSTS((R(5)+0x90ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 170);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0xc0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xb0ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 0);
    XSTS((R(5)+0xd0ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 0);
    XSTS((R(5)+0xe0ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 85);
    XSTS((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0xf0ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 85);
    XSTS((R(5)+0x110ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 85);
    XSTS((R(5)+0x120ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0x140ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x130ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 170);
    XSTS((R(5)+0x150ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 170);
    XSTS((R(5)+0x60ull), x0_, 16);
    x_PSHUFD(&x7_, x4_, 0);
    x_PSHUFD(&x8_, x2_, 0);
    x_PSHUFD(&x9_, x3_, 0);
    x_PSHUFD(&x10_, x5_, 0);
    x_PSHUFD(&x11_, x4_, 85);
    x_PSHUFD(&x12_, x2_, 85);
    x_PSHUFD(&x13_, x3_, 85);
    x_PSHUFD(&x14_, x5_, 85);
    x_PSHUFD(&x15_, x4_, 170);
    goto L_11ecff0;
L_11ecff0:
    R(0) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x3_ = XLD((R(1)+R(0)+0x20ull), 16);
    x4_ = XLD((R(1)+R(0)+0x10ull), 16);
    x0_ = x3_;
    x6_ = XLD((R(1)+R(0)+0x30ull), 16);
    x1_ = x4_;
    x_MULPS(&x0_, x9_);
    x5_ = x6_;
    x2_ = x6_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x6_, XLDS((R(5)+0x80ull), 16));
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x5_, x7_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x6_, x15_);
    x_ADDPS(&x2_, x11_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x5_, x1_);
    x1_ = x4_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = XLDS((R(5)+0x90ull), 16);
    x_MULPS(&x0_, x3_);
    XST((R(1)+R(0)+0x10ull), x5_, 16);
    x_ADDPS(&x2_, x1_);
    x5_ = XLDS((R(5)+0xb0ull), 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(5)+0xa0ull), 16);
    x_MULPS(&x0_, x4_);
    XST((R(1)+R(0)+0x20ull), x2_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(5)+0xd0ull), 16);
    XST((R(1)+R(0)+0x30ull), x6_, 16);
    R(0) = LDS64((R(5)+0x8ull));
    x6_ = XLD((R(1)+R(0)+0x60ull), 16);
    x3_ = XLD((R(1)+R(0)+0x50ull), 16);
    x2_ = x6_;
    x4_ = XLD((R(1)+R(0)+0x40ull), 16);
    x_MULPS(&x2_, XLDS((R(5)+0xf0ull), 16));
    x1_ = x4_;
    x_MULPS(&x1_, XLDS((R(5)+0x120ull), 16));
    x_MULPS(&x5_, x6_);
    x_MULPS(&x6_, XLDS((R(5)+0x130ull), 16));
    x_ADDPS(&x2_, XLDS((R(5)+0x100ull), 16));
    x_ADDPS(&x5_, XLDS((R(5)+0xc0ull), 16));
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, XLDS((R(5)+0x140ull), 16));
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(5)+0xe0ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, XLDS((R(5)+0x60ull), 16));
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS((R(5)+0x110ull), 16));
    x_MULPS(&x3_, XLDS((R(5)+0x150ull), 16));
    XST((R(1)+R(0)+0x40ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x6_, x4_);
    XST((R(1)+R(0)+0x50ull), x2_, 16);
    XST((R(1)+R(0)+0x60ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed11eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ecff0; }
    goto L_11ed124;
L_11ed124:
    R(9) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed14c; }
    goto L_11ed12d;
L_11ed12d:
    R(1) = LD64(0x21cbf28ull);
    R(2) = (R(5)+0x8ull);
    R(0) = (uint32_t)(LD32((R(12)+0x20ull)));
    R(8) = LDS64((R(5)+0x48ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x18ull)); R(4) -= 8; STS64(R(4), 0x11ed14cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_11ed14c;
L_11ed14c:
    R(2) = LDS64((R(5)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed177; }
    goto L_11ed155;
L_11ed155:
    R(1) = LD64(0x21cbfd8ull);
    R(9) = R(2);
    R(0) = (uint32_t)(LD32((R(12)+0x20ull)));
    R(2) = (R(5)+0x8ull);
    R(8) = LDS64((R(5)+0x30ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x38ull)); R(4) -= 8; STS64(R(4), 0x11ed177ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_11ed177;
L_11ed177:
    R(2) = LDS64((R(5)+0x18ull));
    R(1) = (R(5)+0x60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(2)*4);
    R(4) -= 8; STS64(R(4), 0x11ed192ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_80d1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = R(14);
    R(12) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = LDS64((R(5)+0x18ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ed2d0; }
    goto L_11ed1a3;
L_11ed1a3:
    R(9) = (uint32_t)(0x90ull);
    R(8) = (R(12)+0x8ull);
    goto L_11ed1b0;
L_11ed1b0:
    R(0) = LDS64((R(5)+0x8ull));
    R(9) = (R(9)+0xa0ull);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(8) = (R(8)+0x20ull);
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xffffffffffffff50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xffffffffffffffd8ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0xffffffffffffffd8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0xffffffffffffffd8ull), r_);
    }
    R(0) = LDS64((R(5)+0x8ull));
    R(2) = (uint32_t)(LD32((R(8)+0xffffffffffffffd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xfffffffffffffed0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x8ull));
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xffffffffffffff60ull)));
    ST32((R(8)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x8ull));
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xffffffffffffff54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xffffffffffffffe0ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0xffffffffffffffe0ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0xffffffffffffffe0ull), r_);
    }
    R(0) = LDS64((R(5)+0x8ull));
    R(2) = (uint32_t)(LD32((R(8)+0xffffffffffffffe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xfffffffffffffed4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x8ull));
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xffffffffffffff64ull)));
    ST32((R(8)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x8ull));
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xffffffffffffff58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xffffffffffffffe8ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0xffffffffffffffe8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0xffffffffffffffe8ull), r_);
    }
    R(0) = LDS64((R(5)+0x8ull));
    R(2) = (uint32_t)(LD32((R(8)+0xffffffffffffffe8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xfffffffffffffed8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x8ull));
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xffffffffffffff68ull)));
    ST32((R(8)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x8ull));
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xffffffffffffff5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xfffffffffffffff0ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0xfffffffffffffff0ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0xfffffffffffffff0ull), r_);
    }
    R(0) = LDS64((R(5)+0x8ull));
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffff0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xfffffffffffffedcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x8ull));
    R(1) = (uint32_t)(LD32((R(9)+R(0)+0xffffffffffffff6cull)));
    ST32((R(8)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(10), b_ = LDS64((R(5)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed2caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed1b0; }
    goto L_11ed2d0;
L_11ed2d0:
    R(0) = LDS64((R(5)+0x78ull));
    { uint64_t a_ = R(15), b_ = LDS64((R(5)+0x258ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ed2f3; }
    goto L_11ed2e3;
L_11ed2e3:
    R(2) = R(15);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x11ed2efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_854150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LDS64((R(5)+0x60ull));
    goto L_11ed2f3;
L_11ed2f3:
    R(9) = LDS64((R(5)+0x240ull));
    STS64((R(5)+0x70ull), R(15));
    { uint64_t a_ = LDS8((R(5)+0x270ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed597; }
    goto L_11ed30b;
L_11ed30b:
    { uint64_t a_ = LD32((R(9)+0x10ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed360; }
    goto L_11ed312;
L_11ed312:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed360; }
    goto L_11ed317;
L_11ed317:
    R(0) = R(15);
    R(7) = R(12);
    STS64((R(5)+0x258ull), R(0));
    goto L_11ed324;
L_11ed324:
    { uint64_t a_ = LD8((R(7))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed345; }
    goto L_11ed329;
L_11ed329:
    R(9) = R(6);
    R(1) = (R(6)+0x560ull);
    R(8) = R(13);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ed33eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ed8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x258ull));
    goto L_11ed345;
L_11ed345:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x258ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed354ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed324; }
    goto L_11ed356;
L_11ed356:
    R(7) = (uint32_t)(LDS32((R(5))));
    R(9) = LDS64((R(5)+0x240ull));
    goto L_11ed360;
L_11ed360:
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed3bf; }
    goto L_11ed367;
L_11ed367:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed3bf; }
    goto L_11ed36c;
L_11ed36c:
    R(0) = R(15);
    R(7) = R(12);
    STS64((R(5)+0x258ull), R(0));
    goto L_11ed380;
L_11ed380:
    { uint64_t a_ = LD8((R(7))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed3a1; }
    goto L_11ed385;
L_11ed385:
    R(9) = R(6);
    R(1) = (R(6)+0x580ull);
    R(8) = R(13);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ed39aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ed8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x258ull));
    goto L_11ed3a1;
L_11ed3a1:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x258ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed3b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed380; }
    goto L_11ed3b2;
L_11ed3b2:
    R(7) = (uint32_t)(LDS32((R(5))));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LDS64((R(5)+0x240ull));
    goto L_11ed3bf;
L_11ed3bf:
    { uint64_t a_ = LD32((R(9)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed437; }
    goto L_11ed3c6;
L_11ed3c6:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed437; }
    goto L_11ed3cb;
L_11ed3cb:
    R(7) = R(12);
    STS64((R(5)+0x258ull), R(15));
    R(9) = R(15);
    goto L_11ed3d8;
L_11ed3d8:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed419; }
    goto L_11ed3de;
L_11ed3de:
    R(2) = LD64((R(6)+0x5e8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = R(0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_11ed419; }
    goto L_11ed3fd;
L_11ed3fd:
    R(9) = R(6);
    R(1) = (R(6)+0x5a0ull);
    R(8) = R(13);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ed412ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ed8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x258ull));
    goto L_11ed419;
L_11ed419:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(5)+0x258ull), R(9));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed428ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed3d8; }
    goto L_11ed42a;
L_11ed42a:
    R(7) = (uint32_t)(LDS32((R(5))));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LDS64((R(5)+0x240ull));
    goto L_11ed437;
L_11ed437:
    { uint64_t a_ = LD32((R(9)+0x1cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed4af; }
    goto L_11ed43e;
L_11ed43e:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed4af; }
    goto L_11ed443;
L_11ed443:
    R(7) = R(12);
    STS64((R(5)+0x258ull), R(15));
    R(9) = R(15);
    goto L_11ed450;
L_11ed450:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed491; }
    goto L_11ed456;
L_11ed456:
    R(2) = LD64((R(6)+0x5e8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = R(0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_11ed491; }
    goto L_11ed475;
L_11ed475:
    R(9) = R(6);
    R(1) = (R(6)+0x5c0ull);
    R(8) = R(13);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ed48aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ed8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x258ull));
    goto L_11ed491;
L_11ed491:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(5)+0x258ull), R(9));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed4a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed450; }
    goto L_11ed4a2;
L_11ed4a2:
    R(7) = (uint32_t)(LDS32((R(5))));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LDS64((R(5)+0x240ull));
    goto L_11ed4af;
L_11ed4af:
    { uint64_t a_ = LD32((R(9)+0x1cull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed53d; }
    goto L_11ed4ba;
L_11ed4ba:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed53d; }
    goto L_11ed4c3;
L_11ed4c3:
    R(7) = R(12);
    STS64((R(5)+0x258ull), R(15));
    R(10) = R(15);
    goto L_11ed4d0;
L_11ed4d0:
    R(0) = (uint32_t)(LD32((R(7))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed522; }
    goto L_11ed4dc;
L_11ed4dc:
    R(2) = LD64((R(6)+0x5e8ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(8) = R(9);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_11ed522; }
    goto L_11ed4fc;
L_11ed4fc:
    R(0) = LD64((R(6)+0x3c0ull));
    R(8) = R(13);
    R(2) = R(7);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)+R(9)*4), 0x42c80001ull);
    R(9) = R(6);
    R(4) -= 8; STS64(R(4), 0x11ed51bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ed8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(5)+0x258ull));
    goto L_11ed522;
L_11ed522:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x258ull), R(10));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed531ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed4d0; }
    goto L_11ed533;
L_11ed533:
    R(7) = (uint32_t)(LDS32((R(5))));
    R(9) = LDS64((R(5)+0x240ull));
    goto L_11ed53d;
L_11ed53d:
    { uint64_t a_ = LD32((R(9)+0x18ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed54f; }
    goto L_11ed544;
L_11ed544:
    R(0) = (uint32_t)(LD32((R(9)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11ed597; }
    goto L_11ed54f;
L_11ed54f:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed597; }
    goto L_11ed554;
L_11ed554:
    goto L_11ed560;
L_11ed560:
    R(2) = (uint32_t)(LD32((R(12)+R(14)*8)));
    R(8) = LD64((R(6)+0x5e8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD8((R(12)+R(14)*8)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    if (CC_E(&F)) { goto L_11ed588; }
    goto L_11ed583;
L_11ed583:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_11ed58b;
L_11ed588:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    goto L_11ed58b;
L_11ed58b:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    ST32((R(8)+R(1)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed595ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed560; }
    goto L_11ed597;
L_11ed597:
    { uint64_t a_ = LD32((R(9)+0x10ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed5a5; }
    goto L_11ed59e;
L_11ed59e:
    { uint64_t a_ = LD32((R(9)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed600; }
    goto L_11ed5a5;
L_11ed5a5:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed600; }
    goto L_11ed5aa;
L_11ed5aa:
    R(1) = R(15);
    R(14) = R(12);
    STS64((R(5)+0x258ull), R(1));
    goto L_11ed5b7;
L_11ed5b7:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed5e8; }
    goto L_11ed5be;
L_11ed5be:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = R(6);
    R(0) = LD64((R(6)+0x3c0ull));
    R(8) = R(13);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = R(14);
    ST32((R(0)+R(1)*4), 0x42c80001ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11ed5e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ed8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x258ull));
    goto L_11ed5e8;
L_11ed5e8:
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x258ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed5f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed5b7; }
    goto L_11ed5f9;
L_11ed5f9:
    R(9) = LDS64((R(5)+0x240ull));
    goto L_11ed600;
L_11ed600:
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed645; }
    goto L_11ed607;
L_11ed607:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed645; }
    goto L_11ed60c;
L_11ed60c:
    goto L_11ed610;
L_11ed610:
    R(0) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed63b; }
    goto L_11ed618;
L_11ed618:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = R(6);
    R(0) = LD64((R(6)+0x3c0ull));
    R(8) = R(13);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = R(12);
    ST32((R(0)+R(1)*4), 0x42c80001ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11ed63bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ed8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11ed63b;
L_11ed63b:
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed643ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed610; }
    goto L_11ed645;
L_11ed645:
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x11ed64eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11ed657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11ed862;
L_11ed65c:
    { uint64_t a_ = LDS8((R(5)+0x270ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed862; }
    goto L_11ed669;
L_11ed669:
    R(0) = (uint32_t)(LD32((R(12)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed726; }
    goto L_11ed677;
L_11ed677:
    R(12) = R(14);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed83f; }
    goto L_11ed683;
L_11ed683:
    goto L_11ed690;
L_11ed690:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = R(12);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x5e8ull));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_11ed712; }
    goto L_11ed6af;
L_11ed6af:
    R(0) = LD64((R(6)+0x380ull));
    R(13) = LD64((R(6)+0x5d0ull));
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)(LD32((R(0)+R(12)*4)));
    R(0) = LD64((R(6)+0x5d8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ed6e6; }
    goto L_11ed6da;
L_11ed6da:
    R(1) = (R(6)+0x5c0ull);
    R(4) -= 8; STS64(R(4), 0x11ed6e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_842f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11ed6e6;
L_11ed6e6:
    R(0) = LD64((R(6)+0x5c0ull));
    R(2) = (R(13)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*2);
    ST64((R(6)+0x5d0ull), R(13));
    R(2) = (R(0)+R(2)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed712; }
    goto L_11ed705;
L_11ed705:
    x0_ = XLDS((R(5)+0x30ull), 8);
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(14));
    goto L_11ed712;
L_11ed712:
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed718ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed690; }
    goto L_11ed71e;
L_11ed71e:
    R(7) = (uint32_t)(LDS32((R(5))));
    goto L_11ed83f;
L_11ed726:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ed83f; }
    goto L_11ed72f;
L_11ed72f:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11ed804; }
    goto L_11ed739;
L_11ed739:
    R(9) = LD64((R(6)+0x5e8ull));
    R(10) = (R(15)+0xfffffffffffffffdull);
    R(8) = (uint32_t)((R(0)+0x1ull));
    goto L_11ed750;
L_11ed750:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_11ed778; }
    goto L_11ed769;
L_11ed769:
    R(0) = LD64((R(6)+0x3c0ull));
    ST32((R(0)+R(14)*4), 0x42c80001ull);
    goto L_11ed778;
L_11ed778:
    R(2) = (R(8)+0xffffffffffffffffull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_11ed7a1; }
    goto L_11ed791;
L_11ed791:
    R(0) = LD64((R(6)+0x3c0ull));
    ST32((R(0)+R(14)*4+0x4ull), 0x42c80001ull);
    goto L_11ed7a1;
L_11ed7a1:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_11ed7ca; }
    goto L_11ed7ba;
L_11ed7ba:
    R(0) = LD64((R(6)+0x3c0ull));
    ST32((R(0)+R(14)*4+0x8ull), 0x42c80001ull);
    goto L_11ed7ca;
L_11ed7ca:
    R(2) = (R(8)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_11ed7f3; }
    goto L_11ed7e3;
L_11ed7e3:
    R(0) = LD64((R(6)+0x3c0ull));
    ST32((R(0)+R(14)*4+0xcull), 0x42c80001ull);
    goto L_11ed7f3;
L_11ed7f3:
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed7feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed750; }
    goto L_11ed804;
L_11ed804:
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ed83f; }
    goto L_11ed809;
L_11ed809:
    R(2) = LD64((R(6)+0x5e8ull));
    goto L_11ed810;
L_11ed810:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_11ed837; }
    goto L_11ed828;
L_11ed828:
    R(0) = LD64((R(6)+0x3c0ull));
    ST32((R(0)+R(14)*4), 0x42c80001ull);
    goto L_11ed837;
L_11ed837:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ed83dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ed810; }
    goto L_11ed83f;
L_11ed83f:
    { uint64_t a_ = LD64((R(6)+0x5f0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ed862; }
    goto L_11ed849;
L_11ed849:
    R(8) = LD64((R(6)+0x5f8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(6)+0x5e8ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x11ed862ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11ed862;
L_11ed862:
    R(2) = LDS64((R(5)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x11ed875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x58ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x11ed888ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_11ed888;
L_11ed888:
    R(3) = LDS64((R(5)+0x248ull));
    x6_ = XLDS((R(5)+0x1f0ull), 16);
    x7_ = XLDS((R(5)+0x1e0ull), 16);
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    x9_ = XLDS((R(5)+0x1c0ull), 16);
    x10_ = XLDS((R(5)+0x1b0ull), 16);
    x11_ = XLDS((R(5)+0x1a0ull), 16);
    x12_ = XLDS((R(5)+0x190ull), 16);
    x13_ = XLDS((R(5)+0x180ull), 16);
    x14_ = XLDS((R(5)+0x170ull), 16);
    x15_ = XLDS((R(5)+0x160ull), 16);
    R(4) = (R(5)+0x200ull);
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

void F_11ed8f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_11ed8f0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(5) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed98a; }
    goto L_11ed913;
L_11ed913:
    R(10) = (uint32_t)(LD32((R(2))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(11)+0x8ull), R(7));
    R(7) = LD64((R(1)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x380ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    ST64((R(11)+0x10ull), R(15));
    R(15) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(9) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(0) = LD64((R(1)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(11)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_11ed955; }
    goto L_11ed950;
L_11ed950:
    R(4) -= 8; STS64(R(4), 0x11ed955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_842f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_11ed955;
L_11ed955:
    R(0) = LD64((R(3)));
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(2) = (R(7)+R(7)*2);
    R(7) = LDS64((R(4)+0xe0ull));
    R(2) = (R(0)+R(2)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ed982; }
    goto L_11ed974;
L_11ed974:
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(15));
    goto L_11ed982;
L_11ed982:
    R(15) = LDS64((R(4)+0xe8ull));
    goto L_11ed98a;
L_11ed98a:
    R(2) = LD64((R(5)+0x70ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11edac7; }
    goto L_11ed997;
L_11ed997:
    R(1) = (uint32_t)(LD32((R(14))));
    R(0) = LD64((R(6)+0x3c0ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(4)+0xb0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x90ull), x8_, 16);
    x0_ = XLD((R(0)+R(1)*4), 4);
    x_MULSS(&x0_, XLDS(0x1f6d95cull, 4));
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_11ed9d7; }
    goto L_11ed9d2;
L_11ed9d2:
    x_XORPS(&x6_, x6_);
    goto L_11ed9e3;
L_11ed9d7:
    x6_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x6_, x0_);
    goto L_11ed9e3;
L_11ed9e3:
    R(0) = LD64((R(6)+0x3e0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = x6_;
    x_DIVSS(&x8_, XLD((R(0)+R(1)*4), 4));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11edaae; }
    goto L_11ed9ff;
L_11ed9ff:
    goto L_11eda00;
L_11eda00:
    R(0) = LD64((R(6)+0x380ull));
    R(9) = (uint32_t)(0x3ull);
    R(1) = LD64((R(5)+0x10ull));
    R(8) = (uint32_t)(LD32((R(14))));
    XSTS((R(4)+0x50ull), x7_, 4);
    XSTS((R(4)+0x48ull), x6_, 4);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x38ull), x8_, 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    R(2) = (uint32_t)(LD32((R(0)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x1ecull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(4)+0x70ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x28ull), R(8));
    R(8) = R(6);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x70ull), 0x0ull);
    STS32((R(4)+0x78ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x54341d9ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6c078966ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11edaa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1207220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x11edaa8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_11eda00; }
    goto L_11edaae;
L_11edaae:
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    goto L_11edac7;
L_11edac7:
    R(3) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_11edae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_11edae0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)), R(9));
    R(3) = R(2);
    ST64((R(1)+0x10ull), R(9));
    R(7) = R(1);
    ST64((R(1)+0x18ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11edb55; }
    goto L_11edb0b;
L_11edb0b:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x48ull);
    R(2) = (R(2)+R(2)*4);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0x10ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x11edb41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(3)+R(3));
    ST64((R(7)), R(0));
    ST64((R(7)+0x18ull), R(1));
    R(9) = R(0);
    ST64((R(7)+0x10ull), R(3));
    goto L_11edb69;
L_11edb55:
    ST64((R(1)), R(9));
    R(0) = (R(2)+R(2));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11edb94; }
    goto L_11edb69;
L_11edb69:
    R(0) = (R(9)+0x90ull);
    goto L_11edb70;
L_11edb70:
    R(1) = (R(0)+0xffffffffffffff70ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11edb88; }
    goto L_11edb7c;
L_11edb7c:
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(0)), x0_, 16);
    goto L_11edb88;
L_11edb88:
    { uint64_t a_ = R(0), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x11edb92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_11edb70; }
    goto L_11edb94;
L_11edb94:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_11edbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_11edbb0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(9);
    R(3) = 0x1ef13d0ull;
    R(5) = R(1);
    R(15) = 0x21cc2f0ull;
    R(6) = (uint32_t)(0x3ull);
    goto L_11edbe1;
L_11edbe1:
    R(0) = LD64((R(3)+0xfffffffffffffff8ull));
    R(2) = 0xffffffffffffffffull;
    R(1) = LD64((R(3)+0xfffffffffffffff0ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0x20ull), R(14));
    goto L_11edc05;
L_11edc05:
    { uint64_t a_ = LD8((R(1)+R(2)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (R(2)+0x1ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x11edc0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_11edc05; }
    goto L_11edc10;
L_11edc10:
    R(9) = (R(2)+R(1));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11edc3d; }
    goto L_11edc19;
L_11edc19:
    goto L_11edc20;
L_11edc20:
    R(8) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(LD32((R(15)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x11edc3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_11edc20; }
    goto L_11edc3d;
L_11edc3d:
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = LD64((R(5)+0x50ull));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    x1_ = XLDS((R(4)+0x30ull), 8);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x50ull), x1_, 8);
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11edc7e; }
    goto L_11edc63;
L_11edc63:
    x0_ = XLDS((R(4)+0x38ull), 16);
    R(0) = R(2);
    x1_ = XLDS((R(4)+0x48ull), 16);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 16);
    { uint64_t a_ = LD64((R(5)+0x50ull)), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x50ull), r_);
    }
    goto L_11edc8c;
L_11edc7e:
    R(8) = (R(4)+0x38ull);
    R(1) = (R(5)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x11edc8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_11b8310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11edc8c;
L_11edc8c:
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x11edc94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_11edbe1; }
    goto L_11edc9a;
L_11edc9a:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_11edcc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_11edcc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(9);
    R(3) = 0x1ef1310ull;
    R(5) = R(1);
    R(15) = 0x21cc2f0ull;
    R(6) = (uint32_t)(0x8ull);
    goto L_11edcf1;
L_11edcf1:
    R(0) = LD64((R(3)+0xfffffffffffffff8ull));
    R(2) = 0xffffffffffffffffull;
    R(1) = LD64((R(3)+0xfffffffffffffff0ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0x20ull), R(14));
    goto L_11edd15;
L_11edd15:
    { uint64_t a_ = LD8((R(1)+R(2)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (R(2)+0x1ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x11edd1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_11edd15; }
    goto L_11edd20;
L_11edd20:
    R(9) = (R(2)+R(1));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11edd4d; }
    goto L_11edd29;
L_11edd29:
    goto L_11edd30;
L_11edd30:
    R(8) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(LD32((R(15)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x11edd4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_11edd30; }
    goto L_11edd4d;
L_11edd4d:
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = LD64((R(5)+0x50ull));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    x1_ = XLDS((R(4)+0x30ull), 8);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x50ull), x1_, 8);
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11edd8e; }
    goto L_11edd73;
L_11edd73:
    x0_ = XLDS((R(4)+0x38ull), 16);
    R(0) = R(2);
    x1_ = XLDS((R(4)+0x48ull), 16);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 16);
    { uint64_t a_ = LD64((R(5)+0x50ull)), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x50ull), r_);
    }
    goto L_11edd9c;
L_11edd8e:
    R(8) = (R(4)+0x38ull);
    R(1) = (R(5)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x11edd9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_11b8310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_11edd9c;
L_11edd9c:
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x11edda4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_11edcf1; }
    goto L_11eddaa;
L_11eddaa:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_11eddd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_11eddd0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe78ull);
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x1b0ull));
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = R(8);
    R(3) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ededd; }
    goto L_11ede12;
L_11ede12:
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ededd; }
    goto L_11ede1d;
L_11ede1d:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0xcull), 4);
    x4_ = XLD((R(7)+0x20ull), 16);
    x5_ = XLD((R(7)+0x10ull), 16);
    x6_ = XLD((R(7)), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_PSHUFD(&x0_, x1_, 0);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)), x4_, 16);
    x_MULPS(&x6_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ee13d; }
    goto L_11ede5c;
L_11ede5c:
    goto L_11ede60;
L_11ede60:
    R(0) = LD64((R(2)+0x100ull));
    x1_ = x6_;
    x3_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(2)+0xe0ull));
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(2)+0xc0ull));
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x2_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(0) = LD64((R(2)+0xc0ull));
    XST((R(0)+R(11)*4), x1_, 16);
    R(0) = LD64((R(2)+0xe0ull));
    XST((R(0)+R(11)*4), x2_, 16);
    R(0) = LD64((R(2)+0x100ull));
    XST((R(0)+R(11)*4), x3_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x11eded6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_11ede60; }
    goto L_11eded8;
L_11eded8:
    goto L_11ee13d;
L_11ededd:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ee13d; }
    goto L_11edee6;
L_11edee6:
    x6_ = XLDS(0x1f6f1b0ull, 16);
    XSTS((R(4)+0x260ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x250ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x240ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x230ull), x10_, 16);
    x10_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    goto L_11edf32;
L_11edf32:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_PADDD(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11edf5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_PXOR(&x3_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x8_);
    R(0) = LD64((R(3)+0x3c0ull));
    XST((R(5)+0x50ull), x7_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_MULPS(&x0_, x10_);
    x_MAXPS(&x0_, x7_);
    XST((R(5)+0x60ull), x0_, 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ee009; }
    goto L_11edfec;
L_11edfec:
    x0_ = XLD((R(7)), 16);
    R(0) = (R(5)+0x10ull);
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    goto L_11ee04c;
L_11ee009:
    R(0) = LD64((R(3)+0x160ull));
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x140ull));
    XST((R(5)+0x70ull), x2_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x120ull));
    XST((R(5)+0x80ull), x1_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    goto L_11ee04c;
L_11ee04c:
    x3_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0x10ull), 16);
    x5_ = XLD((R(0)+0x20ull), 16);
    R(0) = LD64((R(3)+0x100ull));
    x0_ = XLD((R(14)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xd0ull), x3_, 16);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xe0ull));
    x_MULPS(&x3_, x0_);
    XST((R(5)+0xe0ull), x4_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    x_MULPS(&x4_, x0_);
    XST((R(5)+0xf0ull), x5_, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(5)+0x100ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x110ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x120ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0xa0ull), x2_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(0)+R(11)*4), x3_, 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 16);
    XST((R(0)+R(11)*4), x4_, 16);
    R(0) = LD64((R(3)+0x100ull));
    XST((R(5)), x5_, 16);
    XST((R(0)+R(11)*4), x5_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x11ee114ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_11edf32; }
    goto L_11ee11a;
L_11ee11a:
    x10_ = XLDS((R(4)+0x230ull), 16);
    x9_ = XLDS((R(4)+0x240ull), 16);
    x8_ = XLDS((R(4)+0x250ull), 16);
    x7_ = XLDS((R(4)+0x260ull), 16);
    goto L_11ee13d;
L_11ee13d:
    R(11) = (R(4)+0x280ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_11ee160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_11ee160:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x290ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x1c0ull));
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = R(8);
    R(3) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ee27d; }
    goto L_11ee1a2;
L_11ee1a2:
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ee27d; }
    goto L_11ee1ad;
L_11ee1ad:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x8ull), 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x4_ = XLD((R(7)+0x20ull), 16);
    x5_ = XLD((R(7)+0x10ull), 16);
    x6_ = XLD((R(7)), 16);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XST((R(5)), x4_, 16);
    x_MULPS(&x6_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ee509; }
    goto L_11ee1fe;
L_11ee1fe:
    goto L_11ee200;
L_11ee200:
    R(0) = LD64((R(2)+0x100ull));
    x1_ = x6_;
    x3_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(2)+0xe0ull));
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(2)+0xc0ull));
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x2_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(0) = LD64((R(2)+0xc0ull));
    XST((R(0)+R(11)*4), x1_, 16);
    R(0) = LD64((R(2)+0xe0ull));
    XST((R(0)+R(11)*4), x2_, 16);
    R(0) = LD64((R(2)+0x100ull));
    XST((R(0)+R(11)*4), x3_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x11ee276ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_11ee200; }
    goto L_11ee278;
L_11ee278:
    goto L_11ee509;
L_11ee27d:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ee509; }
    goto L_11ee286;
L_11ee286:
    XSTS((R(4)+0x270ull), x7_, 16);
    x7_ = XLDS(0x1f6f1b0ull, 16);
    XSTS((R(4)+0x260ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0x250ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x240ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x230ull), x11_, 16);
    x11_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    goto L_11ee2e0;
L_11ee2e0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_PADDD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11ee30bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_PXOR(&x3_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x9_);
    R(0) = LD64((R(3)+0x3c0ull));
    XST((R(5)+0x50ull), x8_, 16);
    x_CVTDQ2PS(&x6_, x1_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x6_, x10_);
    x_MAXPS(&x0_, x8_);
    XST((R(5)+0x40ull), x6_, 16);
    XST((R(5)+0x60ull), x0_, 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ee3b9; }
    goto L_11ee39c;
L_11ee39c:
    x0_ = XLD((R(7)), 16);
    R(0) = (R(5)+0x10ull);
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    goto L_11ee3fc;
L_11ee3b9:
    R(0) = LD64((R(3)+0x160ull));
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x140ull));
    XST((R(5)+0x70ull), x2_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x120ull));
    XST((R(5)+0x80ull), x1_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    goto L_11ee3fc;
L_11ee3fc:
    x3_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0x10ull), 16);
    x5_ = XLD((R(0)+0x20ull), 16);
    R(0) = LD64((R(3)+0x100ull));
    x0_ = XLD((R(14)+0x8ull), 4);
    x1_ = XLD((R(14)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xe0ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x3_, 16);
    XST((R(5)+0xe0ull), x4_, 16);
    XST((R(5)+0xf0ull), x5_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x90ull), x1_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(5)+0x100ull), x3_, 16);
    XST((R(5)+0x110ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x120ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 16);
    XST((R(5)), x5_, 16);
    XST((R(0)+R(11)*4), x3_, 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    XST((R(0)+R(11)*4), x4_, 16);
    R(0) = LD64((R(3)+0x100ull));
    XST((R(0)+R(11)*4), x5_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x11ee4d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_11ee2e0; }
    goto L_11ee4dd;
L_11ee4dd:
    x11_ = XLDS((R(4)+0x230ull), 16);
    x10_ = XLDS((R(4)+0x240ull), 16);
    x9_ = XLDS((R(4)+0x250ull), 16);
    x8_ = XLDS((R(4)+0x260ull), 16);
    x7_ = XLDS((R(4)+0x270ull), 16);
    goto L_11ee509;
L_11ee509:
    R(11) = (R(4)+0x290ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_11ee530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11ee530:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcb8ull);
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x370ull));
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ee81a; }
    goto L_11ee585;
L_11ee585:
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ee81a; }
    goto L_11ee590;
L_11ee590:
    x_XORPS(&x10_, x10_);
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x20ull), x10_, 16);
    x_XORPS(&x8_, x8_);
    R(0) = LD64((R(1)+0x10ull));
    x_MINPS(&x8_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x6_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x7_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x_MULPS(&x6_, x10_);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_CMPPS(&x7_, x8_, 2);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0x150ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x9_ = x5_;
    XST((R(5)+0x140ull), x3_, 16);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x_MULPS(&x6_, x10_);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x9_, x2_);
    XST((R(5)), x2_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    x_MULPS(&x6_, x10_);
    XST((R(5)+0x20ull), x9_, 16);
    x_MULPS(&x9_, x5_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x_ADDPS(&x9_, x3_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x30ull), x9_, 16);
    x_MULPS(&x9_, x5_);
    x_XORPS(&x5_, x5_);
    XST((R(5)+0x60ull), x1_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    XST((R(5)+0x40ull), x3_, 16);
    x_ADDPS(&x9_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0xa0ull), x4_, 16);
    x_ANDPS(&x9_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_PSHUFD(&x6_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x9_, x7_);
    x7_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x70ull), x6_, 16);
    x_MULPS(&x6_, x10_);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0xd0ull), x1_, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x80ull), x6_, 16);
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0x90ull), x6_, 16);
    x_MULPS(&x6_, x10_);
    XST((R(5)+0xe0ull), x0_, 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0xb0ull), x3_, 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x7_, x8_, 2);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    XST((R(5)+0xf0ull), x0_, 16);
    x_MULPS(&x0_, x5_);
    x5_ = XLD((R(7)+0x10ull), 16);
    x_ADDPS(&x0_, x4_);
    x4_ = XLD((R(7)+0x20ull), 16);
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x7_, x6_);
    x6_ = XLD((R(7)), 16);
    x_ORPS(&x0_, x7_);
    x_SUBPS(&x0_, x9_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x0_, x9_);
    XST((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x6_, x0_);
    XST((R(5)+0x180ull), x4_, 16);
    XST((R(5)+0x170ull), x5_, 16);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11eec7f; }
    goto L_11ee790;
L_11ee790:
    R(0) = LD64((R(2)+0x100ull));
    x1_ = x6_;
    x3_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(2)+0xe0ull));
    XST((R(5)+0x110ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(2)+0xc0ull));
    XST((R(5)+0x120ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x2_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(0) = LD64((R(2)+0xc0ull));
    XST((R(0)+R(11)*4), x1_, 16);
    R(0) = LD64((R(2)+0xe0ull));
    XST((R(0)+R(11)*4), x2_, 16);
    R(0) = LD64((R(2)+0x100ull));
    XST((R(0)+R(11)*4), x3_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ee80full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ee790; }
    goto L_11ee815;
L_11ee815:
    goto L_11eec7f;
L_11ee81a:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11eec7f; }
    goto L_11ee823;
L_11ee823:
    XSTS((R(4)+0x3e0ull), x11_, 16);
    XSTS((R(4)+0x3d0ull), x12_, 16);
    XSTS((R(4)+0x3c0ull), x13_, 16);
    XSTS((R(4)+0x3b0ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0x3a0ull), x15_, 16);
    x15_ = XLDS(0x1f6f1b0ull, 16);
    XST((R(5)+0x130ull), x15_, 16);
    goto L_11ee870;
L_11ee870:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x120ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11ee89full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x100ull), x1_, 16);
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x110ull), x3_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, XLDS(0x1f6f1d0ull, 16));
    R(0) = LD64((R(3)+0x3c0ull));
    XST((R(5)+0xe0ull), x14_, 16);
    x_CVTDQ2PS(&x13_, x1_);
    x12_ = XLD((R(0)+R(11)*4), 16);
    x_MULPS(&x13_, XLDS(0x1f6f310ull, 16));
    x_MULPS(&x12_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0xf0ull), x13_, 16);
    x_MAXPS(&x12_, x14_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ee96e; }
    goto L_11ee945;
L_11ee945:
    x0_ = XLD((R(7)), 16);
    R(0) = (R(5)+0x190ull);
    XST((R(5)+0x190ull), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(5)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    goto L_11ee9b4;
L_11ee96e:
    R(0) = LD64((R(3)+0x160ull));
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x140ull));
    XST((R(5)+0xd0ull), x2_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x120ull));
    XST((R(5)+0xc0ull), x1_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    goto L_11ee9b4;
L_11ee9b4:
    x9_ = XLD((R(0)), 16);
    x5_ = x12_;
    x10_ = XLD((R(0)+0x10ull), 16);
    x7_ = x12_;
    x11_ = XLD((R(0)+0x20ull), 16);
    R(0) = LD64((R(14)+0x10ull));
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x8_, XLD((R(0)+0x80ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x20ull), x8_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0xb0ull), x4_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x80ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x90ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0xa0ull), x3_, 16);
    XST((R(5)+0x70ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    XST((R(5)+0x230ull), x9_, 16);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x240ull), x10_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(14)+0x18ull));
    XST((R(5)+0x50ull), x3_, 16);
    XST((R(5)+0x250ull), x11_, 16);
    XST((R(5)+0x60ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, x4_);
    x4_ = x12_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x8_, x4_);
    x_ADDPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0x10ull), x8_, 16);
    x_MULPS(&x8_, x4_);
    x_ADDPS(&x8_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XST((R(5)), x8_, 16);
    x_MULPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x150ull), x4_, 16);
    x_ADDPS(&x8_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x1d0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_SUBPS(&x12_, x6_);
    x_ADDPS(&x5_, x3_);
    x0_ = x12_;
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x140ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    R(0) = LD64((R(3)+0x100ull));
    x_ADDPS(&x0_, x2_);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0x1c0ull), x0_, 16);
    x_MULPS(&x0_, x12_);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(5)+0x1f0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x200ull), x1_, 16);
    XST((R(5)+0x290ull), x0_, 16);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x0_, x4_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x0_, x6_);
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x0_, x8_);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x11_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    XST((R(5)+0x260ull), x9_, 16);
    x_ADDPS(&x9_, x0_);
    XST((R(5)+0x270ull), x10_, 16);
    x_ADDPS(&x10_, x1_);
    XST((R(5)+0x280ull), x11_, 16);
    x_ADDPS(&x11_, x2_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(0)+R(11)*4), x9_, 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0x160ull), x9_, 16);
    XST((R(5)+0x170ull), x10_, 16);
    XST((R(5)+0x180ull), x11_, 16);
    XST((R(0)+R(11)*4), x10_, 16);
    R(0) = LD64((R(3)+0x100ull));
    XST((R(0)+R(11)*4), x11_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11eec4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11ee870; }
    goto L_11eec52;
L_11eec52:
    x15_ = XLDS((R(4)+0x3a0ull), 16);
    x14_ = XLDS((R(4)+0x3b0ull), 16);
    x13_ = XLDS((R(4)+0x3c0ull), 16);
    x12_ = XLDS((R(4)+0x3d0ull), 16);
    x11_ = XLDS((R(4)+0x3e0ull), 16);
    goto L_11eec7f;
L_11eec7f:
    R(11) = (R(4)+0x440ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11eecc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11eecc0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd78ull);
    { uint64_t a_ = R(4), b_ = 0x380ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x2b0ull));
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(14) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eeea3; }
    goto L_11eed0b;
L_11eed0b:
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11eeea3; }
    goto L_11eed16;
L_11eed16:
    x_XORPS(&x5_, x5_);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x20ull), x7_, 16);
    R(0) = LD64((R(1)+0x18ull));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x6_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x8_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    x_MULPS(&x6_, x7_);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x_SUBPS(&x5_, x8_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)), x4_, 16);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    x0_ = x5_;
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x30ull), x2_, 16);
    x_MULPS(&x2_, x5_);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x2_, x1_);
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_ADDPS(&x6_, x3_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x10ull), x3_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x8_, x7_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x50ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x4_ = XLD((R(7)+0x20ull), 16);
    x_ANDPS(&x5_, x8_);
    x_ANDNPS(&x8_, x6_);
    x6_ = XLD((R(7)), 16);
    x_ORPS(&x5_, x8_);
    x_PSHUFD(&x0_, x5_, 0);
    XST((R(5)+0x60ull), x5_, 16);
    x5_ = XLD((R(7)+0x10ull), 16);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x6_, x0_);
    XST((R(5)+0xb0ull), x5_, 16);
    XST((R(5)+0xc0ull), x4_, 16);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ef22a; }
    goto L_11eee1c;
L_11eee1c:
    goto L_11eee20;
L_11eee20:
    R(0) = LD64((R(2)+0x100ull));
    x1_ = x6_;
    x3_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(2)+0xe0ull));
    XST((R(5)+0x70ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(2)+0xc0ull));
    XST((R(5)+0x80ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x2_, 16);
    XST((R(5)+0x90ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(0) = LD64((R(2)+0xc0ull));
    XST((R(0)+R(11)*4), x1_, 16);
    R(0) = LD64((R(2)+0xe0ull));
    XST((R(0)+R(11)*4), x2_, 16);
    R(0) = LD64((R(2)+0x100ull));
    XST((R(0)+R(11)*4), x3_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11eee9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11eee20; }
    goto L_11eee9e;
L_11eee9e:
    goto L_11ef22a;
L_11eeea3:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ef22a; }
    goto L_11eeeac;
L_11eeeac:
    XSTS((R(4)+0x340ull), x9_, 16);
    XSTS((R(4)+0x330ull), x10_, 16);
    XSTS((R(4)+0x320ull), x11_, 16);
    XSTS((R(4)+0x310ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x300ull), x13_, 16);
    x13_ = XLDS(0x1f6f1b0ull, 16);
    XSTS((R(4)+0x2f0ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x2e0ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    XST((R(5)+0x90ull), x13_, 16);
    goto L_11eef12;
L_11eef12:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x80ull), x0_, 16);
    x_PADDD(&x0_, x13_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11eef41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x60ull), x1_, 16);
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x70ull), x3_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    R(0) = LD64((R(3)+0x3c0ull));
    XST((R(5)+0x40ull), x12_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x11_ = XLD((R(0)+R(11)*4), 16);
    x_MULPS(&x11_, XLDS(0x1f6f460ull, 16));
    x_MULPS(&x0_, x15_);
    x_MAXPS(&x11_, x12_);
    XST((R(5)+0x50ull), x0_, 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eeffb; }
    goto L_11eefd2;
L_11eefd2:
    x0_ = XLD((R(7)), 16);
    R(0) = (R(5)+0xd0ull);
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(5)+0xe0ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(5)+0xf0ull), x0_, 16);
    goto L_11ef03b;
L_11eeffb:
    R(0) = LD64((R(3)+0x160ull));
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x140ull));
    XST((R(5)+0x30ull), x2_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0x120ull));
    XST((R(5)+0x20ull), x1_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    goto L_11ef03b;
L_11ef03b:
    x8_ = XLD((R(0)), 16);
    x4_ = x11_;
    x9_ = XLD((R(0)+0x10ull), 16);
    x10_ = XLD((R(0)+0x20ull), 16);
    R(0) = LD64((R(14)+0x18ull));
    XST((R(5)+0x180ull), x8_, 16);
    XST((R(5)+0x190ull), x9_, 16);
    XST((R(5)+0x1a0ull), x10_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x6_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x5_, XLD((R(0)+0x80ull), 16), 0);
    x7_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x110ull), x5_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    x_MULPS(&x6_, x11_);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x4_, x7_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)), x2_, 16);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0x10ull), x3_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x100ull), x1_, 16);
    x_MULPS(&x5_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XST((R(5)+0x120ull), x5_, 16);
    x_MULPS(&x5_, x4_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x_MULPS(&x6_, x11_);
    x_MINPS(&x11_, XLDS(0x1f6f7f0ull, 16));
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(3)+0x100ull));
    x_CMPPS(&x7_, x11_, 2);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    XST((R(5)+0x130ull), x5_, 16);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xe0ull));
    x_MULPS(&x5_, x4_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(3)+0xc0ull));
    x_ANDPS(&x5_, x7_);
    XST((R(5)+0x170ull), x0_, 16);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x5_, x7_);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x9_, x5_);
    x_MULPS(&x10_, x5_);
    XST((R(5)+0x1b0ull), x8_, 16);
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0x1c0ull), x9_, 16);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x140ull), x5_, 16);
    XST((R(5)+0x1d0ull), x10_, 16);
    x_ADDPS(&x10_, x2_);
    XST((R(0)+R(11)*4), x8_, 16);
    R(0) = LD64((R(3)+0xe0ull));
    XST((R(5)+0xa0ull), x8_, 16);
    XST((R(5)+0xb0ull), x9_, 16);
    XST((R(5)+0xc0ull), x10_, 16);
    XST((R(0)+R(11)*4), x9_, 16);
    R(0) = LD64((R(3)+0x100ull));
    XST((R(0)+R(11)*4), x10_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11ef1e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11eef12; }
    goto L_11ef1eb;
L_11ef1eb:
    x15_ = XLDS((R(4)+0x2e0ull), 16);
    x14_ = XLDS((R(4)+0x2f0ull), 16);
    x13_ = XLDS((R(4)+0x300ull), 16);
    x12_ = XLDS((R(4)+0x310ull), 16);
    x11_ = XLDS((R(4)+0x320ull), 16);
    x10_ = XLDS((R(4)+0x330ull), 16);
    x9_ = XLDS((R(4)+0x340ull), 16);
    goto L_11ef22a;
L_11ef22a:
    R(11) = (R(4)+0x380ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11ef260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_11ef260:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd48ull);
    { uint64_t a_ = R(4), b_ = 0x390ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LD64((R(5)+0x2e0ull));
    R(13) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(8);
    R(7) = R(2);
    R(15) = R(1);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ef40d; }
    goto L_11ef29d;
L_11ef29d:
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11ef40d; }
    goto L_11ef2a8;
L_11ef2a8:
    ST64((R(0)+0x8ull), R(6));
    x_XORPS(&x6_, x6_);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x10ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x20ull), x6_, 16);
    goto L_11ef2c0;
L_11ef2c0:
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(4)+R(14)+0x20ull), 4);
    R(4) -= 8; STS64(R(4), 0x11ef2d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0xcull), 4));
    XST((R(4)+R(14)+0x30ull), x0_, 4);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x11ef2e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_11ef2c0; }
    goto L_11ef2ea;
L_11ef2ea:
    { uint64_t a_ = LD16((R(15)+0x4ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x3c8ull));
    if (CC_NE(&F)) { goto L_11ef344; }
    goto L_11ef2fa;
L_11ef2fa:
    goto L_11ef300;
L_11ef300:
    R(1) = LD64((R(15)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(4)+R(6)+0x20ull), 4);
    R(4) -= 8; STS64(R(4), 0x11ef312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0xcull), 4));
    XST((R(5)+R(6)+0xffffffffffffff80ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x11ef326ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_11ef300; }
    goto L_11ef328;
L_11ef328:
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x40ull), x0_, 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    goto L_11ef349;
L_11ef344:
    x1_ = XLDS((R(4)+0x30ull), 16);
    goto L_11ef349;
L_11ef349:
    x4_ = XLD((R(12)+0x20ull), 16);
    x5_ = XLD((R(12)+0x10ull), 16);
    x6_ = XLD((R(12)), 16);
    R(6) = LDS64((R(4)+0x3c0ull));
    x_PSHUFD(&x0_, x1_, 0);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x6_, x0_);
    XST((R(5)+0x200ull), x4_, 16);
    XST((R(5)+0x1f0ull), x5_, 16);
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ef6d8; }
    goto L_11ef387;
L_11ef387:
    goto L_11ef390;
L_11ef390:
    R(0) = LD64((R(7)+0x100ull));
    x1_ = x6_;
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x50ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x2_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x60ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x140ull), x3_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x70ull), x0_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    XST((R(0)+R(3)*4), x1_, 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(0)+R(3)*4), x2_, 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(0)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x11ef406ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_11ef390; }
    goto L_11ef408;
L_11ef408:
    goto L_11ef6d8;
L_11ef40d:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11ef6d8; }
    goto L_11ef416;
L_11ef416:
    XSTS((R(4)+0x370ull), x7_, 16);
    XSTS((R(4)+0x360ull), x8_, 16);
    XSTS((R(4)+0x350ull), x9_, 16);
    x9_ = XLDS(0x1f6f1b0ull, 16);
    XSTS((R(4)+0x340ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x330ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x320ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x310ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x80ull), x9_, 16);
    goto L_11ef490;
L_11ef490:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x90ull), x0_, 16);
    x_PADDD(&x0_, x9_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11ef4bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x50ull), 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x2_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x40ull), 16));
    XSTS((R(4)+0x40ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLDS((R(4)+0x70ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xb0ull), x1_, 16);
    x_PXOR(&x3_, x2_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_PXOR(&x1_, x3_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0xc0ull), x10_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x0_, x13_);
    x_MAXPS(&x0_, x10_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ef57c; }
    goto L_11ef559;
L_11ef559:
    x0_ = XLD((R(12)), 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = XLD((R(12)+0x10ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(12)+0x20ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    goto L_11ef5bb;
L_11ef57c:
    R(0) = LD64((R(7)+0x160ull));
    x2_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x140ull));
    XST((R(5)+0xd0ull), x2_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x120ull));
    XST((R(5)+0xe0ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = (R(5));
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    goto L_11ef5bb;
L_11ef5bb:
    x6_ = XLD((R(0)), 16);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    x7_ = XLD((R(0)+0x10ull), 16);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    x8_ = XLD((R(0)+0x20ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = R(15);
    XST((R(5)+0x150ull), x6_, 16);
    XST((R(5)+0x160ull), x7_, 16);
    XST((R(5)+0x170ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x11ef5f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x100ull));
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x6_, x0_);
    x2_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x0_);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x180ull), x6_, 16);
    XST((R(5)+0x190ull), x7_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x1a0ull), x8_, 16);
    x_ADDPS(&x8_, x2_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x1c0ull), x7_, 16);
    XST((R(0)+R(3)*4), x6_, 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x1b0ull), x6_, 16);
    XST((R(5)+0x1d0ull), x8_, 16);
    XST((R(0)+R(3)*4), x7_, 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(0)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x11ef694ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_11ef490; }
    goto L_11ef69a;
L_11ef69a:
    x13_ = XLDS((R(4)+0x310ull), 16);
    x12_ = XLDS((R(4)+0x320ull), 16);
    x11_ = XLDS((R(4)+0x330ull), 16);
    x10_ = XLDS((R(4)+0x340ull), 16);
    x9_ = XLDS((R(4)+0x350ull), 16);
    x8_ = XLDS((R(4)+0x360ull), 16);
    x7_ = XLDS((R(4)+0x370ull), 16);
    goto L_11ef6d8;
L_11ef6d8:
    R(3) = LDS64((R(4)+0x3d0ull));
    x6_ = XLDS((R(4)+0x380ull), 16);
    { uint64_t a_ = R(4), b_ = 0x390ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_11ef700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_11ef700:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x11ef715ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_11c8460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(9) = (R(4)+0x50ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e2e764ull;
    STS8((R(4)+0x20ull), 0x0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11ef73cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ef7f3; }
    goto L_11ef744;
L_11ef744:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11ef7d7; }
    goto L_11ef74d;
L_11ef74d:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11ef78c; }
    goto L_11ef775;
L_11ef775:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11ef78c; }
    goto L_11ef77f;
L_11ef77f:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_11ef7a4;
L_11ef78c:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11ef7a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_11ef7a4;
L_11ef7a4:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ef7eb; }
    goto L_11ef7ae;
L_11ef7ae:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_11ef7eb;
L_11ef7d7:
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ef7eb; }
    goto L_11ef7e1;
L_11ef7e1:
    R(2) = R(3);
    R(1) = (R(4)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11ef7ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_11ef7eb;
L_11ef7eb:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11ef7f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11ef7f3;
L_11ef7f3:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11ef802; }
    goto L_11ef7fe;
L_11ef7fe:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11ef80c;
L_11ef802:
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11ef80c;
L_11ef80c:
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = 0x1eebe20ull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = 0x1e6af58ull;
    R(1) = R(3);
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11ef833ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ef863; }
    goto L_11ef837;
L_11ef837:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11ef849; }
    goto L_11ef83c;
L_11ef83c:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ef847ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11ef85b;
L_11ef849:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11ef85b; }
    goto L_11ef853;
L_11ef853:
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11ef85bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_11ef85b;
L_11ef85b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11ef863ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11ef863;
L_11ef863:
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_742120(c); return;
}

void F_11ef880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_11ef880:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x48ull));
    R(7) = R(2);
    R(9) = LD64((R(2)+0x50ull));
    R(6) = R(1);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = 0x1ee8290ull;
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(0)));
    R(0) = (uint32_t)(0x3ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    ST16((R(9)+R(8)), (uint64_t)(uint16_t)R(0));
    R(9) = (R(1)+0x8ull);
    R(1) = R(7);
    ST8((R(9)), 0x1ull);
    R(8) = 0x1e321acull;
    R(4) -= 8; STS64(R(4), 0x11ef8d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(14) = (uint32_t)(0x1ull);
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), (uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ef8f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ef8ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x10ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef0cd8ull;
    R(4) -= 8; STS64(R(4), 0x11ef91dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11ef929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ef931ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11ef93aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_742090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x30ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef0cf8ull;
    R(4) -= 8; STS64(R(4), 0x11ef958ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11ef964ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ef96cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11ef975ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_742120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x50ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eed2e8ull;
    R(1) = R(7);
    R(2) = 0x1ef0ce8ull;
    R(4) -= 8; STS64(R(4), 0x11ef993ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11ef99full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1208cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ef9a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x90ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef0d18ull;
    R(4) -= 8; STS64(R(4), 0x11ef9c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x11ef9d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11ef9dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x11ef9ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_7422d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0xb0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef0d08ull;
    R(4) -= 8; STS64(R(4), 0x11efa0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x11efa1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efa23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x11efa2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_7422d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0xd0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef0d38ull;
    R(4) -= 8; STS64(R(4), 0x11efa50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x11efa5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efa67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x11efa73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_7422d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0xf0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef0d28ull;
    R(4) -= 8; STS64(R(4), 0x11efa94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x11efaa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efaabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x11efab7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_742000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x110ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef0fb0ull;
    R(4) -= 8; STS64(R(4), 0x11efad8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x11efae7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efaefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x11efafbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_742000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x130ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef0fa0ull;
    R(4) -= 8; STS64(R(4), 0x11efb1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0x130ull);
    R(4) -= 8; STS64(R(4), 0x11efb2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efb33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0x130ull);
    R(4) -= 8; STS64(R(4), 0x11efb3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_742000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0x170ull);
    R(2) = R(7);
    R(8) = 0x1ef0fd0ull;
    R(4) -= 8; STS64(R(4), 0x11efb55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_11d00d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(6)+0x174ull)));
    R(9) = (R(4)+0x50ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1ef0fc0ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efb7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efb9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    ST32((R(6)+0x174ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11efbaf; }
    goto L_11efbab;
L_11efbab:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_11efbb6;
L_11efbaf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11efbb6;
L_11efbb6:
    R(9) = (R(6)+0x178ull);
    ST32((R(6)+0x174ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(2) = 0x1ef1008ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efbddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efbfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(6)+0x178ull)));
    R(2) = (R(6)+0x17cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = 0x1ef0ff0ull;
    R(1) = R(7);
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x178ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11efc26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_7eda70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x188ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1ef1024ull;
    R(4) -= 8; STS64(R(4), 0x11efc47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), (uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efc63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x189ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1ef1018ull;
    R(4) -= 8; STS64(R(4), 0x11efc84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), (uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efca0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efca8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(6)+0x150ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1ef1030ull;
    R(4) -= 8; STS64(R(4), 0x11efcc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(6)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x11efcd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11efce0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(6)+0x150ull);
    R(3) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_742120(c); return;
}

void F_11efd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_11efd00:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0xc0ull));
    R(3) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(7) = R(1);
    XSTS((R(4)+0x30ull), x7_, 16);
    ST32((R(0)+0x28ull), 0x3ull);
    ST8((R(1)+0x8ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x11efd3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_11c8460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1ef0cd8ull;
    R(4) -= 8; STS64(R(4), 0x11efd5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efd8c; }
    goto L_11efd5f;
L_11efd5f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11efd72; }
    goto L_11efd64;
L_11efd64:
    R(2) = R(3);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11efd70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efd84;
L_11efd72:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efd84; }
    goto L_11efd7b;
L_11efd7b:
    R(2) = R(3);
    R(1) = (R(7)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11efd84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11efd84;
L_11efd84:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11efd8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efd8c;
L_11efd8c:
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11efd95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_742090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1ef0cf8ull;
    R(4) -= 8; STS64(R(4), 0x11efdb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efde5; }
    goto L_11efdb8;
L_11efdb8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11efdcb; }
    goto L_11efdbd;
L_11efdbd:
    R(2) = R(3);
    R(1) = (R(7)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11efdc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efddd;
L_11efdcb:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efddd; }
    goto L_11efdd4;
L_11efdd4:
    R(2) = R(3);
    R(1) = (R(7)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11efdddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11efddd;
L_11efddd:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11efde5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efde5;
L_11efde5:
    R(1) = (R(7)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11efdeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_742120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eed2e8ull;
    R(1) = R(3);
    R(2) = 0x1ef0ce8ull;
    R(4) -= 8; STS64(R(4), 0x11efe0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efe3e; }
    goto L_11efe11;
L_11efe11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11efe24; }
    goto L_11efe16;
L_11efe16:
    R(2) = R(3);
    R(1) = (R(7)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11efe22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1208f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efe36;
L_11efe24:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efe36; }
    goto L_11efe2d;
L_11efe2d:
    R(2) = R(3);
    R(1) = (R(7)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11efe36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11efe36;
L_11efe36:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11efe3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efe3e;
L_11efe3e:
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1ef0d18ull;
    R(4) -= 8; STS64(R(4), 0x11efe5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efe94; }
    goto L_11efe61;
L_11efe61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11efe77; }
    goto L_11efe66;
L_11efe66:
    R(2) = R(3);
    R(1) = (R(7)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x11efe75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efe8c;
L_11efe77:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efe8c; }
    goto L_11efe80;
L_11efe80:
    R(2) = R(3);
    R(1) = (R(7)+0x90ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11efe8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11efe8c;
L_11efe8c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11efe94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efe94;
L_11efe94:
    R(1) = (R(7)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x11efea0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7422d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1ef0d08ull;
    R(4) -= 8; STS64(R(4), 0x11efebfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efef6; }
    goto L_11efec3;
L_11efec3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11efed9; }
    goto L_11efec8;
L_11efec8:
    R(2) = R(3);
    R(1) = (R(7)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x11efed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efeee;
L_11efed9:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11efeee; }
    goto L_11efee2;
L_11efee2:
    R(2) = R(3);
    R(1) = (R(7)+0xb0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11efeeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11efeee;
L_11efeee:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11efef6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11efef6;
L_11efef6:
    R(1) = (R(7)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x11eff02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7422d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1ef0d38ull;
    R(4) -= 8; STS64(R(4), 0x11eff21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eff58; }
    goto L_11eff25;
L_11eff25:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11eff3b; }
    goto L_11eff2a;
L_11eff2a:
    R(2) = R(3);
    R(1) = (R(7)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x11eff39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11eff50;
L_11eff3b:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11eff50; }
    goto L_11eff44;
L_11eff44:
    R(2) = R(3);
    R(1) = (R(7)+0xd0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11eff50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11eff50;
L_11eff50:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11eff58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11eff58;
L_11eff58:
    R(1) = (R(7)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x11eff64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7422d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1ef0d28ull;
    R(4) -= 8; STS64(R(4), 0x11eff83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11effba; }
    goto L_11eff87;
L_11eff87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11eff9d; }
    goto L_11eff8c;
L_11eff8c:
    R(2) = R(3);
    R(1) = (R(7)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x11eff9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11effb2;
L_11eff9d:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11effb2; }
    goto L_11effa6;
L_11effa6:
    R(2) = R(3);
    R(1) = (R(7)+0xf0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11effb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11effb2;
L_11effb2:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11effbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11effba;
L_11effba:
    R(1) = (R(7)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x11effc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_742000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1ef0fb0ull;
    R(4) -= 8; STS64(R(4), 0x11effe5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f001c; }
    goto L_11effe9;
L_11effe9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11effff; }
    goto L_11effee;
L_11effee:
    R(2) = R(3);
    R(1) = (R(7)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x11efffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f0014;
L_11effff:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f0014; }
    goto L_11f0008;
L_11f0008:
    R(2) = R(3);
    R(1) = (R(7)+0x110ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f0014ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f0014;
L_11f0014:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f001cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f001c;
L_11f001c:
    R(1) = (R(7)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x11f0028ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_742000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1ef0fa0ull;
    R(4) -= 8; STS64(R(4), 0x11f0047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f007e; }
    goto L_11f004b;
L_11f004b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f0061; }
    goto L_11f0050;
L_11f0050:
    R(2) = R(3);
    R(1) = (R(7)+0x130ull);
    R(4) -= 8; STS64(R(4), 0x11f005full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f0076;
L_11f0061:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f0076; }
    goto L_11f006a;
L_11f006a:
    R(2) = R(3);
    R(1) = (R(7)+0x130ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f0076ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f0076;
L_11f0076:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f007eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f007e;
L_11f007e:
    R(1) = (R(7)+0x130ull);
    R(4) -= 8; STS64(R(4), 0x11f008aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_742000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e32201ull;
    R(1) = R(3);
    R(2) = 0x1ef0fd0ull;
    R(4) -= 8; STS64(R(4), 0x11f00a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f00e0; }
    goto L_11f00ad;
L_11f00ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f00c3; }
    goto L_11f00b2;
L_11f00b2:
    R(2) = (R(7)+0x170ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f00c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f00d8;
L_11f00c3:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f00d8; }
    goto L_11f00cc;
L_11f00cc:
    R(2) = R(3);
    R(1) = (R(7)+0x170ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f00d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f00d8;
L_11f00d8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f00e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f00e0;
L_11f00e0:
    x1_ = XLD((R(7)+0x170ull), 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x7_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_11f00fd; }
    goto L_11f00f8;
L_11f00f8:
    x_XORPS(&x0_, x0_);
    goto L_11f0104;
L_11f00fd:
    x0_ = x7_;
    x_MINSS(&x0_, x1_);
    goto L_11f0104;
L_11f0104:
    XST((R(7)+0x170ull), x0_, 4);
    R(9) = (R(5)+0x28ull);
    R(0) = (uint32_t)(LD32((R(7)+0x174ull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1ef0fc0ull;
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x11f0134ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f01e6; }
    goto L_11f013c;
L_11f013c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f01cc; }
    goto L_11f0145;
L_11f0145:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11f0183; }
    goto L_11f016d;
L_11f016d:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11f0183; }
    goto L_11f0177;
L_11f0177:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(2));
    goto L_11f0199;
L_11f0183:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x20ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11f0196ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x20ull)));
    goto L_11f0199;
L_11f0199:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f01de; }
    goto L_11f01a3;
L_11f01a3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    goto L_11f01de;
L_11f01cc:
    R(0) = LDS64((R(5)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f01de; }
    goto L_11f01d5;
L_11f01d5:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f01deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f01de;
L_11f01de:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f01e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f01e6;
L_11f01e6:
    R(0) = (uint32_t)(LDS32((R(5)+0x20ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x174ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11f01fb; }
    goto L_11f01f6;
L_11f01f6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_11f0205;
L_11f01fb:
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11f0205;
L_11f0205:
    R(9) = (R(5)+0x20ull);
    ST32((R(7)+0x174ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e3223eull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(2) = 0x1ef1008ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f022aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f0261; }
    goto L_11f022e;
L_11f022e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f0244; }
    goto L_11f0233;
L_11f0233:
    R(2) = (R(7)+0x178ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f0242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f0259;
L_11f0244:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f0259; }
    goto L_11f024d;
L_11f024d:
    R(2) = R(3);
    R(1) = (R(7)+0x178ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f0259ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f0259;
L_11f0259:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f0261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f0261;
L_11f0261:
    R(0) = (uint32_t)(LD32((R(7)+0x178ull)));
    R(9) = (R(5)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e32545ull;
    R(1) = R(3);
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = 0x1ef0ff0ull;
    ST32((R(7)+0x178ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11f0292ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f02c9; }
    goto L_11f0296;
L_11f0296:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f02ac; }
    goto L_11f029b;
L_11f029b:
    R(2) = R(3);
    R(1) = (R(7)+0x17cull);
    R(4) -= 8; STS64(R(4), 0x11f02aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7edc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f02c1;
L_11f02ac:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f02c1; }
    goto L_11f02b5;
L_11f02b5:
    R(2) = R(3);
    R(1) = (R(7)+0x17cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f02c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f02c1;
L_11f02c1:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f02c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f02c9;
L_11f02c9:
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1ef1024ull;
    R(4) -= 8; STS64(R(4), 0x11f02e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f031f; }
    goto L_11f02ec;
L_11f02ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f0302; }
    goto L_11f02f1;
L_11f02f1:
    R(2) = R(3);
    R(1) = (R(7)+0x188ull);
    R(4) -= 8; STS64(R(4), 0x11f0300ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f0317;
L_11f0302:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f0317; }
    goto L_11f030b;
L_11f030b:
    R(2) = R(3);
    R(1) = (R(7)+0x188ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f0317ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f0317;
L_11f0317:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f031full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f031f;
L_11f031f:
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1ef1018ull;
    R(4) -= 8; STS64(R(4), 0x11f033eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f0375; }
    goto L_11f0342;
L_11f0342:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f0358; }
    goto L_11f0347;
L_11f0347:
    R(2) = R(3);
    R(1) = (R(7)+0x189ull);
    R(4) -= 8; STS64(R(4), 0x11f0356ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f036d;
L_11f0358:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f036d; }
    goto L_11f0361;
L_11f0361:
    R(2) = R(3);
    R(1) = (R(7)+0x189ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f036dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f036d;
L_11f036d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f0375ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f0375;
L_11f0375:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_11f03e8; }
    goto L_11f0392;
L_11f0392:
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(8) = 0x1e32201ull;
    R(1) = R(3);
    R(2) = 0x1ef1040ull;
    R(4) -= 8; STS64(R(4), 0x11f03b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f03e8; }
    goto L_11f03b5;
L_11f03b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f03cb; }
    goto L_11f03ba;
L_11f03ba:
    R(2) = (R(7)+0x204ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f03c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f03e0;
L_11f03cb:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f03e0; }
    goto L_11f03d4;
L_11f03d4:
    R(2) = R(3);
    R(1) = (R(7)+0x204ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f03e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f03e0;
L_11f03e0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f03e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f03e8;
L_11f03e8:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(2) = 0x1ef1030ull;
    R(1) = R(3);
    if (CC_G(&F)) { goto L_11f0473; }
    goto L_11f040f;
L_11f040f:
    R(9) = (R(5)+0x28ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(8) = 0x1e32201ull;
    R(4) -= 8; STS64(R(4), 0x11f0424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f0455; }
    goto L_11f0428;
L_11f0428:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f043b; }
    goto L_11f042d;
L_11f042d:
    R(2) = (R(5)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f0439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f044d;
L_11f043b:
    R(0) = LDS64((R(5)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f044d; }
    goto L_11f0444;
L_11f0444:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f044dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f044d;
L_11f044d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f0455ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f0455;
L_11f0455:
    x2_ = XLDS((R(5)+0x20ull), 4);
    R(1) = (R(7)+0x150ull);
    x_XORPS(&x3_, x3_);
    XSTS((R(4)+0x20ull), x7_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11f0471ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f04c6;
L_11f0473:
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    { uint64_t a_ = R(7), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x11f048full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f04be; }
    goto L_11f0493;
L_11f0493:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11f04a5; }
    goto L_11f0498;
L_11f0498:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11f04a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f04b6;
L_11f04a5:
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11f04b6; }
    goto L_11f04ae;
L_11f04ae:
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11f04b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11f04b6;
L_11f04b6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11f04beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f04be;
L_11f04be:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11f04c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_742120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11f04c6;
L_11f04c6:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}
