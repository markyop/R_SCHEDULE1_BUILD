#define LIFTED 1
#include "rt.h"
void F_187a540(CPU* __restrict);
void F_18b7180(CPU* __restrict);
void F_18c9510(CPU* __restrict);
void F_18c9600(CPU* __restrict);
void F_18c9e70(CPU* __restrict);
void F_18c9f30(CPU* __restrict);
void F_18ca020(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd260(CPU* __restrict);
void F_18fd2f0(CPU* __restrict);
void F_19148f0(CPU* __restrict);
void F_1923ee0(CPU* __restrict);
void F_1a6c820(CPU* __restrict);
void F_1a6c880(CPU* __restrict);
void F_1a6c8e0(CPU* __restrict);
void F_1a6c960(CPU* __restrict);
void F_1a6cac0(CPU* __restrict);
void F_1a7d520(CPU* __restrict);
void F_1a7d550(CPU* __restrict);
void F_1a7df60(CPU* __restrict);
void F_1a81a20(CPU* __restrict);
void F_1a81e50(CPU* __restrict);
void F_1a866f0(CPU* __restrict);
void F_1a8a4c0(CPU* __restrict);
void F_1a8a5a0(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a91b00(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1a96c90(CPU* __restrict);
void F_1a96d30(CPU* __restrict);
void F_1a96f60(CPU* __restrict);
void F_1a9fc50(CPU* __restrict);
void F_1a9fd40(CPU* __restrict);
void F_1aa0010(CPU* __restrict);
void F_1aa06d0(CPU* __restrict);
void F_1aa0d0c(CPU* __restrict);
void F_1aa0d20(CPU* __restrict);
void F_1aa0d80(CPU* __restrict);
void F_1aa0de0(CPU* __restrict);
void F_1aa0e50(CPU* __restrict);
void F_1aa0f10(CPU* __restrict);
void F_1aa0fb0(CPU* __restrict);
void F_1aa1070(CPU* __restrict);
void F_1aa1110(CPU* __restrict);
void F_1aa11c0(CPU* __restrict);
void F_1aa1890(CPU* __restrict);
void F_1aa1930(CPU* __restrict);
void F_1aa1b20(CPU* __restrict);
void F_1aa1d10(CPU* __restrict);
void F_1aa1db0(CPU* __restrict);
void F_1aa1f50(CPU* __restrict);
void F_1aa2750(CPU* __restrict);
void F_1aa2a50(CPU* __restrict);
void F_1aa2ce0(CPU* __restrict);
void F_1aa3230(CPU* __restrict);
void F_1aa3730(CPU* __restrict);
void F_1aa3860(CPU* __restrict);
void F_1aa39c0(CPU* __restrict);
void F_1aa3b30(CPU* __restrict);
void F_1aa3b40(CPU* __restrict);
void F_1aa3c30(CPU* __restrict);
void F_1aa3d50(CPU* __restrict);
void F_1aa3d60(CPU* __restrict);
void F_1aa3e80(CPU* __restrict);
void F_1aa3f80(CPU* __restrict);
void F_1aa4110(CPU* __restrict);
void F_1aa4170(CPU* __restrict);
void F_1aa4180(CPU* __restrict);
void F_1aa4200(CPU* __restrict);
void F_1aa42a0(CPU* __restrict);
void F_1aa42b0(CPU* __restrict);
void F_1aa42c0(CPU* __restrict);
void F_1aa4350(CPU* __restrict);
void F_1aa43f0(CPU* __restrict);
void F_1aa4430(CPU* __restrict);
void F_1aa4460(CPU* __restrict);
void F_1aa44a0(CPU* __restrict);
void F_1aa44d0(CPU* __restrict);
void F_1aa4580(CPU* __restrict);
void F_1aa4590(CPU* __restrict);
void F_1aa4620(CPU* __restrict);
void F_1aa4700(CPU* __restrict);
void F_1aa4750(CPU* __restrict);
void F_1aa4910(CPU* __restrict);
void F_1aa5530(CPU* __restrict);
void F_1aa55a0(CPU* __restrict);
void F_1aa5750(CPU* __restrict);
void F_1aa58a0(CPU* __restrict);
void F_1aa59d0(CPU* __restrict);
void F_1aa5aa0(CPU* __restrict);
void F_1aa5b50(CPU* __restrict);
void F_1aa5b90(CPU* __restrict);
void F_1aa5c40(CPU* __restrict);
void F_1aa5c90(CPU* __restrict);
void F_1aa5ce0(CPU* __restrict);
void F_1aa5d30(CPU* __restrict);
void F_1aa5d80(CPU* __restrict);
void F_1aa5f70(CPU* __restrict);
void F_1aa60c0(CPU* __restrict);
void F_1aa6c10(CPU* __restrict);
void F_1aa6d50(CPU* __restrict);
void F_1aa7a00(CPU* __restrict);
void F_1aa7bf0(CPU* __restrict);
void F_1aa7c00(CPU* __restrict);
void F_1aa7c30(CPU* __restrict);
void F_1aa7c90(CPU* __restrict);
void F_1aa7ca0(CPU* __restrict);
void F_1aa7f50(CPU* __restrict);
void F_1aa83c0(CPU* __restrict);
void F_1aa8850(CPU* __restrict);
void F_1aa8990(CPU* __restrict);
void F_1aa8dd0(CPU* __restrict);
void F_1aa8f70(CPU* __restrict);
void F_1aa9d10(CPU* __restrict);
void F_1aa9db0(CPU* __restrict);
void F_1aaa1c0(CPU* __restrict);
void F_1aaa300(CPU* __restrict);
void F_1aae080(CPU* __restrict);
void F_1b39870(CPU* __restrict);
void F_1b3f580(CPU* __restrict);
void F_1b46cd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce0270(CPU* __restrict);
void F_4f6140(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_b97710(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1aa0010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aa0010:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff7c8ull);
    { uint64_t a_ = R(4), b_ = 0x910ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x870ull));
    R(13) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(12) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(5)+0x878ull));
    x5_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x5_, x5_);
    x3_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x4_, x4_);
    R(0) = LD64((R(5)+0x868ull));
    x_ADDSS(&x3_, x3_);
    x14_ = x5_;
    x9_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x9_, x9_);
    x6_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x8_, x8_);
    R(0) = LD64((R(5)+0x860ull));
    x_ADDSS(&x6_, x6_);
    x_UNPCKLPS(&x14_, x3_);
    x11_ = x9_;
    x0_ = XLD((R(0)+0x8ull), 4);
    x13_ = XLD((R(0)), 4);
    x_ADDSS(&x0_, x0_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x13_, x13_);
    x_ADDSS(&x2_, x2_);
    x_UNPCKLPS(&x11_, x6_);
    XST((R(5)+0x868ull), x0_, 4);
    x7_ = x13_;
    x_UNPCKLPS(&x7_, x0_);
    XST((R(5)+0x878ull), x2_, 4);
    x_UNPCKLPS(&x2_, x10_);
    x_UNPCKLPS(&x7_, x2_);
    x2_ = x8_;
    x_UNPCKLPS(&x2_, x10_);
    x_UNPCKLPS(&x11_, x2_);
    x2_ = x4_;
    x_UNPCKLPS(&x2_, x10_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x15_ = x11_;
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x12_;
    x_SUBPS(&x0_, x11_);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    x_MAXPS(&x15_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 201);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(14)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1aa01e8; }
    goto L_1aa0179;
L_1aa0179:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    x3_ = XLDS(0x1f6e28cull, 4);
    if (CC_NE(&F)) { goto L_1aa0191; }
    goto L_1aa0187;
L_1aa0187:
    x1_ = XLD((R(5)+0x868ull), 4);
    goto L_1aa019f;
L_1aa0191:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1aa019c; }
    goto L_1aa0197;
L_1aa0197:
    x1_ = x2_;
    goto L_1aa019f;
L_1aa019c:
    x1_ = x3_;
    goto L_1aa019f;
L_1aa019f:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_1aa01af; }
    goto L_1aa01a5;
L_1aa01a5:
    x0_ = XLD((R(5)+0x878ull), 4);
    goto L_1aa01bd;
L_1aa01af:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1aa01ba; }
    goto L_1aa01b5;
L_1aa01b5:
    x0_ = x2_;
    goto L_1aa01bd;
L_1aa01ba:
    x0_ = x3_;
    goto L_1aa01bd;
L_1aa01bd:
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_1aa01d3; }
    goto L_1aa01c3;
L_1aa01c3:
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1aa01cf; }
    goto L_1aa01c9;
L_1aa01c9:
    x13_ = x2_;
    goto L_1aa01d3;
L_1aa01cf:
    x13_ = x3_;
    goto L_1aa01d3;
L_1aa01d3:
    XSTS((R(4)+0x20ull), x13_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    goto L_1aa0220;
L_1aa01e8:
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x9_, x13_);
    x_ADDSS(&x8_, XLD((R(5)+0x878ull), 4));
    x_ADDSS(&x6_, XLD((R(5)+0x868ull), 4));
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(4)+0x24ull), x8_, 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    goto L_1aa0220;
L_1aa0220:
    R(2) = LD64((R(9)));
    R(0) = (R(4)+0x20ull);
    x0_ = XLD((R(0)+0x8ull), 4);
    x8_ = x7_;
    x2_ = XLD((R(0)+0x4ull), 4);
    x9_ = x7_;
    x3_ = XLD((R(0)), 4);
    R(6) = (uint32_t)(0x1ull);
    R(7) = LD64((R(5)+0x880ull));
    R(0) = (R(4)+0x50ull);
    x6_ = XLDS(0x1d3bae0ull, 16);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x10_);
    x_UNPCKLPS(&x3_, x2_);
    x_MINPS(&x8_, x3_);
    ST8((R(5)+0x750ull), 0x1ull);
    ST64((R(5)+0x758ull), R(0));
    ST32((R(5)+0x764ull), 0x100ull);
    ST32((R(5)+0x760ull), 0x100ull);
    x_MAXPS(&x9_, x3_);
    ST64((R(5)+0x868ull), R(2));
    STS64((R(4)+0x50ull), R(2));
    goto L_1aa02a0;
L_1aa02a0:
    R(0) = LD64((R(5)+0x758ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x1_ = x7_;
    R(3) = LD64((R(0)+R(6)*8));
    x0_ = XLD((R(3)), 16);
    x5_ = XLD((R(3)+0xcull), 16);
    x4_ = x0_;
    x_ADDPS(&x4_, x5_);
    x_SUBPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x4_, x6_);
    x_SUBPS(&x1_, x4_);
    x_ANDPS(&x5_, x6_);
    x_ADDPS(&x5_, x14_);
    x_MULPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x2_ = x5_;
    x_MULPS(&x3_, x11_);
    x1_ = x12_;
    x_SHUFPS(&x2_, x5_, 201);
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MAXPS(&x3_, x1_);
    x1_ = x4_;
    x_SUBPS(&x1_, x5_);
    x_ADDPS(&x5_, x4_);
    x_CMPPS(&x3_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0619; }
    goto L_1aa032f;
L_1aa032f:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    x10_ = XLD((R(14)), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa04f3; }
    goto L_1aa033f;
L_1aa033f:
    goto L_1aa0340;
L_1aa0340:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    x1_ = x7_;
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(3) = (R(9)+0x1cull);
    x0_ = XLD((R(9)), 16);
    x4_ = XLD((R(9)+0xcull), 16);
    x13_ = x4_;
    x_SUBPS(&x4_, x0_);
    x_ADDPS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x4_, x6_);
    x_ADDPS(&x4_, x14_);
    x_ANDPS(&x13_, x6_);
    x_SUBPS(&x1_, x13_);
    x2_ = x4_;
    x_MULPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x1_ = x12_;
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x3_, x11_);
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MAXPS(&x3_, x1_);
    x1_ = x13_;
    x_SUBPS(&x1_, x4_);
    x_CMPPS(&x3_, x2_, 2);
    x_ADDPS(&x4_, x13_);
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x4_, 2);
    x4_ = XLD((R(3)+0xcull), 16);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(3)), 16);
    x_ANDPS(&x3_, x1_);
    x5_ = x4_;
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    x_SUBPS(&x4_, x0_);
    x_ADDPS(&x5_, x0_);
    x1_ = x7_;
    x0_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x_ANDPS(&x4_, x6_);
    x_ADDPS(&x4_, x14_);
    x_ANDPS(&x5_, x6_);
    x_SUBPS(&x1_, x5_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x4_;
    x_MULPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x1_ = x12_;
    x_MULPS(&x3_, x11_);
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MAXPS(&x3_, x1_);
    x1_ = x5_;
    x_SUBPS(&x1_, x4_);
    x_ADDPS(&x4_, x5_);
    x_CMPPS(&x3_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x4_, 2);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa04d9; }
    goto L_1aa045c;
L_1aa045c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa04d4; }
    goto L_1aa0460;
L_1aa0460:
    x_SUBPS(&x5_, x13_);
    x_MULPS(&x5_, x11_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(5)+0x758ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(0)+R(6)*8), R(2));
    R(0) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)(LD32((R(5)+0x764ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa04cb; }
    goto L_1aa04bf;
L_1aa04bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1aa04cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa5d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aa04cb;
L_1aa04cb:
    x6_ = XLDS(0x1d3bae0ull, 16);
    goto L_1aa04e1;
L_1aa04d4:
    R(3) = R(9);
    goto L_1aa04e1;
L_1aa04d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0619; }
    goto L_1aa04e1;
L_1aa04e1:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(2) = LD64((R(5)+0x868ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa04edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa0340; }
    goto L_1aa04f3;
L_1aa04f3:
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(0) = LD64((R(13)+0x8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x13_ = XLD((R(14)), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0619; }
    goto L_1aa051d;
L_1aa051d:
    goto L_1aa0520;
L_1aa0520:
    R(2) = (uint32_t)(LD32((R(9))));
    R(9) = (R(9)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa05ba; }
    goto L_1aa0534;
L_1aa0534:
    R(1) = (R(2)+R(2)*2);
    x1_ = x7_;
    x0_ = XLD((R(15)+R(1)*8), 16);
    x5_ = XLD((R(15)+R(1)*8+0xcull), 16);
    x4_ = x5_;
    x_SUBPS(&x5_, x0_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x5_, x6_);
    x_ADDPS(&x5_, x14_);
    x_ANDPS(&x4_, x6_);
    x_SUBPS(&x1_, x4_);
    x2_ = x5_;
    x_MULPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x1_ = x12_;
    x_MULPS(&x3_, x11_);
    x_SHUFPS(&x2_, x5_, 201);
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MAXPS(&x3_, x1_);
    x1_ = x4_;
    x_SUBPS(&x1_, x5_);
    x_ADDPS(&x5_, x4_);
    x_CMPPS(&x3_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0610; }
    goto L_1aa05ba;
L_1aa05ba:
    R(0) = (uint32_t)(LD32((R(12)+R(2)*4)));
    R(2) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = LD64((R(7)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(7)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0xcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0629; }
    goto L_1aa05d2;
L_1aa05d2:
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1aa0609; }
    goto L_1aa05d8;
L_1aa05d8:
    XST((R(5)+0x878ull), x10_, 4);
    x8_ = x7_;
    x0_ = XLD((R(5)+0x878ull), 4);
    x9_ = x7_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x11_);
    XST((R(14)), x10_, 4);
    x_ADDPS(&x0_, x7_);
    x_MINPS(&x8_, x0_);
    x_MAXPS(&x9_, x0_);
    goto L_1aa0609;
L_1aa0609:
    x6_ = XLDS(0x1d3bae0ull, 16);
    goto L_1aa0610;
L_1aa0610:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa0613ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa0520; }
    goto L_1aa0619;
L_1aa0619:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa062d; }
    goto L_1aa061d;
L_1aa061d:
    R(2) = LD64((R(5)+0x868ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa0624ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa02a0;
L_1aa0629:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aa062f;
L_1aa062d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aa062f;
L_1aa062f:
    R(0) = (uint32_t)(LD32((R(5)+0x764ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0668; }
    goto L_1aa063c;
L_1aa063c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1aa0668; }
    goto L_1aa0640;
L_1aa0640:
    R(7) = LD64((R(5)+0x758ull));
    R(0) = (R(4)+0x50ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0668; }
    goto L_1aa0651;
L_1aa0651:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0668; }
    goto L_1aa0656;
L_1aa0656:
    R(4) -= 8; STS64(R(4), 0x1aa065bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa0668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1aa0668;
L_1aa0668:
    R(11) = (R(4)+0x910ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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

void F_1aa06d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aa06d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x900ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0x960ull));
    R(12) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(15) = R(2);
    x1_ = XLD((R(5)), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x0_ = x12_;
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LDS64((R(4)+0x958ull));
    x5_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x5_, x5_);
    x3_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x4_, x4_);
    R(0) = LDS64((R(4)+0x950ull));
    x_ADDSS(&x3_, x3_);
    x11_ = x5_;
    x8_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x8_, x8_);
    x10_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x9_, x9_);
    x_ADDSS(&x10_, x10_);
    x_UNPCKLPS(&x11_, x3_);
    x7_ = x8_;
    x2_ = x9_;
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x7_, x10_);
    x_UNPCKLPS(&x7_, x2_);
    x2_ = x4_;
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x11_, x2_);
    x_SUBPS(&x0_, x11_);
    x14_ = x11_;
    x15_ = x11_;
    x_SHUFPS(&x15_, x11_, 201);
    x_MAXPS(&x14_, x0_);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x13_ = x14_;
    x_SHUFPS(&x13_, x14_, 201);
    XSTS((R(4)+0x30ull), x13_, 16);
    if (CC_B(&F)) { goto L_1aa0849; }
    goto L_1aa07ee;
L_1aa07ee:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    x2_ = XLDS(0x1f6e28cull, 4);
    if (CC_E(&F)) { goto L_1aa080a; }
    goto L_1aa07fb;
L_1aa07fb:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1aa0806; }
    goto L_1aa0800;
L_1aa0800:
    x10_ = x0_;
    goto L_1aa080a;
L_1aa0806:
    x10_ = x2_;
    goto L_1aa080a;
L_1aa080a:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1aa081e; }
    goto L_1aa080f;
L_1aa080f:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1aa081a; }
    goto L_1aa0814;
L_1aa0814:
    x9_ = x0_;
    goto L_1aa081e;
L_1aa081a:
    x9_ = x2_;
    goto L_1aa081e;
L_1aa081e:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1aa0832; }
    goto L_1aa0823;
L_1aa0823:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1aa082e; }
    goto L_1aa0828;
L_1aa0828:
    x8_ = x0_;
    goto L_1aa0832;
L_1aa082e:
    x8_ = x2_;
    goto L_1aa0832;
L_1aa0832:
    XSTS((R(4)+0x20ull), x8_, 4);
    XSTS((R(4)+0x24ull), x9_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    goto L_1aa0876;
L_1aa0849:
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x4_, x9_);
    x_ADDSS(&x3_, x10_);
    XSTS((R(4)+0x20ull), x5_, 4);
    XSTS((R(4)+0x24ull), x4_, 4);
    XSTS((R(4)+0x28ull), x3_, 4);
    goto L_1aa0876;
L_1aa0876:
    R(13) = LD64((R(9)));
    R(0) = (R(4)+0x20ull);
    x0_ = XLD((R(0)+0x8ull), 4);
    x8_ = x7_;
    x2_ = XLD((R(0)+0x4ull), 4);
    x9_ = x7_;
    x3_ = XLD((R(0)), 4);
    R(6) = (uint32_t)(0x1ull);
    R(7) = LDS64((R(4)+0x970ull));
    R(0) = (R(4)+0x40ull);
    x_UNPCKLPS(&x2_, x6_);
    x6_ = XLDS(0x1d3bae0ull, 16);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MINPS(&x8_, x3_);
    STS8((R(4)+0x840ull), 0x1ull);
    STS64((R(4)+0x848ull), R(0));
    STS32((R(4)+0x854ull), 0x100ull);
    STS32((R(4)+0x850ull), 0x100ull);
    x_MAXPS(&x9_, x3_);
    STS64((R(4)+0x40ull), R(13));
    goto L_1aa08f0;
L_1aa08f0:
    R(0) = LDS64((R(4)+0x848ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x1_ = x7_;
    R(3) = LD64((R(0)+R(6)*8));
    x0_ = XLD((R(3)), 16);
    x5_ = XLD((R(3)+0xcull), 16);
    x4_ = x0_;
    x_ADDPS(&x4_, x5_);
    x_SUBPS(&x5_, x0_);
    x0_ = x15_;
    x_ANDPS(&x4_, x6_);
    x_SUBPS(&x1_, x4_);
    x_ANDPS(&x5_, x6_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 201);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x1_ = x12_;
    x_MULPS(&x3_, x11_);
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MAXPS(&x3_, x1_);
    x1_ = x4_;
    x_SUBPS(&x1_, x5_);
    x_ADDPS(&x5_, x4_);
    x_CMPPS(&x3_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0c61; }
    goto L_1aa097a;
L_1aa097a:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    x10_ = XLD((R(5)), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0b34; }
    goto L_1aa098b;
L_1aa098b:
    goto L_1aa0990;
L_1aa0990:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    x1_ = x7_;
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(3) = (R(9)+0x1cull);
    x0_ = XLD((R(9)), 16);
    x4_ = XLD((R(9)+0xcull), 16);
    x13_ = x4_;
    x_SUBPS(&x4_, x0_);
    x_ADDPS(&x13_, x0_);
    x0_ = x15_;
    x_ANDPS(&x4_, x6_);
    x2_ = x4_;
    x_ANDPS(&x13_, x6_);
    x_SUBPS(&x1_, x13_);
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x1_ = x12_;
    x_MULPS(&x3_, x11_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MAXPS(&x3_, x1_);
    x1_ = x13_;
    x_SUBPS(&x1_, x4_);
    x_CMPPS(&x3_, x2_, 2);
    x_ADDPS(&x4_, x13_);
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x4_, 2);
    x4_ = XLD((R(3)+0xcull), 16);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(3)), 16);
    x_ANDPS(&x3_, x1_);
    x5_ = x4_;
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    x_SUBPS(&x4_, x0_);
    x_ADDPS(&x5_, x0_);
    x1_ = x7_;
    x0_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ANDPS(&x4_, x6_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x_ANDPS(&x5_, x6_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBPS(&x1_, x5_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x1_ = x12_;
    x_MULPS(&x3_, x11_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MAXPS(&x3_, x1_);
    x1_ = x5_;
    x_SUBPS(&x1_, x4_);
    x_ADDPS(&x4_, x5_);
    x_CMPPS(&x3_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x4_, 2);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0b21; }
    goto L_1aa0aa2;
L_1aa0aa2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0b1c; }
    goto L_1aa0aa6;
L_1aa0aa6:
    x_SUBPS(&x5_, x13_);
    x_MULPS(&x5_, x11_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = LDS64((R(4)+0x848ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(0)+R(6)*8), R(2));
    R(0) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)(LDS32((R(4)+0x854ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0b13; }
    goto L_1aa0b07;
L_1aa0b07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1aa0b13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa5d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aa0b13;
L_1aa0b13:
    x6_ = XLDS(0x1d3bae0ull, 16);
    goto L_1aa0b29;
L_1aa0b1c:
    R(3) = R(9);
    goto L_1aa0b29;
L_1aa0b21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0c5b; }
    goto L_1aa0b29;
L_1aa0b29:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa0b2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa0990; }
    goto L_1aa0b34;
L_1aa0b34:
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(0) = LD64((R(12)+0x8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x13_ = XLD((R(5)), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0c5b; }
    goto L_1aa0b60;
L_1aa0b60:
    R(2) = (uint32_t)(LD32((R(9))));
    R(9) = (R(9)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa0bf5; }
    goto L_1aa0b74;
L_1aa0b74:
    R(1) = (R(2)+R(2)*2);
    x1_ = x7_;
    x0_ = XLD((R(14)+R(1)*8), 16);
    x5_ = XLD((R(14)+R(1)*8+0xcull), 16);
    x4_ = x5_;
    x_SUBPS(&x5_, x0_);
    x_ADDPS(&x4_, x0_);
    x0_ = x15_;
    x_ANDPS(&x5_, x6_);
    x_ANDPS(&x4_, x6_);
    x2_ = x5_;
    x_SUBPS(&x1_, x4_);
    x_SHUFPS(&x2_, x5_, 201);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x1_ = x12_;
    x_MULPS(&x3_, x11_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MAXPS(&x3_, x1_);
    x1_ = x4_;
    x_SUBPS(&x1_, x5_);
    x_ADDPS(&x5_, x4_);
    x_CMPPS(&x3_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_CMPPS(&x0_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0c52; }
    goto L_1aa0bf5;
L_1aa0bf5:
    R(0) = (uint32_t)(LD32((R(15)+R(2)*4)));
    R(2) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = LD64((R(7)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(7)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0xcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0d02; }
    goto L_1aa0c11;
L_1aa0c11:
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1aa0c4b; }
    goto L_1aa0c17;
L_1aa0c17:
    XSTS((R(4)+0x958ull), x10_, 4);
    x8_ = x7_;
    x0_ = XLDS((R(4)+0x958ull), 4);
    x9_ = x7_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x11_);
    XST((R(5)), x10_, 4);
    x_ADDPS(&x0_, x7_);
    x_MINPS(&x8_, x0_);
    x_MAXPS(&x9_, x0_);
    goto L_1aa0c4b;
L_1aa0c4b:
    x6_ = XLDS(0x1d3bae0ull, 16);
    goto L_1aa0c52;
L_1aa0c52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa0c55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa0b60; }
    goto L_1aa0c5b;
L_1aa0c5b:
    x13_ = XLDS((R(4)+0x30ull), 16);
    goto L_1aa0c61;
L_1aa0c61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa0c63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa08f0; }
    goto L_1aa0c69;
L_1aa0c69:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aa0c6b;
L_1aa0c6b:
    R(0) = (uint32_t)(LDS32((R(4)+0x854ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0ca6; }
    goto L_1aa0c79;
L_1aa0c79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1aa0ca6; }
    goto L_1aa0c7d;
L_1aa0c7d:
    R(7) = LDS64((R(4)+0x848ull));
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0ca6; }
    goto L_1aa0c8f;
L_1aa0c8f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0ca6; }
    goto L_1aa0c94;
L_1aa0c94:
    R(4) -= 8; STS64(R(4), 0x1aa0c99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa0ca6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1aa0ca6;
L_1aa0ca6:
    R(11) = (R(4)+0x900ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1aa0d02:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa0d04ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa0c6b;
}

void F_1aa0d0c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1aa0d0c:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1aa0d20(c); return;
}

void F_1aa0d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1aa0d20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d2e4d8ull;
    R(3) = R(1);
    ST64((R(1)+0x10ull), R(0));
    R(0) = 0x1d26c88ull;
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0d6d; }
    goto L_1aa0d43;
L_1aa0d43:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0d63; }
    goto L_1aa0d48;
L_1aa0d48:
    R(4) -= 8; STS64(R(4), 0x1aa0d4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa0d5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1aa0d63:
    R(2) = (uint32_t)(0x50ull);
    R(4) -= 8; STS64(R(4), 0x1aa0d6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1aa0d6d;
L_1aa0d6d:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1aa0d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1aa0d80:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa0d94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a9fc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0dd2; }
    goto L_1aa0d9a;
L_1aa0d9a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0dc5; }
    goto L_1aa0da0;
L_1aa0da0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0dd2; }
    goto L_1aa0da5;
L_1aa0da5:
    R(4) -= 8; STS64(R(4), 0x1aa0daaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa0db7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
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
L_1aa0dc5:
    R(2) = (uint32_t)(0x100ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aa0dd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1aa0dd2;
L_1aa0dd2:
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

void F_1aa0de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1aa0de0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = R(2);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa0df9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (R(3)+0xf0ull);
    STS64((R(4)+0x30ull), R(7));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa0e24; }
    goto L_1aa0e15;
L_1aa0e15:
    R(2) = (R(4)+0x30ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x1aa0e22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1aa4620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1aa0e37;
L_1aa0e24:
    R(0) = LD64((R(8)));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0e33; }
    goto L_1aa0e30;
L_1aa0e30:
    ST64((R(2)), R(7));
    goto L_1aa0e33;
L_1aa0e33:
    { uint64_t a_ = LD32((R(8)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x8ull), r_);
    }
    goto L_1aa0e37;
L_1aa0e37:
    R(1) = LD64((R(3)+0x8ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_18fd2f0(c); return;
}

void F_1aa0e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa0e50:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0f06; }
    goto L_1aa0e5c;
L_1aa0e5c:
    { uint64_t a_ = LD8((R(1)+0x800ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(2)*8));
    if (CC_NE(&F)) { goto L_1aa0e82; }
    goto L_1aa0e6c;
L_1aa0e6c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x800ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa0e82; }
    goto L_1aa0e73;
L_1aa0e73:
    ST8((R(1)+0x800ull), 0x1ull);
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1aa0e82:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0ef8; }
    goto L_1aa0e8d;
L_1aa0e8d:
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aa0e97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa0e9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa0ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0eb5; }
    goto L_1aa0eac;
L_1aa0eac:
    R(8) = 0x1d27440ull;
    goto L_1aa0ecb;
L_1aa0eb5:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc148ull;
    R(4) -= 8; STS64(R(4), 0x1aa0ec8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(0);
    goto L_1aa0ecb;
L_1aa0ecb:
    R(0) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(2) = R(3);
    STS32((R(4)+0x20ull), 0x229ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa0ee6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(1) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1aa0ef8:
    R(3) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1aa0f06:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1aa0f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa0f10:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa0f95; }
    goto L_1aa0f2d;
L_1aa0f2d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aa0f37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa0f3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa0f49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa0f56; }
    goto L_1aa0f4d;
L_1aa0f4d:
    R(0) = 0x1d27440ull;
    goto L_1aa0f69;
L_1aa0f56:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc2a0ull;
    R(4) -= 8; STS64(R(4), 0x1aa0f69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa0f69;
L_1aa0f69:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa0f80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa0f95:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa0fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa0fb0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x68ull)));
    R(3) = R(1);
    R(8) = (uint32_t)((R(0)+R(0)*2));
    R(0) = (uint32_t)(0x4ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(7) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(7) = R(0);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa1051; }
    goto L_1aa0fdf;
L_1aa0fdf:
    STS64((R(4)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1aa0fe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa0ff1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa0ffaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa1007; }
    goto L_1aa0ffe;
L_1aa0ffe:
    R(0) = 0x1d27440ull;
    goto L_1aa101a;
L_1aa1007:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x1aa101aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa101a;
L_1aa101a:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2a230ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0xceull);
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa1039ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = LD8((R(3)+0xcull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0xcull), r_);
    }
    ST64((R(3)+0x48ull), R(0));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa1051:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(3)+0xcull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0xcull), r_);
    }
    ST64((R(3)+0x48ull), R(0));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa1070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa1070:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(1)+0x68ull)));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa10f3; }
    goto L_1aa1085;
L_1aa1085:
    STS64((R(4)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1aa108full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa1097ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa10a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa10ad; }
    goto L_1aa10a4;
L_1aa10a4:
    R(0) = 0x1d27440ull;
    goto L_1aa10c0;
L_1aa10ad:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c60ull;
    R(4) -= 8; STS64(R(4), 0x1aa10c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa10c0;
L_1aa10c0:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2a230ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0xf7ull);
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa10dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)+0x78ull), R(0));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa10f3:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x78ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa1110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa1110:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x68ull)));
    R(0) = (uint32_t)(0x4ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(7) = R(1);
    R(3) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(3) = R(0);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa11a9; }
    goto L_1aa113b;
L_1aa113b:
    STS64((R(4)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1aa1145ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa114dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa1156ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa1163; }
    goto L_1aa115a;
L_1aa115a:
    R(0) = 0x1d27440ull;
    goto L_1aa1176;
L_1aa1163:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x1aa1176ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa1176;
L_1aa1176:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2a230ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0xd7ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa1195ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(7)+0x40ull), R(0));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa11a9:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x40ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa11c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aa11c0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(10) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x3_;
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa16d7; }
    goto L_1aa11ef;
L_1aa11ef:
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    R(9) = (uint32_t)(LD32((R(1)+R(0)*4+0x15f1868ull)));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    switch (R(9)) {
    case 0x1aa1210ull: goto L_1aa1210;
    case 0x1aa127aull: goto L_1aa127a;
    case 0x1aa1293ull: goto L_1aa1293;
    case 0x1aa138full: goto L_1aa138f;
    case 0x1aa14d1ull: goto L_1aa14d1;
    case 0x1aa176full: goto L_1aa176f;
    case 0x1aa1786ull: goto L_1aa1786;
    case 0x1aa1837ull: goto L_1aa1837;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; TAIL rt_jump_fn(c, R(9))(c); return;
    }
L_1aa1210:
    x_ADDSS(&x8_, XLD((R(2)+0x4ull), 4));
    x1_ = XLD((R(8)+0x14ull), 4);
    x0_ = XLD((R(8)+0x18ull), 4);
    x2_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x8_, XLD((R(5)+0x7full), 4));
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x0_, x8_);
    x_SUBSS(&x2_, x8_);
    XST((R(3)+0x4ull), x1_, 4);
    x1_ = x8_;
    XST((R(3)+0x8ull), x0_, 4);
    x0_ = x8_;
    XST((R(3)), x2_, 4);
    x_ADDSS(&x1_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x8_, XLD((R(8)+0x18ull), 4));
    XST((R(3)+0xcull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    XST((R(3)+0x14ull), x8_, 4);
    goto L_1aa16c7;
L_1aa127a:
    x3_ = XLD((R(5)+0x7full), 4);
    x2_ = x8_;
    R(2) = R(10);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aa128eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aa2a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aa16c7;
L_1aa1293:
    x0_ = XLD((R(8)), 4);
    x6_ = XLD((R(8)+0xcull), 4);
    x3_ = x0_;
    x1_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    x5_ = XLD((R(8)+0x8ull), 4);
    x2_ = x6_;
    x_ADDSS(&x2_, x6_);
    x4_ = x1_;
    x_MULSS(&x4_, x3_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, x3_);
    x3_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(5)+0x7full), 4);
    x_ANDPS(&x5_, x1_);
    x_ANDPS(&x6_, x1_);
    x_MULSS(&x5_, x2_);
    x_ANDPS(&x4_, x1_);
    x_MULSS(&x6_, x2_);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x4_, x2_);
    x2_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x6_, x8_);
    x_ADDSS(&x4_, x8_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x4_);
    XST((R(3)), x2_, 4);
    XST((R(3)+0x8ull), x0_, 4);
    XST((R(3)+0x4ull), x1_, 4);
    x_ADDSS(&x6_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x5_, XLD((R(8)+0x18ull), 4));
    XST((R(3)+0xcull), x6_, 4);
    XST((R(3)+0x10ull), x4_, 4);
    XST((R(3)+0x14ull), x5_, 4);
    goto L_1aa16c7;
L_1aa138f:
    x5_ = XLD((R(8)), 16);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_XORPS(&x7_, x7_);
    x0_ = XLD((R(8)+0x10ull), 4);
    x6_ = x5_;
    XST((R(5)+0xffffffffffffffc7ull), x0_, 4);
    x_ADDPS(&x6_, x5_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x4_ = x5_;
    XST((R(5)+0xffffffffffffffcfull), x0_, 4);
    XST((R(5)+0xffffffffffffffcbull), x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x4_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3bae0ull, 16));
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3bad0ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3bae0ull, 16));
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x2_, x1_, 227);
    x1_ = x6_;
    x_SHUFPS(&x3_, x3_, 201);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    XST((R(5)+0xffffffffffffffbfull), x0_, 4);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffffb7ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    XST((R(5)+0xfffffffffffffff3ull), x1_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLD((R(2)+0x8ull), 4);
    x3_ = x6_;
    x_MULPS(&x5_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffbfull), 4);
    XST((R(5)+0x5full), x1_, 4);
    x1_ = XLD((R(5)+0x5full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x7full), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffffbfull), x0_, 4);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffffffull), x6_, 16);
    x4_ = XLD((R(5)+0xfffffffffffffff3ull), 16);
    XST((R(5)+0x5full), x8_, 4);
    x_MULPS(&x4_, x1_);
    x1_ = x7_;
    x_SUBPS(&x1_, x5_);
    x_SUBPS(&x7_, x3_);
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x5_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffbfull), 4);
    x_MAXPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x5full), 4);
    x_ADDPS(&x5_, x4_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MAXPS(&x3_, x7_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    x0_ = x1_;
    x_ADDPS(&x1_, x5_);
    x_SUBPS(&x0_, x5_);
    goto L_1aa1815;
L_1aa14d1:
    STS64((R(4)+0xd0ull), R(7));
    R(7) = LD64((R(2)+0x20ull));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa16ed; }
    goto L_1aa14eb;
L_1aa14eb:
    x5_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x6_ = x5_;
    x4_ = x5_;
    x_ADDPS(&x6_, x5_);
    x_SHUFPS(&x4_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3bae0ull, 16));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3bad0ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3bae0ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x5_);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    XST((R(5)+0xfffffffffffffff3ull), x1_, 16);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffffffull), x6_, 16);
    if (CC_E(&F)) { goto L_1aa1596; }
    goto L_1aa1589;
L_1aa1589:
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x1aa1592ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aa2ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffffull), 16);
    goto L_1aa1596;
L_1aa1596:
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    x7_ = x0_;
    x3_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    x4_ = XLD((R(5)+0xfffffffffffffff3ull), 16);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(7)+0x28ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(2) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD8((R(7)+0x26ull)));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x5_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x5_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    x6_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1aa1623; }
    goto L_1aa15e6;
L_1aa15e6:
    goto L_1aa15f0;
L_1aa15f0:
    x1_ = XLD((R(2)), 16);
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_MINPS(&x5_, x2_);
    x_MAXPS(&x6_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa1621ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa15f0; }
    goto L_1aa1623;
L_1aa1623:
    x0_ = XLD((R(8)+0x18ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(8)+0x14ull), 4);
    x3_ = XLD((R(8)+0x10ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x5full), x8_, 4);
    x4_ = XLD((R(5)+0x5full), 4);
    x_SHUFPS(&x4_, x4_, 0);
    ST32((R(5)+0x5full), 0x3f000000ull);
    x_SUBPS(&x5_, x4_);
    x0_ = XLD((R(5)+0x5full), 4);
    x2_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x6_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x2_, x3_);
    x1_ = x2_;
    x_SUBPS(&x2_, x5_);
    x_ADDPS(&x1_, x5_);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x7full), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XST((R(5)+0x5full), x0_, 4);
    x0_ = XLD((R(5)+0x5full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x1_;
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x2_, x1_);
    XST((R(3)), x0_, 16);
    x0_ = x2_;
    XST((R(3)+0xcull), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(3)+0x14ull), x2_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    goto L_1aa16bf;
L_1aa16bf:
    R(7) = LDS64((R(4)+0xd0ull));
    goto L_1aa16c7;
L_1aa16c7:
    x6_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    goto L_1aa16d7;
L_1aa16d7:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x20ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1aa16ed:
    R(0) = LD64((R(5)+0x77ull));
    R(8) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = (R(5)+0xffffffffffffffd7ull);
    R(1) = R(10);
    if (CC_NE(&F)) {
    R(7) = R(0);
    }
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa1714ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aa1db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x7full), 4);
    XST((R(5)+0xffffffffffffffbfull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffbfull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x5full), x8_, 4);
    x2_ = XLD((R(5)+0x5full), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x0_ = x1_;
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x0_, x2_);
    XST((R(3)), x0_, 16);
    x0_ = x1_;
    XST((R(3)+0xcull), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(3)+0x14ull), x1_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa176aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa16bf;
L_1aa176f:
    R(0) = LD64((R(5)+0x77ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa1780; }
    goto L_1aa1778;
L_1aa1778:
    R(0) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(0), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1aa1780;
L_1aa1780:
    R(8) = (R(2)+0x4ull);
    goto L_1aa17c4;
L_1aa1786:
    x0_ = XLD((R(2)+0x14ull), 4);
    R(0) = LD64((R(5)+0x77ull));
    x1_ = XLD((R(2)+0x10ull), 4);
    x2_ = XLD((R(2)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 4);
    x0_ = XLDS(0x1f6f840ull, 16);
    XST((R(5)+0xffffffffffffffebull), x1_, 4);
    XST((R(5)+0xffffffffffffffefull), x2_, 4);
    XST((R(5)+0xfffffffffffffff3ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa17c0; }
    goto L_1aa17b8;
L_1aa17b8:
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1aa17c0;
L_1aa17c0:
    R(8) = (R(5)+0xffffffffffffffe7ull);
    goto L_1aa17c4;
L_1aa17c4:
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(2) = R(0);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1aa17dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aa1db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x7full), 4);
    XST((R(5)+0xffffffffffffffbfull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffbfull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x5full), x8_, 4);
    x2_ = XLD((R(5)+0x5full), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    x0_ = x1_;
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x0_, x2_);
    goto L_1aa1815;
L_1aa1815:
    XST((R(3)), x0_, 16);
    XST((R(3)+0xcull), x1_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(3)+0x10ull), x0_, 4);
    XST((R(3)+0x14ull), x1_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa1832ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa16c7;
L_1aa1837:
    R(4) -= 8; STS64(R(4), 0x1aa183cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d3bc80ull;
    R(0) = 0x1d3bc48ull;
    R(9) = (uint32_t)(0x16cull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa1862ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa1862ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa16c7;
}

void F_1aa1890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1aa1890:
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa18c1; }
    goto L_1aa1897;
L_1aa1897:
    ST32((R(1)), 0x7e7fffffull);
    ST32((R(1)+0x4ull), 0x7e7fffffull);
    ST32((R(1)+0x8ull), 0x7e7fffffull);
    ST32((R(1)+0xcull), 0xfe7fffffull);
    ST32((R(1)+0x10ull), 0xfe7fffffull);
    ST32((R(1)+0x14ull), 0xfe7fffffull);
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1aa18c1:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(2)+R(2)*2);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x1_ = x3_;
    if (CC_E(&F)) { goto L_1aa1903; }
    goto L_1aa18ed;
L_1aa18ed:
    goto L_1aa18f0;
L_1aa18f0:
    x0_ = XLD((R(8)), 16);
    R(8) = (R(8)+0xcull);
    x_MINPS(&x3_, x0_);
    x_MAXPS(&x1_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1aa1901ull); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1aa18f0; }
    goto L_1aa1903;
L_1aa1903:
    XST((R(9)), x3_, 16);
    x0_ = x1_;
    XST((R(9)+0xcull), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(9)+0x14ull), x1_, 4);
    XST((R(9)+0x10ull), x0_, 4);
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1aa1930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1aa1930:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(1) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffff90ull), x0_, 4);
    x_XORPS(&x3_, x3_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(8) = R(9);
    R(0) = LDS64((R(4)+0xc0ull));
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa198bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aa11c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6da9cull, 4);
    x5_ = XLDS((R(4)+0x34ull), 4);
    x3_ = XLDS((R(4)+0x38ull), 4);
    x1_ = x5_;
    x9_ = XLDS((R(4)+0x3cull), 4);
    x0_ = x3_;
    x8_ = XLDS((R(4)+0x40ull), 4);
    x2_ = x9_;
    x7_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, x8_);
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x2_, XLDS((R(4)+0x30ull), 4));
    x_SUBSS(&x9_, XLDS((R(4)+0x30ull), 4));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x8_, x5_);
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x_SUBSS(&x7_, x3_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    XST((R(3)+0x4ull), x1_, 4);
    x_MULSS(&x2_, x6_);
    XST((R(3)+0x8ull), x0_, 4);
    x_MULSS(&x8_, x6_);
    XST((R(3)), x2_, 4);
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x7_, x6_);
    x_MULSS(&x9_, x6_);
    XST((R(7)+0x4ull), x8_, 4);
    XST((R(7)+0x8ull), x7_, 4);
    XST((R(7)), x9_, 4);
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa1abe; }
    goto L_1aa1a2f;
L_1aa1a2f:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x15f1af0ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1aa1a44ull: goto L_1aa1a44;
    case 0x1aa1a53ull: goto L_1aa1a53;
    case 0x1aa1a6cull: goto L_1aa1a6c;
    case 0x1aa1a8eull: goto L_1aa1a8e;
    case 0x1aa1a93ull: goto L_1aa1a93;
    case 0x1aa1abeull: goto L_1aa1abe;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1aa1a44:
    x0_ = XLD((R(6)+0x4ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6db00ull, 4));
    goto L_1aa1ac6;
L_1aa1a53:
    x0_ = XLD((R(6)+0x8ull), 4);
    x_MINSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_MINSS(&x0_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x0_, XLDS(0x1f6db00ull, 4));
    goto L_1aa1ac6;
L_1aa1a6c:
    x0_ = XLD((R(6)+0x8ull), 4);
    x_MINSS(&x0_, XLD((R(6)+0x4ull), 4));
    R(0) = LD64((R(6)+0x20ull));
    x_MINSS(&x0_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x58ull), 4));
    x_MULSS(&x0_, XLDS(0x1f6db00ull, 4));
    goto L_1aa1ac6;
L_1aa1a8e:
    x_XORPS(&x0_, x0_);
    goto L_1aa1ac6;
L_1aa1a93:
    R(4) -= 8; STS64(R(4), 0x1aa1a98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d3bc80ull;
    R(0) = 0x1d3bc48ull;
    R(9) = (uint32_t)(0x1b8ull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa1abeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    goto L_1aa1abe;
L_1aa1abe:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1aa1ac6;
L_1aa1ac6:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1aa1b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aa1b20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0xcull), 4);
    x_XORPS(&x4_, x4_);
    x_ADDSS(&x2_, XLD((R(1)), 4));
    x1_ = XLD((R(1)+0x10ull), 4);
    R(3) = R(2);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    x3_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(2)+0x24ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    XST((R(2)+0x28ull), x1_, 4);
    XST((R(2)+0x2cull), x0_, 4);
    x1_ = XLD((R(1)), 4);
    x_SUBSS(&x1_, XLD((R(1)+0xcull), 4));
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x14ull), 4));
    x2_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    x0_ = x1_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    XST((R(2)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_1aa1bf2; }
    goto L_1aa1bc9;
L_1aa1bc9:
    ST64((R(2)), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)+0x10ull), 0x3f800000ull);
    ST64((R(2)+0x18ull), R(0));
    ST32((R(2)+0x20ull), 0x3f800000ull);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1aa1bf2:
    XSTS((R(4)+0x70ull), x6_, 16);
    x_XORPS(&x3_, x3_);
    x6_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x7_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLD((R(1)+0x14ull), 4);
    x0_ = x6_;
    x_SUBSS(&x8_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x0_, x6_);
    x2_ = x7_;
    XSTS((R(4)+0x20ull), x6_, 4);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    XSTS((R(4)+0x24ull), x7_, 4);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x28ull), x8_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1aa1c8b; }
    goto L_1aa1c5f;
L_1aa1c5f:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0x24ull), x7_, 4);
    XSTS((R(4)+0x28ull), x8_, 4);
    goto L_1aa1c8b;
L_1aa1c8b:
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1aa1c9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b7180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)), x6_, 4);
    x6_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x4ull), x7_, 4);
    x7_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x8ull), x8_, 4);
    x8_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0xcull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x10ull), x1_, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(3)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    XST((R(3)+0x20ull), x1_, 4);
    XST((R(3)+0x1cull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aa1d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1aa1d10:
    x0_ = XLD((R(1)+0x8ull), 4);
    x4_ = XLD((R(1)), 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x1_ = XLD((R(1)+0x10ull), 4);
    XST((R(2)+0x8ull), x0_, 4);
    XST((R(2)), x4_, 4);
    XST((R(2)+0x4ull), x3_, 4);
    XST((R(2)+0x14ull), x0_, 4);
    XST((R(2)+0xcull), x2_, 4);
    XST((R(2)+0x10ull), x3_, 4);
    XST((R(2)+0x20ull), x0_, 4);
    XST((R(2)+0x18ull), x2_, 4);
    XST((R(2)+0x1cull), x1_, 4);
    XST((R(2)+0x2cull), x0_, 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    XST((R(2)+0x24ull), x4_, 4);
    XST((R(2)+0x28ull), x1_, 4);
    XST((R(2)+0x38ull), x0_, 4);
    XST((R(2)+0x30ull), x4_, 4);
    XST((R(2)+0x34ull), x3_, 4);
    XST((R(2)+0x3cull), x2_, 4);
    XST((R(2)+0x40ull), x3_, 4);
    XST((R(2)+0x44ull), x0_, 4);
    XST((R(2)+0x48ull), x2_, 4);
    XST((R(2)+0x4cull), x1_, 4);
    XST((R(2)+0x50ull), x0_, 4);
    XST((R(2)+0x54ull), x4_, 4);
    XST((R(2)+0x58ull), x1_, 4);
    XST((R(2)+0x5cull), x0_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1aa1db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1aa1db0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(10) = R(1);
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    x5_ = XLDS(0x1d3bae0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 255);
    x6_ = x0_;
    x_ADDPS(&x6_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    x1_ = x9_;
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3bad0ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff88ull), x0_, 16);
    x_ADDPS(&x6_, x3_);
    XST((R(0)+0xffffffffffffff94ull), x1_, 16);
    XST((R(0)+0xffffffffffffffa0ull), x6_, 16);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1aa1e85; }
    goto L_1aa1e73;
L_1aa1e73:
    R(2) = R(8);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1aa1e80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aa2ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x38ull), 16);
    goto L_1aa1e85;
L_1aa1e85:
    x1_ = XLD((R(3)), 16);
    R(0) = LDS64((R(4)+0xc0ull));
    x5_ = XLD((R(3)+0xcull), 16);
    x6_ = XLDS((R(4)+0x2cull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x2_ = XLD((R(10)+0x14ull), 4);
    x8_ = x0_;
    x3_ = XLD((R(10)+0x10ull), 4);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 0);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x4_, x7_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(10)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x9_;
    x_ADDPS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x9_;
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x_MULPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x80ull), 16);
    x_ADDPS(&x4_, x3_);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 0);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x1_, x2_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x8_);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x0_, x3_);
    x_MAXPS(&x2_, x1_);
    x_MAXPS(&x3_, x0_);
    x_SUBPS(&x9_, x5_);
    x_ADDPS(&x3_, x2_);
    XST((R(9)), x4_, 16);
    x_MAXPS(&x5_, x9_);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x3_, x5_);
    XST((R(0)), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1aa1f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aa1f50:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x15_ = XLD((R(9)), 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x15_.f[0], (x13_).f[0]);
    if (CC_NE(&F)) { goto L_1aa20f1; }
    goto L_1aa1f94;
L_1aa1f94:
    rt_ucomi(&F, x13_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aa20f1; }
    goto L_1aa1f9f;
L_1aa1f9f:
    rt_ucomi(&F, x13_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aa20f1; }
    goto L_1aa1faa;
L_1aa1faa:
    x2_ = XLD((R(8)+0x4ull), 4);
    x5_ = XLD((R(8)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x4_ = x5_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_MULSS(&x4_, XLD((R(2)), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x8_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x3_, x1_);
    x9_ = XLD((R(8)+0xcull), 4);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x4_, XLD((R(1)), 4));
    x7_ = x8_;
    x6_ = x8_;
    x_ADDSS(&x3_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x5_, XLD((R(1)+0x8ull), 4));
    R(1) = LDS64((R(4)+0x100ull));
    XST((R(1)+0x4ull), x3_, 4);
    x3_ = x9_;
    XST((R(1)+0x8ull), x5_, 4);
    x5_ = x9_;
    XST((R(1)), x4_, 4);
    x4_ = XLD((R(8)+0x14ull), 4);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x0_ = x4_;
    x_MULSS(&x7_, XLD((R(2)+0xcull), 4));
    x1_ = x4_;
    R(1) = LDS64((R(4)+0x108ull));
    x_MULSS(&x6_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x8_, XLD((R(2)+0x14ull), 4));
    x_ANDPS(&x7_, x2_);
    x_MULSS(&x3_, XLD((R(2)), 4));
    x_ANDPS(&x6_, x2_);
    x_MULSS(&x5_, XLD((R(2)+0x4ull), 4));
    x_ANDPS(&x8_, x2_);
    x_MULSS(&x9_, XLD((R(2)+0x8ull), 4));
    x_ANDPS(&x3_, x2_);
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x1_, XLD((R(2)+0x1cull), 4));
    x_ANDPS(&x5_, x2_);
    x_MULSS(&x4_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x6_, x5_);
    x_ANDPS(&x9_, x2_);
    x_ANDPS(&x0_, x2_);
    x_ADDSS(&x8_, x9_);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x4_, x2_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x8_, x4_);
    XST((R(1)), x7_, 4);
    XST((R(1)+0x4ull), x6_, 4);
    XST((R(1)+0x8ull), x8_, 4);
    goto L_1aa2717;
L_1aa20f1:
    x1_ = XLD((R(9)+0x14ull), 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    x3_ = x1_;
    x7_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLD((R(9)+0x18ull), 4);
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    XSTS((R(4)+0x80ull), x10_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    x11_ = x0_;
    x_ADDSS(&x11_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x4_ = x3_;
    XSTS((R(4)+0x40ull), x14_, 16);
    x_MULSS(&x3_, x2_);
    x5_ = x6_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x5_, x1_);
    x10_ = x11_;
    x8_ = x11_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x8_, x0_);
    x12_ = x6_;
    x_MULSS(&x12_, x0_);
    x9_ = x5_;
    x_MULSS(&x11_, x2_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x2_ = x13_;
    x_SUBSS(&x13_, x7_);
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x9_, x11_);
    x1_ = x3_;
    x_ADDSS(&x1_, x12_);
    x_SUBSS(&x12_, x3_);
    x3_ = x10_;
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x10_, x0_);
    x0_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0xf0ull), x9_, 4);
    x5_ = XLDS((R(4)+0xf0ull), 4);
    x_SUBSS(&x2_, x8_);
    x9_ = x13_;
    XSTS((R(4)+0x4ull), x12_, 4);
    x_SUBSS(&x13_, x8_);
    XSTS((R(4)+0x14ull), x1_, 4);
    x14_ = x12_;
    XSTS((R(4)+0xf8ull), x3_, 4);
    x8_ = x1_;
    x_MULSS(&x14_, x15_);
    x1_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x2_, x4_);
    x_MULSS(&x8_, x0_);
    x_SUBSS(&x9_, x4_);
    XSTS((R(4)+0xcull), x13_, 4);
    x6_ = x3_;
    XSTS((R(4)+0x10ull), x11_, 4);
    x12_ = x10_;
    x_MULSS(&x12_, x0_);
    x13_ = x2_;
    x_MULSS(&x13_, x15_);
    x15_ = x11_;
    x_MULSS(&x15_, XLD((R(9)), 4));
    x11_ = x9_;
    x_MULSS(&x11_, x0_);
    x_MULSS(&x5_, x1_);
    XSTS((R(4)+0x18ull), x2_, 4);
    x2_ = XLDS((R(4)+0xcull), 4);
    x0_ = x5_;
    x_MULSS(&x6_, x1_);
    x_MULSS(&x0_, x2_);
    x7_ = x2_;
    x_MULSS(&x7_, x1_);
    XSTS((R(4)+0xcull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x4_ = XLDS((R(4)+0x10ull), 4);
    x1_ = x10_;
    XSTS((R(4)), x0_, 4);
    x2_ = x4_;
    x_MULSS(&x1_, x11_);
    x3_ = x4_;
    x_MULSS(&x4_, x15_);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x10_, x12_);
    x1_ = XLDS((R(4)), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x4_, x10_);
    x10_ = XLDS((R(4)+0xcull), 4);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x10_, x2_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x1_, x4_);
    XSTS((R(4)+0x8ull), x0_, 4);
    XSTS((R(4)), x1_, 4);
    x1_ = XLDS((R(4)+0xf8ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0xcull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0xf8ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x4ull), 4);
    x4_ = x9_;
    x3_ = x9_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x9_, x15_);
    x1_ = XLDS((R(4)+0xf0ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xcull), 4);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x0_, x4_);
    x4_ = x1_;
    x_MULSS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x14ull), 4);
    XSTS((R(4)+0x4ull), x9_, 4);
    x9_ = XLDS((R(4)+0x10ull), 4);
    XSTS((R(4)+0xcull), x0_, 4);
    x_ADDSS(&x9_, x3_);
    x0_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x4ull), 4));
    XSTS((R(4)+0xf8ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x18ull), 4);
    x2_ = x6_;
    x_MULSS(&x1_, x7_);
    x3_ = x6_;
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x2_, x13_);
    XSTS((R(4)+0xf0ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x6_, x5_);
    XSTS((R(4)+0x18ull), x4_, 4);
    x11_ = XLDS((R(4)), 4);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    x14_ = x11_;
    x8_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x0_, x6_);
    x13_ = XLDS((R(4)+0x10ull), 4);
    x15_ = x11_;
    x_MULSS(&x11_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x13_, x3_);
    x7_ = XLD((R(2)), 4);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(2)+0xcull), 4));
    x4_ = x8_;
    x6_ = XLD((R(2)+0x4ull), 4);
    x2_ = x7_;
    x5_ = XLD((R(2)+0x8ull), 4);
    x1_ = x6_;
    x_MULSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x8_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x14_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x15_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x1_, x10_);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x1_, x4_);
    x10_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0xcull), 4);
    x12_ = x10_;
    x_MULSS(&x12_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x15_, x1_);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x14_, x2_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x1_ = x6_;
    x_MULSS(&x1_, x9_);
    x2_ = x5_;
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x2_, x9_);
    x3_ = XLDS((R(4)+0xf0ull), 4);
    x4_ = x8_;
    x_MULSS(&x8_, XLD((R(2)+0x14ull), 4));
    x9_ = x3_;
    x_MULSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x9_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x2_, x8_);
    XSTS((R(4)), x11_, 4);
    x11_ = x10_;
    x_MULSS(&x10_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x11_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x10_, x2_);
    x2_ = XLDS((R(4)+0x18ull), 4);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x7_, x2_);
    x0_ = x13_;
    x_MULSS(&x6_, x2_);
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x13_;
    x_MULSS(&x13_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x5_, x13_);
    XSTS((R(4)+0xf8ull), x10_, 4);
    x10_ = x3_;
    x_MULSS(&x3_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x10_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x10_, x6_);
    XSTS((R(4)+0xf0ull), x3_, 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x5_ = x14_;
    x8_ = XLD((R(8)), 4);
    x1_ = x2_;
    x13_ = XLDS((R(4)), 4);
    x4_ = x8_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x3_ = x8_;
    x_MULSS(&x8_, XLDS((R(4)+0xf0ull), 4));
    x6_ = x15_;
    x_MULSS(&x5_, x0_);
    x7_ = x13_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0xf8ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(8)+0x14ull), 4);
    x_MULSS(&x14_, x0_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x15_, x0_);
    x6_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x8_, XLD((R(1)+0x8ull), 4));
    x5_ = XLD((R(8)+0x10ull), 4);
    x1_ = x6_;
    x_ADDSS(&x3_, XLD((R(1)+0x4ull), 4));
    x2_ = x6_;
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x4_, XLD((R(1)), 4));
    x0_ = XLDS(0x1f6ffe0ull, 4);
    R(1) = LDS64((R(4)+0x100ull));
    x_ANDPS(&x14_, x0_);
    x_MULSS(&x6_, XLDS((R(4)+0xf0ull), 4));
    x_ANDPS(&x15_, x0_);
    x_MULSS(&x2_, x10_);
    x_ANDPS(&x13_, x0_);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x10_ = XLDS((R(4)+0x80ull), 16);
    x_ANDPS(&x6_, x0_);
    XST((R(1)), x4_, 4);
    x4_ = x5_;
    XST((R(1)+0x4ull), x3_, 4);
    x_ANDPS(&x2_, x0_);
    x3_ = x5_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x5_, XLDS((R(4)+0xf8ull), 4));
    x11_ = XLDS((R(4)+0x70ull), 16);
    x_ANDPS(&x4_, x0_);
    x_MULSS(&x3_, x12_);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x_ANDPS(&x5_, x0_);
    XST((R(1)+0x8ull), x8_, 4);
    x_ADDSS(&x5_, x6_);
    R(1) = LDS64((R(4)+0x108ull));
    x_ANDPS(&x3_, x0_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x5_, x13_);
    x_ANDPS(&x1_, x0_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x15_);
    XST((R(1)+0x8ull), x5_, 4);
    x_ADDSS(&x4_, x14_);
    x14_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x4ull), x3_, 4);
    XST((R(1)), x4_, 4);
    goto L_1aa2717;
L_1aa2717:
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(11) = (R(4)+0xd8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aa2750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1aa2750:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xc0ull));
    x3_ = XLD((R(2)+0x8ull), 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x0_ = x3_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x1_ = x4_;
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x2_ = x7_;
    x8_ = XLD((R(8)), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(9)), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(9)+0x8ull), 4));
    x_SUBSS(&x2_, x5_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_ADDSS(&x7_, x5_);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x_SUBSS(&x1_, x6_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    XSTS((R(4)), x14_, 16);
    x_ADDSS(&x3_, x8_);
    x11_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x0_, x8_);
    x14_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x4_, x6_);
    XST((R(1)+0x54ull), x2_, 4);
    x10_ = x11_;
    XST((R(1)+0x58ull), x1_, 4);
    x9_ = x11_;
    x12_ = x14_;
    x13_ = x14_;
    x_MULSS(&x12_, XLD((R(0)), 4));
    x_MULSS(&x13_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x14_, XLD((R(0)+0x8ull), 4));
    R(0) = LDS64((R(4)+0xc8ull));
    XST((R(1)+0x5cull), x0_, 4);
    XST((R(1)+0x30ull), x2_, 4);
    x_MULSS(&x10_, XLD((R(0)), 4));
    x_MULSS(&x9_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x11_, XLD((R(0)+0x8ull), 4));
    R(0) = (uint32_t)(LD32((R(1)+0x58ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x5cull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x24ull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x2_, 4);
    x2_ = x10_;
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    x_ADDSS(&x2_, x12_);
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x50ull), x3_, 4);
    x3_ = x9_;
    XST((R(1)+0x4cull), x4_, 4);
    x_ADDSS(&x3_, x13_);
    XST((R(1)+0x48ull), x7_, 4);
    XST((R(1)+0x3cull), x7_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x4cull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x50ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x18ull), x7_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0xcull), x7_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)), 4);
    x_SUBSS(&x12_, x10_);
    x1_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x0_, x2_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_SUBSS(&x1_, x3_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SUBSS(&x13_, x9_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(11) = (R(11));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x4_ = x11_;
    XST((R(1)), x0_, 4);
    x_ADDSS(&x4_, x14_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x14_, x11_);
    XST((R(1)+0x4ull), x1_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_SUBSS(&x0_, x4_);
    XST((R(1)+0x8ull), x0_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x0_, x3_);
    XST((R(1)+0xcull), x1_, 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    XST((R(1)+0x10ull), x0_, 4);
    x_SUBSS(&x1_, x4_);
    x0_ = x2_;
    XST((R(1)+0x14ull), x1_, 4);
    x1_ = x3_;
    x_ADDSS(&x0_, XLD((R(1)+0x48ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x4cull), 4));
    XST((R(1)+0x48ull), x0_, 4);
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(1)+0x50ull), 4));
    XST((R(1)+0x4cull), x1_, 4);
    x1_ = x13_;
    XST((R(1)+0x50ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x2_, XLD((R(1)+0x54ull), 4));
    x_ADDSS(&x3_, XLD((R(1)+0x58ull), 4));
    x_ADDSS(&x4_, XLD((R(1)+0x5cull), 4));
    XST((R(1)+0x54ull), x2_, 4);
    XST((R(1)+0x58ull), x3_, 4);
    XST((R(1)+0x5cull), x4_, 4);
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = x14_;
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x1cull), x1_, 4);
    x1_ = x12_;
    XST((R(1)+0x20ull), x0_, 4);
    x0_ = x13_;
    x_ADDSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x28ull), 4));
    XST((R(1)+0x24ull), x1_, 4);
    x1_ = x14_;
    x_ADDSS(&x1_, XLD((R(1)+0x2cull), 4));
    XST((R(1)+0x28ull), x0_, 4);
    XST((R(1)+0x2cull), x1_, 4);
    x0_ = XLD((R(1)+0x30ull), 4);
    x1_ = XLD((R(1)+0x34ull), 4);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x1_, x13_);
    XST((R(1)+0x30ull), x0_, 4);
    x0_ = XLD((R(1)+0x38ull), 4);
    XST((R(1)+0x34ull), x1_, 4);
    x_SUBSS(&x0_, x14_);
    XST((R(1)+0x38ull), x0_, 4);
    x1_ = XLD((R(1)+0x3cull), 4);
    x0_ = XLD((R(1)+0x40ull), 4);
    x_SUBSS(&x1_, x12_);
    x_SUBSS(&x0_, x13_);
    XST((R(1)+0x3cull), x1_, 4);
    x1_ = XLD((R(1)+0x44ull), 4);
    x_SUBSS(&x1_, x14_);
    XST((R(1)+0x40ull), x0_, 4);
    XST((R(1)+0x44ull), x1_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1aa2a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aa2a50:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    x5_ = x2_;
    x1_ = XLD((R(2)+0x4ull), 4);
    x4_ = x0_;
    x_ADDSS(&x4_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6e0dcull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x6_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x6_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6e284ull, 4);
    x_MULSS(&x0_, x4_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x9_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0xcull), 4);
    x2_ = x12_;
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x_ADDSS(&x2_, x12_);
    x14_ = x1_;
    x_MULSS(&x14_, x4_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x12_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x13_, x4_);
    x_SUBSS(&x12_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x14_, x0_);
    x_SUBSS(&x13_, x1_);
    x0_ = x12_;
    x15_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x3_ = x14_;
    x_ADDSS(&x2_, x0_);
    x4_ = x13_;
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x15_, x0_);
    x_ANDPS(&x3_, x0_);
    x_ANDPS(&x4_, x0_);
    x0_ = XLDS(0x1f6db80ull, 4);
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6d8a4ull, 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    if (CC_BE(&F)) { goto L_1aa2b99; }
    goto L_1aa2b72;
L_1aa2b72:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1aa2b99; }
    goto L_1aa2b77;
L_1aa2b77:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1aa2b99; }
    goto L_1aa2b7c;
L_1aa2b7c:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aa2b8e; }
    goto L_1aa2b85;
L_1aa2b85:
    x6_ = x5_;
    x_SUBSS(&x6_, x2_);
    goto L_1aa2bed;
L_1aa2b8e:
    x9_ = x2_;
    x_SUBSS(&x9_, x5_);
    goto L_1aa2bed;
L_1aa2b99:
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1aa2bed; }
    goto L_1aa2b9f;
L_1aa2b9f:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aa2bc6; }
    goto L_1aa2ba4;
L_1aa2ba4:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1aa2bc6; }
    goto L_1aa2ba9;
L_1aa2ba9:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aa2bbb; }
    goto L_1aa2bb2;
L_1aa2bb2:
    x7_ = x5_;
    x_SUBSS(&x7_, x2_);
    goto L_1aa2bed;
L_1aa2bbb:
    x10_ = x2_;
    x_SUBSS(&x10_, x5_);
    goto L_1aa2bed;
L_1aa2bc6:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1aa2bed; }
    goto L_1aa2bcb;
L_1aa2bcb:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aa2bed; }
    goto L_1aa2bd0;
L_1aa2bd0:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aa2be4; }
    goto L_1aa2bd9;
L_1aa2bd9:
    x8_ = x5_;
    x_SUBSS(&x8_, x2_);
    goto L_1aa2bed;
L_1aa2be4:
    x11_ = x2_;
    x_SUBSS(&x11_, x5_);
    goto L_1aa2bed;
L_1aa2bed:
    x4_ = XLDS((R(4)+0xc8ull), 4);
    rt_ucomi(&F, x4_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_E(&F)) { goto L_1aa2c7d; }
    goto L_1aa2bff;
L_1aa2bff:
    x0_ = XLDS(0x1f6da9cull, 4);
    x1_ = x9_;
    x_ADDSS(&x1_, x6_);
    x2_ = x10_;
    x_ADDSS(&x2_, x7_);
    x3_ = x11_;
    x_ADDSS(&x3_, x8_);
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x7_, x10_);
    x_SUBSS(&x8_, x11_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x6_, x0_);
    x9_ = x1_;
    x_MULSS(&x7_, x0_);
    x10_ = x2_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x7_, x4_);
    x11_ = x3_;
    x_MULSS(&x8_, x4_);
    x_SUBSS(&x9_, x6_);
    x_SUBSS(&x10_, x7_);
    x_ADDSS(&x6_, x1_);
    x_SUBSS(&x11_, x8_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x8_, x3_);
    goto L_1aa2c7d;
L_1aa2c7d:
    x13_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xa8ull);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    XST((R(1)), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)+0x4ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x8ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0xcull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x10ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x14ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aa2ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aa2ce0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x14ull), 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(2)+0x18ull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x4_ = x3_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x0_;
    x_ADDSS(&x11_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x12_ = x6_;
    x_MULSS(&x12_, x0_);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x5_ = x6_;
    x10_ = x11_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x10_, x1_);
    x8_ = x11_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x1_, x12_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x12_, x3_);
    x13_ = x2_;
    x3_ = x10_;
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x10_, x0_);
    XSTS((R(4)+0x8ull), x1_, 4);
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x13_, x8_);
    x1_ = x5_;
    XSTS((R(4)+0xcull), x12_, 4);
    x_SUBSS(&x1_, x11_);
    x14_ = x12_;
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x14_, x0_);
    x_SUBSS(&x2_, x7_);
    XSTS((R(4)+0xd0ull), x3_, 4);
    x_SUBSS(&x13_, x4_);
    x6_ = x3_;
    XSTS((R(4)+0xd8ull), x1_, 4);
    x12_ = x10_;
    x1_ = XLD((R(2)+0x4ull), 4);
    x15_ = x11_;
    x5_ = XLDS((R(4)+0xd8ull), 4);
    x9_ = x2_;
    x_MULSS(&x15_, x0_);
    x_SUBSS(&x2_, x8_);
    XSTS((R(4)+0x4ull), x11_, 4);
    x8_ = XLDS((R(4)+0x8ull), 4);
    x_SUBSS(&x9_, x4_);
    XSTS((R(4)+0x10ull), x13_, 4);
    x_MULSS(&x13_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x7_ = x2_;
    x_MULSS(&x5_, x0_);
    x11_ = x9_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x8_, x1_);
    XSTS((R(4)), x0_, 4);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x12_, x1_);
    x4_ = XLDS((R(4)+0x4ull), 4);
    x1_ = x10_;
    x_MULSS(&x1_, x11_);
    x3_ = x4_;
    x_MULSS(&x3_, x14_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = x7_;
    x1_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = x4_;
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x2_, x13_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0xe8ull), x1_, 4);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x15_);
    x0_ = XLDS((R(4)), 4);
    x_MULSS(&x10_, x12_);
    x_ADDSS(&x0_, x2_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x4_, x10_);
    x10_ = x1_;
    x_MULSS(&x10_, x5_);
    XSTS((R(4)), x0_, 4);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0xd0ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0xcull), 4);
    x4_ = x9_;
    x3_ = x9_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x4_, x14_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x9_, x15_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0xd8ull), 4);
    x4_ = x9_;
    XSTS((R(4)+0xcull), x10_, 4);
    x_MULSS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x8ull), 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x10ull), 4);
    XSTS((R(4)+0xd0ull), x1_, 4);
    x2_ = x6_;
    XSTS((R(4)+0xd8ull), x0_, 4);
    x1_ = x5_;
    x0_ = x5_;
    x_MULSS(&x1_, x11_);
    x3_ = x6_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x6_, x15_);
    x14_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x4_, x2_);
    x13_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)), 4);
    x_ADDSS(&x14_, x3_);
    x12_ = XLDS((R(4)+0xcull), 4);
    x7_ = XLD((R(1)+0x8ull), 4);
    x15_ = XLDS((R(4)+0xe0ull), 4);
    x0_ = x7_;
    x8_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x9_, x6_);
    x6_ = XLDS((R(4)+0xe8ull), 4);
    x1_ = x8_;
    x_MULSS(&x0_, x5_);
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(1)+0xcull), 4));
    x11_ = x15_;
    x_MULSS(&x11_, XLD((R(1)+0x18ull), 4));
    x10_ = x15_;
    x_MULSS(&x15_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x10_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x10ull), x4_, 4);
    x4_ = x6_;
    x_MULSS(&x6_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0xd8ull), x9_, 4);
    x9_ = XLD((R(1)), 4);
    x_ADDSS(&x1_, x4_);
    x2_ = x9_;
    x_MULSS(&x2_, x5_);
    x4_ = x13_;
    x_MULSS(&x4_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x2_, x3_);
    x6_ = x0_;
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x6_, XLD((R(1)+0x18ull), 4));
    x5_ = x0_;
    x_MULSS(&x0_, XLD((R(1)+0x20ull), 4));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x13_, XLD((R(1)+0x14ull), 4));
    x1_ = x8_;
    x_MULSS(&x5_, XLD((R(1)+0x1cull), 4));
    x2_ = x7_;
    XSTS((R(4)+0xd0ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x2_, x12_);
    x12_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x1_, x4_);
    x4_ = XLDS((R(4)+0x10ull), 4);
    x_ADDSS(&x2_, x13_);
    x_MULSS(&x9_, x4_);
    x13_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x14_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x5_, x1_);
    x3_ = x13_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x12_, x2_);
    x1_ = x14_;
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x2_ = x13_;
    x_MULSS(&x14_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x3_, x9_);
    x_MULSS(&x13_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x14_);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    R(11) = (R(0));
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x13_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x2_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)), x3_, 4);
    XST((R(1)+0x8ull), x13_, 4);
    x13_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0xcull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x14ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x10ull), x5_, 4);
    XST((R(1)+0x18ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x1cull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x20ull), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aa3230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1aa3230:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0xe0ull));
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(2) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(1) = R(7);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x1aa3293ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b7180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(7)+0x4ull), 4);
    R(2) = (uint32_t)(0x1ull);
    x9_ = XLD((R(7)), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x3_ = x7_;
    x11_ = XLD((R(7)+0x8ull), 4);
    x4_ = x7_;
    x_MULSS(&x3_, XLD((R(3)+0x10ull), 4));
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, XLD((R(3)+0x1cull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x12_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(3)+0x18ull), 4));
    x_ANDPS(&x2_, x12_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ANDPS(&x3_, x12_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x24ull), x3_, 4);
    x_ANDPS(&x4_, x12_);
    XSTS((R(4)+0x28ull), x4_, 4);
    if (CC_BE(&F)) { goto L_1aa333e; }
    goto L_1aa3339;
L_1aa3339:
    x2_ = x3_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa333e;
L_1aa333e:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    R(8) = (uint32_t)(0x2ull);
    if (CC_BE(&F)) { goto L_1aa3351; }
    goto L_1aa3349;
L_1aa3349:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x1ull);
    goto L_1aa3351;
L_1aa3351:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x3_ = x9_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x1_ = x11_;
    x2_ = x9_;
    x0_ = XLD((R(4)+R(0)*4+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(1)*4+0x20ull), 4)).f[0]);
    x0_ = x7_;
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (R(2)+R(2)*2);
    x6_ = XLD((R(3)+R(1)*4), 4);
    x8_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x10_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x6_, x2_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x10_, x0_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x8_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x10_;
    x2_ = x8_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aa340c; }
    goto L_1aa33f2;
L_1aa33f2:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x10_, x0_);
    goto L_1aa340c;
L_1aa340c:
    XST((R(6)), x9_, 4);
    x5_ = x7_;
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    x4_ = x9_;
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = x11_;
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(6)+0xcull), x6_, 4);
    XST((R(6)+0x10ull), x8_, 4);
    XST((R(6)+0x14ull), x10_, 4);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x4_, x8_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    XST((R(6)+0x18ull), x5_, 4);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x11_, x0_);
    XST((R(6)+0x20ull), x4_, 4);
    XST((R(6)+0x1cull), x11_, 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x0_ = x2_;
    x9_ = XLD((R(7)), 4);
    x1_ = x3_;
    x_MULSS(&x0_, x8_);
    x7_ = x9_;
    x8_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x7_, x6_);
    x6_ = XLD((R(6)+0x4ull), 4);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x10_);
    x10_ = XLDS((R(4)+0xe8ull), 4);
    x_ADDSS(&x9_, x2_);
    x0_ = x6_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x2_ = x6_;
    x_MULSS(&x6_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x9_, x3_);
    x3_ = XLD((R(6)), 4);
    x4_ = XLD((R(6)+0x8ull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(3)), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x7_, x10_);
    x0_ = x10_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x20ull), 4));
    x_ANDPS(&x5_, x12_);
    x_MULSS(&x5_, XLD((R(5)), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_ANDPS(&x2_, x12_);
    x_MULSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_ANDPS(&x6_, x12_);
    x_MULSS(&x6_, XLD((R(5)+0x8ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x5_, x6_);
    XST((R(6)+0x30ull), x5_, 4);
    x6_ = XLD((R(6)+0x10ull), 4);
    x3_ = XLD((R(6)+0xcull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(3)+0x10ull), 4));
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(3)), 4));
    x_MULSS(&x6_, XLD((R(3)+0x1cull), 4));
    x4_ = XLD((R(6)+0x14ull), 4);
    x_ADDSS(&x5_, x0_);
    x1_ = x4_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x9_, x8_);
    x_MULSS(&x1_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ANDPS(&x5_, x12_);
    x_MULSS(&x5_, XLD((R(5)), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x5_, x7_);
    x_ANDPS(&x2_, x12_);
    x_MULSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_ANDPS(&x6_, x12_);
    x_MULSS(&x6_, XLD((R(5)+0x8ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x5_, x6_);
    XST((R(6)+0x34ull), x5_, 4);
    x6_ = XLD((R(6)+0x1cull), 4);
    x3_ = XLD((R(6)+0x18ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(3)+0x10ull), 4));
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(3)), 4));
    x_MULSS(&x6_, XLD((R(3)+0x1cull), 4));
    x4_ = XLD((R(6)+0x20ull), 4);
    x_ADDSS(&x5_, x0_);
    x1_ = x4_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(3)+0x20ull), 4));
    x0_ = x10_;
    x_MULSS(&x1_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ANDPS(&x5_, x12_);
    x_MULSS(&x5_, XLD((R(5)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x5_, x9_);
    x_ANDPS(&x2_, x12_);
    x_MULSS(&x2_, XLD((R(5)+0x4ull), 4));
    x_ANDPS(&x6_, x12_);
    x_MULSS(&x6_, XLD((R(5)+0x8ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x5_, x6_);
    XST((R(6)+0x38ull), x5_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x10_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, XLD((R(14)), 4));
    x_MULSS(&x10_, x8_);
    x_ADDSS(&x0_, XLD((R(14)+0x4ull), 4));
    x_ADDSS(&x10_, XLD((R(14)+0x8ull), 4));
    XST((R(6)+0x24ull), x1_, 4);
    R(11) = (R(4)+0xb0ull);
    XST((R(6)+0x2cull), x10_, 4);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(6)+0x28ull), x0_, 4);
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1aa3730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1aa3730:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0xcull), 4);
    R(7) = R(2);
    x_ADDSS(&x2_, XLD((R(2)), 4));
    x1_ = XLD((R(2)+0x10ull), 4);
    R(3) = R(1);
    x_ADDSS(&x1_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x8ull), 4));
    XSTS((R(4)+0x30ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x7_);
    XST((R(1)+0x24ull), x2_, 4);
    x_MULSS(&x1_, x7_);
    XST((R(1)+0x2cull), x0_, 4);
    XST((R(1)+0x28ull), x1_, 4);
    x3_ = XLD((R(2)+0xcull), 4);
    x4_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x_SUBSS(&x4_, XLD((R(2)+0x4ull), 4));
    x5_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x6_, x2_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1aa3808; }
    goto L_1aa37d3;
L_1aa37d3:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(1)+0x18ull);
    x_DIVSS(&x0_, x6_);
    R(2) = (R(1)+0xcull);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(1)), x3_, 4);
    XST((R(1)+0x4ull), x4_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x1aa3806ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18b7180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aa3828;
L_1aa3808:
    ST64((R(1)), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), 0x3f800000ull);
    ST64((R(1)+0x18ull), R(0));
    ST32((R(1)+0x20ull), 0x3f800000ull);
    goto L_1aa3828;
L_1aa3828:
    x_MULSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x6_, XLD((R(7)+0x18ull), 4));
    XST((R(3)+0x30ull), x6_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    x6_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1aa3860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa3860:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa387aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa388cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3899; }
    goto L_1aa3890;
L_1aa3890:
    R(0) = 0x1d27440ull;
    goto L_1aa38ac;
L_1aa3899:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc170ull;
    R(4) -= 8; STS64(R(4), 0x1aa38acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa38ac;
L_1aa38ac:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x292ull);
    R(2) = (uint32_t)(0x50ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa38cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa39aa; }
    goto L_1aa38d9;
L_1aa38d9:
    ST32((R(0)+0x8ull), 0x30011ull);
    R(1) = (uint32_t)(0x3ull);
    R(0) = 0x1d3baf0ull;
    STS16((R(4)+0x68ull), (uint64_t)(uint16_t)R(1));
    ST64((R(3)), R(0));
    R(0) = 0x1d2e4d8ull;
    ST64((R(3)+0x10ull), R(0));
    R(0) = 0x1d3bb58ull;
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(1));
    ST32((R(3)+0x18ull), 0x1ull);
    ST64((R(3)), R(0));
    R(0) = 0x1d3bba8ull;
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x20ull), R(6));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(3)+0x30ull), R(0));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(3)+0x38ull), R(0));
    ST64((R(3)+0x40ull), 0x0ull);
    R(0) = LD64((R(7)+0x18ull));
    R(7) = (R(6)+0x8ull);
    ST64((R(3)+0x48ull), R(0));
    STS64((R(4)+0x38ull), R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3965; }
    goto L_1aa395d;
L_1aa395d:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3965ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3965;
L_1aa3965:
    R(1) = (R(6)+0xb8ull);
    R(8) = (R(4)+0x60ull);
    R(2) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1aa397bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1923ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa398a; }
    goto L_1aa3982;
L_1aa3982:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa398a; }
    goto L_1aa3987;
L_1aa3987:
    ST64((R(0)), R(3));
    goto L_1aa398a;
L_1aa398a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3997; }
    goto L_1aa398f;
L_1aa398f:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3997ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3997;
L_1aa3997:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa39aa:
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa39c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa39c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa39d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa39dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa39e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa39f2; }
    goto L_1aa39e9;
L_1aa39e9:
    R(0) = 0x1d27440ull;
    goto L_1aa3a05;
L_1aa39f2:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc170ull;
    R(4) -= 8; STS64(R(4), 0x1aa3a05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3a05;
L_1aa3a05:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x29cull);
    R(2) = (uint32_t)(0x50ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3a26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3b26; }
    goto L_1aa3a32;
L_1aa3a32:
    ST32((R(0)+0x8ull), 0x30011ull);
    R(1) = (uint32_t)(0x3ull);
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(1));
    R(0) = 0x1d3baf0ull;
    ST64((R(3)), R(0));
    R(2) = R(5);
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(1));
    R(0) = 0x1d2e4d8ull;
    ST64((R(3)+0x10ull), R(0));
    R(1) = R(3);
    ST32((R(3)+0x18ull), 0x1ull);
    R(0) = 0x1d3bb58ull;
    ST64((R(3)), R(0));
    R(0) = 0x1d3bba8ull;
    ST64((R(3)+0x10ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x28ull), R(0));
    ST64((R(3)+0x30ull), R(0));
    ST64((R(3)+0x38ull), R(0));
    ST64((R(3)+0x40ull), R(0));
    ST64((R(3)+0x48ull), R(0));
    STS64((R(4)+0x60ull), R(7));
    ST64((R(3)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1aa3aa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1aa4750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3ace; }
    goto L_1aa3aa7;
L_1aa3aa7:
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1aa3ab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3abf; }
    goto L_1aa3ab4;
L_1aa3ab4:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(3)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3abfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aa3abf;
L_1aa3abf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa3ace:
    R(7) = (R(6)+0x8ull);
    STS64((R(4)+0x38ull), R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3ae4; }
    goto L_1aa3adc;
L_1aa3adc:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3ae4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3ae4;
L_1aa3ae4:
    R(1) = (R(6)+0xb8ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1aa3afaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1923ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3b09; }
    goto L_1aa3b01;
L_1aa3b01:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3b09; }
    goto L_1aa3b06;
L_1aa3b06:
    ST64((R(0)), R(3));
    goto L_1aa3b09;
L_1aa3b09:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3b16; }
    goto L_1aa3b0e;
L_1aa3b0e:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3b16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3b16;
L_1aa3b16:
    R(0) = R(3);
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa3b26:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa3b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1aa3b30:
    TAIL F_1aa3860(c); return;
}

void F_1aa3b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa3b40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa3b5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3b62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa3b6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3b79; }
    goto L_1aa3b70;
L_1aa3b70:
    R(0) = 0x1d27440ull;
    goto L_1aa3b8c;
L_1aa3b79:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc1a0ull;
    R(4) -= 8; STS64(R(4), 0x1aa3b8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3b8c;
L_1aa3b8c:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x202ull);
    R(2) = (uint32_t)(0xa8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3badull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3c20; }
    goto L_1aa3bb2;
L_1aa3bb2:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1aaa1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3c20; }
    goto L_1aa3bc8;
L_1aa3bc8:
    R(7) = (R(6)+0x8ull);
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3bde; }
    goto L_1aa3bd6;
L_1aa3bd6:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3bdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3bde;
L_1aa3bde:
    R(1) = (R(6)+0x48ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1aa3bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1923ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3c00; }
    goto L_1aa3bf8;
L_1aa3bf8:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3c00; }
    goto L_1aa3bfd;
L_1aa3bfd:
    ST64((R(0)), R(3));
    goto L_1aa3c00;
L_1aa3c00:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3c0d; }
    goto L_1aa3c05;
L_1aa3c05:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3c0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3c0d;
L_1aa3c0d:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa3c20:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa3c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa3c30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa3c4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3c52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa3c5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3c69; }
    goto L_1aa3c60;
L_1aa3c60:
    R(0) = 0x1d27440ull;
    goto L_1aa3c7c;
L_1aa3c69:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc1a0ull;
    R(4) -= 8; STS64(R(4), 0x1aa3c7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3c7c;
L_1aa3c7c:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x20cull);
    R(2) = (uint32_t)(0xa8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3c9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3ce0; }
    goto L_1aa3ca2;
L_1aa3ca2:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3caaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1aaa300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3ce0; }
    goto L_1aa3cb2;
L_1aa3cb2:
    R(2) = R(7);
    ST64((R(0)+0xa0ull), R(6));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3cc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1aae080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3cf2; }
    goto L_1aa3cc8;
L_1aa3cc8:
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1aa3cd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3ce0; }
    goto L_1aa3cd5;
L_1aa3cd5:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(3)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3ce0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aa3ce0;
L_1aa3ce0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa3cf2:
    R(7) = (R(6)+0x8ull);
    STS64((R(4)+0x58ull), R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3d08; }
    goto L_1aa3d00;
L_1aa3d00:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3d08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3d08;
L_1aa3d08:
    R(1) = (R(6)+0x48ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1aa3d1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1923ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3d2a; }
    goto L_1aa3d22;
L_1aa3d22:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3d2a; }
    goto L_1aa3d27;
L_1aa3d27:
    ST64((R(0)), R(3));
    goto L_1aa3d2a;
L_1aa3d2a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3d37; }
    goto L_1aa3d2f;
L_1aa3d2f:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3d37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3d37;
L_1aa3d37:
    R(6) = LDS64((R(4)+0x48ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa3d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1aa3d50:
    TAIL F_1aa3b40(c); return;
}

void F_1aa3d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa3d60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa3d7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3d82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa3d8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3d99; }
    goto L_1aa3d90;
L_1aa3d90:
    R(0) = 0x1d27440ull;
    goto L_1aa3dac;
L_1aa3d99:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8b58ull;
    R(4) -= 8; STS64(R(4), 0x1aa3dacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3dac;
L_1aa3dac:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x244ull);
    R(2) = (uint32_t)(0x88ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3e0c; }
    goto L_1aa3dd2;
L_1aa3dd2:
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3dddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a8a5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3e0c; }
    goto L_1aa3de5;
L_1aa3de5:
    R(2) = R(7);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3df0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a91b00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3e1e; }
    goto L_1aa3df4;
L_1aa3df4:
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1aa3dfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3e0c; }
    goto L_1aa3e01;
L_1aa3e01:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(3)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3e0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aa3e0c;
L_1aa3e0c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa3e1e:
    R(7) = (R(6)+0x8ull);
    STS64((R(4)+0x58ull), R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3e34; }
    goto L_1aa3e2c;
L_1aa3e2c:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3e34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3e34;
L_1aa3e34:
    R(1) = (R(6)+0x80ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1aa3e4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1923ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3e59; }
    goto L_1aa3e51;
L_1aa3e51:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3e59; }
    goto L_1aa3e56;
L_1aa3e56:
    ST64((R(0)), R(3));
    goto L_1aa3e59;
L_1aa3e59:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3e66; }
    goto L_1aa3e5e;
L_1aa3e5e:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3e66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3e66;
L_1aa3e66:
    R(6) = LDS64((R(4)+0x48ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa3e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa3e80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa3e9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3ea2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa3eacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3eb9; }
    goto L_1aa3eb0;
L_1aa3eb0:
    R(0) = 0x1d27440ull;
    goto L_1aa3ecc;
L_1aa3eb9:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8b58ull;
    R(4) -= 8; STS64(R(4), 0x1aa3eccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3ecc;
L_1aa3ecc:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x23aull);
    R(2) = (uint32_t)(0x88ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3eedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3f63; }
    goto L_1aa3ef2;
L_1aa3ef2:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3f00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a8a4c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3f63; }
    goto L_1aa3f08;
L_1aa3f08:
    R(7) = (R(6)+0x8ull);
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3f1e; }
    goto L_1aa3f16;
L_1aa3f16:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3f1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3f1e;
L_1aa3f1e:
    R(1) = (R(6)+0x80ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1aa3f34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1923ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3f43; }
    goto L_1aa3f3b;
L_1aa3f3b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3f43; }
    goto L_1aa3f40;
L_1aa3f40:
    ST64((R(0)), R(3));
    goto L_1aa3f43;
L_1aa3f43:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa3f50; }
    goto L_1aa3f48;
L_1aa3f48:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa3f50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa3f50;
L_1aa3f50:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa3f63:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa3f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa3f80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(3) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa400c; }
    goto L_1aa3f9c;
L_1aa3f9c:
    R(4) -= 8; STS64(R(4), 0x1aa3fa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa3fa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa3fb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa3fc0; }
    goto L_1aa3fb7;
L_1aa3fb7:
    R(8) = 0x1d27440ull;
    goto L_1aa3fd6;
L_1aa3fc0:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc268ull;
    R(4) -= 8; STS64(R(4), 0x1aa3fd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = R(0);
    goto L_1aa3fd6;
L_1aa3fd6:
    R(0) = LD64((R(7)));
    R(9) = 0x1d3bce0ull;
    R(2) = (uint32_t)(0x100ull);
    STS32((R(4)+0x20ull), 0x73ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa3ff3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa40df; }
    goto L_1aa3ffc;
L_1aa3ffc:
    R(8) = R(3);
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa400aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a7df60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa407f;
L_1aa400c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa40f4; }
    goto L_1aa4015;
L_1aa4015:
    R(4) -= 8; STS64(R(4), 0x1aa401aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa4022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa402bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4038; }
    goto L_1aa402f;
L_1aa402f:
    R(8) = 0x1d27440ull;
    goto L_1aa404e;
L_1aa4038:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc238ull;
    R(4) -= 8; STS64(R(4), 0x1aa404bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = R(0);
    goto L_1aa404e;
L_1aa404e:
    R(10) = LD64((R(7)));
    R(9) = 0x1d3bce0ull;
    R(2) = (uint32_t)(0x118ull);
    STS32((R(4)+0x20ull), 0x77ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa406cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa40df; }
    goto L_1aa4071;
L_1aa4071:
    R(8) = R(3);
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa407full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a7d550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa407f;
L_1aa407f:
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa40e1; }
    goto L_1aa4087;
L_1aa4087:
    R(7) = (R(6)+0x8ull);
    STS64((R(4)+0x50ull), R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa409d; }
    goto L_1aa4095;
L_1aa4095:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa409dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa409d;
L_1aa409d:
    R(1) = (R(6)+0x10ull);
    R(8) = (R(4)+0x48ull);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1aa40b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1923ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa40bf; }
    goto L_1aa40b7;
L_1aa40b7:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa40bf; }
    goto L_1aa40bc;
L_1aa40bc:
    ST64((R(0)), R(3));
    goto L_1aa40bf;
L_1aa40bf:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa40e1; }
    goto L_1aa40c4;
L_1aa40c4:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1aa40ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa40df:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa40e1;
L_1aa40e1:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aa40f4:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa4110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1aa4110:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x1aa4125ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1aa4910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4138; }
    goto L_1aa412d;
L_1aa412d:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1aa4138:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aa4143ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1aa3f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = LD64((R(7)));
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(7);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8))); R(4) -= 8; STS64(R(4), 0x1aa4154ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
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

void F_1aa4170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1aa4170:
    TAIL F_1aa3f80(c); return;
}

void F_1aa4180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa4180:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_1aa41f7; }
    goto L_1aa4190;
L_1aa4190:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(6));
    R(6) = (uint32_t)(LD32((R(1)+0x28ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa41ac; }
    goto L_1aa41a8;
L_1aa41a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1aa41d4;
L_1aa41ac:
    R(4) -= 8; STS64(R(4), 0x1aa41b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3bbc0ull;
    STS32((R(4)+0x20ull), 0x85ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa41d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aa41d4;
L_1aa41d4:
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(7)+0x40ull), R(0));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa41f2; }
    goto L_1aa41e2;
L_1aa41e2:
    R(0) = LD64((R(7)+0x40ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1aa41f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1aa41e2; }
    goto L_1aa41f2;
L_1aa41f2:
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1aa41f7;
L_1aa41f7:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa4200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa4200:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(1)+0x8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1aa4229ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(5)+0xecull)));
    R(1) = (uint32_t)(0x0ull);
    R(2) = LD64((R(5)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(2)+R(7)*8);
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4271; }
    goto L_1aa424d;
L_1aa424d:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1aa4260;
L_1aa4260:
    R(1) = LD64((R(8)+R(3)));
    ST64((R(3)), R(1));
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1aa426full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aa4260; }
    goto L_1aa4271;
L_1aa4271:
    R(1) = LD64((R(5)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa427aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1aa42a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1aa42a0:
    R(0) = 0x20b4218ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aa42b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1aa42b0:
    R(0) = 0x1d3bb40ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aa42c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa42c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(1)+0x8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1aa42e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(5)+0x7cull)));
    R(1) = (uint32_t)(0x0ull);
    R(2) = LD64((R(5)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(2)+R(7)*8);
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4321; }
    goto L_1aa4307;
L_1aa4307:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1aa4310;
L_1aa4310:
    R(1) = LD64((R(8)+R(3)));
    ST64((R(3)), R(1));
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1aa431full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aa4310; }
    goto L_1aa4321;
L_1aa4321:
    R(1) = LD64((R(5)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa432aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1aa4350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa4350:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(1)+0x8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1aa4379ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(5)+0xb4ull)));
    R(1) = (uint32_t)(0x0ull);
    R(2) = LD64((R(5)+0x88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(2)+R(7)*8);
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa43c1; }
    goto L_1aa439d;
L_1aa439d:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1aa43b0;
L_1aa43b0:
    R(1) = LD64((R(8)+R(3)));
    ST64((R(3)), R(1));
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1aa43bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aa43b0; }
    goto L_1aa43c1;
L_1aa43c1:
    R(1) = LD64((R(5)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa43caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1aa43f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1aa43f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa4406ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x8ull));
    R(3) = (uint32_t)(LD32((R(7)+0xecull)));
    R(4) -= 8; STS64(R(4), 0x1aa4415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1aa4430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1aa4430:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa4446ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x8ull));
    R(3) = (uint32_t)(LD32((R(7)+0x7cull)));
    R(4) -= 8; STS64(R(4), 0x1aa4452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1aa4460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1aa4460:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa4476ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x8ull));
    R(3) = (uint32_t)(LD32((R(7)+0xb4ull)));
    R(4) -= 8; STS64(R(4), 0x1aa4485ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1aa44a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1aa44a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa44b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x8ull));
    R(3) = (uint32_t)(LD32((R(7)+0x44ull)));
    R(4) -= 8; STS64(R(4), 0x1aa44c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1aa44d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1aa44d0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(0) = R(1);
    x5_ = XLD((R(2)+0x8ull), 4);
    x3_ = x0_;
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)), x6_, 16);
    x4_ = x1_;
    x6_ = XLD((R(2)+0xcull), 4);
    x2_ = x6_;
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x5_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(1)), x6_, 4);
    x6_ = XLDS((R(4)), 16);
    XST((R(1)+0x4ull), x4_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XST((R(1)+0xcull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1aa4580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1aa4580:
    R(0) = 0x20b4100ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aa4590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa4590:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(1)+0x8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1aa45b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(5)+0x44ull)));
    R(1) = (uint32_t)(0x0ull);
    R(2) = LD64((R(5)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(2)+R(7)*8);
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa45f1; }
    goto L_1aa45d7;
L_1aa45d7:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1aa45e0;
L_1aa45e0:
    R(1) = LD64((R(8)+R(3)));
    ST64((R(3)), R(1));
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1aa45efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aa45e0; }
    goto L_1aa45f1;
L_1aa45f1:
    R(1) = LD64((R(5)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa45faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1aa4620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa4620:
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
    if (CC_NE(&F)) { goto L_1aa4649; }
    goto L_1aa4644;
L_1aa4644:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_1aa4650;
L_1aa4649:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa466d; }
    goto L_1aa4650;
L_1aa4650:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1aa4668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa0f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_1aa466f;
L_1aa466d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa466f;
L_1aa466f:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa4699; }
    goto L_1aa4681;
L_1aa4681:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa468c; }
    goto L_1aa4686;
L_1aa4686:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_1aa468c;
L_1aa468c:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1aa4697ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aa4681; }
    goto L_1aa4699;
L_1aa4699:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa46ab; }
    goto L_1aa46a5;
L_1aa46a5:
    R(0) = LD64((R(6)));
    ST64((R(1)), R(0));
    goto L_1aa46ab;
L_1aa46ab:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1aa46cb; }
    goto L_1aa46b4;
L_1aa46b4:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa46cb; }
    goto L_1aa46b9;
L_1aa46b9:
    R(4) -= 8; STS64(R(4), 0x1aa46beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa46cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1aa46cb;
L_1aa46cb:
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

void F_1aa4700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1aa4700:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x1d3bb40ull;
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1aa4715ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1ce0270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4735; }
    goto L_1aa4719;
L_1aa4719:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d26c50ull;
    goto L_1aa4722;
L_1aa4722:
    R(1) = (uint32_t)(LD8((R(3)+R(0))));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(2)+R(0)+0xffffffffffffffffull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa473d; }
    goto L_1aa472f;
L_1aa472f:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x1aa4733ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_1aa4722; }
    goto L_1aa4735;
L_1aa4735:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1aa473d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1aa4750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_1aa4750:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(5) = R(2);
    R(0) = (R(4)+0x78ull);
    R(6) = R(1);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x53ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x48ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x56ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x42ull);
    R(4) -= 8; STS64(R(4), 0x1aa4785ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4790; }
    goto L_1aa4789;
L_1aa4789:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
L_1aa4790:
    R(8) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(1) = (R(6)+0x28ull);
    STS64((R(4)+0x60ull), R(3));
    R(9) = R(5);
    STS64((R(4)+0x68ull), R(7));
    R(2) = (uint32_t)(0x2ull);
    STS64((R(4)+0x40ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1aa47b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = (uint32_t)(LD32((R(6)+0x28ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa47c8; }
    goto L_1aa47c4;
L_1aa47c4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1aa47f0;
L_1aa47c8:
    R(4) -= 8; STS64(R(4), 0x1aa47cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3bbc0ull;
    STS32((R(4)+0x20ull), 0x52ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa47f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aa47f0;
L_1aa47f0:
    R(8) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(9) = R(5);
    R(2) = (uint32_t)(LD32((R(6)+0x28ull)));
    R(1) = R(0);
    ST64((R(6)+0x38ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa4808ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(6)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa481f; }
    goto L_1aa481a;
L_1aa481a:
    R(0) = R(7);
    goto L_1aa4847;
L_1aa481f:
    R(4) -= 8; STS64(R(4), 0x1aa4824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3bbc0ull;
    STS32((R(4)+0x20ull), 0x56ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa4847ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aa4847;
L_1aa4847:
    R(1) = (uint32_t)(LD32((R(6)+0x28ull)));
    R(9) = R(5);
    R(8) = (uint32_t)(LDS8((R(4)+0x70ull)));
    ST64((R(6)+0x30ull), R(0));
    R(2) = (uint32_t)((R(1)+R(1)*2));
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1aa4864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(6)+0x2cull)));
    R(14) = LDS64((R(4)+0x40ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa487a; }
    goto L_1aa4875;
L_1aa4875:
    R(0) = R(7);
    goto L_1aa48a2;
L_1aa487a:
    R(4) -= 8; STS64(R(4), 0x1aa487full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3bbc0ull;
    STS32((R(4)+0x20ull), 0x5aull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa48a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aa48a2;
L_1aa48a2:
    ST64((R(6)+0x48ull), R(0));
    { uint64_t a_ = LD32((R(6)+0x2cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa48f6; }
    goto L_1aa48ab;
L_1aa48ab:
    goto L_1aa48b0;
L_1aa48b0:
    R(1) = LD64((R(6)+0x48ull));
    R(9) = R(5);
    R(8) = (uint32_t)(LDS8((R(4)+0x70ull)));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0x1ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1aa48d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(6)+0x48ull));
    R(9) = R(5);
    R(8) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(2) = (uint32_t)(0x6ull);
    R(1) = (R(3)+R(0));
    R(4) -= 8; STS64(R(4), 0x1aa48efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x1aa48f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_1aa48b0; }
    goto L_1aa48f6;
L_1aa48f6:
    R(7) = LDS64((R(4)+0x68ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_1aa4910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1aa4910:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    R(0) = (R(5)+0x6full);
    STS64((R(4)+0x28ull), R(0));
    R(7) = R(1);
    R(0) = (R(5)+0x7ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x48ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x53ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x45ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x4dull);
    R(4) -= 8; STS64(R(4), 0x1aa4948ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4958; }
    goto L_1aa494c;
L_1aa494c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1aa4958:
    R(0) = (uint32_t)(LDS32((R(5)+0x7ull)));
    STS64((R(4)+0xa0ull), R(3));
    STS64((R(4)+0x70ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xbull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aa498a; }
    goto L_1aa4976;
L_1aa4976:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa4982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xbull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x7ull)));
    goto L_1aa498a;
L_1aa498a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa49c0; }
    goto L_1aa498f;
L_1aa498f:
    R(4) -= 8; STS64(R(4), 0x1aa4994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = (uint32_t)(0x98ull);
    R(8) = 0x1d3bce0ull;
    R(1) = R(0);
    R(0) = 0x1d3bd30ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((R(9)+0xffffffffffffff88ull));
    R(4) -= 8; STS64(R(4), 0x1aa49b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa4dcf;
L_1aa49c0:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    STS64((R(4)+0x68ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1aa49d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = LDS32((R(5)+0x7ull)), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(0));
    if (CC_A(&F)) { goto L_1aa49e9; }
    goto L_1aa49dd;
L_1aa49dd:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa49e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1aa49e9;
L_1aa49e9:
    STS64((R(4)+0x80ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4a5e; }
    goto L_1aa49f5;
L_1aa49f5:
    R(4) -= 8; STS64(R(4), 0x1aa49faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa4a02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa4a0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4a18; }
    goto L_1aa4a0f;
L_1aa4a0f:
    R(0) = 0x1d27440ull;
    goto L_1aa4a2b;
L_1aa4a18:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc200ull;
    R(4) -= 8; STS64(R(4), 0x1aa4a2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1aa4a2b;
L_1aa4a2b:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0xaaull);
    R(2) = (uint32_t)(0xf0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa4a4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4ad0; }
    goto L_1aa4a51;
L_1aa4a51:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa4a59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18c9600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(6) = R(0);
    goto L_1aa4ad3;
L_1aa4a5e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa5522; }
    goto L_1aa4a67;
L_1aa4a67:
    R(4) -= 8; STS64(R(4), 0x1aa4a6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa4a74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa4a7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4a8a; }
    goto L_1aa4a81;
L_1aa4a81:
    R(0) = 0x1d27440ull;
    goto L_1aa4a9d;
L_1aa4a8a:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc1d0ull;
    R(4) -= 8; STS64(R(4), 0x1aa4a9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1aa4a9d;
L_1aa4a9d:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0xacull);
    R(2) = (uint32_t)(0x108ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa4abeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4ad0; }
    goto L_1aa4ac3;
L_1aa4ac3:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa4acbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18c9510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(6) = R(0);
    goto L_1aa4ad3;
L_1aa4ad0:
    R(6) = R(13);
    goto L_1aa4ad3;
L_1aa4ad3:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    STS64((R(4)+0x78ull), R(12));
    STS64((R(4)+0x60ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1aa4ae9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa4af3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18ca020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(12) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa4b02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(6);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0xcull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS32((R(5)+0x13ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) -= 8; STS64(R(4), 0x1aa4b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18c9f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(2) = R(12);
    R(9) = LD64((R(7)));
    R(15) = R(0);
    STS64((R(5)+0x1full), R(0));
    R(8) = (uint32_t)((R(1)+R(1)*2));
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x1aa4b43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4bf6; }
    goto L_1aa4b4d;
L_1aa4b4d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa4bf6; }
    goto L_1aa4b5a;
L_1aa4b5a:
    goto L_1aa4b60;
L_1aa4b60:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*2);
    R(1) = (uint32_t)(LD8((R(12)+R(2)*4)));
    R(0) = (uint32_t)(LD8((R(12)+R(2)*4+0x3ull)));
    ST8((R(12)+R(2)*4), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(12)+R(2)*4+0x2ull)));
    ST8((R(12)+R(2)*4+0x3ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(12)+R(2)*4+0x1ull)));
    ST8((R(12)+R(2)*4+0x1ull), (uint64_t)(uint8_t)R(0));
    ST8((R(12)+R(2)*4+0x2ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(12)+R(2)*4+0x4ull)));
    R(0) = (uint32_t)(LD8((R(12)+R(2)*4+0x7ull)));
    ST8((R(12)+R(2)*4+0x4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(12)+R(2)*4+0x6ull)));
    ST8((R(12)+R(2)*4+0x7ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(12)+R(2)*4+0x5ull)));
    ST8((R(12)+R(2)*4+0x5ull), (uint64_t)(uint8_t)R(0));
    ST8((R(12)+R(2)*4+0x6ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(12)+R(2)*4+0x8ull)));
    R(0) = (uint32_t)(LD8((R(12)+R(2)*4+0xbull)));
    ST8((R(12)+R(2)*4+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(12)+R(2)*4+0xaull)));
    ST8((R(12)+R(2)*4+0xbull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(12)+R(2)*4+0x9ull)));
    ST8((R(12)+R(2)*4+0x9ull), (uint64_t)(uint8_t)R(0));
    ST8((R(12)+R(2)*4+0xaull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4bf0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4b60; }
    goto L_1aa4bf6;
L_1aa4bf6:
    R(0) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(3) = (uint32_t)(LDS32((R(5)+0x7full)));
    R(14) = (uint32_t)((R(0)+R(0)*2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_1aa4e27; }
    goto L_1aa4c0e;
L_1aa4c0e:
    { uint64_t a_ = LD8((R(6)+0xcull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = R(15);
    if (CC_E(&F)) { goto L_1aa4de6; }
    goto L_1aa4c1b;
L_1aa4c1b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4c57; }
    goto L_1aa4c20;
L_1aa4c20:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa4c30;
L_1aa4c30:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0x77ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa4c42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = (uint32_t)(LDS8((R(5)+0x77ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    R(3) = (R(3)+0x2ull);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4c51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c30; }
    goto L_1aa4c53;
L_1aa4c53:
    R(15) = LDS64((R(5)+0x1full));
    goto L_1aa4c57;
L_1aa4c57:
    R(3) = (uint32_t)(LDS32((R(5)+0x7full)));
    goto L_1aa4c5a;
L_1aa4c5a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4caf; }
    goto L_1aa4c5f;
L_1aa4c5f:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa4c67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18c9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(8) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(2) = R(0);
    R(9) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(7);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x1aa4c7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4cac; }
    goto L_1aa4c83;
L_1aa4c83:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(6)+0x68ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa4cac; }
    goto L_1aa4c8c;
L_1aa4c8c:
    goto L_1aa4c90;
L_1aa4c90:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(3)+R(2)*2)));
    R(0) = (uint32_t)(LD8((R(3)+R(2)*2+0x1ull)));
    ST8((R(3)+R(2)*2), (uint64_t)(uint8_t)R(0));
    ST8((R(3)+R(2)*2+0x1ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(6)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4caaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c90; }
    goto L_1aa4cac;
L_1aa4cac:
    R(3) = (uint32_t)(LDS32((R(5)+0x7full)));
    goto L_1aa4caf;
L_1aa4caf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4ce6; }
    goto L_1aa4cb4;
L_1aa4cb4:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa4cbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1aa1110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa4ccbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(2));
    R(9) = R(7);
    R(2) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aa4ce3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6cac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LDS32((R(5)+0x7full)));
    goto L_1aa4ce6;
L_1aa4ce6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4d53; }
    goto L_1aa4ceb;
L_1aa4ceb:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa4cf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1aa0fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(2) = R(0);
    R(9) = LD64((R(7)));
    R(3) = R(0);
    R(8) = (uint32_t)((R(1)+R(1)*2));
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x1aa4d0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4d53; }
    goto L_1aa4d13;
L_1aa4d13:
    R(1) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (uint32_t)((R(1)+R(1)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4d53; }
    goto L_1aa4d20;
L_1aa4d20:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(3)+R(2)*4)));
    R(0) = (uint32_t)(LD8((R(3)+R(2)*4+0x3ull)));
    ST8((R(3)+R(2)*4+0x3ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(3)+R(2)*4+0x1ull)));
    ST8((R(3)+R(2)*4), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+R(2)*4+0x2ull)));
    ST8((R(3)+R(2)*4+0x2ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+R(2)*4+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4d51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4d20; }
    goto L_1aa4d53;
L_1aa4d53:
    R(0) = (uint32_t)(LDS32((R(5)+0xbull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4f89; }
    goto L_1aa4d5e;
L_1aa4d5e:
    R(9) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(1) = (R(6)+0x90ull);
    R(8) = (uint32_t)(LDS32((R(5)+0x7ull)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa4d76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b3f580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4ffd; }
    goto L_1aa4d7e;
L_1aa4d7e:
    R(4) -= 8; STS64(R(4), 0x1aa4d83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x12full);
    R(0) = 0x1d3bda0ull;
    STS64((R(4)+0x20ull), R(0));
    goto L_1aa4d98;
L_1aa4d98:
    R(8) = 0x1d3bce0ull;
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x1aa4da9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = LD64((R(6)));
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa4db6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa4db8;
L_1aa4db8:
    R(12) = LDS64((R(4)+0x78ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_1aa4dc2;
L_1aa4dc2:
    R(6) = LDS64((R(4)+0x80ull));
    R(14) = LDS64((R(4)+0x68ull));
    goto L_1aa4dcf;
L_1aa4dcf:
    R(3) = LDS64((R(4)+0xa0ull));
    R(13) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1aa4de6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4de9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c57; }
    goto L_1aa4def;
L_1aa4def:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa4e00;
L_1aa4e00:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0x77ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa4e12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = (uint32_t)(LDS8((R(5)+0x77ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(3) = (R(3)+0x4ull);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4e20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4e00; }
    goto L_1aa4e22;
L_1aa4e22:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4e22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c53;
L_1aa4e27:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4ecb; }
    goto L_1aa4e30;
L_1aa4e30:
    { uint64_t a_ = LD8((R(6)+0xcull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4e7b; }
    goto L_1aa4e36;
L_1aa4e36:
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)((R(14)+R(14)));
    R(2) = R(15);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa4e45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4e49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c5a; }
    goto L_1aa4e4f;
L_1aa4e4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4e52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c5a; }
    goto L_1aa4e58;
L_1aa4e58:
    R(2) = R(15);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa4e60;
L_1aa4e60:
    R(1) = (uint32_t)(LD8((R(2))));
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(2) = (R(2)+0x2ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4e74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4e60; }
    goto L_1aa4e76;
L_1aa4e76:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4e76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c5a;
L_1aa4e7b:
    R(3) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4e81ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c57; }
    goto L_1aa4e87;
L_1aa4e87:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa4e90;
L_1aa4e90:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0x77ull);
    R(8) = (uint32_t)(0x2ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa4ea2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4eb6; }
    goto L_1aa4ea8;
L_1aa4ea8:
    R(1) = (uint32_t)(LDS8((R(5)+0x77ull)));
    R(0) = (uint32_t)(LDS8((R(5)+0x78ull)));
    STS8((R(5)+0x77ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0x78ull), (uint64_t)(uint8_t)R(1));
    goto L_1aa4eb6;
L_1aa4eb6:
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4ec4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4e90; }
    goto L_1aa4ec6;
L_1aa4ec6:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4ec6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c53;
L_1aa4ecb:
    { uint64_t a_ = LD8((R(6)+0xcull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4f2a; }
    goto L_1aa4ed1;
L_1aa4ed1:
    R(3) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4ed7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c57; }
    goto L_1aa4edd;
L_1aa4edd:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa4ee0;
L_1aa4ee0:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0x77ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa4ef2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa4f14; }
    goto L_1aa4ef8;
L_1aa4ef8:
    R(1) = (uint32_t)(LDS8((R(5)+0x77ull)));
    R(0) = (uint32_t)(LDS8((R(5)+0x7aull)));
    STS8((R(5)+0x77ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x79ull)));
    STS8((R(5)+0x7aull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0x78ull)));
    STS8((R(5)+0x78ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0x79ull), (uint64_t)(uint8_t)R(1));
    goto L_1aa4f14;
L_1aa4f14:
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4f23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4ee0; }
    goto L_1aa4f25;
L_1aa4f25:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4f25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c53;
L_1aa4f2a:
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)((R(14)*4));
    R(2) = R(15);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa4f3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4f41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c5a; }
    goto L_1aa4f47;
L_1aa4f47:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4f4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c5a; }
    goto L_1aa4f50;
L_1aa4f50:
    R(2) = (R(15)+0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa4f60;
L_1aa4f60:
    R(1) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    R(0) = (uint32_t)(LD8((R(2)+0x2ull)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    ST8((R(2)+0x2ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4f82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4f60; }
    goto L_1aa4f84;
L_1aa4f84:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4f84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4c5a;
L_1aa4f89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4ffd; }
    goto L_1aa4f8e;
L_1aa4f8e:
    R(8) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(1) = (R(6)+0xc0ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa4fa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a96d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa4fc5; }
    goto L_1aa4fa6;
L_1aa4fa6:
    R(4) -= 8; STS64(R(4), 0x1aa4fabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x139ull);
    R(0) = 0x1d3bdc0ull;
    STS64((R(4)+0x20ull), R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa4fc0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4d98;
L_1aa4fc5:
    R(0) = (uint32_t)(LDS32((R(5)+0xfull)));
    R(1) = (R(6)+0x90ull);
    { uint64_t a_ = LD8((R(6)+0xcull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    ST32((R(6)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x8ull), R(12));
    if (CC_E(&F)) { goto L_1aa4fee; }
    goto L_1aa4fe4;
L_1aa4fe4:
    ST64((R(1)+0x20ull), R(13));
    ST64((R(1)+0x28ull), R(15));
    goto L_1aa4ff6;
L_1aa4fee:
    ST64((R(1)+0x20ull), R(15));
    ST64((R(1)+0x28ull), R(13));
    goto L_1aa4ff6;
L_1aa4ff6:
    ST64((R(6)+0xc0ull), R(1));
    goto L_1aa4ffd;
L_1aa4ffd:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa5009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    XST((R(6)+0x38ull), x0_, 4);
    R(1) = (R(6)+0x20ull);
    R(8) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(9) = R(7);
    R(2) = (uint32_t)(0x6ull);
    R(4) -= 8; STS64(R(4), 0x1aa5024ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa5030ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa504e; }
    goto L_1aa5036;
L_1aa5036:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa503eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1aa1070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = LD64((R(7)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(6)+0x78ull));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x1aa504eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_1aa504e;
L_1aa504e:
    { uint64_t a_ = LDS32((R(5)+0x13ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa551a; }
    goto L_1aa5058;
L_1aa5058:
    { uint64_t a_ = LDS32((R(5)+0x7ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_AE(&F)) { goto L_1aa5070; }
    goto L_1aa5061;
L_1aa5061:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa506dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1aa5070;
L_1aa5070:
    R(3) = LD64((R(6)+0x50ull));
    { uint64_t a_ = LDS32((R(5)+0x17ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa50f7; }
    goto L_1aa507a;
L_1aa507a:
    { uint64_t a_ = LD8((R(6)+0xcull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa50b8; }
    goto L_1aa5080;
L_1aa5080:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5244; }
    goto L_1aa5089;
L_1aa5089:
    goto L_1aa5090;
L_1aa5090:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0x77ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa50a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = (uint32_t)(LDS8((R(5)+0x77ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    R(3) = (R(3)+0x2ull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa50b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa5090; }
    goto L_1aa50b3;
L_1aa50b3:
    goto L_1aa5244;
L_1aa50b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5244; }
    goto L_1aa50c1;
L_1aa50c1:
    goto L_1aa50d0;
L_1aa50d0:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0x77ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa50e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = (uint32_t)(LDS8((R(5)+0x77ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(3) = (R(3)+0x4ull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa50f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa50d0; }
    goto L_1aa50f2;
L_1aa50f2:
    goto L_1aa5244;
L_1aa50f7:
    { uint64_t a_ = LDS8((R(5)+0x7full)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa519b; }
    goto L_1aa5101;
L_1aa5101:
    { uint64_t a_ = LD8((R(6)+0xcull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa514b; }
    goto L_1aa5107;
L_1aa5107:
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)((R(14)+R(14)));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa5116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5244; }
    goto L_1aa5120;
L_1aa5120:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5244; }
    goto L_1aa5129;
L_1aa5129:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa5130;
L_1aa5130:
    R(1) = (uint32_t)(LD8((R(3))));
    R(0) = (uint32_t)(LD8((R(3)+0x1ull)));
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(3) = (R(3)+0x2ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa5144ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa5130; }
    goto L_1aa5146;
L_1aa5146:
    goto L_1aa5244;
L_1aa514b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5244; }
    goto L_1aa5154;
L_1aa5154:
    goto L_1aa5160;
L_1aa5160:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0x77ull);
    R(8) = (uint32_t)(0x2ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa5172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5186; }
    goto L_1aa5178;
L_1aa5178:
    R(1) = (uint32_t)(LDS8((R(5)+0x77ull)));
    R(0) = (uint32_t)(LDS8((R(5)+0x78ull)));
    STS8((R(5)+0x77ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0x78ull), (uint64_t)(uint8_t)R(1));
    goto L_1aa5186;
L_1aa5186:
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa5194ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa5160; }
    goto L_1aa5196;
L_1aa5196:
    goto L_1aa5244;
L_1aa519b:
    { uint64_t a_ = LD8((R(6)+0xcull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa51f7; }
    goto L_1aa51a1;
L_1aa51a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5244; }
    goto L_1aa51aa;
L_1aa51aa:
    goto L_1aa51b0;
L_1aa51b0:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0x77ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa51c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa51e4; }
    goto L_1aa51c8;
L_1aa51c8:
    R(1) = (uint32_t)(LDS8((R(5)+0x77ull)));
    R(0) = (uint32_t)(LDS8((R(5)+0x7aull)));
    STS8((R(5)+0x77ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x79ull)));
    STS8((R(5)+0x7aull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0x78ull)));
    STS8((R(5)+0x78ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0x79ull), (uint64_t)(uint8_t)R(1));
    goto L_1aa51e4;
L_1aa51e4:
    R(0) = (uint32_t)(LDS16((R(5)+0x77ull)));
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa51f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa51b0; }
    goto L_1aa51f5;
L_1aa51f5:
    goto L_1aa5244;
L_1aa51f7:
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)((R(14)*4));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa520aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5244; }
    goto L_1aa5210;
L_1aa5210:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5244; }
    goto L_1aa5215;
L_1aa5215:
    R(2) = (R(3)+0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa5220;
L_1aa5220:
    R(1) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    R(0) = (uint32_t)(LD8((R(2)+0x2ull)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    ST8((R(2)+0x2ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa5242ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa5220; }
    goto L_1aa5244;
L_1aa5244:
    R(1) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(0) = (uint32_t)(0x4ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(3) = R(0);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa52c6; }
    goto L_1aa5265;
L_1aa5265:
    R(4) -= 8; STS64(R(4), 0x1aa526aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa5272ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa527bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa528b; }
    goto L_1aa527f;
L_1aa527f:
    R(12) = 0x1d27440ull;
    R(0) = R(12);
    goto L_1aa52a5;
L_1aa528b:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x1aa529eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(12) = 0x1d27440ull;
    goto L_1aa52a5;
L_1aa52a5:
    R(10) = LD64((R(14)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x1abull);
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa52c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_1aa52d0;
L_1aa52c6:
    R(0) = R(13);
    R(12) = 0x1d27440ull;
    goto L_1aa52d0;
L_1aa52d0:
    R(1) = (uint32_t)(LD32((R(6)+0x68ull)));
    ST64((R(6)+0x58ull), R(0));
    R(0) = (uint32_t)(0x4ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(3) = R(0);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5345; }
    goto L_1aa52f2;
L_1aa52f2:
    R(4) -= 8; STS64(R(4), 0x1aa52f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa52ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa5308ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa5311; }
    goto L_1aa530c;
L_1aa530c:
    R(0) = R(12);
    goto L_1aa5324;
L_1aa5311:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x1aa5324ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_1aa5324;
L_1aa5324:
    R(10) = LD64((R(14)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x1acull);
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa5343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_1aa5348;
L_1aa5345:
    R(0) = R(13);
    goto L_1aa5348;
L_1aa5348:
    R(8) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(1) = R(7);
    R(2) = LD64((R(6)+0x58ull));
    ST64((R(6)+0x60ull), R(0));
    R(0) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa5360ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS32((R(5)+0x7ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aa53c2; }
    goto L_1aa5366;
L_1aa5366:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa5383; }
    goto L_1aa536e;
L_1aa536e:
    goto L_1aa5370;
L_1aa5370:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa537cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa5381ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa5370; }
    goto L_1aa5383;
L_1aa5383:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa53a3; }
    goto L_1aa538b;
L_1aa538b:
    goto L_1aa5390;
L_1aa5390:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa539cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa53a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa5390; }
    goto L_1aa53a3;
L_1aa53a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa53c2; }
    goto L_1aa53a8;
L_1aa53a8:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1aa53b0;
L_1aa53b0:
    R(1) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa53bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa53c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa53b0; }
    goto L_1aa53c2;
L_1aa53c2:
    R(8) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    R(2) = LD64((R(6)+0x60ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa53d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS8((R(5)+0x6full)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa547f; }
    goto L_1aa53e0;
L_1aa53e0:
    R(0) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa542f; }
    goto L_1aa53ed;
L_1aa53ed:
    goto L_1aa53f0;
L_1aa53f0:
    R(2) = LD64((R(6)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+R(8)*4+0x3ull)));
    R(1) = (uint32_t)(LD8((R(2)+R(8)*4)));
    ST8((R(2)+R(8)*4), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(8)*4+0x2ull)));
    ST8((R(2)+R(8)*4+0x3ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2)+R(8)*4+0x1ull)));
    ST8((R(2)+R(8)*4+0x1ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+R(8)*4+0x2ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD32((R(6)+0x68ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa542dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa53f0; }
    goto L_1aa542f;
L_1aa542f:
    R(0) = (uint32_t)(LD32((R(6)+0x68ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa547f; }
    goto L_1aa543c;
L_1aa543c:
    goto L_1aa5440;
L_1aa5440:
    R(2) = LD64((R(6)+0x58ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+R(8)*4+0x3ull)));
    R(1) = (uint32_t)(LD8((R(2)+R(8)*4)));
    ST8((R(2)+R(8)*4), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(8)*4+0x2ull)));
    ST8((R(2)+R(8)*4+0x3ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2)+R(8)*4+0x1ull)));
    ST8((R(2)+R(8)*4+0x1ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+R(8)*4+0x2ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD32((R(6)+0x68ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa547dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa5440; }
    goto L_1aa547f;
L_1aa547f:
    R(4) -= 8; STS64(R(4), 0x1aa5484ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa548cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa5495ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa54af; }
    goto L_1aa5499;
L_1aa5499:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c38ull;
    R(4) -= 8; STS64(R(4), 0x1aa54acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(12) = R(0);
    goto L_1aa54af;
L_1aa54af:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3bce0ull;
    R(8) = R(12);
    STS32((R(4)+0x20ull), 0x1c7ull);
    R(2) = (uint32_t)(0x40ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa54d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa54e0; }
    goto L_1aa54d5;
L_1aa54d5:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa54ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a7d520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(13) = R(0);
    goto L_1aa54e0;
L_1aa54e0:
    ST64((R(6)+0x88ull), R(13));
    R(2) = R(7);
    R(8) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1aa54f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a81a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa551a; }
    goto L_1aa54fb;
L_1aa54fb:
    R(4) -= 8; STS64(R(4), 0x1aa5500ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x1cbull);
    R(0) = 0x1d3bde0ull;
    STS64((R(4)+0x20ull), R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa5515ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4d98;
L_1aa551a:
    R(0) = R(6);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa551dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4db8;
L_1aa5522:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aa5524ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1aa4dc2;
}

void F_1aa5530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_1aa5530:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xf8ull)));
    R(5) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(14) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa558e; }
    goto L_1aa5554;
L_1aa5554:
    STS64((R(4)+0x30ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1aa5562;
L_1aa5562:
    R(0) = LD64((R(6)+0xf0ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(5));
    R(2) = R(14);
    R(1) = LD64((R(3)+R(0)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa557aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1aa5582ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1aa5562; }
    goto L_1aa5584;
L_1aa5584:
    R(7) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    goto L_1aa558e;
L_1aa558e:
    R(5) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_1aa55a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1aa55a0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5738; }
    goto L_1aa55bf;
L_1aa55bf:
    ST64((R(0)+0x8ull), R(6));
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0x20ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1aa55e0;
L_1aa55e0:
    R(14) = (uint32_t)(LD32((R(7))));
    R(8) = (R(5)+0xffffffffffffffc7ull);
    R(2) = LD64((R(3)+0x10ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(3)+0x8ull));
    STS8((R(4)+0x38ull), 0x1ull);
    STS8((R(4)+0x30ull), 0x1ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1aa560bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD16((R(3)+0x70ull)));
    R(9) = (R(3)+0x60ull);
    ST16((R(5)+0x6full), (uint64_t)(uint16_t)R(0));
    R(8) = (R(3)+0x24ull);
    R(0) = (uint32_t)(LD8((R(3)+0x72ull)));
    R(2) = (R(5)+0xffffffffffffffc7ull);
    STS64((R(4)+0x40ull), R(13));
    x_XORPS(&x0_, x0_);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x1ull);
    R(0) = (R(5)+0x6full);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff7ull);
    XST((R(5)+0x17ull), x0_, 16);
    x0_ = XLD((R(3)+0x6cull), 4);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    ST32((R(5)+0x7ull), 0xffffffffull);
    ST16((R(5)+0xfull), (uint64_t)(uint16_t)R(13));
    ST32((R(5)+0x13ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x27ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x2bull), 0x7f7fffffull);
    R(4) -= 8; STS64(R(4), 0x1aa567aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1aa6d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5702; }
    goto L_1aa5682;
L_1aa5682:
    R(1) = LD64((R(3)+0x18ull));
    x0_ = XLD((R(5)+0x2bull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x34ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1aa5702; }
    goto L_1aa5691;
L_1aa5691:
    x0_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(5)+0x7ull), 8);
    XST((R(1)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(5)+0xfull)));
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(0));
    x0_ = XLD((R(5)+0x13ull), 4);
    XST((R(1)+0x1cull), x0_, 4);
    x1_ = XLD((R(5)+0x17ull), 4);
    XST((R(1)+0x20ull), x1_, 4);
    x0_ = XLD((R(5)+0x1bull), 4);
    XST((R(1)+0x24ull), x0_, 4);
    x1_ = XLD((R(5)+0x1full), 4);
    XST((R(1)+0x28ull), x1_, 4);
    x0_ = XLD((R(5)+0x23ull), 4);
    XST((R(1)+0x2cull), x0_, 4);
    x1_ = XLD((R(5)+0x27ull), 4);
    XST((R(1)+0x30ull), x1_, 4);
    x0_ = XLD((R(5)+0x2bull), 4);
    XST((R(1)+0x34ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x2full)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x18ull));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(14));
    ST8((R(3)+0x20ull), 0x1ull);
    goto L_1aa5702;
L_1aa5702:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1aa570aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1aa55e0; }
    goto L_1aa5710;
L_1aa5710:
    R(15) = LDS64((R(4)+0xc0ull));
    R(14) = LDS64((R(4)+0xc8ull));
    R(13) = LDS64((R(4)+0x108ull));
    R(12) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0xf0ull));
    goto L_1aa5738;
L_1aa5738:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1aa5750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1aa5750:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x20ull));
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5783; }
    goto L_1aa5771;
L_1aa5771:
    R(4) -= 8; STS64(R(4), 0x1aa5776ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa5783ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1aa5783;
L_1aa5783:
    R(3) = LD64((R(6)+0x28ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)+0x20ull), R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa57a4; }
    goto L_1aa5792;
L_1aa5792:
    R(4) -= 8; STS64(R(4), 0x1aa5797ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa57a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1aa57a4;
L_1aa57a4:
    R(3) = LD64((R(6)+0x38ull));
    ST64((R(6)+0x28ull), R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa57c3; }
    goto L_1aa57b1;
L_1aa57b1:
    R(4) -= 8; STS64(R(4), 0x1aa57b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa57c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1aa57c3;
L_1aa57c3:
    R(3) = LD64((R(6)+0x30ull));
    ST64((R(6)+0x38ull), R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa57e2; }
    goto L_1aa57d0;
L_1aa57d0:
    R(4) -= 8; STS64(R(4), 0x1aa57d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa57e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1aa57e2;
L_1aa57e2:
    ST64((R(6)+0x30ull), R(7));
    ST64((R(6)+0x18ull), R(7));
    R(7) = LD64((R(6)+0x10ull));
    R(1) = LD64((R(7)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa57f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = (R(6)+0xfffffffffffffff0ull);
    R(1) = (R(7)+0xb8ull);
    STS64((R(4)+0x40ull), R(14));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1aa5811ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_19148f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x8ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aa581dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5853; }
    goto L_1aa5821;
L_1aa5821:
    { uint64_t a_ = LD8((R(14)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(14);
    R(3) = (uint32_t)(LD16((R(6)+0xfffffffffffffff8ull)));
    R(7) = LD64((R(6)+0x10ull));
    R(0) = LD64((R(14)));
    if (CC_E(&F)) { goto L_1aa583d; }
    goto L_1aa5836;
L_1aa5836:
    R(2) = (uint32_t)(0x1ull);
    goto L_1aa583f;
L_1aa583d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa583f;
L_1aa583f:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1aa5842ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa5851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1aa5530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1aa587d;
L_1aa5853:
    R(4) -= 8; STS64(R(4), 0x1aa5858ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0x7eull);
    R(8) = 0x1d3bbc0ull;
    R(1) = R(0);
    R(0) = 0x1d3bc10ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((R(9)+0xffffffffffffff8aull));
    R(4) -= 8; STS64(R(4), 0x1aa587dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1aa587d;
L_1aa587d:
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_1aa58a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x8_ = c->x[8];
L_1aa58a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x70ull), x8_, 16);
    R(3) = R(9);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(5) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa58ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; F_1aa4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6da9cull, 4);
    R(9) = (R(4)+0x40ull);
    x5_ = XLD((R(6)+0x8ull), 4);
    R(1) = (R(4)+0xa0ull);
    x3_ = XLD((R(6)), 4);
    x0_ = x5_;
    x_ADDSS(&x3_, XLD((R(6)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x14ull), 4));
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, XLD((R(6)+0x10ull), 4));
    x4_ = XLD((R(6)+0xcull), 4);
    x_SUBSS(&x4_, XLD((R(6)), 4));
    R(0) = LD64((R(5)+0x48ull));
    R(8) = LD64((R(5)+0x30ull));
    R(2) = LD64((R(5)+0x40ull));
    x_MULSS(&x3_, x8_);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x38ull));
    x_MULSS(&x2_, x8_);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(4)+0x30ull);
    x_MULSS(&x0_, x8_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x50ull);
    x_UNPCKLPS(&x2_, x1_);
    x_MULSS(&x4_, x8_);
    STS64((R(4)+0x30ull), R(3));
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x14ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x_SUBSS(&x0_, x5_);
    x2_ = XLD((R(6)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0x4ull), 4));
    XSTS((R(4)+0x50ull), x3_, 16);
    x3_ = x4_;
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x0_, x8_);
    STS32((R(4)+0x3cull), 0x0ull);
    x_MULSS(&x2_, x8_);
    STS64((R(4)+0x20ull), R(0));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x60ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1aa59a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; F_1a9fd40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x28ull));
    x8_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; return;
}

void F_1aa59d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x3_ = c->x[3];
L_1aa59d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    XSTS((R(4)+0x20ull), x3_, 4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa59f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1aa4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0xb8ull));
    R(9) = (R(4)+0x70ull);
    R(8) = LD64((R(6)+0x30ull));
    R(1) = (R(4)+0xb0ull);
    R(2) = LD64((R(6)+0x40ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x48ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(6)+0x38ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0xa8ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    STS32((R(4)+0x6cull), 0x0ull);
    STS64((R(4)+0x50ull), 0x0ull);
    STS32((R(4)+0x58ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1aa5a7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1aa06d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_1aa5aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa5aa0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa5abeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa0e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)(LD32((R(3)+0x810ull)));
    R(7) = R(0);
    R(9) = LD64((R(3)+0x808ull));
    R(0) = (R(0)+R(8)*8);
    R(8) = R(7);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa5af8; }
    goto L_1aa5adb;
L_1aa5adb:
    goto L_1aa5ae0;
L_1aa5ae0:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5aeb; }
    goto L_1aa5ae5;
L_1aa5ae5:
    R(1) = LD64((R(9)));
    ST64((R(8)), R(1));
    goto L_1aa5aeb;
L_1aa5aeb:
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1aa5af6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aa5ae0; }
    goto L_1aa5af8;
L_1aa5af8:
    { uint64_t a_ = LD32((R(3)+0x814ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)+0x808ull));
    if (CC_L(&F)) { goto L_1aa5b2d; }
    goto L_1aa5b08;
L_1aa5b08:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa5b16; }
    goto L_1aa5b0d;
L_1aa5b0d:
    ST8((R(3)+0x800ull), 0x0ull);
    goto L_1aa5b2d;
L_1aa5b16:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5b2d; }
    goto L_1aa5b1b;
L_1aa5b1b:
    R(4) -= 8; STS64(R(4), 0x1aa5b20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa5b2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1aa5b2d;
L_1aa5b2d:
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0x814ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    ST64((R(3)+0x808ull), R(7));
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

void F_1aa5b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1aa5b50:
    R(0) = 0x1a953a0ull;
    ST64(0x20b4130ull, R(0));
    ST64(0x20b4168ull, R(0));
    R(0) = 0x1a94880ull;
    ST64(0x20b41a0ull, R(0));
    R(0) = 0x1aa7a00ull;
    ST64(0x20b41d8ull, R(0));
    R(0) = 0x1a95bf0ull;
    ST64(0x20b4210ull, R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aa5b90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1aa5b90:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1aa5bb2; }
    goto L_1aa5b9f;
L_1aa5b9f:
    goto L_1aa5ba0;
L_1aa5ba0:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa5bacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = LD32((R(3)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x1aa5bb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_1aa5ba0; }
    goto L_1aa5bb2;
L_1aa5bb2:
    { uint64_t a_ = LD32((R(3)+0x7cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5bd2; }
    goto L_1aa5bb8;
L_1aa5bb8:
    goto L_1aa5bc0;
L_1aa5bc0:
    R(0) = LD64((R(3)+0x50ull));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa5bccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = LD32((R(3)+0x7cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x1aa5bd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_1aa5bc0; }
    goto L_1aa5bd2;
L_1aa5bd2:
    { uint64_t a_ = LD32((R(3)+0xb4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5bf8; }
    goto L_1aa5bdb;
L_1aa5bdb:
    goto L_1aa5be0;
L_1aa5be0:
    R(0) = LD64((R(3)+0x88ull));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa5befull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = LD32((R(3)+0xb4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x1aa5bf6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_1aa5be0; }
    goto L_1aa5bf8;
L_1aa5bf8:
    { uint64_t a_ = LD32((R(3)+0xecull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5c19; }
    goto L_1aa5c01;
L_1aa5c01:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aa5c10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = LD32((R(3)+0xecull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x1aa5c17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_1aa5c01; }
    goto L_1aa5c19;
L_1aa5c19:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa5c31; }
    goto L_1aa5c1e;
L_1aa5c1e:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_1aa5c31:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1aa5c40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1aa5c40:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(2);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa5c59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x48ull);
    STS64((R(4)+0x30ull), R(3));
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1aa5c6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_19148f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x8ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aa5c78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1aa5c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1aa5c90:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(2);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa5ca9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x80ull);
    STS64((R(4)+0x30ull), R(3));
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1aa5cbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_19148f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x8ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aa5ccbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1aa5ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1aa5ce0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(2);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1aa5cf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x10ull);
    STS64((R(4)+0x30ull), R(3));
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1aa5d0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_19148f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x8ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aa5d18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1aa5d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1aa5d30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x814ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa5d63; }
    goto L_1aa5d4d;
L_1aa5d4d:
    R(4) -= 8; STS64(R(4), 0x1aa5d52ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1aa5aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST32((R(7)+0x810ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_1aa5d63:
    ST32((R(1)+0x810ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1aa5d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_1aa5d80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa5f44; }
    goto L_1aa5d95;
L_1aa5d95:
    R(1) = 0x4b0000ull;
    R(8) = (uint32_t)(LD32((R(1)+R(0)*4+0x15f5f4cull)));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    switch (R(8)) {
    case 0x1aa5daaull: goto L_1aa5daa;
    case 0x1aa5dc8ull: goto L_1aa5dc8;
    case 0x1aa5ddcull: goto L_1aa5ddc;
    case 0x1aa5dedull: goto L_1aa5ded;
    case 0x1aa5df9ull: goto L_1aa5df9;
    case 0x1aa5e62ull: goto L_1aa5e62;
    case 0x1aa5ee2ull: goto L_1aa5ee2;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(8))(c); return;
    }
L_1aa5daa:
    ST32((R(3)), 0x3ull);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1aa5dc8:
    x0_ = XLD((R(2)), 8);
    XST((R(3)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1aa5ddc:
    R(0) = LD64((R(2)));
    ST64((R(3)), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1aa5ded:
    ST32((R(3)), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1aa5df9:
    ST32((R(3)), 0x4ull);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(3)+0x20ull), R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x28ull)));
    ST8((R(3)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x29ull)));
    ST16((R(3)+0x29ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2bull)));
    ST8((R(3)+0x2bull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x20ull));
    R(0) = (R(1)+0x20ull);
    ST64((R(3)+0x30ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x70ull)); R(4) -= 8; STS64(R(4), 0x1aa5e59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST8((R(3)+0x38ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1aa5e62:
    ST32((R(3)), 0x5ull);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x20ull)));
    ST8((R(3)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x21ull)));
    ST16((R(3)+0x21ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x23ull)));
    ST8((R(3)+0x23ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(2)+0x28ull));
    ST64((R(3)+0x28ull), R(0));
    ST64((R(3)+0x30ull), R(0));
    STS32((R(4)+0x28ull), 0xcdcd0000ull);
    R(1) = LD64((R(0)+0x60ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x2cull), 0xcdcdcdcdull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    ST64((R(3)+0x38ull), R(1));
    XST((R(3)+0x40ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1aa5ee2:
    ST32((R(3)), 0x6ull);
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x1cull)));
    ST8((R(3)+0x1cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x1dull)));
    ST16((R(3)+0x1dull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x1full)));
    ST8((R(3)+0x1full), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x28ull), 0xcdcd0000ull);
    ST64((R(3)+0x20ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x2cull), 0xcdcdcdcdull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(3)+0x28ull), x0_, 16);
    goto L_1aa5f44;
L_1aa5f44:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_1aa5f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1aa5f70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    XST((R(0)+0x20ull), x3_, 4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(8);
    R(3) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aa5f9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f6da9cull, 4);
    R(9) = (R(4)+0x80ull);
    R(0) = LDS64((R(4)+0xd8ull));
    R(1) = (R(4)+0xd0ull);
    x6_ = XLD((R(3)), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    x4_ = XLD((R(3)+0x8ull), 4);
    x2_ = XLD((R(3)+0xcull), 4);
    x1_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x2_, x6_);
    x0_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x1_, x5_);
    x_ADDSS(&x6_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x10ull), 4));
    R(8) = LD64((R(6)+0x30ull));
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x4_, XLD((R(3)+0x14ull), 4));
    R(2) = LD64((R(6)+0x40ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x48ull));
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(6)+0x38ull));
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0xc8ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x60ull);
    x_MULSS(&x2_, x3_);
    STS64((R(4)+0x28ull), R(7));
    x_MULSS(&x1_, x3_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x0_, x3_);
    STS32((R(4)+0x7cull), 0x0ull);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x4_, x3_);
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x64ull), x5_, 4);
    XSTS((R(4)+0x68ull), x4_, 4);
    R(4) -= 8; STS64(R(4), 0x1aa609bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa0010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1aa60c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aa60c0:
    STS8((R(4)+0x18ull), (uint64_t)(uint8_t)R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe10ull);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa60f0; }
    goto L_1aa60e2;
L_1aa60e2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1aa60f0:
    R(0) = LDS64((R(5)+0x260ull));
    STS64((R(4)+0x318ull), R(3));
    STS64((R(4)+0x2e0ull), R(12));
    STS64((R(4)+0x2d8ull), R(13));
    R(12) = (uint32_t)(LD8((R(0))));
    XSTS((R(4)+0x2c0ull), x6_, 16);
    XSTS((R(4)+0x2b0ull), x7_, 16);
    XSTS((R(4)+0x2a0ull), x8_, 16);
    XSTS((R(4)+0x290ull), x9_, 16);
    XSTS((R(4)+0x280ull), x10_, 16);
    XSTS((R(4)+0x270ull), x11_, 16);
    XSTS((R(4)+0x260ull), x12_, 16);
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    } }
    XSTS((R(4)+0x250ull), x13_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x240ull), x14_, 16);
    XSTS((R(4)+0x230ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa6182; }
    goto L_1aa6178;
L_1aa6178:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa6182; }
    goto L_1aa617d;
L_1aa617d:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aa6185;
L_1aa6182:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aa6185;
L_1aa6185:
    R(0) = LDS64((R(5)+0x230ull));
    x_XORPS(&x1_, x1_);
    R(13) = LDS64((R(5)+0x238ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(8));
    STS64((R(4)+0x2d0ull), R(14));
    x4_ = XLD((R(0)), 16);
    x15_ = XLD((R(13)+0x8ull), 4);
    x6_ = x4_;
    XSTS((R(5)+0xa0ull), x4_, 16);
    x_ADDPS(&x6_, x4_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 255);
    x_ANDPS(&x4_, XLDS(0x1d3bae0ull, 16));
    x_MULPS(&x5_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, XLDS(0x1d3bad0ull, 16));
    x_SUBPS(&x1_, x5_);
    x2_ = x5_;
    x3_ = x5_;
    x_ANDPS(&x1_, XLDS(0x1d3bae0ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x5_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x1_, x4_);
    x4_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f70010ull, 4);
    x5_ = XLDS((R(4)+0x78ull), 4);
    x_XORPS(&x4_, x0_);
    x11_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    x2_ = XLD((R(0)+0x14ull), 4);
    x_ADDPS(&x6_, x3_);
    x3_ = XLD((R(0)+0x10ull), 4);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x7cull), x1_, 16);
    x10_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x1_ = x5_;
    x8_ = XLDS((R(4)+0x7cull), 4);
    x12_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x6_, 16);
    x6_ = XLDS((R(4)+0x74ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x13_ = x7_;
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x13_, x2_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x64ull), x6_, 4);
    x6_ = x10_;
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x60ull), x6_, 4);
    x6_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x13_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x13_, x1_);
    x5_ = XLD((R(13)+0x4ull), 4);
    x14_ = x15_;
    x4_ = XLD((R(13)), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x74ull), 4));
    x1_ = x4_;
    XSTS((R(5)+0x210ull), x0_, 4);
    x3_ = x5_;
    x_MULSS(&x3_, x10_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x14_, x12_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x4_, x6_);
    x3_ = XLDS((R(4)+0x74ull), 4);
    x2_ = x8_;
    x_UNPCKLPS(&x3_, x7_);
    x8_ = x11_;
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x15_, x9_);
    x1_ = XLDS((R(5)+0x240ull), 4);
    x_ADDSS(&x4_, x5_);
    x5_ = XLDS((R(5)+0x210ull), 4);
    x_ADDSS(&x5_, x0_);
    x_UNPCKLPS(&x8_, x6_);
    x_XORPS(&x6_, x6_);
    x_ADDSS(&x15_, x4_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x4_ = x15_;
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x14_;
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x2_, x0_);
    x0_ = XLD((R(9)+0xcull), 4);
    x_UNPCKLPS(&x8_, x2_);
    x2_ = x10_;
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x12_;
    XSTS((R(5)+0x30ull), x3_, 16);
    x_XORPS(&x12_, x12_);
    x3_ = XLDS((R(4)+0x78ull), 4);
    x_UNPCKLPS(&x3_, x9_);
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x60ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x64ull), 4);
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x3_, x13_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x3_, 16);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x258ull), 4);
    XSTS((R(5)+0x210ull), x0_, 4);
    x0_ = x12_;
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x14_;
    x14_ = x5_;
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x14_, x15_);
    x_UNPCKLPS(&x14_, x2_);
    x_SUBPS(&x0_, x14_);
    XSTS((R(5)), x8_, 16);
    x1_ = x14_;
    XSTS((R(5)+0x50ull), x12_, 16);
    x_MAXPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = XLDS((R(4)+0x68ull), 4);
    x1_ = x0_;
    x10_ = XLDS((R(4)+0x58ull), 4);
    R(1) = (uint32_t)(0x3ull);
    x_SHUFPS(&x1_, x0_, 177);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffffa0ull), x3_, 16);
    x0_ = XLDS((R(5)+0x210ull), 4);
    x15_ = x6_;
    x_SHUFPS(&x0_, x0_, 0);
    x11_ = x6_;
    x_UNPCKLPS(&x2_, x6_);
    x13_ = x6_;
    x_UNPCKLPS(&x10_, x4_);
    x_ADDPS(&x1_, x0_);
    x_UNPCKLPS(&x10_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 255);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    XSTS((R(5)+0x40ull), x1_, 16);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 170);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MINPS(&x0_, x1_);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS8((R(5)+0xffffffffffffff90ull), 0x0ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x0_, x3_);
    x3_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(5)+0x210ull), x0_, 4);
    x1_ = XLDS((R(5)+0x210ull), 4);
    x0_ = x1_;
    x_UNPCKLPS(&x2_, x6_);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS((R(5)+0x240ull), 4);
    XSTS((R(5)+0x210ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x9_ = XLDS((R(5)+0x210ull), 4);
    R(0) = LDS64((R(5)+0x250ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0xb0ull), x3_, 16);
    XSTS((R(4)+0x70ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 16);
    XSTS((R(5)+0x10ull), x12_, 16);
    XSTS((R(5)+0x20ull), x12_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    STS8((R(5)+0x210ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa658d; }
    goto L_1aa6588;
L_1aa6588:
    R(14) = (uint32_t)(LD32((R(0))));
    goto L_1aa6590;
L_1aa658d:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1aa6590;
L_1aa6590:
    STS64((R(4)+0x2e8ull), R(7));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa6b7c; }
    goto L_1aa65a3;
L_1aa65a3:
    R(10) = 0x1d3b9d8ull;
    R(11) = 0x1d3ba48ull;
    goto L_1aa65b1;
L_1aa65b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa65ba; }
    goto L_1aa65b5;
L_1aa65b5:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aa65c2;
L_1aa65ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_1aa65c2;
L_1aa65c2:
    x4_ = XLDS((R(5)+0x30ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*8);
    x0_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(6)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(6)+R(1)*4), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(6)+R(1)*4+0x10ull), 4);
    x7_ = x3_;
    x_SHUFPS(&x7_, x3_, 85);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x8_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    x_UNPCKLPS(&x2_, x6_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(6)+R(1)*4+0x14ull), 4);
    x_ADDPS(&x7_, x3_);
    x3_ = XLD((R(6)+R(1)*4+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(6)+R(1)*4+0x1cull), 4);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 85);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x8_);
    x_UNPCKLPS(&x2_, x6_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x7_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(6)+R(1)*4+0x20ull), 4);
    x_ADDPS(&x5_, x3_);
    x3_ = XLD((R(6)+R(1)*4+0x18ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x7_;
    x8_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x8_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLDS((R(5)), 16));
    x_MULPS(&x8_, x4_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x5_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x8_, x3_);
    x_SUBPS(&x2_, x5_);
    x_ADDPS(&x8_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x1_ = x8_;
    x_SUBPS(&x1_, x5_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa66f2; }
    goto L_1aa66c8;
L_1aa66c8:
    x0_ = x6_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa6905; }
    goto L_1aa66f2;
L_1aa66f2:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x14_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x14_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    memcpy(&x1_, &x3_, 4);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x1_, x0_, 65);
    x0_ = x9_;
    x_ADDPS(&x0_, XLDS((R(5)+0x40ull), 16));
    x_MINPS(&x3_, x2_);
    x_CMPPS(&x1_, x12_, 1);
    x_MINPS(&x4_, x3_);
    x_CMPPS(&x0_, x4_, 1);
    x_ORPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa6905; }
    goto L_1aa677d;
L_1aa677d:
    x1_ = x5_;
    STS32((R(4)+0x58ull), 0x3eaaaa9full);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_ADDPS(&x1_, x7_);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(5)+0xc0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(9) = (R(5)+0x120ull);
    R(0) = (R(4)+0x70ull);
    STS32((R(5)+0xdcull), 0x5ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (R(5)+0x60ull);
    x_ADDPS(&x1_, x8_);
    STS8((R(5)+0xe0ull), 0x0ull);
    R(0) = (R(5)+0x80ull);
    XSTS((R(5)+0xf0ull), x7_, 16);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0x100ull), x5_, 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0x110ull), x8_, 16);
    STS32((R(5)+0xd0ull), 0x0ull);
    x_MULPS(&x1_, x0_);
    STS32((R(5)+0xd4ull), 0x7f7fffffull);
    x0_ = XLDS((R(5)+0x258ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x50ull);
    XSTS((R(5)+0xc0ull), x1_, 16);
    x_SUBPS(&x1_, XLDS((R(4)+0x70ull), 16));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(5)+0xd8ull), 0x7f7fffffull);
    STS64((R(5)+0xffffffffffffffe0ull), R(10));
    STS64((R(5)+0xffffffffffffffd0ull), R(11));
    XSTS((R(5)+0x60ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1aa6866ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a866f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa68d6; }
    goto L_1aa686a;
L_1aa686a:
    x0_ = XLDS((R(5)+0x70ull), 16);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1aa691b; }
    goto L_1aa6878;
L_1aa6878:
    R(0) = LDS64((R(5)+0x260ull));
    x11_ = x6_;
    x7_ = XLDS((R(5)+0x80ull), 16);
    x13_ = x6_;
    x3_ = XLDS((R(5)+0x90ull), 16);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULPS(&x9_, x0_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD8((R(0))), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XSTS((R(5)+0x10ull), x7_, 16);
    x15_ = x6_;
    XSTS((R(5)+0x20ull), x3_, 16);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    x10_ = x9_;
    x_SHUFPS(&x11_, x6_, 85);
    x_MULPS(&x10_, x14_);
    STS8((R(5)+0x210ull), (uint64_t)(uint8_t)R(2));
    x_SHUFPS(&x13_, x6_, 170);
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 16);
    if (CC_NE(&F)) { goto L_1aa697e; }
    goto L_1aa68d4;
L_1aa68d4:
    goto L_1aa68e2;
L_1aa68d6:
    R(2) = (uint32_t)(LDS8((R(5)+0x210ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_1aa68e2;
L_1aa68e2:
    R(8) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(0) = 0x1d3ae80ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(10) = 0x1d3b9d8ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(11) = 0x1d3ba48ull;
    goto L_1aa6905;
L_1aa6905:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aa696e; }
    goto L_1aa690c;
L_1aa690c:
    x8_ = XLDS((R(5)), 16);
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa6916ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa65b1;
L_1aa691b:
    R(0) = LDS64((R(5)+0x248ull));
    R(1) = (uint32_t)(0x2ull);
    x3_ = XLDS(0x1f70010ull, 4);
    ST32((R(0)+0x34ull), 0x0ull);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(7));
    x2_ = XLD((R(13)), 4);
    x1_ = XLD((R(13)+0x4ull), 4);
    x_XORPS(&x2_, x3_);
    x0_ = XLD((R(13)+0x8ull), 4);
    x_XORPS(&x1_, x3_);
    XST((R(0)+0x28ull), x2_, 4);
    x_XORPS(&x0_, x3_);
    XST((R(0)+0x2cull), x1_, 4);
    XST((R(0)+0x30ull), x0_, 4);
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aa6b7e;
L_1aa696e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa6b7c; }
    goto L_1aa6976;
L_1aa6976:
    x7_ = XLDS((R(5)+0x10ull), 16);
    x3_ = XLDS((R(5)+0x20ull), 16);
    goto L_1aa697e;
L_1aa697e:
    R(1) = LDS64((R(5)+0x248ull));
    x6_ = XLDS((R(5)+0xa0ull), 16);
    x5_ = x6_;
    STS32((R(5)+0x210ull), 0xbf000000ull);
    x_SHUFPS(&x6_, x6_, 255);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(9));
    x_ANDPS(&x5_, XLDS(0x1d3bae0ull, 16));
    x0_ = x5_;
    STS32((R(4)+0x58ull), 0x40000000ull);
    x_MULPS(&x0_, x3_);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 201);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x210ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(5)+0x210ull), 0xbf000000ull);
    x_SUBPS(&x4_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 201);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x58ull), 0x40000000ull);
    x_MULPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    x_SUBPS(&x12_, x4_);
    x0_ = x12_;
    XST((R(1)+0x28ull), x12_, 4);
    x_SHUFPS(&x0_, x12_, 85);
    XST((R(1)+0x2cull), x0_, 4);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x210ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x12_, x12_, 170);
    x_SUBPS(&x2_, x1_);
    XST((R(1)+0x30ull), x12_, 4);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, x6_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x2_, x6_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, XLDS((R(5)+0xb0ull), 16));
    XST((R(1)+0x1cull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(1)+0x24ull), x2_, 4);
    XST((R(1)+0x20ull), x0_, 4);
    XST((R(1)+0x34ull), x9_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa6b6f; }
    goto L_1aa6b0e;
L_1aa6b0e:
    { uint64_t a_ = LDS8((R(5)+0x220ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa6b6f; }
    goto L_1aa6b17;
L_1aa6b17:
    x_MULSS(&x11_, XLD((R(13)+0x4ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x15_, XLD((R(13)), 4));
    x_MULSS(&x13_, XLD((R(13)+0x8ull), 4));
    x_ADDSS(&x11_, x15_);
    x_ADDSS(&x11_, x13_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa6b6f; }
    goto L_1aa6b41;
L_1aa6b41:
    x2_ = XLD((R(1)+0x28ull), 4);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x2cull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x2_, x3_);
    x_XORPS(&x1_, x3_);
    x_XORPS(&x0_, x3_);
    XST((R(1)+0x28ull), x2_, 4);
    XST((R(1)+0x2cull), x1_, 4);
    XST((R(1)+0x30ull), x0_, 4);
    goto L_1aa6b6f;
L_1aa6b6f:
    R(0) = (uint32_t)(0x3ull);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aa6b7e;
L_1aa6b7c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aa6b7e;
L_1aa6b7e:
    x15_ = XLDS((R(4)+0x230ull), 16);
    x14_ = XLDS((R(4)+0x240ull), 16);
    x13_ = XLDS((R(4)+0x250ull), 16);
    x12_ = XLDS((R(4)+0x260ull), 16);
    x11_ = XLDS((R(4)+0x270ull), 16);
    x10_ = XLDS((R(4)+0x280ull), 16);
    x9_ = XLDS((R(4)+0x290ull), 16);
    x8_ = XLDS((R(4)+0x2a0ull), 16);
    x7_ = XLDS((R(4)+0x2b0ull), 16);
    x6_ = XLDS((R(4)+0x2c0ull), 16);
    R(14) = LDS64((R(4)+0x2d0ull));
    R(13) = LDS64((R(4)+0x2d8ull));
    R(12) = LDS64((R(4)+0x2e0ull));
    R(7) = LDS64((R(4)+0x2e8ull));
    R(3) = LDS64((R(4)+0x318ull));
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aa6c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1aa6c10:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xd0ull));
    x_XORPS(&x1_, x1_);
    x5_ = XLDS(0x1d3bae0ull, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = XLD((R(0)), 16);
    x6_ = x0_;
    x4_ = x0_;
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x4_, x0_, 255);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3bad0ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XSTS((R(4)+0x5cull), x1_, 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(4)+0x68ull), x6_, 16);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = LDS64((R(4)+0x100ull));
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x1_, 4);
    R(1) = (uint32_t)(LD16((R(0))));
    x1_ = XLD((R(9)+0xcull), 4);
    R(0) = LDS64((R(4)+0xf0ull));
    R(9) = LDS64((R(4)+0xd8ull));
    ST64((R(11)+0xffffffffffffff98ull), R(0));
    R(0) = (R(11)+0x28ull);
    ST8((R(11)+0xffffffffffffff90ull), (uint64_t)(uint8_t)R(8));
    R(8) = (R(11)+0xffffffffffffffa8ull);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    R(0) = LDS64((R(4)+0xe8ull));
    XST((R(11)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    ST16((R(11)+0x28ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(11)+0xffffffffffffff80ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    XST((R(11)+0xffffffffffffffe0ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1aa6d40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa6d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1aa6d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aa6d50:
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff68ull);
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(9);
    R(3) = R(8);
    R(7) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa6d84; }
    goto L_1aa6d75;
L_1aa6d75:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1aa6d84:
    R(0) = LDS64((R(5)+0xf0ull));
    STS64((R(4)+0x1c8ull), R(6));
    STS64((R(4)+0x190ull), R(15));
    XSTS((R(4)+0x180ull), x6_, 16);
    R(0) = (uint32_t)(LD8((R(0))));
    XSTS((R(4)+0x170ull), x7_, 16);
    XSTS((R(4)+0x160ull), x8_, 16);
    XSTS((R(4)+0x150ull), x9_, 16);
    XSTS((R(4)+0x140ull), x10_, 16);
    XSTS((R(4)+0x130ull), x11_, 16);
    XSTS((R(4)+0x120ull), x12_, 16);
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x110ull), x13_, 16);
    { uint64_t a_ = LDS8((R(5)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x100ull), x14_, 16);
    XSTS((R(4)+0xf0ull), x15_, 16);
    STS8((R(4)+0x42ull), (uint64_t)(uint8_t)R(0));
    if (CC_NE(&F)) { goto L_1aa6e11; }
    goto L_1aa6e08;
L_1aa6e08:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa6e11; }
    goto L_1aa6e0c;
L_1aa6e0c:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aa6e14;
L_1aa6e11:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aa6e14;
L_1aa6e14:
    x4_ = XLD((R(3)+0x24ull), 4);
    x2_ = XLD((R(3)+0x28ull), 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x3_ = XLD((R(3)+0x2cull), 4);
    x_XORPS(&x4_, x0_);
    x6_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x3_, x0_);
    x9_ = XLD((R(3)+0xcull), 4);
    x_XORPS(&x2_, x0_);
    x7_ = XLD((R(3)+0x10ull), 4);
    x5_ = x4_;
    x12_ = XLD((R(3)+0x14ull), 4);
    x10_ = x4_;
    x8_ = XLD((R(3)), 4);
    x0_ = x2_;
    x11_ = XLD((R(3)+0x4ull), 4);
    x1_ = x3_;
    x13_ = XLD((R(3)+0x18ull), 4);
    x14_ = XLD((R(3)+0x1cull), 4);
    x15_ = XLD((R(3)+0x20ull), 4);
    x_MULSS(&x1_, x6_);
    STS8((R(4)+0x41ull), (uint64_t)(uint8_t)R(8));
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x4_, x13_);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x58ull), x7_, 4);
    XSTS((R(4)+0x50ull), x12_, 4);
    x_MULSS(&x10_, x8_);
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x74ull), x8_, 4);
    x_ADDSS(&x10_, x0_);
    XSTS((R(4)+0x44ull), x11_, 4);
    x0_ = x2_;
    XSTS((R(4)+0x64ull), x13_, 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x10_, x1_);
    XSTS((R(4)+0x5cull), x14_, 4);
    x_ADDSS(&x5_, x0_);
    XSTS((R(4)+0x54ull), x15_, 4);
    x1_ = x3_;
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x1_, x12_);
    x0_ = x2_;
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x11_);
    x1_ = x2_;
    XSTS((R(4)+0x48ull), x10_, 4);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0x68ull), x5_, 4);
    x5_ = XLD((R(9)+0x8ull), 4);
    x3_ = x5_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x3_, x6_);
    x6_ = XLD((R(9)), 4);
    x7_ = x6_;
    XSTS((R(4)+0x78ull), x4_, 4);
    x4_ = x5_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x4_, x12_);
    x12_ = x6_;
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x7_, x0_);
    x9_ = XLDS((R(5)+0xe0ull), 4);
    x_MULSS(&x5_, x15_);
    x_MULSS(&x6_, x13_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x12_, x4_);
    XSTS((R(5)+0xffffffffffffffb8ull), x7_, 4);
    x_ADDSS(&x6_, x5_);
    x5_ = x7_;
    x_MULSS(&x5_, x9_);
    XSTS((R(5)+0xffffffffffffffbcull), x12_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x6_, 4);
    R(15) = LDS64((R(5)+0xe8ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x2_ = XLDS(0x1f6db88ull, 4);
    x4_ = x12_;
    x0_ = x6_;
    x_MULSS(&x4_, x9_);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(2));
    x_MULSS(&x0_, x9_);
    x_XORPS(&x13_, x13_);
    rt_ucomi(&F, x6_.f[0], (x13_).f[0]);
    XSTS((R(5)+0xffffffffffffffdcull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(15)+0x34ull), x9_, 4);
    if (CC_E(&F)) { goto L_1aa6fec; }
    goto L_1aa6fe3;
L_1aa6fe3:
    x3_ = x2_;
    x_DIVSS(&x3_, x0_);
    goto L_1aa6ff0;
L_1aa6fec:
    x3_ = x13_;
    goto L_1aa6ff0;
L_1aa6ff0:
    rt_ucomi(&F, x12_.f[0], (x13_).f[0]);
    if (CC_E(&F)) { goto L_1aa6fff; }
    goto L_1aa6ff6;
L_1aa6ff6:
    x1_ = x2_;
    x_DIVSS(&x1_, x4_);
    goto L_1aa7003;
L_1aa6fff:
    x1_ = x13_;
    goto L_1aa7003;
L_1aa7003:
    rt_ucomi(&F, x7_.f[0], (x13_).f[0]);
    if (CC_E(&F)) { goto L_1aa7012; }
    goto L_1aa7009;
L_1aa7009:
    x0_ = x2_;
    x_DIVSS(&x0_, x5_);
    goto L_1aa7016;
L_1aa7012:
    x0_ = x13_;
    goto L_1aa7016;
L_1aa7016:
    x14_ = XLD((R(3)+0x28ull), 4);
    R(10) = (R(3)+0x30ull);
    x_MULSS(&x14_, XLD((R(9)+0x4ull), 4));
    x8_ = x2_;
    R(0) = LDS64((R(5)+0x100ull));
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x12_, x0_);
    XSTS((R(5)+0xffffffffffffffccull), x1_, 4);
    x_MULSS(&x12_, XLD((R(3)+0x34ull), 4));
    x_ANDPS(&x7_, x0_);
    STS64((R(4)+0x1d0ull), R(13));
    x_MULSS(&x7_, XLD((R(10)), 4));
    x_ANDPS(&x6_, x0_);
    x0_ = XLD((R(9)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x24ull), 4));
    x1_ = XLD((R(3)+0x2cull), 4);
    x_ADDSS(&x12_, x7_);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x6_, XLD((R(3)+0x38ull), 4));
    x_ADDSS(&x14_, x0_);
    XSTS((R(5)+0xffffffffffffffd0ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x14_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa70a5; }
    goto L_1aa70a0;
L_1aa70a0:
    R(13) = (uint32_t)(LD32((R(0))));
    goto L_1aa70a8;
L_1aa70a5:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1aa70a8;
L_1aa70a8:
    XSTS((R(5)+0xffffffffffffff84ull), x13_, 4);
    x15_ = x13_;
    XSTS((R(5)+0xffffffffffffff88ull), x13_, 4);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x1d8ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7978; }
    goto L_1aa70cb;
L_1aa70cb:
    x_ADDSS(&x12_, XLDS(0x1d3be88ull, 4));
    goto L_1aa70d4;
L_1aa70d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa70dd; }
    goto L_1aa70d8;
L_1aa70d8:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1aa70e7;
L_1aa70dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(14) = (uint32_t)R(14); }
    goto L_1aa70e7;
L_1aa70e7:
    x4_ = XLD((R(12)+0x4ull), 4);
    x2_ = XLD((R(12)), 4);
    x3_ = XLD((R(12)+0x8ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*8);
    x0_ = XLD((R(7)+R(1)*4), 4);
    x5_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x6_ = x0_;
    x1_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x6_, x2_);
    XSTS((R(4)+0x7cull), x5_, 4);
    x5_ = x4_;
    x_MULSS(&x5_, XLD((R(7)+R(1)*4+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(7)+R(1)*4+0x1cull), 4));
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x6cull), x1_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+R(1)*4+0xcull), 4));
    x_MULSS(&x2_, XLD((R(7)+R(1)*4+0x18ull), 4));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+R(1)*4+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(7)+R(1)*4+0x20ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x6_;
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1aa7187; }
    goto L_1aa7184;
L_1aa7184:
    x1_ = x5_;
    goto L_1aa7187;
L_1aa7187:
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1aa718f; }
    goto L_1aa718c;
L_1aa718c:
    x1_ = x4_;
    goto L_1aa718f;
L_1aa718f:
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x0_, x12_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1aa750a; }
    goto L_1aa71ab;
L_1aa71ab:
    x0_ = x14_;
    x_SUBSS(&x0_, x12_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1aa71c7; }
    goto L_1aa71b9;
L_1aa71b9:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1aa71c7; }
    goto L_1aa71be;
L_1aa71be:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1aa750a; }
    goto L_1aa71c7;
L_1aa71c7:
    x2_ = XLD((R(7)+R(1)*4+0x1cull), 4);
    x7_ = XLD((R(7)+R(1)*4+0x20ull), 4);
    x0_ = x2_;
    x8_ = XLD((R(7)+R(1)*4+0xcull), 4);
    x1_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x6_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x5_ = x7_;
    x_MULSS(&x6_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x54ull), 4));
    x9_ = XLDS((R(4)+0x68ull), 4);
    x13_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x13_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x0_, x11_);
    x11_ = XLD((R(7)+R(1)*4+0x18ull), 4);
    x4_ = x11_;
    x3_ = x11_;
    x_MULSS(&x3_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x11_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(7)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x3_, x5_);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x11_, x7_);
    x7_ = XLD((R(7)+R(1)*4+0x14ull), 4);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x9_, x4_);
    x3_ = x8_;
    x_MULSS(&x3_, XLDS((R(4)+0x74ull), 4));
    x4_ = x8_;
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x6_ = x7_;
    x_MULSS(&x6_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, XLDS((R(4)+0x64ull), 4));
    x5_ = x7_;
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x11_, XLDS((R(4)+0x78ull), 4));
    x5_ = x0_;
    x_ADDSS(&x8_, x7_);
    x7_ = XLDS((R(4)+0x48ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x6_, x4_);
    x_MULSS(&x5_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x4cull), 4);
    x4_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x8_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x70ull), 4));
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    XSTS((R(4)+0x7cull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x0_, XLDS((R(4)+0x7cull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x2_, x4_);
    x4_ = x0_;
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(8));
    x_ADDSS(&x4_, XLDS((R(4)+0x6cull), 4));
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x3_, x5_);
    XSTS((R(5)+0xffffffffffffffa4ull), x8_, 4);
    R(0) = (R(4)+0x6cull);
    x8_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x1_, x2_);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    x_ADDSS(&x4_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffff9cull), x7_, 4);
    R(8) = (R(5)+0xffffffffffffffd8ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x6_, 4);
    R(2) = R(10);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(5)+0xffffffffffffffa8ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffacull), x9_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x11_, 4);
    XSTS((R(4)+0x20ull), x8_, 4);
    STS32((R(4)+0x6cull), 0x7f7fffffull);
    R(4) -= 8; STS64(R(4), 0x1aa73faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b39870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x13_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa74e7; }
    goto L_1aa7406;
L_1aa7406:
    x0_ = XLDS((R(4)+0x6cull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1aa74e7; }
    goto L_1aa7416;
L_1aa7416:
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    ST32((R(15)+0x10ull), (uint64_t)(uint32_t)R(14));
    if (CC_E(&F)) { goto L_1aa7526; }
    goto L_1aa7424;
L_1aa7424:
    x4_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x8_ = x0_;
    x15_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SUBSS(&x15_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x_SUBSS(&x4_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x7_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x_SUBSS(&x7_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    x9_ = XLDS((R(5)+0xe0ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_SUBSS(&x5_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x3_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = x4_;
    x_SUBSS(&x3_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x6_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x6_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    R(14) = LDS64((R(5)+0xf0ull));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x_MULSS(&x0_, x9_);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(2));
    x_MULSS(&x1_, x3_);
    XST((R(15)+0x34ull), x0_, 4);
    x0_ = x15_;
    { uint64_t a_ = LD8((R(14))), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULSS(&x0_, x5_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x15_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x_SUBSS(&x15_, x0_);
    XSTS((R(5)+0xffffffffffffff88ull), x7_, 4);
    if (CC_NE(&F)) { goto L_1aa757c; }
    goto L_1aa74d0;
L_1aa74d0:
    x10_ = XLDS((R(4)+0x48ull), 4);
    R(10) = (R(3)+0x30ull);
    x11_ = XLDS((R(4)+0x44ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa7511;
L_1aa74e7:
    x9_ = XLDS((R(5)+0xe0ull), 4);
    R(10) = (R(3)+0x30ull);
    x10_ = XLDS((R(4)+0x48ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLDS((R(4)+0x44ull), 4);
    R(2) = (uint32_t)(LDS8((R(4)+0x40ull)));
    goto L_1aa750a;
L_1aa750a:
    R(14) = LDS64((R(5)+0xf0ull));
    goto L_1aa7511;
L_1aa7511:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(5)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aa7574; }
    goto L_1aa751b;
L_1aa751b:
    R(8) = (uint32_t)(LDS8((R(4)+0x41ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aa7521ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aa70d4;
L_1aa7526:
    x3_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)(0x402ull);
    ST16((R(15)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(12)), 4);
    x1_ = XLD((R(12)+0x4ull), 4);
    x_XORPS(&x2_, x3_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_XORPS(&x1_, x3_);
    x_XORPS(&x0_, x3_);
    XST((R(15)+0x28ull), x2_, 4);
    XST((R(15)+0x2cull), x1_, 4);
    XST((R(15)+0x30ull), x0_, 4);
    ST32((R(15)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aa797b;
L_1aa7574:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7978; }
    goto L_1aa757c;
L_1aa757c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(15)+0x18ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD8((R(14))), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7978; }
    goto L_1aa758d;
L_1aa758d:
    x9_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)(LD32((R(15)+0x10ull)));
    x13_ = x9_;
    x12_ = XLDS((R(4)+0x68ull), 4);
    x10_ = x9_;
    x9_ = XLDS((R(4)+0x68ull), 4);
    R(1) = (R(0)+R(0)*8);
    x2_ = XLD((R(7)+R(1)*4+0x1cull), 4);
    x7_ = XLD((R(7)+R(1)*4+0x20ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x5_ = x7_;
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x6_ = x7_;
    x_MULSS(&x6_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x54ull), 4));
    x14_ = XLD((R(7)+R(1)*4+0x18ull), 4);
    x11_ = XLD((R(7)+R(1)*4+0xcull), 4);
    x3_ = x14_;
    x_MULSS(&x3_, XLDS((R(4)+0x74ull), 4));
    x4_ = x14_;
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x14_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x3_, x0_);
    x8_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x14_, x2_);
    x2_ = XLD((R(7)+R(1)*4+0x10ull), 4);
    x_ADDSS(&x3_, x5_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x14_, x7_);
    x7_ = XLD((R(7)+R(1)*4+0x14ull), 4);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x12_, x4_);
    x3_ = x11_;
    x_MULSS(&x3_, XLDS((R(4)+0x74ull), 4));
    x4_ = x11_;
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x5_ = x7_;
    x_MULSS(&x11_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x_ADDSS(&x4_, x1_);
    x6_ = x7_;
    x_MULSS(&x7_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x14_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x4_, x6_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x11_, x7_);
    x7_ = XLD((R(7)+R(1)*4), 4);
    x_ADDSS(&x10_, x3_);
    x3_ = x7_;
    x1_ = x2_;
    x_MULSS(&x3_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x5_ = x8_;
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x11_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x7_, XLDS((R(4)+0x64ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x8_, XLDS((R(4)+0x54ull), 4));
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x7_, x2_);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x4_, x6_);
    XSTS((R(5)+0xffffffffffffff9cull), x10_, 4);
    R(0) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x9_, 4);
    R(9) = (R(5)+0xffffffffffffffb8ull);
    XSTS((R(5)+0xffffffffffffffa4ull), x11_, 4);
    x_ADDSS(&x7_, x8_);
    XSTS((R(5)+0xffffffffffffffa8ull), x13_, 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffacull), x12_, 4);
    x_ADDSS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffffb0ull), x14_, 4);
    R(8) = (R(3)+0x30ull);
    R(2) = (R(15)+0x28ull);
    x_ADDSS(&x7_, XLDS((R(4)+0x78ull), 4));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    R(1) = (R(15)+0x1cull);
    x0_ = XLD((R(15)+0x34ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x7_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa77b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b46cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa78d5; }
    goto L_1aa77bb;
L_1aa77bb:
    x6_ = XLD((R(15)+0x28ull), 4);
    x_XORPS(&x4_, x4_);
    x8_ = XLD((R(15)+0x2cull), 4);
    x0_ = x6_;
    x7_ = XLD((R(15)+0x30ull), 4);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x7_;
    x_MULSS(&x0_, x6_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1aa7814; }
    goto L_1aa77fb;
L_1aa77fb:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    goto L_1aa7814;
L_1aa7814:
    { uint64_t a_ = LDS8((R(4)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7863; }
    goto L_1aa781b;
L_1aa781b:
    { uint64_t a_ = LDS8((R(5)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa7863; }
    goto L_1aa7824;
L_1aa7824:
    x1_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_MULSS(&x15_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_ADDSS(&x1_, x15_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7863; }
    goto L_1aa7851;
L_1aa7851:
    x3_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x3_);
    x_XORPS(&x8_, x3_);
    x_XORPS(&x7_, x3_);
    goto L_1aa7863;
L_1aa7863:
    x3_ = x6_;
    x2_ = x6_;
    x_MULSS(&x3_, XLD((R(3)), 4));
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x8ull), 4));
    x4_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x5_ = x7_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x7_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x6_, x7_);
    XST((R(15)+0x28ull), x3_, 4);
    XST((R(15)+0x2cull), x2_, 4);
    XST((R(15)+0x30ull), x6_, 4);
    { uint64_t a_ = LD16((R(15)+0x18ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(15)+0x18ull), r_);
    }
    goto L_1aa78d5;
L_1aa78d5:
    { uint64_t a_ = LD8((R(14))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7973; }
    goto L_1aa78df;
L_1aa78df:
    x5_ = XLD((R(15)+0x20ull), 4);
    x4_ = XLD((R(15)+0x1cull), 4);
    x2_ = x5_;
    x8_ = XLD((R(15)+0x24ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(3)+0xcull), 4));
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(3)+0x18ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x1cull), 4));
    x1_ = x4_;
    x_MULSS(&x8_, XLD((R(3)+0x20ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, XLD((R(3)+0x24ull), 4));
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x6_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x8_, XLD((R(3)+0x2cull), 4));
    XST((R(15)+0x1cull), x7_, 4);
    XST((R(15)+0x20ull), x6_, 4);
    XST((R(15)+0x24ull), x8_, 4);
    { uint64_t a_ = LD16((R(15)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(15)+0x18ull), r_);
    }
    goto L_1aa7973;
L_1aa7973:
    R(2) = (uint32_t)(LDS8((R(4)+0x40ull)));
    goto L_1aa7978;
L_1aa7978:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    goto L_1aa797b;
L_1aa797b:
    R(14) = LDS64((R(4)+0x1d8ull));
    R(13) = LDS64((R(4)+0x1d0ull));
    x12_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x140ull), 16);
    x9_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x170ull), 16);
    x6_ = XLDS((R(4)+0x180ull), 16);
    R(15) = LDS64((R(4)+0x190ull));
    x13_ = XLDS((R(4)+0x110ull), 16);
    x14_ = XLDS((R(4)+0x100ull), 16);
    R(6) = LDS64((R(4)+0x1c8ull));
    x15_ = XLDS((R(4)+0xf0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aa7a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_1aa7a00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0xb0ull));
    R(12) = R(2);
    R(14) = LDS64((R(5)+0xb8ull));
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    x6_ = XLDS((R(5)+0xc0ull), 4);
    R(9) = R(3);
    R(8) = (R(3)+0x24ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(2) = (R(3)+0x30ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1aa7a63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1aa3230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (R(5)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x1aa7a70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(5)+0x18ull), 4);
    R(8) = (R(5)+0x20ull);
    R(2) = (R(4)+0x30ull);
    XSTS((R(4)+0x44ull), x1_, 4);
    R(1) = (R(5)+0x30ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS((R(5)+0x14ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(5)+0x1cull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1aa7aabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1a81e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLDS(0x1f6db88ull, 4);
    R(0) = 0x1d3bcc8ull;
    R(1) = LDS64((R(5)+0xc8ull));
    x0_ = x2_;
    STS64((R(4)+0x50ull), R(0));
    x1_ = x2_;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS16((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint16_t)R(0));
    ST32((R(1)+0x34ull), 0x7f7fffffull);
    { uint64_t a_ = LD8((R(15)+0x1cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(15)+0x8ull));
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    x_DIVSS(&x0_, XLD((R(15)+0x10ull), 4));
    R(0) = LDS64((R(5)+0xd0ull));
    R(2) = (uint32_t)(LD16((R(0))));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(15)+0x14ull), 4));
    x0_ = XLD((R(3)), 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(15)+0x18ull), 4));
    STS16((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint16_t)R(2));
    STS64((R(4)+0x58ull), R(0));
    STS8((R(4)+0x70ull), 0x0ull);
    STS64((R(4)+0x60ull), R(12));
    STS64((R(4)+0x68ull), R(1));
    x1_ = XLD((R(3)+0x34ull), 4);
    XSTS((R(4)+0x74ull), x0_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x1_ = XLD((R(14)), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLD((R(3)+0x38ull), 4);
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLD((R(14)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffbcull), x6_, 4);
    if (CC_NE(&F)) { goto L_1aa7b96; }
    goto L_1aa7b8e;
L_1aa7b8e:
    STS8((R(5)+0xffffffffffffffc2ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aa7b9a; }
    goto L_1aa7b96;
L_1aa7b96:
    STS8((R(5)+0xffffffffffffffc2ull), 0x1ull);
    goto L_1aa7b9a;
L_1aa7b9a:
    R(0) = (R(4)+0x50ull);
    R(9) = (uint32_t)(0x1ull);
    R(8) = (R(5)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(12);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x1aa7bbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(11) = (R(4)+0x170ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_1aa7bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1aa7bf0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aa7c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1aa7c00:
    R(0) = (uint32_t)(0xffffffffull);
    ST64((R(1)+0x18ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(0));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), 0xbf800000ull);
    ST32((R(1)+0x10ull), 0xbf800000ull);
    ST32((R(1)+0x14ull), 0xbf800000ull);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aa7c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa7c30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(7) = (uint32_t)(0x100ull);
    R(3) = R(1);
    goto L_1aa7c50;
L_1aa7c50:
    R(2) = (uint32_t)(0x28ull);
    R(9) = 0x1aa7c00ull;
    R(1) = R(3);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffdcull));
    R(4) -= 8; STS64(R(4), 0x1aa7c68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_4f6140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1aa7c73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aa7c50; }
    goto L_1aa7c75;
L_1aa7c75:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1aa7c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1aa7c90:
    TAIL F_1aa9d10(c); return;
}

void F_1aa7ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1aa7ca0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x18ull), R(12));
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0x20ull), R(13));
    R(12) = R(1);
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    R(1) = (R(5)+0xffffffffffffffafull);
    R(14) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x6_ = x2_;
    ST32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(13));
    R(7) = R(2);
    XST((R(5)+0xffffffffffffffafull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1aa7cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_1aa8f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa7cfb; }
    goto L_1aa7cf4;
L_1aa7cf4:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aa7e92;
L_1aa7cfb:
    R(3) = R(14);
    STS64((R(4)+0xf0ull), R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa7d14; }
    goto L_1aa7d0f;
L_1aa7d0f:
    R(6) = R(13);
    goto L_1aa7d3f;
L_1aa7d14:
    R(4) -= 8; STS64(R(4), 0x1aa7d19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = 0x1d3be90ull;
    STS32((R(4)+0x20ull), 0x5cbull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa7d3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(6) = R(0);
    goto L_1aa7d3f;
L_1aa7d3f:
    R(3) = LD64((R(5)+0xffffffffffffffb7ull));
    ST64((R(5)+0x1full), R(7));
    ST64((R(5)+0xffffffffffffffc7ull), R(6));
    ST32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(14));
    ST64((R(5)+0xffffffffffffffdbull), R(13));
    ST64((R(5)+0xffffffffffffffe3ull), R(13));
    ST64((R(5)+0xffffffffffffffebull), R(13));
    ST64((R(5)+0xfffffffffffffff3ull), R(13));
    ST64((R(5)+0xfffffffffffffffbull), R(13));
    ST64((R(5)+0x3ull), R(13));
    ST64((R(5)+0xbull), R(13));
    ST64((R(5)+0x13ull), R(13));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7e3a; }
    goto L_1aa7d80;
L_1aa7d80:
    ST32((R(5)+0x6full), 0x1ull);
    ST32((R(5)+0xffffffffffffffa7ull), 0x1ull);
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa7dd5; }
    goto L_1aa7d94;
L_1aa7d94:
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(5)+R(0)*4+0xffffffffffffffdbull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+R(0)*4+0xffffffffffffffdbull), r_);
    }
    R(8) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7dd5; }
    goto L_1aa7da6;
L_1aa7da6:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd3ull)));
    goto L_1aa7db0;
L_1aa7db0:
    R(1) = (uint32_t)(LD32((R(8))));
    R(8) = (R(8)+0x4ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0xffffffffffffffc7ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd3ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1aa7dd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1aa7db0; }
    goto L_1aa7dd5;
L_1aa7dd5:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7dfe; }
    goto L_1aa7dde;
L_1aa7dde:
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(9) = 0x1aa9350ull;
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x6full);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x1aa7dfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_1aa8dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(5)+0x6full)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(5)+0x6full), r_);
    }
    goto L_1aa7dfe;
L_1aa7dfe:
    R(2) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+0x30ull);
    if (CC_E(&F)) {
    R(0) = R(13);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7e3a; }
    goto L_1aa7e12;
L_1aa7e12:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(2)+0x30ull);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    if (CC_E(&F)) {
    R(1) = R(13);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = 0x1aa9350ull;
    R(8) = (R(5)+0x6full);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x1aa7e3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_1aa8dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1aa7e3a;
L_1aa7e3a:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa7e45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_1a96f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7e5c; }
    goto L_1aa7e4a;
L_1aa7e4a:
    R(4) -= 8; STS64(R(4), 0x1aa7e4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa7e5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1aa7e5c;
L_1aa7e5c:
    R(1) = R(12);
    R(6) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa7e7b; }
    goto L_1aa7e6d;
L_1aa7e6d:
    R(8) = LD64((R(5)+0xffffffffffffffb7ull));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa7e79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_1a96c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1aa7e8f;
L_1aa7e7b:
    x3_ = x6_;
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = R(7);
    R(2) = (R(5)+0xffffffffffffffafull);
    R(4) -= 8; STS64(R(4), 0x1aa7e8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_1aa83c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1aa7e8f;
L_1aa7e8f:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1aa7e92;
L_1aa7e92:
    R(2) = LD64((R(5)+0xffffffffffffffb7ull));
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(15) = LDS64((R(4)+0xc0ull));
    R(14) = LDS64((R(4)+0xc8ull));
    R(12) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7f10; }
    goto L_1aa7ebb;
L_1aa7ebb:
    R(1) = LD64((R(2)+0xfffffffffffffff8ull));
    R(7) = (R(2)+0xfffffffffffffff8ull);
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7ef5; }
    goto L_1aa7ed3;
L_1aa7ed3:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1aa7ee0;
L_1aa7ee0:
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(0)+0xfffffffffffffff8ull), R(13));
    ST64((R(0)), R(13));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1aa7ef3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1aa7ee0; }
    goto L_1aa7ef5;
L_1aa7ef5:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7f0c; }
    goto L_1aa7efa;
L_1aa7efa:
    R(4) -= 8; STS64(R(4), 0x1aa7effull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa7f0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1aa7f0c;
L_1aa7f0c:
    ST64((R(5)+0xffffffffffffffb7ull), R(13));
    goto L_1aa7f10;
L_1aa7f10:
    R(7) = LD64((R(5)+0xffffffffffffffafull));
    R(13) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa7f33; }
    goto L_1aa7f21;
L_1aa7f21:
    R(4) -= 8; STS64(R(4), 0x1aa7f26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa7f33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1aa7f33;
L_1aa7f33:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1aa7f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1aa7f50:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST8((R(1)+0x45ull), 0x1ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x10ull), R(12));
    R(7) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(6) = R(1);
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    R(12) = R(2);
    R(13) = R(8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LD64((R(2)+0x40ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(15) = (uint32_t)(LD32((R(13)+0x10ull)));
    R(8) = (uint32_t)((R(0)+0x1ull));
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = LD64((R(2)+0x68ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(8)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD64((R(2)+0x90ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(0)+0x1ull));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(13)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(13)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(13)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x60ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa7fde; }
    goto L_1aa7fd9;
L_1aa7fd9:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1aa800c;
L_1aa7fde:
    R(4) -= 8; STS64(R(4), 0x1aa7fe3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d3be90ull;
    STS32((R(4)+0x20ull), 0x442ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(14);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa8006ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = (uint32_t)(LD32((R(5)+0x60ull)));
    R(14) = R(0);
    goto L_1aa800c;
L_1aa800c:
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa801a; }
    goto L_1aa8016;
L_1aa8016:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1aa8029;
L_1aa801a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa8024; }
    goto L_1aa801f;
L_1aa801f:
    R(7) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_1aa8029;
L_1aa8024:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_1aa8029;
L_1aa8029:
    x_XORPS(&x1_, x1_);
    ST32((R(5)+0x60ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(3));
    ST64((R(5)+0xffffffffffffff90ull), R(3));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(3));
    ST64((R(5)+0xffffffffffffff80ull), R(3));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD8((R(6)+0x45ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa826d; }
    goto L_1aa8050;
L_1aa8050:
    XSTS((R(4)+0x110ull), x6_, 16);
    R(8) = (R(4)+0x70ull);
    XSTS((R(4)+0x100ull), x7_, 16);
    R(2) = (R(4)+0x60ull);
    XSTS((R(4)+0xf0ull), x8_, 16);
    R(1) = R(12);
    XSTS((R(4)+0xe0ull), x9_, 16);
    XSTS((R(4)+0xd0ull), x10_, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    STS32((R(4)+0x60ull), 0xff7fffffull);
    STS32((R(4)+0x64ull), 0xff7fffffull);
    STS32((R(4)+0x68ull), 0xff7fffffull);
    STS32((R(4)+0x70ull), 0xff7fffffull);
    STS32((R(4)+0x74ull), 0xff7fffffull);
    STS32((R(4)+0x78ull), 0xff7fffffull);
    R(4) -= 8; STS64(R(4), 0x1aa80d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1aa8850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS((R(4)+0x60ull), 4);
    rt_ucomi(&F, x13_.f[0], (x1_).f[0]);
    x2_ = XLDS(0x1f6e05cull, 4);
    if (CC_E(&F)) { goto L_1aa80f7; }
    goto L_1aa80ed;
L_1aa80ed:
    x3_ = x2_;
    x_DIVSS(&x3_, x13_);
    goto L_1aa80fa;
L_1aa80f7:
    x3_ = x1_;
    goto L_1aa80fa;
L_1aa80fa:
    x12_ = XLDS((R(4)+0x64ull), 4);
    rt_ucomi(&F, x12_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1aa8111; }
    goto L_1aa8107;
L_1aa8107:
    x4_ = x2_;
    x_DIVSS(&x4_, x12_);
    goto L_1aa8114;
L_1aa8111:
    x4_ = x1_;
    goto L_1aa8114;
L_1aa8114:
    x11_ = XLDS((R(4)+0x68ull), 4);
    rt_ucomi(&F, x11_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1aa812b; }
    goto L_1aa8121;
L_1aa8121:
    x5_ = x2_;
    x_DIVSS(&x5_, x11_);
    goto L_1aa812e;
L_1aa812b:
    x5_ = x1_;
    goto L_1aa812e;
L_1aa812e:
    x10_ = XLDS((R(4)+0x70ull), 4);
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1aa8145; }
    goto L_1aa813b;
L_1aa813b:
    x7_ = x2_;
    x_DIVSS(&x7_, x10_);
    goto L_1aa8148;
L_1aa8145:
    x7_ = x1_;
    goto L_1aa8148;
L_1aa8148:
    x9_ = XLDS((R(4)+0x74ull), 4);
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1aa815f; }
    goto L_1aa8155;
L_1aa8155:
    x6_ = x2_;
    x_DIVSS(&x6_, x9_);
    goto L_1aa8162;
L_1aa815f:
    x6_ = x1_;
    goto L_1aa8162;
L_1aa8162:
    x8_ = XLDS((R(4)+0x78ull), 4);
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1aa8176; }
    goto L_1aa816f;
L_1aa816f:
    x_DIVSS(&x2_, x8_);
    goto L_1aa8179;
L_1aa8176:
    x2_ = x1_;
    goto L_1aa8179;
L_1aa8179:
    x0_ = XLDS(0x1f6d8e0ull, 4);
    R(0) = (R(6)+0x38ull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(6)+0x2cull);
    STS64((R(4)+0x40ull), R(1));
    R(8) = (R(5)+0x60ull);
    x_MULSS(&x10_, x0_);
    R(9) = R(12);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x13_, x0_);
    XST((R(0)), x10_, 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x50ull);
    x_MULSS(&x12_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    XST((R(1)), x13_, 4);
    R(1) = R(14);
    XST((R(6)+0x30ull), x12_, 4);
    XST((R(6)+0x34ull), x11_, 4);
    XST((R(6)+0x3cull), x9_, 4);
    XST((R(6)+0x40ull), x8_, 4);
    XST((R(5)+0xffffffffffffff90ull), x3_, 4);
    XST((R(5)+0xffffffffffffff94ull), x4_, 4);
    XST((R(5)+0xffffffffffffff98ull), x5_, 4);
    XST((R(5)+0xffffffffffffff80ull), x7_, 4);
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1aa8227ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1aa8990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    goto L_1aa826d;
L_1aa826d:
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1aa8275ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1aa9db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = LDS64((R(4)+0x120ull));
    R(12) = LDS64((R(4)+0x168ull));
    { uint64_t a_ = LD8((R(6)+0x45ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa83a0; }
    goto L_1aa828e;
L_1aa828e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(0x10ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(7) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(7) = R(0);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8304; }
    goto L_1aa82ac;
L_1aa82ac:
    R(4) -= 8; STS64(R(4), 0x1aa82b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa82b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa82c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa82cf; }
    goto L_1aa82c6;
L_1aa82c6:
    R(0) = 0x1d27440ull;
    goto L_1aa82e2;
L_1aa82cf:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc2d8ull;
    R(4) -= 8; STS64(R(4), 0x1aa82e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aa82e2;
L_1aa82e2:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3be90ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x4c2ull);
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa8301ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = R(0);
    goto L_1aa8304;
L_1aa8304:
    R(8) = LDS64((R(4)+0x58ull));
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aa8314ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8389; }
    goto L_1aa831e;
L_1aa831e:
    R(10) = R(14);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(3)+0x6ull);
    goto L_1aa8330;
L_1aa8330:
    R(2) = (R(1)+0x1aull);
    R(8) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1aa8340;
L_1aa8340:
    R(0) = (uint32_t)(LD16((R(1)+0xfffffffffffffffcull)));
    ST16((R(2)+0xffffffffffffffe0ull), (uint64_t)(uint16_t)R(0));
    R(2) = (R(2)+0x4ull);
    R(0) = (uint32_t)(LD16((R(1))));
    ST16((R(2)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x4ull)));
    ST16((R(2)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0xfffffffffffffffaull)));
    ST16((R(2)+0xffffffffffffffdeull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0xfffffffffffffffeull)));
    ST16((R(2)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    ST16((R(2)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x6ull)));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1aa8381ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1aa8340; }
    goto L_1aa8383;
L_1aa8383:
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1aa8387ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1aa8330; }
    goto L_1aa8389;
L_1aa8389:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa83a0; }
    goto L_1aa838e;
L_1aa838e:
    R(4) -= 8; STS64(R(4), 0x1aa8393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa83a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1aa83a0;
L_1aa83a0:
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(15));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(6)+0x20ull), R(14));
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}
