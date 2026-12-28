#define LIFTED 1
#include "rt.h"
void F_14e8490(CPU* __restrict);
void F_14e89c0(CPU* __restrict);
void F_14e8d10(CPU* __restrict);
void F_14e9530(CPU* __restrict);
void F_14e96c0(CPU* __restrict);
void F_14e96f0(CPU* __restrict);
void F_14e9840(CPU* __restrict);
void F_14e9900(CPU* __restrict);
void F_14e9a00(CPU* __restrict);
void F_14e9ed0(CPU* __restrict);
void F_14ea580(CPU* __restrict);
void F_14ea5c0(CPU* __restrict);
void F_14ea690(CPU* __restrict);
void F_14ead30(CPU* __restrict);
void F_14ebb30(CPU* __restrict);
void F_14ed120(CPU* __restrict);
void F_14efc20(CPU* __restrict);
void F_14f01f0(CPU* __restrict);
void F_14f44a0(CPU* __restrict);
void F_14f4ed0(CPU* __restrict);
void F_14f6bc0(CPU* __restrict);
void F_14f7010(CPU* __restrict);
void F_14f80f0(CPU* __restrict);
void F_14f8380(CPU* __restrict);
void F_14f83d0(CPU* __restrict);
void F_14f85f0(CPU* __restrict);
void F_14f8770(CPU* __restrict);
void F_14f8790(CPU* __restrict);
void F_14f87c0(CPU* __restrict);
void F_14f8890(CPU* __restrict);
void F_14f8d60(CPU* __restrict);
void F_14f9e40(CPU* __restrict);
void F_14faec0(CPU* __restrict);
void F_14fb4e0(CPU* __restrict);
void F_14fb860(CPU* __restrict);
void F_14fbaf0(CPU* __restrict);
void F_14fbe30(CPU* __restrict);
void F_14fbed0(CPU* __restrict);
void F_14fc310(CPU* __restrict);
void F_14fcb70(CPU* __restrict);
void F_14fce80(CPU* __restrict);
void F_14fcf40(CPU* __restrict);
void F_14fd0f0(CPU* __restrict);
void F_14fd110(CPU* __restrict);
void F_14fd2c0(CPU* __restrict);
void F_14fd430(CPU* __restrict);
void F_14fd5a0(CPU* __restrict);
void F_14fd6c0(CPU* __restrict);
void F_14fd860(CPU* __restrict);
void F_14fd8c0(CPU* __restrict);
void F_14fdd20(CPU* __restrict);
void F_14fdde0(CPU* __restrict);
void F_14fdff0(CPU* __restrict);
void F_14fe240(CPU* __restrict);
void F_14fe7e0(CPU* __restrict);
void F_14feae0(CPU* __restrict);
void F_14ff2e0(CPU* __restrict);
void F_14ff670(CPU* __restrict);
void F_1500140(CPU* __restrict);
void F_15001e0(CPU* __restrict);
void F_1500510(CPU* __restrict);
void F_1501220(CPU* __restrict);
void F_1501470(CPU* __restrict);
void F_1501740(CPU* __restrict);
void F_1501bd0(CPU* __restrict);
void F_1501da0(CPU* __restrict);
void F_1501f70(CPU* __restrict);
void F_1502d60(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce9448(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);

void F_14f80f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_14f80f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x10ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x8ull), 0x0ull);
    x_UNPCKLPS(&x1_, x0_);
    XST((R(8)), x1_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)), x1_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)), 4));
    x0_ = x3_;
    R(0) = LDS64((R(4)+0x50ull));
    x5_ = XLD((R(1)+0x8ull), 4);
    x2_ = x4_;
    x6_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MINSS(&x1_, x0_);
    x0_ = x4_;
    x_ADDSS(&x1_, XLD((R(2)), 4));
    XST((R(2)), x1_, 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MINSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    XST((R(2)), x2_, 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MINSS(&x1_, x0_);
    x0_ = x3_;
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x6_);
    XST((R(2)), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x3_, XLD((R(0)), 4));
    x_MAXSS(&x0_, x3_);
    x_ADDSS(&x0_, XLD((R(8)), 4));
    XST((R(8)), x0_, 4);
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_MAXSS(&x1_, x4_);
    x_ADDSS(&x1_, x0_);
    x0_ = x5_;
    XST((R(8)), x1_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x8ull), 4));
    x_MAXSS(&x0_, x5_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x0_, x6_);
    XST((R(8)), x0_, 4);
    x3_ = XLD((R(1)+0x10ull), 4);
    x4_ = XLD((R(1)+0x14ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x2_ = x4_;
    x5_ = XLD((R(1)+0x18ull), 4);
    x6_ = XLD((R(1)+0x1cull), 4);
    x_MINSS(&x1_, x0_);
    x0_ = x4_;
    x_ADDSS(&x1_, XLD((R(2)+0x4ull), 4));
    XST((R(2)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MINSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    XST((R(2)+0x4ull), x2_, 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MINSS(&x1_, x0_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x6_);
    XST((R(2)+0x4ull), x1_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x1_ = x4_;
    x_MULSS(&x3_, XLD((R(0)), 4));
    x_MAXSS(&x0_, x3_);
    x_ADDSS(&x0_, XLD((R(8)+0x4ull), 4));
    XST((R(8)+0x4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_MAXSS(&x1_, x4_);
    x_ADDSS(&x1_, x0_);
    x0_ = x5_;
    XST((R(8)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x8ull), 4));
    x_MAXSS(&x0_, x5_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x0_, x6_);
    XST((R(8)+0x4ull), x0_, 4);
    x6_ = XLD((R(1)+0x28ull), 4);
    x3_ = XLD((R(1)+0x20ull), 4);
    x5_ = XLD((R(1)+0x24ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)), 4));
    x2_ = x5_;
    x4_ = XLD((R(1)+0x2cull), 4);
    x_MINSS(&x1_, x0_);
    x0_ = x5_;
    x_ADDSS(&x1_, XLD((R(2)+0x8ull), 4));
    XST((R(2)+0x8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MINSS(&x2_, x0_);
    x0_ = x6_;
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    XST((R(2)+0x8ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MINSS(&x1_, x0_);
    x0_ = x3_;
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x4_);
    XST((R(2)+0x8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x3_, XLD((R(9)), 4));
    x_MAXSS(&x3_, x0_);
    x0_ = x5_;
    x_ADDSS(&x3_, XLD((R(8)+0x8ull), 4));
    XST((R(8)+0x8ull), x3_, 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x4ull), 4));
    x_MAXSS(&x5_, x0_);
    x0_ = x6_;
    x_ADDSS(&x5_, x3_);
    XST((R(8)+0x8ull), x5_, 4);
    x_MULSS(&x6_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MAXSS(&x6_, x0_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(8)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_14f8380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_14f8380:
    x3_ = XLD((R(1)), 16);
    x_ANDNPS(&x3_, XLD((R(2)), 16));
    x0_ = XLD((R(8)), 16);
    x_ANDPS(&x0_, XLD((R(1)), 16));
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(1)+0x10ull), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_14f83d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_14f83d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), 0x3f800000ull);
    ST64((R(1)+0x8ull), R(7));
    R(3) = R(1);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x1cull), R(7));
    R(8) = (uint32_t)(0x8000ull);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0x30ull), R(7));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0x48ull), R(7));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0x5cull), R(7));
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0x70ull), R(7));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0x88ull), R(7));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0x9cull), R(7));
    ST32((R(1)+0xa4ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0xb0ull), R(7));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(7));
    ST64((R(1)+0x14ull), 0x3f800000ull);
    ST64((R(1)+0x28ull), 0x3f800000ull);
    ST32((R(1)+0x3cull), 0x3f800000ull);
    ST64((R(1)+0x40ull), 0x3f800000ull);
    ST64((R(1)+0x54ull), 0x3f800000ull);
    ST64((R(1)+0x68ull), 0x3f800000ull);
    ST32((R(1)+0x7cull), 0x3f800000ull);
    ST64((R(1)+0x80ull), 0x3f800000ull);
    ST64((R(1)+0x94ull), 0x3f800000ull);
    ST64((R(1)+0xa8ull), 0x3f800000ull);
    ST32((R(1)+0xbcull), 0x3f800000ull);
    { uint64_t a_ = R(1), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x14f84acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS(0x1f6fd50ull, 16);
    R(1) = (R(3)+0x8110ull);
    x1_ = XLDS(0x1f6fdd0ull, 16);
    XST((R(3)+0xc0ull), x0_, 16);
    x0_ = XLDS(0x1f6fea0ull, 16);
    XST((R(3)+0xe0ull), x0_, 16);
    XST((R(3)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x14f84e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_14e9840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(3)+0x86d0ull);
    ST64((R(3)+0x86a0ull), R(7));
    R(0) = (R(8)+0x48ull);
    ST64((R(3)+0x86a8ull), R(7));
    ST64((R(3)+0x86b0ull), R(7));
    R(9) = (uint32_t)(0x8ull);
    ST16((R(3)+0x86b8ull), (uint64_t)(uint16_t)R(7));
    ST8((R(3)+0x86baull), (uint64_t)(uint8_t)R(7));
    ST32((R(3)+0x86c0ull), (uint64_t)(uint32_t)R(7));
    goto L_14f8520;
L_14f8520:
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    ST32((R(8)), 0x3f800000ull);
    ST64((R(0)+0xffffffffffffffbcull), R(7));
    R(1) = (R(0)+0x38ull);
    ST64((R(0)+0xffffffffffffffc4ull), R(7));
    R(2) = (uint32_t)(0x16ull);
    ST64((R(0)+0xffffffffffffffccull), 0x3f800000ull);
    ST64((R(0)+0xffffffffffffffd4ull), R(7));
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0xffffffffffffffe0ull), 0x3f800000ull);
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    ST32((R(0)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(7));
    ST32((R(0)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(0)+0xfffffffffffffff8ull), 0x3f800000ull);
    ST64((R(0)), R(7));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0xcull), 0x3f800000ull);
    ST64((R(0)+0x14ull), R(7));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x20ull), 0x3f800000ull);
    ST64((R(0)+0x28ull), R(7));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(7));
    ST32((R(0)+0x34ull), 0x3f800000ull);
    goto L_14f85a0;
L_14f85a0:
    ST64((R(1)), R(7));
    ST64((R(1)+0x8ull), R(7));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14f85afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14f85a0; }
    goto L_14f85b1;
L_14f85b1:
    ST64((R(0)+0x458ull), R(7));
    { uint64_t a_ = R(8), b_ = 0x590ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(0)+0x460ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x528ull), R(7));
    ST64((R(0)+0x530ull), R(7));
    { uint64_t a_ = R(0), b_ = 0x590ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14f85dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14f8520; }
    goto L_14f85e2;
L_14f85e2:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_14f85f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_14f85f0:
    R(10) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f85fd; }
    goto L_14f85f8;
L_14f85f8:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f8605;
L_14f85fd:
    R(9) = (R(1)+0x3ull);
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_14f8605;
L_14f8605:
    R(1) = (R(9)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)(0x2ull);
    goto L_14f8620;
L_14f8620:
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14f865eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14f8620; }
    goto L_14f8660;
L_14f8660:
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f86df; }
    goto L_14f8667;
L_14f8667:
    x0_ = XLD((R(9)+0x4ull), 4);
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    x1_ = XLD((R(9)+0x8ull), 4);
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x30ull)));
    XST((R(9)+0x10ull), x0_, 4);
    x0_ = XLD((R(9)+0xcull), 4);
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x24ull)));
    XST((R(9)+0x20ull), x1_, 4);
    x1_ = XLD((R(9)+0x18ull), 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x34ull)));
    XST((R(9)+0x30ull), x0_, 4);
    x0_ = XLD((R(9)+0x1cull), 4);
    XST((R(9)+0x24ull), x1_, 4);
    x1_ = XLD((R(9)+0x2cull), 4);
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x38ull)));
    XST((R(9)+0x38ull), x1_, 4);
    ST32((R(9)+0x2cull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x34ull), x0_, 4);
    goto L_14f86df;
L_14f86df:
    x0_ = XLD((R(9)+0x30ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x20ull), 4));
    x2_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x0_, x2_);
    XST((R(9)+0x20ull), x0_, 4);
    x0_ = XLD((R(9)+0x34ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x24ull), 4));
    x_MULSS(&x0_, x2_);
    XST((R(9)+0x24ull), x0_, 4);
    x1_ = XLD((R(9)+0x38ull), 4);
    x_ADDSS(&x1_, XLD((R(9)+0x28ull), 4));
    x_MULSS(&x1_, x2_);
    XST((R(9)+0x28ull), x1_, 4);
    x0_ = XLD((R(9)+0x3cull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x2cull), 4));
    x_MULSS(&x0_, x2_);
    XST((R(9)+0x2cull), x0_, 4);
    x0_ = XLD((R(10)), 8);
    XST((R(9)+0x140ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    ST32((R(9)+0x148ull), (uint64_t)(uint32_t)R(0));
    ST8((R(9)+0x1b4ull), 0x0ull);
    ST32((R(9)+0x150ull), 0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_14f8770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_14f8770:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f877b; }
    goto L_14f8775;
L_14f8775:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(0)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_14f877b:
    R(0) = (R(1)+0x7ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = LD64((R(0)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_14f8790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_14f8790:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8799; }
    goto L_14f8795;
L_14f8795:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14f87a1;
L_14f8799:
    R(2) = (R(1)+0x7ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f87a1;
L_14f87a1:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = (uint32_t)(0x8ull);
    { uint64_t a_ = LD32((R(2)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0xcull);
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(1)+R(2))));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_14f87c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_14f87c0:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f87d0; }
    goto L_14f87cb;
L_14f87cb:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_14f87d8;
L_14f87d0:
    R(8) = (R(1)+0x7ull);
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_14f87d8;
L_14f87d8:
    R(2) = (R(8)+0x48ull);
    ST64((R(8)), R(9));
    { uint64_t a_ = R(0), b_ = 0x19000ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x8ull), R(9));
    ST64((R(2)+0x10ull), R(0));
    R(1) = (R(8)+0xefull);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(8)+0x10ull), R(9));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x18ull), R(9));
    ST64((R(2)+0x20ull), R(0));
    R(0) = R(8);
    ST64((R(8)+0x20ull), R(9));
    ST64((R(8)+0x30ull), R(9));
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(9));
    ST64((R(8)+0x40ull), R(9));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(2)), R(9));
    ST64((R(2)+0x18ull), R(1));
    ST64((R(8)+0x78ull), R(9));
    ST64((R(8)+0x80ull), R(9));
    ST64((R(8)+0x70ull), R(9));
    ST64((R(8)+0x88ull), R(9));
    ST64((R(8)+0x90ull), R(9));
    ST64((R(8)+0x98ull), R(2));
    ST32((R(8)+0xa0ull), 0x1ull);
    ST32((R(8)+0xa4ull), 0x1ull);
    ST32((R(8)+0xa8ull), 0x1ull);
    ST32((R(8)+0xb0ull), 0xffffffffull);
    ST64((R(8)+0xb8ull), R(9));
    ST64((R(8)+0xc0ull), R(9));
    ST64((R(8)+0xc8ull), R(9));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_14f8890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_14f8890:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffa30ull);
    { uint64_t a_ = R(4), b_ = 0x6d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(9);
    R(15) = R(8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f88c7; }
    goto L_14f88c3;
L_14f88c3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_14f88cf;
L_14f88c7:
    R(2) = (R(1)+0x7ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f88cf;
L_14f88cf:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x14f88dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14fd2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = LD64((R(9))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f88f0; }
    goto L_14f88e6;
L_14f88e6:
    R(0) = (uint32_t)(0x6ull);
    goto L_14f8d31;
L_14f88f0:
    R(1) = (uint32_t)(LDS32((R(5)+0x630ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14f8d2c; }
    goto L_14f8902;
L_14f8902:
    R(9) = (uint32_t)(LDS32((R(5)+0x628ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14f8d2c; }
    goto L_14f8912;
L_14f8912:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f8d2c; }
    goto L_14f891b;
L_14f891b:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8925; }
    goto L_14f8920;
L_14f8920:
    R(2) = R(6);
    goto L_14f892d;
L_14f8925:
    R(2) = (R(3)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f892d;
L_14f892d:
    { uint64_t a_ = LD8((R(2)+0x1b4ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f8936;
L_14f8936:
    x1_ = XLD((R(2)+0x14ull), 4);
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14f89a6; }
    goto L_14f8944;
L_14f8944:
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f8946;
L_14f8946:
    rt_ucomi(&F, x1_.f[0], (XLD((R(2)+0x28ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_14f89a6; }
    goto L_14f894c;
L_14f894c:
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f894e;
L_14f894e:
    x0_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14f89a6; }
    goto L_14f895b;
L_14f895b:
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f895d;
L_14f895d:
    x0_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14f89a6; }
    goto L_14f8967;
L_14f8967:
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f8969;
L_14f8969:
    x0_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14f89a6; }
    goto L_14f8973;
L_14f8973:
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f8975;
L_14f8975:
    x0_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14f89a6; }
    goto L_14f897f;
L_14f897f:
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f8981;
L_14f8981:
    x0_ = XLD((R(2)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14f89a6; }
    goto L_14f898b;
L_14f898b:
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f898d;
L_14f898d:
    x0_ = XLD((R(2)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14f89a6; }
    goto L_14f8997;
L_14f8997:
    if (CC_NE(&F)) { goto L_14f89a6; }
    goto L_14f8999;
L_14f8999:
    R(0) = (uint32_t)(0x3ull);
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    goto L_14f8d31;
L_14f89a6:
    x2_ = XLDS((R(5)+0x610ull), 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x14f89bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14e9900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x9ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_14f89e5; }
    goto L_14f89c6;
L_14f89c6:
    x0_ = XLDS(0x1f6f870ull, 16);
    R(8) = (R(4)+0x40ull);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(4)+0x60ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x14f89e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14fdff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14f89e5;
L_14f89e5:
    R(9) = (R(5)+0x40ull);
    R(8) = R(15);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x14f89faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14fbaf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8c81; }
    goto L_14f8a05;
L_14f8a05:
    R(1) = LDS64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8c40; }
    goto L_14f8a13;
L_14f8a13:
    x0_ = XLDS(0x1f703e0ull, 16);
    R(0) = (R(1)+0x1ca0ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS32((R(4)+0x50ull), 0xff7fffffull);
    STS32((R(4)+0x54ull), 0xff7fffffull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14f8a42; }
    goto L_14f8a3d;
L_14f8a3d:
    R(1) = R(6);
    goto L_14f8a46;
L_14f8a42:
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    goto L_14f8a46;
L_14f8a46:
    x3_ = XLDS((R(5)+0x618ull), 4);
    R(8) = (R(5)+0x40ull);
    STS32((R(4)+0x30ull), 0x1000ull);
    R(2) = (R(4)+0x60ull);
    STS32((R(4)+0x28ull), 0x400ull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x14f8a71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14ed120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8c7c; }
    goto L_14f8a7d;
L_14f8a7d:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff94ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8b39; }
    goto L_14f8a86;
L_14f8a86:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(14) = (R(14) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(14)) & 0xFFull);
    ST64((R(3)+0x10ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = LDS64((R(5)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8af0; }
    goto L_14f8aab;
L_14f8aab:
    R(0) = LD64((R(0)+0x590ull));
    ST64((R(3)+0x198ull), R(0));
    R(1) = R(0);
    ST8((R(3)+0x1a4ull), (uint64_t)(uint8_t)R(6));
    R(8) = (R(0)+0x4000ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14f8aea; }
    goto L_14f8acf;
L_14f8acf:
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffc00ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x14f8aeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14f8aea;
L_14f8aea:
    ST32((R(3)+0x1a0ull), (uint64_t)(uint32_t)R(6));
    goto L_14f8af0;
L_14f8af0:
    R(1) = LD64((R(3)+0x10ull));
    R(9) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(0) = LD64((R(1)+0x38ull));
    ST64((R(3)+0x1e0ull), R(0));
    ST8((R(3)+0x1ecull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    R(1) = R(3);
    ST32((R(3)+0x1e8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14f8b24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14efc20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8b30; }
    goto L_14f8b28;
L_14f8b28:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14f8b30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14f01f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14f8b30;
L_14f8b30:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(0)+0x34ull)));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(1));
    goto L_14f8b39;
L_14f8b39:
    R(1) = LD64((R(3)+0x140ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8b4c; }
    goto L_14f8b45;
L_14f8b45:
    R(0) = LD64((R(3)));
    ST64((R(0)+0x20ull), R(1));
    goto L_14f8b4c;
L_14f8b4c:
    R(1) = LD64((R(3)+0x188ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8b60; }
    goto L_14f8b58;
L_14f8b58:
    R(0) = LD64((R(3)));
    ST64((R(0)+0x20ull), R(1));
    goto L_14f8b60;
L_14f8b60:
    R(1) = LD64((R(3)+0x9a8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8b77; }
    goto L_14f8b6c;
L_14f8b6c:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x20ull), R(1));
    goto L_14f8b77;
L_14f8b77:
    R(1) = LD64((R(3)+0xc30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8b8c; }
    goto L_14f8b83;
L_14f8b83:
    R(0) = (uint32_t)(LD32((R(3)+0xc38ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f8b8c;
L_14f8b8c:
    R(1) = LD64((R(3)+0xbf8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8ba1; }
    goto L_14f8b98;
L_14f8b98:
    R(0) = (uint32_t)(LD32((R(3)+0xc00ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f8ba1;
L_14f8ba1:
    R(1) = LD64((R(3)+0x270ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8bb8; }
    goto L_14f8bad;
L_14f8bad:
    R(0) = LD64((R(3)+0x220ull));
    ST64((R(0)+0x20ull), R(1));
    goto L_14f8bb8;
L_14f8bb8:
    R(1) = LD64((R(3)+0x238ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8bd3; }
    goto L_14f8bc4;
L_14f8bc4:
    R(0) = LD64((R(3)+0x220ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x20ull), R(1));
    goto L_14f8bd3;
L_14f8bd3:
    R(7) = (uint32_t)(0x2ull);
    R(1) = (R(3)+0x228ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_14f8bf0;
L_14f8bf0:
    R(8) = LD64((R(1)+0xffffffffffffffe8ull));
    R(1) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8c07; }
    goto L_14f8c00;
L_14f8c00:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f8c07;
L_14f8c07:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x14f8c0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14f8bf0; }
    goto L_14f8c0c;
L_14f8c0c:
    R(1) = (R(3)+0x1e0ull);
    goto L_14f8c20;
L_14f8c20:
    R(2) = LD64((R(1)+0xffffffffffffffe8ull));
    R(1) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8c36; }
    goto L_14f8c30;
L_14f8c30:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f8c36;
L_14f8c36:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x14f8c39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14f8c20; }
    goto L_14f8c3b;
L_14f8c3b:
    goto L_14f8cd8;
L_14f8c40:
    R(0) = (R(1)+0x11a0ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14f8c53; }
    goto L_14f8c4e;
L_14f8c4e:
    R(1) = R(6);
    goto L_14f8c57;
L_14f8c53:
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    goto L_14f8c57;
L_14f8c57:
    R(0) = (R(5)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x4e0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x14f8c74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14f44a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8c8f; }
    goto L_14f8c7c;
L_14f8c7c:
    R(7) = (uint32_t)(0x2ull);
    goto L_14f8c81;
L_14f8c81:
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x14f8c8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14fbe30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14f8d33;
L_14f8c8f:
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14f8c9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14f4ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8cae; }
    goto L_14f8ca7;
L_14f8ca7:
    R(0) = LD64((R(3)));
    ST64((R(0)+0x20ull), R(1));
    goto L_14f8cae;
L_14f8cae:
    R(1) = LD64((R(3)+0x1178ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8cc3; }
    goto L_14f8cba;
L_14f8cba:
    R(0) = (uint32_t)(LD32((R(3)+0x1180ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f8cc3;
L_14f8cc3:
    R(1) = LD64((R(3)+0x1140ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8cd8; }
    goto L_14f8ccf;
L_14f8ccf:
    R(0) = (uint32_t)(LD32((R(3)+0x1148ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14f8cd8;
L_14f8cd8:
    R(1) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffff80ull), R(3));
    R(4) -= 8; STS64(R(4), 0x14f8ce5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14fbe30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8d28; }
    goto L_14f8cec;
L_14f8cec:
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = LD64((R(0)+0x40ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8d28; }
    goto L_14f8cf7;
L_14f8cf7:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff98ull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8d28; }
    goto L_14f8cfd;
L_14f8cfd:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8d0a; }
    goto L_14f8d02;
L_14f8d02:
    R(6) = (R(15)+0x7ull);
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_14f8d0a;
L_14f8d0a:
    R(0) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f8d28; }
    goto L_14f8d13;
L_14f8d13:
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x14f8d25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14fc310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    goto L_14f8d28;
L_14f8d28:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_14f8d33;
L_14f8d2c:
    R(0) = (uint32_t)(0x3ull);
    goto L_14f8d31;
L_14f8d31:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_14f8d33;
L_14f8d33:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x14f8d3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14fd430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (R(4)+0x6d0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_14f8d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14f8d60:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffc38ull);
    { uint64_t a_ = R(4), b_ = 0x4c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(8);
    R(7) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8d86; }
    goto L_14f8d82;
L_14f8d82:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_14f8d8e;
L_14f8d86:
    R(2) = (R(1)+0x7ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f8d8e;
L_14f8d8e:
    STS64((R(4)+0x4f0ull), R(6));
    R(1) = (R(5)+0x1b0ull);
    STS64((R(4)+0x4f8ull), R(12));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x500ull), R(13));
    STS64((R(4)+0x4c0ull), R(15));
    XSTS((R(4)+0x4b0ull), x6_, 16);
    XSTS((R(4)+0x4a0ull), x7_, 16);
    XSTS((R(4)+0x490ull), x8_, 16);
    XSTS((R(4)+0x480ull), x9_, 16);
    XSTS((R(4)+0x470ull), x10_, 16);
    XSTS((R(4)+0x460ull), x11_, 16);
    XSTS((R(4)+0x450ull), x12_, 16);
    XSTS((R(4)+0x440ull), x13_, 16);
    XSTS((R(4)+0x430ull), x14_, 16);
    XSTS((R(4)+0x420ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x14f8e15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fd2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x1b0ull));
    { uint64_t a_ = LD64((R(9))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f9da6; }
    goto L_14f8e25;
L_14f8e25:
    R(13) = LDS64((R(5)+0x410ull));
    ST64((R(7)+0x86bcull), R(3));
    x0_ = XLD((R(13)), 8);
    XST((R(7)+0x86acull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(13)+0x8ull)));
    ST32((R(7)+0x86b4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8e55; }
    goto L_14f8e50;
L_14f8e50:
    R(14) = R(3);
    goto L_14f8e5d;
L_14f8e55:
    { uint64_t a_ = R(14), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_14f8e5d;
L_14f8e5d:
    x0_ = XLDS(0x1f6e410ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x12_ = XLDS(0x1f6e0e4ull, 4);
    x11_ = XLDS(0x1f6dc78ull, 8);
    x6_ = x12_;
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(5)), x0_, 16);
    XSTS((R(5)+0x10ull), x1_, 16);
    STS64((R(4)+0x70ull), R(3));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f90e0; }
    goto L_14f8ee0;
L_14f8ee0:
    R(6) = LD64((R(14)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f8ef3; }
    goto L_14f8ee9;
L_14f8ee9:
    R(1) = (uint32_t)(0x7ull);
    goto L_14f9dab;
L_14f8ef3:
    { uint64_t a_ = R(6), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD8((R(6)+0x598ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f8f01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f8ee9; }
    goto L_14f8f03;
L_14f8f03:
    { uint64_t a_ = LD64((R(6)+0x590ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f8f0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f8ee9; }
    goto L_14f8f0c;
L_14f8f0c:
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(9) = (uint32_t)(0x2ull);
    R(8) = (R(5)+0xffffffffffffff84ull);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = (R(5)+0xffffffffffffff88ull);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = (R(5)+0xffffffffffffff8cull);
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(15) = (R(5)+0xffffffffffffff90ull);
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(12) = (R(5)+0xffffffffffffff94ull);
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (R(6)+0x8ull);
    goto L_14f8f40;
L_14f8f40:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(2)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(8)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(10)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(11)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(15)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(12)+R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f8f7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f8f40; }
    goto L_14f8f81;
L_14f8f81:
    x0_ = XLD((R(6)+0x4a0ull), 8);
    R(2) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x70ull), x0_, 8);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (uint32_t)(LD32((R(6)+0x4a8ull)));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14f8fa6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e8d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(6)+0x59cull), 4);
    x2_ = x11_;
    x1_ = XLDS((R(5)+0x14ull), 4);
    x0_ = XLDS((R(5)+0x10ull), 4);
    x13_ = XLDS((R(4)+0x70ull), 4);
    x14_ = XLDS((R(4)+0x74ull), 4);
    x15_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x18ull), 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(5)+0x1cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x_DIVSD(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(5)+0xffffffffffffffecull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x_MULSD(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_CVTPD2PS(&x5_, x0_);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x5_, x13_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(5)+0xfffffffffffffffcull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = XLDS((R(5)+0x4ull), 4);
    x_MULSD(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_CVTPD2PS(&x3_, x0_);
    x0_ = XLDS((R(5)), 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x3_, x14_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x8ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLDS((R(5)+0xcull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x2_, x15_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_14f90cb; }
    goto L_14f90ba;
L_14f90ba:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x5_);
    x_MINSS(&x6_, x12_);
    goto L_14f9167;
L_14f90cb:
    x0_ = x5_;
    R(4) -= 8; STS64(R(4), 0x14f90d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_MINSS(&x6_, x12_);
    goto L_14f9167;
L_14f90e0:
    { uint64_t a_ = LD8((0x1b4ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f90f0; }
    goto L_14f90e9;
L_14f90e9:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x14f90f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f90f0;
L_14f90f0:
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(0) = LD64((R(3)+0x8ull));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    R(0) = LD64((R(3)+0x28ull));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = LD64((R(3)+0x30ull));
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = LD64((R(3)+0x38ull));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (uint32_t)(0x140ull);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x70ull), x0_, 8);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14f9152ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e8d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x78ull), 4);
    x14_ = XLDS((R(4)+0x74ull), 4);
    x13_ = XLDS((R(4)+0x70ull), 4);
    goto L_14f9167;
L_14f9167:
    x7_ = XLD((R(13)+0x4ull), 4);
    x8_ = XLD((R(13)), 4);
    x0_ = x7_;
    x9_ = XLD((R(13)+0x8ull), 4);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14f91ab; }
    goto L_14f91a2;
L_14f91a2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14f91b3;
L_14f91ab:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14f91b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f91b3;
L_14f91b3:
    x3_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0xf8ull);
    x2_ = x3_;
    STS32((R(5)+0xffffffffffffffd0ull), 0xff7fffffull);
    x_DIVSS(&x2_, x0_);
    STS32((R(5)+0xffffffffffffffd4ull), 0xff7fffffull);
    R(1) = (uint32_t)(0x6ull);
    STS8((R(5)+0x430ull), 0x1ull);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x9_);
    x9_ = x3_;
    XSTS((R(5)+0x20ull), x0_, 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0xb0ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0x24ull), x1_, 4);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0xd0ull), x0_, 16);
    x0_ = XLDS(0x1f703e0ull, 16);
    XSTS((R(5)+0xc0ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XSTS((R(5)+0x28ull), x2_, 4);
    XSTS((R(5)+0xe0ull), x1_, 16);
    goto L_14f9250;
L_14f9250:
    ST64((R(0)+0xfffffffffffffff8ull), R(3));
    ST64((R(0)), R(3));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f925full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f9250; }
    goto L_14f9261;
L_14f9261:
    R(8) = (R(5)+0x430ull);
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x14f9278ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fe240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    x10_ = XLDS(0x1f70010ull, 4);
    if (CC_BE(&F)) { goto L_14f9bfa; }
    goto L_14f928b;
L_14f928b:
    x9_ = XLDS((R(5)+0xf8ull), 4);
    x8_ = XLDS((R(5)+0xf4ull), 4);
    x7_ = XLDS((R(5)+0xf0ull), 4);
    { uint64_t a_ = LDS8((R(5)+0x430ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f92f9; }
    goto L_14f92ad;
L_14f92ad:
    x2_ = XLDS((R(5)+0xfcull), 4);
    x3_ = x7_;
    x_XORPS(&x3_, x10_);
    x0_ = x8_;
    x_SHUFPS(&x3_, x3_, 225);
    x_XORPS(&x0_, x10_);
    memcpy(&x3_, &x0_, 4);
    x1_ = x9_;
    x_SHUFPS(&x3_, x3_, 198);
    x_XORPS(&x1_, x10_);
    memcpy(&x3_, &x1_, 4);
    x_XORPS(&x2_, x10_);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XSTS((R(4)+0x40ull), x3_, 16);
    XSTS((R(5)+0x100ull), x3_, 16);
    goto L_14f92f9;
L_14f92f9:
    x2_ = XLDS((R(5)+0x108ull), 4);
    x4_ = XLDS((R(5)+0x100ull), 4);
    x1_ = x2_;
    x5_ = XLDS((R(5)+0x104ull), 4);
    x_XORPS(&x1_, x10_);
    x0_ = x5_;
    x_MULSS(&x1_, x6_);
    ST8((R(7)+0x86b9ull), 0x1ull);
    x_XORPS(&x0_, x10_);
    x3_ = x4_;
    x_MULSS(&x0_, x6_);
    x_XORPS(&x3_, x10_);
    x_ADDSS(&x1_, x15_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x3_, x13_);
    x_MULSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x4_, x3_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x5_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x5_, x10_);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x10cull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_CVTPS2PD(&x3_, x2_);
    rt_ucomi(&F, x3_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_14f9397; }
    goto L_14f9395;
L_14f9395:
    if (CC_E(&F)) { goto L_14f93d8; }
    goto L_14f9397;
L_14f9397:
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_A(&F)) { goto L_14f93a3; }
    goto L_14f939d;
L_14f939d:
    x_SQRTPD(&x0_, x3_);
    goto L_14f93ab;
L_14f93a3:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x14f93abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f93ab;
L_14f93ab:
    x2_ = x11_;
    x_DIVSD(&x2_, x0_);
    x_CVTPS2PD(&x0_, x7_);
    x_CVTPS2PD(&x1_, x8_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x2_);
    x_CVTPD2PS(&x7_, x0_);
    x_CVTPS2PD(&x0_, x9_);
    x_CVTPD2PS(&x8_, x1_);
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x9_, x0_);
    goto L_14f93d8;
L_14f93d8:
    x2_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x9_, x15_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x7_, x13_);
    x_ADDSS(&x8_, x14_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x1_, x9_);
    x_XORPS(&x9_, x9_);
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x_CVTPS2PD(&x0_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_DIVSD(&x11_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x_CVTPS2PD(&x0_, x2_);
    x_MULSD(&x11_, x0_);
    x_CVTSD2SS(&x9_, x11_);
    goto L_14f9462;
L_14f9462:
    R(1) = (uint32_t)(0x10ull);
    R(0) = (R(5)+0x228ull);
    goto L_14f9470;
L_14f9470:
    ST64((R(0)+0xfffffffffffffff8ull), R(3));
    ST64((R(0)), R(3));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f947full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f9470; }
    goto L_14f9481;
L_14f9481:
    R(9) = (R(5)+0x440ull);
    STS32((R(5)+0x440ull), (uint64_t)(uint32_t)R(3));
    R(8) = (R(5)+0x220ull);
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x14f94a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14feae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x440ull)));
    R(8) = (R(7)+0x8110ull);
    ST32((R(8)+0x580ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x2_, x2_);
    ST32((R(8)+0x584ull), 0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST8((R(8)+0x4d0ull), (uint64_t)(uint8_t)R(3));
    R(9) = R(0);
    XST((R(8)+0x4c0ull), x2_, 16);
    ST32((R(8)+0x4acull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f9536; }
    goto L_14f94e7;
L_14f94e7:
    R(10) = (R(5)+0x220ull);
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (R(8)+0x80ull);
    R(1) = (R(8)+0x4d4ull);
    goto L_14f9500;
L_14f9500:
    x0_ = XLD((R(10)+R(0)+0xffffffffffffff80ull), 16);
    R(0) = (R(0)+0x10ull);
    R(1) = (R(1)+0x4ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x2_;
    x1_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0x150ull), x1_, 16);
    x_CMPPS(&x0_, x1_, 1);
    XST((R(0)+0x2b0ull), x0_, 16);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f9534ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f9500; }
    goto L_14f9536;
L_14f9536:
    x0_ = XLDS(0x1f703f0ull, 16);
    x1_ = XLDS(0x1f6ff80ull, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    XST((R(8)+0x530ull), x0_, 16);
    x0_ = XLDS((R(5)+0x100ull), 16);
    XST((R(8)+0x540ull), x1_, 16);
    XST((R(7)+0x8100ull), x0_, 16);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = XLDS((R(4)+0x70ull), 8);
    XST((R(7)+0x80f0ull), x2_, 16);
    XST((R(7)+0x86a0ull), x0_, 8);
    ST32((R(7)+0x86a8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f9dad; }
    goto L_14f958e;
L_14f958e:
    R(0) = LDS64((R(5)+0x1b0ull));
    R(10) = R(3);
    R(15) = (uint32_t)(LDS32((R(5)+0x420ull)));
    R(6) = LDS64((R(5)+0x418ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)));
    x3_ = XLD((R(1)+0x14ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    x2_ = x3_;
    x4_ = XLD((R(1)+0x20ull), 8);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    x5_ = x4_;
    x7_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    XSTS((R(4)+0x58ull), x3_, 8);
    STS32((R(5)+0x1a4ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS((R(5)+0x1a4ull), 4);
    x_SHUFPS(&x2_, x2_, 85);
    x_SHUFPS(&x5_, x5_, 85);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x5cull), x5_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    XSTS((R(4)+0x58ull), x4_, 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14f98ff; }
    goto L_14f9616;
L_14f9616:
    R(8) = (R(9)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(11) = (R(6)+0x10ull);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(10) = (R(8)*4);
    goto L_14f9630;
L_14f9630:
    x0_ = XLD((R(11)+0xfffffffffffffff0ull), 4);
    R(1) = (R(11)+0xfffffffffffffff0ull);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    R(0) = (R(4)+0x40ull);
    x0_ = XLD((R(11)+0xfffffffffffffff4ull), 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0xfffffffffffffff4ull);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x44ull);
    x0_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0xfffffffffffffff8ull);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    x0_ = XLD((R(11)+0x8ull), 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0xfffffffffffffffcull);
    rt_ucomi(&F, x4_.f[0], (XLD((R(1)), 4)).f[0]);
    x3_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x58ull);
    XSTS((R(4)+0x40ull), x1_, 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x44ull), x2_, 4);
    rt_ucomi(&F, x5_.f[0], (XLD((R(11)), 4)).f[0]);
    R(1) = (R(11)+0x4ull);
    XSTS((R(4)+0x48ull), x3_, 4);
    x4_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x5cull);
    if (CC_B(&F)) {
    R(0) = R(11);
    }
    rt_ucomi(&F, x6_.f[0], (XLD((R(1)), 4)).f[0]);
    x5_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x60ull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0x8ull);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x6_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x40ull);
    x0_ = XLD((R(11)+0xcull), 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x58ull), x4_, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(1) = (R(11)+0xcull);
    x0_ = XLD((R(11)+0x10ull), 4);
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x44ull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x5cull), x5_, 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    R(1) = (R(11)+0x10ull);
    x0_ = XLD((R(11)+0x20ull), 4);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x60ull), x6_, 4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(11)+0x14ull), 4)).f[0]);
    R(1) = (R(11)+0x14ull);
    x3_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x58ull);
    XSTS((R(4)+0x40ull), x1_, 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x44ull), x2_, 4);
    rt_ucomi(&F, x5_.f[0], (XLD((R(11)+0x18ull), 4)).f[0]);
    R(1) = (R(11)+0x18ull);
    XSTS((R(4)+0x48ull), x3_, 4);
    x4_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x5cull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0x1cull);
    rt_ucomi(&F, x6_.f[0], (XLD((R(1)), 4)).f[0]);
    x5_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x60ull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0x20ull);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x6_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x58ull), x4_, 4);
    XSTS((R(4)+0x5cull), x5_, 4);
    x0_ = XLD((R(11)+0x24ull), 4);
    R(2) = (R(11)+0x3cull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0x24ull);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x44ull);
    x0_ = XLD((R(11)+0x28ull), 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0x28ull);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    x0_ = XLD((R(11)+0x38ull), 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0x2cull);
    rt_ucomi(&F, x4_.f[0], (XLD((R(1)), 4)).f[0]);
    x3_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x58ull);
    XSTS((R(4)+0x44ull), x2_, 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x40ull), x1_, 4);
    rt_ucomi(&F, x5_.f[0], (XLD((R(11)+0x30ull), 4)).f[0]);
    R(1) = (R(11)+0x30ull);
    XSTS((R(4)+0x48ull), x3_, 4);
    x4_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x5cull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0x34ull);
    rt_ucomi(&F, x6_.f[0], (XLD((R(1)), 4)).f[0]);
    x5_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x60ull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(11)+0x38ull);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x6_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x40ull);
    x0_ = XLD((R(2)), 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x5cull), x5_, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(1) = (R(4)+0x44ull);
    x0_ = XLD((R(11)+0x40ull), 4);
    XSTS((R(4)+0x58ull), x4_, 4);
    if (CC_B(&F)) {
    R(1) = R(2);
    }
    XSTS((R(4)+0x60ull), x6_, 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    R(2) = (R(11)+0x40ull);
    x3_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x58ull);
    x1_ = XLD((R(1)), 4);
    R(1) = (R(4)+0x48ull);
    if (CC_B(&F)) {
    R(1) = R(2);
    }
    x2_ = x1_;
    rt_ucomi(&F, x4_.f[0], (XLD((R(11)+0x44ull), 4)).f[0]);
    R(2) = (R(11)+0x48ull);
    x7_ = XLD((R(1)), 4);
    R(1) = (R(11)+0x44ull);
    XSTS((R(4)+0x40ull), x3_, 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x44ull), x1_, 4);
    rt_ucomi(&F, x5_.f[0], (XLD((R(2)), 4)).f[0]);
    R(1) = (R(4)+0x5cull);
    XSTS((R(4)+0x48ull), x7_, 4);
    x4_ = XLD((R(0)), 4);
    if (CC_B(&F)) {
    R(1) = R(2);
    }
    R(2) = (R(11)+0x4cull);
    rt_ucomi(&F, x6_.f[0], (XLD((R(2)), 4)).f[0]);
    x0_ = XLD((R(1)), 4);
    R(1) = (R(4)+0x60ull);
    x5_ = x0_;
    if (CC_B(&F)) {
    R(1) = R(2);
    }
    { uint64_t a_ = R(11), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x6_ = XLD((R(1)), 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x58ull), x4_, 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f98f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f9630; }
    goto L_14f98ff;
L_14f98ff:
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14f99d6; }
    goto L_14f9908;
L_14f9908:
    R(8) = (R(10)+0x1ull);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (R(10)+R(8)*2);
    R(8) = (R(6)+R(8)*8);
    goto L_14f9917;
L_14f9917:
    x0_ = XLD((R(8)+0xfffffffffffffff0ull), 4);
    R(1) = (R(8)+0xfffffffffffffff0ull);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    R(2) = (R(8)+0xfffffffffffffff4ull);
    R(0) = (R(4)+0x40ull);
    x0_ = XLD((R(2)), 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(4)+0x44ull);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x3_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x58ull);
    x0_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    if (CC_B(&F)) {
    R(1) = R(2);
    }
    R(2) = (R(8)+0xfffffffffffffff8ull);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x1_ = XLD((R(1)), 4);
    R(1) = (R(4)+0x48ull);
    x2_ = x1_;
    if (CC_B(&F)) {
    R(1) = R(2);
    }
    R(2) = (R(8)+0x4ull);
    rt_ucomi(&F, x4_.f[0], (XLD((R(8)+0xfffffffffffffffcull), 4)).f[0]);
    x7_ = XLD((R(1)), 4);
    R(1) = (R(8)+0xfffffffffffffffcull);
    XSTS((R(4)+0x40ull), x3_, 4);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XSTS((R(4)+0x44ull), x1_, 4);
    rt_ucomi(&F, x5_.f[0], (XLD((R(8)), 4)).f[0]);
    R(1) = (R(4)+0x5cull);
    XSTS((R(4)+0x48ull), x7_, 4);
    x4_ = XLD((R(0)), 4);
    if (CC_B(&F)) {
    R(1) = R(8);
    }
    rt_ucomi(&F, x6_.f[0], (XLD((R(2)), 4)).f[0]);
    x0_ = XLD((R(1)), 4);
    R(1) = (R(4)+0x60ull);
    x5_ = x0_;
    if (CC_B(&F)) {
    R(1) = R(2);
    }
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x6_ = XLD((R(1)), 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x58ull), x4_, 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f99d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f9917; }
    goto L_14f99d6;
L_14f99d6:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    x0_ = x4_;
    XSTS((R(4)+0x40ull), x3_, 4);
    x_UNPCKLPS(&x0_, x5_);
    XSTS((R(4)+0x4cull), x0_, 8);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    if (CC_B(&F)) { goto L_14f9dad; }
    goto L_14f9a05;
L_14f9a05:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_14f9dad; }
    goto L_14f9a0e;
L_14f9a0e:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_14f9dad; }
    goto L_14f9a17;
L_14f9a17:
    R(8) = R(13);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x14f9a2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ff2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf0ull);
    R(2) = (R(5)+0xb0ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x14f9a46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ff670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_14f9dad; }
    goto L_14f9a59;
L_14f9a59:
    x6_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_14f9dad; }
    goto L_14f9a6c;
L_14f9a6c:
    x5_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14f9dad; }
    goto L_14f9a7f;
L_14f9a7f:
    x8_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, x5_);
    x1_ = XLDS(0x1f6e1f0ull, 4);
    x_SUBSS(&x7_, x4_);
    R(0) = LDS64((R(5)+0xb0ull));
    x_SUBSS(&x6_, x3_);
    STS64((R(5)+0x70ull), R(0));
    x_ADDSS(&x4_, x4_);
    R(0) = LDS64((R(5)+0xb8ull));
    x_ADDSS(&x3_, x3_);
    STS64((R(5)+0x78ull), R(0));
    R(2) = (R(5)+0x30ull);
    R(0) = LDS64((R(5)+0xc0ull));
    R(1) = (R(5)+0x70ull);
    STS64((R(5)+0x80ull), R(0));
    x2_ = x8_;
    R(0) = LDS64((R(5)+0xc8ull));
    x_XORPS(&x5_, x10_);
    x_DIVSS(&x2_, x0_);
    STS64((R(5)+0x88ull), R(0));
    R(0) = LDS64((R(5)+0xd0ull));
    STS64((R(5)+0x90ull), R(0));
    R(0) = LDS64((R(5)+0xd8ull));
    STS64((R(5)+0x98ull), R(0));
    R(0) = LDS64((R(5)+0xe0ull));
    STS64((R(5)+0xa0ull), R(0));
    R(0) = LDS64((R(5)+0xe8ull));
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x50ull), R(3));
    STS64((R(5)+0x60ull), R(3));
    STS64((R(5)+0x34ull), R(3));
    STS32((R(5)+0x48ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x6cull), 0x3f800000ull);
    STS64((R(5)+0xa8ull), R(0));
    x0_ = x1_;
    x_DIVSS(&x4_, x7_);
    x_DIVSS(&x3_, x6_);
    x_DIVSS(&x0_, x7_);
    x_DIVSS(&x1_, x6_);
    x_ADDSS(&x4_, x8_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x3_, x8_);
    XSTS((R(5)+0x30ull), x0_, 4);
    XSTS((R(5)+0x44ull), x1_, 4);
    XSTS((R(5)+0x58ull), x2_, 4);
    XSTS((R(5)+0x3cull), x4_, 4);
    XSTS((R(5)+0x5cull), x5_, 4);
    XSTS((R(5)+0x4cull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x14f9b82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e89c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x70ull));
    STS64((R(5)+0x150ull), R(0));
    R(0) = LDS64((R(5)+0x78ull));
    STS64((R(5)+0x158ull), R(0));
    R(0) = LDS64((R(5)+0x80ull));
    STS64((R(5)+0x160ull), R(0));
    R(0) = LDS64((R(5)+0x88ull));
    STS64((R(5)+0x168ull), R(0));
    R(0) = LDS64((R(5)+0x90ull));
    STS64((R(5)+0x170ull), R(0));
    R(0) = LDS64((R(5)+0x98ull));
    STS64((R(5)+0x178ull), R(0));
    R(0) = LDS64((R(5)+0xa0ull));
    STS64((R(5)+0x180ull), R(0));
    R(0) = LDS64((R(5)+0xa8ull));
    STS64((R(5)+0x188ull), R(0));
    R(0) = LD64((R(14)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f9c10; }
    goto L_14f9bf5;
L_14f9bf5:
    R(0) = R(3);
    goto L_14f9c18;
L_14f9bfa:
    { uint64_t a_ = LDS8((R(5)+0x430ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f9c00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f9462; }
    goto L_14f9c06;
L_14f9c06:
    R(1) = (uint32_t)(0x3ull);
    goto L_14f9dab;
L_14f9c10:
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14f9c18;
L_14f9c18:
    XSTS((R(4)+0x30ull), x9_, 4);
    R(9) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(5)+0x150ull);
    R(1) = R(7);
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14f9c45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f7010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8((R(7)+0x86b8ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f9ca1; }
    goto L_14f9c51;
L_14f9c51:
    R(0) = (R(6)+0xcull);
    STS64((R(4)+0x58ull), R(3));
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x40ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x58ull);
    STS64((R(4)+0x40ull), R(3));
    R(1) = R(7);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x14f9c81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f80f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x58ull);
    R(1) = (R(7)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x14f9c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f6bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f9c9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f9c51; }
    goto L_14f9ca1;
L_14f9ca1:
    { uint64_t a_ = LD64((R(14)+0x30ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f9cec; }
    goto L_14f9ca7;
L_14f9ca7:
    R(0) = LDS64((R(5)+0x1b0ull));
    R(2) = LD64((R(0)));
    { uint64_t a_ = LD32((R(2)+0x40ull)), b_ = 0xe580ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    ST8((R(7)+0x86baull), (uint64_t)(uint8_t)R(0));
    if (CC_G(&F)) { goto L_14f9dad; }
    goto L_14f9cc7;
L_14f9cc7:
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    R(1) = (R(7)+0xb350ull);
    R(2) = LD64((R(14)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14f9ce7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14f9dad;
L_14f9cec:
    { uint64_t a_ = LD64((R(14))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f9dad; }
    goto L_14f9cf5;
L_14f9cf5:
    R(0) = LDS64((R(5)+0x1b0ull));
    R(2) = LD64((R(0)));
    { uint64_t a_ = LD32((R(2)+0x40ull)), b_ = 0xe580ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    ST8((R(7)+0x86baull), (uint64_t)(uint8_t)R(0));
    if (CC_G(&F)) { goto L_14f9dad; }
    goto L_14f9d15;
L_14f9d15:
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    R(1) = (R(7)+0xb350ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14f9d33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f9d48; }
    goto L_14f9d3b;
L_14f9d3b:
    R(9) = LD64((0));
    R(2) = R(3);
    goto L_14f9d5b;
L_14f9d48:
    R(0) = (R(2)+0x7ull);
    { uint64_t a_ = R(2), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = LD64((R(0)));
    goto L_14f9d5b;
L_14f9d5b:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = (uint32_t)(0x8ull);
    { uint64_t a_ = LD32((R(2)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0xcull);
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2))));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14f9dad; }
    goto L_14f9d79;
L_14f9d79:
    R(8) = R(3);
    goto L_14f9d80;
L_14f9d80:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(8)*4)));
    R(0) = (uint32_t)(0x1ull);
    R(2) = R(1);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(7)+R(2)*4+0xb350ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+R(2)*4+0xb350ull), r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14f9da2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14f9d80; }
    goto L_14f9da4;
L_14f9da4:
    goto L_14f9dad;
L_14f9da6:
    R(1) = (uint32_t)(0x6ull);
    goto L_14f9dab;
L_14f9dab:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_14f9dad;
L_14f9dad:
    R(1) = (R(5)+0x1b0ull);
    R(4) -= 8; STS64(R(4), 0x14f9db9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fd430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x420ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x14_ = XLDS((R(4)+0x430ull), 16);
    x13_ = XLDS((R(4)+0x440ull), 16);
    x12_ = XLDS((R(4)+0x450ull), 16);
    x11_ = XLDS((R(4)+0x460ull), 16);
    x10_ = XLDS((R(4)+0x470ull), 16);
    x9_ = XLDS((R(4)+0x480ull), 16);
    x8_ = XLDS((R(4)+0x490ull), 16);
    x7_ = XLDS((R(4)+0x4a0ull), 16);
    x6_ = XLDS((R(4)+0x4b0ull), 16);
    R(15) = LDS64((R(4)+0x4c0ull));
    R(13) = LDS64((R(4)+0x500ull));
    R(12) = LDS64((R(4)+0x4f8ull));
    R(6) = LDS64((R(4)+0x4f0ull));
    { uint64_t a_ = R(4), b_ = 0x4c8ull, r_ = (a_ + b_) & ~0ull;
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

void F_14f9e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14f9e40:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffce8ull);
    { uint64_t a_ = R(4), b_ = 0x418ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(8);
    R(14) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f9e6b; }
    goto L_14f9e67;
L_14f9e67:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_14f9e73;
L_14f9e6b:
    R(2) = (R(1)+0x7ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14f9e73;
L_14f9e73:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x14f9e82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fd2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x150ull));
    { uint64_t a_ = LD64((R(0))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f9e98; }
    goto L_14f9e8e;
L_14f9e8e:
    R(0) = (uint32_t)(0x6ull);
    goto L_14fae97;
L_14f9e98:
    R(9) = (uint32_t)(LDS32((R(5)+0x360ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fae92; }
    goto L_14f9ea8;
L_14f9ea8:
    R(0) = (uint32_t)(LDS32((R(5)+0x368ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fae92; }
    goto L_14f9eb7;
L_14f9eb7:
    STS64((R(4)+0x448ull), R(6));
    STS64((R(4)+0x410ull), R(7));
    STS64((R(4)+0x408ull), R(13));
    STS64((R(4)+0x400ull), R(15));
    XSTS((R(4)+0x3f0ull), x6_, 16);
    XSTS((R(4)+0x3e0ull), x7_, 16);
    XSTS((R(4)+0x3d0ull), x8_, 16);
    XSTS((R(4)+0x3c0ull), x9_, 16);
    XSTS((R(4)+0x360ull), x15_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f9f0c; }
    goto L_14f9f07;
L_14f9f07:
    R(14) = R(3);
    goto L_14f9f14;
L_14f9f0c:
    { uint64_t a_ = R(14), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_14f9f14;
L_14f9f14:
    x0_ = XLD((R(14)+0x86a0ull), 4);
    R(2) = (R(5)+0x150ull);
    x1_ = XLD((R(14)+0x86a4ull), 4);
    R(1) = (R(5));
    XSTS((R(5)+0xe0ull), x0_, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(14)+0x86a8ull), 4);
    XSTS((R(5)+0xe8ull), x0_, 4);
    XSTS((R(5)+0xe4ull), x1_, 4);
    STS8((R(5)+0x358ull), (uint64_t)(uint8_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14f9f64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1501bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f9f6e; }
    goto L_14f9f69;
L_14f9f69:
    R(12) = R(3);
    goto L_14f9f76;
L_14f9f6e:
    { uint64_t a_ = R(12), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    goto L_14f9f76;
L_14f9f76:
    R(8) = (R(5)+0xe0ull);
    ST32((R(12)+0xcull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x14f9f8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ea580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(14)+0x86acull), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffff8cull), 0x3f800000ull);
    R(15) = (uint32_t)(0x2ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(3));
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x0_);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x1_ = XLD((R(14)+0x86b4ull), 4);
    x_XORPS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    x2_ = XLD((R(14)+0x86b0ull), 4);
    x_XORPS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    x_XORPS(&x0_, x0_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(5)+0x370ull), x2_, 4);
    R(2) = (uint32_t)(LDS32((R(5)+0x370ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(5)+0x340ull), x3_, 4);
    R(8) = (uint32_t)(LDS32((R(5)+0x340ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(4)+0x38ull), x3_, 4);
    XSTS((R(4)+0x3cull), x2_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(5)+0x1c0ull), x0_, 16);
    STS64((R(5)+0xfffffffffffffff0ull), R(3));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14fa058; }
    goto L_14fa04d;
L_14fa04d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_14fa061;
L_14fa058:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14fa061;
L_14fa061:
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+R(1)*4+0xffffffffffffff90ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa083; }
    goto L_14fa071;
L_14fa071:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x370ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x340ull), (uint64_t)(uint32_t)R(3));
    goto L_14fa0ed;
L_14fa083:
    x0_ = XLD((R(4)+R(1)*4+0x38ull), 4);
    R(0) = (uint32_t)((R(1)+R(1)));
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x1_ = XLDS(0x1f6ded0ull, 4);
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x38ull)));
    x2_ = x1_;
    x_DIVSS(&x2_, x0_);
    R(8) = (uint32_t)((~(uint64_t)(uint32_t)R(8)) & 0xFFFFFFFFull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0x340ull), (uint64_t)(uint32_t)R(8));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(4)+R(2)*4+0x38ull), 4));
    x_ADDSS(&x0_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, XLD((R(4)+R(0)*4+0x38ull), 4));
    x_ADDSS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    STS32((R(5)+0x370ull), (uint64_t)(uint32_t)R(0));
    goto L_14fa0ed;
L_14fa0ed:
    R(2) = LDS64((R(5)+0x150ull));
    STS64((R(4)+0x70ull), R(3));
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa144; }
    goto L_14fa102;
L_14fa102:
    { uint64_t a_ = LD32((R(0)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14fa144; }
    goto L_14fa108;
L_14fa108:
    R(0) = LD64((R(2)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(0)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x158ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x14fa12dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fd0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x70ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa144; }
    goto L_14fa137;
L_14fa137:
    R(8) = R(6);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14fa144ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fa144;
L_14fa144:
    R(0) = LDS64((R(5)+0x1c8ull));
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    R(10) = LDS64((R(5)+0x58ull));
    XSTS((R(4)+0x3b0ull), x10_, 16);
    XSTS((R(4)+0x3a0ull), x11_, 16);
    XSTS((R(4)+0x390ull), x12_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x1c0ull));
    XSTS((R(4)+0x380ull), x13_, 16);
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    XSTS((R(4)+0x370ull), x14_, 16);
    goto L_14fa1a0;
L_14fa192:
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    goto L_14fa196;
L_14fa196:
    R(15) = (uint32_t)(0x2ull);
    goto L_14fa1a0;
L_14fa1a0:
    { uint64_t a_ = LDS32((R(5)+0x4cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa1b3; }
    goto L_14fa1a5;
L_14fa1a5:
    { uint64_t a_ = LDS32((R(5)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fadec; }
    goto L_14fa1ae;
L_14fa1ae:
    goto L_14fa4ed;
L_14fa1b3:
    { uint64_t a_ = LDS32((R(5)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa4ed; }
    goto L_14fa1bc;
L_14fa1bc:
    STS32((R(5)+0x10cull), 0x3f800000ull);
    STS32((R(5)+0xfcull), 0x3f800000ull);
    goto L_14fa1d0;
L_14fa1d0:
    { uint64_t a_ = LDS8((R(5)+0x60ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa20a; }
    goto L_14fa1d5;
L_14fa1d5:
    R(8) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(0) = (R(5)+0x8ull);
    R(2) = (uint32_t)(LDS32((R(5)+0x14ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)(LDS32((R(5)+0x10ull)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xcull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14fa1f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ea5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(5)+0x4cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(5)+0x4cull), r_);
    }
    R(8) = LDS64((R(5)+0x58ull));
    R(10) = (uint32_t)(LDS32((R(5)+0xcull)));
    R(9) = (uint32_t)(LDS32((R(5)+0x8ull)));
    goto L_14fa24f;
L_14fa20a:
    R(0) = (uint32_t)(LDS32((R(5)+0x50ull)));
    goto L_14fa210;
L_14fa210:
    R(1) = LDS64((R(5)));
    R(2) = (R(5)+0x18ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14fa220ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fd5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x28ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LDS32((R(5)+0x50ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(5)+0x58ull), R(8));
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(3));
    R(9) = (uint32_t)(LD32((R(8)+0x40ull)));
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x4cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa24f; }
    goto L_14fa24b;
L_14fa24b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fa24dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa210; }
    goto L_14fa24f;
L_14fa24f:
    R(1) = (uint32_t)(LD32((R(8)+0x44ull)));
    R(2) = (uint32_t)(LD32((R(8)+0x40ull)));
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    STS64((R(5)+0xffffffffffffffb0ull), R(8));
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffbcull), 0x18ull);
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x50ull), R(8));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x5cull), 0x20ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa2b9; }
    goto L_14fa285;
L_14fa285:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x14fa295ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e9530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x58ull));
    R(10) = (uint32_t)(LDS32((R(5)+0xcull)));
    R(9) = (uint32_t)(LDS32((R(5)+0x8ull)));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    x1_ = XLD((R(0)+0x10ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 8);
    goto L_14fa2b9;
L_14fa2b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa2ee; }
    goto L_14fa2bd;
L_14fa2bd:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x14fa2ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e9530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x58ull));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x60ull), x1_, 8);
    goto L_14fa2ee;
L_14fa2ee:
    STS8((R(5)+0x6cull), CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa2fb; }
    goto L_14fa2f6;
L_14fa2f6:
    R(1) = R(3);
    goto L_14fa304;
L_14fa2fb:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0xffffffffffffffb0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { goto L_14fa306; }
    goto L_14fa304;
L_14fa304:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_14fa306;
L_14fa306:
    STS32((R(5)+0x80ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x78ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa31c; }
    goto L_14fa317;
L_14fa317:
    R(0) = R(3);
    goto L_14fa327;
L_14fa31c:
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_14fa329; }
    goto L_14fa327;
L_14fa327:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_14fa329;
L_14fa329:
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x90ull), R(0));
    R(2) = (R(5)+0x130ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x14fa348ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e96c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0x130ull), 4);
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS((R(5)+0x13cull), 4);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = XLDS((R(5)+0xf0ull), 16);
    R(1) = (R(14)+0x8110ull);
    x7_ = XLDS((R(5)+0x100ull), 16);
    memcpy(&x6_, &x0_, 4);
    x4_ = XLDS((R(5)+0x134ull), 4);
    memcpy(&x7_, &x3_, 4);
    x1_ = XLDS((R(5)+0x140ull), 4);
    x5_ = XLDS((R(5)+0x138ull), 4);
    x2_ = XLDS((R(5)+0x144ull), 4);
    x_SHUFPS(&x6_, x6_, 225);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x6_, &x1_, 4);
    memcpy(&x7_, &x4_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x6_, &x2_, 4);
    memcpy(&x7_, &x5_, 4);
    x_SHUFPS(&x6_, x6_, 201);
    x_SHUFPS(&x7_, x7_, 201);
    XSTS((R(5)+0xf0ull), x6_, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(5)+0x100ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x14fa3e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e9a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa3f8; }
    goto L_14fa3e6;
L_14fa3e6:
    { uint64_t a_ = LDS32((R(5)+0x4cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fadec; }
    goto L_14fa3ef;
L_14fa3ef:
    R(10) = LDS64((R(5)+0x58ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fa3f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa1d0;
L_14fa3f8:
    R(0) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 16);
    R(2) = (R(5)+0x200ull);
    R(1) = (R(14)+0x8110ull);
    R(4) -= 8; STS64(R(4), 0x14fa425ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1501470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(5)+0x4cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa433; }
    goto L_14fa42a;
L_14fa42a:
    { uint64_t a_ = LDS32((R(5)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fadec; }
    goto L_14fa433;
L_14fa433:
    R(10) = LDS64((R(5)+0x58ull));
    R(1) = (uint32_t)(LD32((R(10)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS8((R(5)+0x358ull), CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa4e9; }
    goto L_14fa453;
L_14fa453:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa485; }
    goto L_14fa45a;
L_14fa45a:
    R(7) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(13) = (uint32_t)(LD32((R(10)+0x140ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(5)+0x370ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(10)+0x40ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    goto L_14fa4e9;
L_14fa485:
    R(0) = (uint32_t)(LD32((R(10)+0x13cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa496; }
    goto L_14fa490;
L_14fa490:
    STS64((R(5)+0xffffffffffffff90ull), R(3));
    goto L_14fa49e;
L_14fa496:
    R(2) = (R(10)+R(0));
    STS64((R(5)+0xffffffffffffff90ull), R(2));
    goto L_14fa49e;
L_14fa49e:
    R(0) = (uint32_t)(LD32((R(10)+0x140ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa4b0; }
    goto L_14fa4a9;
L_14fa4a9:
    STS64((R(4)+0x38ull), R(3));
    goto L_14fa4b9;
L_14fa4b0:
    R(1) = (R(10)+R(0));
    STS64((R(4)+0x38ull), R(1));
    goto L_14fa4b9;
L_14fa4b9:
    R(0) = (uint32_t)(LD32((R(10)+0x144ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fa4ca; }
    goto L_14fa4c4;
L_14fa4c4:
    STS64((R(5)+0xffffffffffffffa0ull), R(3));
    goto L_14fa4d1;
L_14fa4ca:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    goto L_14fa4d1;
L_14fa4d1:
    R(7) = (uint32_t)(LDS32((R(5)+0x370ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(10)+0x148ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_14fa4e9;
L_14fa4e9:
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    goto L_14fa4ed;
L_14fa4ed:
    R(6) = (uint32_t)(LDS32((R(5)+0xcull)));
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LDS8((R(5)+0x60ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa500; }
    goto L_14fa4f8;
L_14fa4f8:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(6));
    goto L_14fa518;
L_14fa500:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(5)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x14fa50bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14ea690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(5)+0x58ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)(LDS32((R(5)+0x64ull)));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(0));
    goto L_14fa518;
L_14fa518:
    R(2) = LDS64((R(5)+0x78ull));
    { uint64_t a_ = LDS32((R(5)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(5)+0xcull), r_);
    }
    R(1) = R(2);
    { uint64_t a_ = LDS32((R(5)+0x8ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(5)+0x8ull), r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x80ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(5)+0x80ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x78ull), R(1));
    x0_ = XLD((R(2)), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XSTS((R(5)+0xb0ull), x1_, 8);
    { uint64_t a_ = LDS8((R(5)+0x6cull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa585; }
    goto L_14fa552;
L_14fa552:
    R(1) = LDS64((R(5)+0x90ull));
    { uint64_t a_ = LDS32((R(5)+0x98ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(5)+0x98ull), r_);
    }
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x90ull), R(0));
    x0_ = XLD((R(1)), 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XSTS((R(5)+0xd0ull), x1_, 16);
    goto L_14fa585;
L_14fa585:
    R(9) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa5b0; }
    goto L_14fa58f;
L_14fa58f:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fa5a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa196; }
    goto L_14fa5a9;
L_14fa5a9:
    goto L_14fa5b0;
L_14fa5b0:
    x0_ = XLDS((R(5)+0xa0ull), 4);
    x3_ = XLDS((R(5)+0xacull), 4);
    x1_ = XLDS((R(5)+0xa4ull), 4);
    x4_ = XLDS((R(5)+0xb0ull), 4);
    x2_ = XLDS((R(5)+0xa8ull), 4);
    x5_ = XLDS((R(5)+0xb4ull), 4);
    STS32((R(5)+0x11cull), 0x3f800000ull);
    x15_ = XLDS((R(5)+0x110ull), 16);
    memcpy(&x15_, &x0_, 4);
    STS32((R(5)+0x12cull), 0x3f800000ull);
    x9_ = XLDS((R(5)+0x120ull), 16);
    memcpy(&x9_, &x3_, 4);
    x_SHUFPS(&x15_, x15_, 225);
    memcpy(&x15_, &x1_, 4);
    x_SHUFPS(&x9_, x9_, 225);
    memcpy(&x9_, &x4_, 4);
    x_SHUFPS(&x15_, x15_, 198);
    memcpy(&x15_, &x2_, 4);
    x_SHUFPS(&x9_, x9_, 198);
    memcpy(&x9_, &x5_, 4);
    x_SHUFPS(&x15_, x15_, 201);
    x_SHUFPS(&x9_, x9_, 201);
    XSTS((R(5)+0x110ull), x15_, 16);
    XSTS((R(5)+0x120ull), x9_, 16);
    { uint64_t a_ = LD8((R(14)+0x86baull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa79b; }
    goto L_14fa65d;
L_14fa65d:
    R(1) = (R(14)+0xb350ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa79b; }
    goto L_14fa66d;
L_14fa66d:
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = R(13);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(1)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(11)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_14fa79b; }
    goto L_14fa68f;
L_14fa68f:
    { uint64_t a_ = LD8((R(14)+0x86b9ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa6cd; }
    goto L_14fa698;
L_14fa698:
    R(1) = (R(14)+0x80f0ull);
    XSTS((R(4)+0x50ull), x9_, 16);
    R(8) = (R(4)+0x50ull);
    XSTS((R(5)+0xffffffffffffffb0ull), x15_, 16);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x14fa6b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f8380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(5)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa80e; }
    goto L_14fa6c4;
L_14fa6c4:
    R(11) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd0ull)));
    R(9) = LDS64((R(4)+0x70ull));
    goto L_14fa6cd;
L_14fa6cd:
    { uint64_t a_ = LDS8((R(5)+0x358ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa74e; }
    goto L_14fa6d5;
L_14fa6d5:
    R(8) = LDS64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa6f9; }
    goto L_14fa6de;
L_14fa6de:
    R(1) = (uint32_t)((R(7)+R(6)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    goto L_14fa741;
L_14fa6f9:
    R(8) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(2) = LDS64((R(4)+0x38ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LDS64((R(5)+0xffffffffffffff90ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+R(8)*8)));
    R(1) = (uint32_t)((R(7)+R(0)*4));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(0) = (uint32_t)(LD32((R(9)+R(8)*8+0x4ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(0x7f7full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = LD16((R(0)+R(2)*2)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_14fa741;
L_14fa741:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fa743ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa196; }
    goto L_14fa749;
L_14fa749:
    R(9) = LDS64((R(4)+0x70ull));
    goto L_14fa74e;
L_14fa74e:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa770; }
    goto L_14fa753;
L_14fa753:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(9)+R(13)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(9)+R(13)*4), r_);
    }
    goto L_14fa770;
L_14fa770:
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    { uint64_t a_ = LD32((R(12)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fade7; }
    goto L_14fa780;
L_14fa780:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0xcull)));
    R(0) = LD64((R(12)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(12)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(12)+0xcull), r_);
    }
    R(10) = LDS64((R(5)+0x58ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fa796ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa196;
L_14fa79b:
    { uint64_t a_ = LDS8((R(5)+0x6cull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fa80e; }
    goto L_14fa7a0;
L_14fa7a0:
    x4_ = XLDS((R(5)+0xc0ull), 16);
    x5_ = XLDS((R(5)+0xd0ull), 16);
    x0_ = x4_;
    x2_ = x5_;
    x_SHUFPS(&x4_, x4_, 255);
    x_MAXPS(&x0_, x6_);
    x_SHUFPS(&x5_, x5_, 255);
    x_MINPS(&x2_, x0_);
    x_SUBPS(&x2_, x6_);
    x_ANDPS(&x2_, XLDS(0x1f6e9e0ull, 16));
    x_MULPS(&x2_, x2_);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f970ull, 16));
    x_CMPPS(&x5_, x3_, 2);
    x_CMPPS(&x3_, x4_, 1);
    x_ORPS(&x5_, x3_);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fa808ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa196; }
    goto L_14fa80e;
L_14fa80e:
    R(11) = (uint32_t)(LDS32((R(5)+0x200ull)));
    R(13) = (R(5)+0x204ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fab2b; }
    goto L_14fa825;
L_14fa825:
    x10_ = XLD((R(14)+0x8650ull), 16);
    x0_ = x9_;
    x_XORPS(&x11_, x11_);
    x_XORPS(&x8_, x8_);
    x_CMPPS(&x0_, XLD((R(14)+0x8640ull), 16), 1);
    x_CMPPS(&x10_, x15_, 1);
    x_ORPS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14fa9e2; }
    goto L_14fa855;
L_14fa855:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(0) = (uint32_t)((R(10)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_14fa870;
L_14fa870:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13))));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x4ull)));
    R(1) = R(0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0xcull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x0_ = XLD((R(14)+R(0)*8+0x8110ull), 16);
    R(0) = (R(1)+0x1eull);
    x7_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x0_, x15_);
    x_ANDPS(&x7_, x9_);
    x_ORPS(&x7_, x0_);
    x_MULPS(&x7_, XLD((R(14)+R(0)*8+0x8110ull), 16));
    R(0) = (R(2)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(14)+R(0)*8+0x8110ull), 16);
    x4_ = x7_;
    x3_ = x0_;
    x_SHUFPS(&x4_, x7_, 85);
    x_ANDNPS(&x0_, x15_);
    R(0) = (R(2)+0x1eull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x9_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(14)+R(0)*8+0x8110ull), 16));
    R(0) = (R(8)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(14)+R(0)*8+0x8110ull), 16);
    x2_ = x3_;
    x5_ = x0_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ANDNPS(&x0_, x15_);
    R(0) = (R(8)+0x1eull);
    x1_ = x3_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x1_, x3_, 170);
    x_ANDPS(&x5_, x9_);
    x_ORPS(&x5_, x0_);
    x_MULPS(&x5_, XLD((R(14)+R(0)*8+0x8110ull), 16));
    R(0) = (R(9)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(14)+R(0)*8+0x8110ull), 16);
    R(0) = (R(9)+0x1eull);
    x6_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x0_, x15_);
    x_ANDPS(&x6_, x9_);
    x_ORPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x6_, XLD((R(14)+R(0)*8+0x8110ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x5_, 0);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_SHUFPS(&x7_, x7_, 255);
    x_ADDPS(&x4_, x1_);
    x1_ = x5_;
    x_ADDPS(&x2_, x3_);
    x_SHUFPS(&x1_, x5_, 170);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 85);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x4_, x7_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_ADDPS(&x3_, x1_);
    x_MINPS(&x4_, x2_);
    x2_ = x6_;
    x_ADDPS(&x3_, x5_);
    x_SHUFPS(&x2_, x6_, 85);
    x_ADDPS(&x2_, x0_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x6_);
    x_MINPS(&x3_, x2_);
    x_MINPS(&x4_, x3_);
    x_MINPS(&x8_, x4_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fa9d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa870; }
    goto L_14fa9de;
L_14fa9de:
    R(10) = LDS64((R(5)+0x58ull));
    goto L_14fa9e2;
L_14fa9e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14faaba; }
    goto L_14fa9ec;
L_14fa9ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14faa5b; }
    goto L_14fa9f2;
L_14fa9f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fab12; }
    goto L_14fa9fc;
L_14fa9fc:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13))));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(14)+R(0)*8+0x8110ull), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x9_);
    x_ANDNPS(&x0_, x15_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(14)+R(0)*8+0x8110ull), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14faa5b;
L_14faa5b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13))));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(14)+R(0)*8+0x8110ull), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x9_);
    x_ANDNPS(&x0_, x15_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(14)+R(0)*8+0x8110ull), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14faaba;
L_14faaba:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13))));
    R(0) = (R(1)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(14)+R(0)*8+0x8110ull), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x9_);
    x_ANDNPS(&x0_, x15_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(14)+R(0)*8+0x8110ull), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14fab12;
L_14fab12:
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_CMPPS(&x8_, x11_, 1);
    x_ORPS(&x8_, x10_);
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fab25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa196; }
    goto L_14fab2b;
L_14fab2b:
    { uint64_t a_ = LDS8((R(5)+0x358ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fabac; }
    goto L_14fab33;
L_14fab33:
    R(13) = LDS64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fab58; }
    goto L_14fab3c;
L_14fab3c:
    R(1) = (uint32_t)((R(7)+R(6)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    goto L_14faba0;
L_14fab58:
    R(8) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(2) = LDS64((R(4)+0x38ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LDS64((R(5)+0xffffffffffffff90ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+R(8)*8)));
    R(1) = (uint32_t)((R(7)+R(0)*4));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(0) = (uint32_t)(LD32((R(9)+R(8)*8+0x4ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(0x7f7full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = LD16((R(0)+R(2)*2)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_14faba0;
L_14faba0:
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14faba6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa196; }
    goto L_14fabac;
L_14fabac:
    { uint64_t a_ = LD8((R(14)+0x86b8ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fad93; }
    goto L_14fabb9;
L_14fabb9:
    x4_ = XLD((R(14)+0xc0ull), 16);
    x8_ = x9_;
    x_SHUFPS(&x8_, x9_, 0);
    x10_ = x9_;
    x_MULPS(&x8_, XLD((R(14)+0x40ull), 16));
    x11_ = x15_;
    x_SHUFPS(&x10_, x9_, 85);
    x12_ = x15_;
    x_MULPS(&x10_, XLD((R(14)+0x50ull), 16));
    x_XORPS(&x7_, x7_);
    x_SHUFPS(&x11_, x15_, 0);
    x5_ = x8_;
    x_MULPS(&x11_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x12_, x15_, 85);
    x6_ = x10_;
    x_MULPS(&x12_, XLD((R(14)+0x50ull), 16));
    x_CMPPS(&x5_, x11_, 1);
    x_SHUFPS(&x9_, x9_, 170);
    x14_ = x5_;
    x_MULPS(&x9_, XLD((R(14)+0x60ull), 16));
    x_ANDPS(&x14_, x8_);
    x_CMPPS(&x6_, x12_, 1);
    x0_ = x5_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x15_, XLD((R(14)+0x60ull), 16));
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x14_, x0_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x_ADDPS(&x14_, XLD((R(14)+0x70ull), 16));
    x0_ = x6_;
    x1_ = x6_;
    x_ANDNPS(&x0_, x12_);
    x_ANDPS(&x1_, x10_);
    x_ORPS(&x1_, x0_);
    x3_ = x5_;
    x_CMPPS(&x9_, x15_, 1);
    x_ADDPS(&x14_, x1_);
    x_ANDNPS(&x3_, x8_);
    x0_ = x9_;
    x2_ = x9_;
    x_ANDPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_ANDNPS(&x0_, x15_);
    x_ORPS(&x2_, x0_);
    x1_ = x9_;
    x_ANDNPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x0_ = x6_;
    x_ANDNPS(&x0_, x10_);
    x_ADDPS(&x14_, x2_);
    x_ANDPS(&x5_, x11_);
    x_ANDPS(&x6_, x12_);
    x_ORPS(&x0_, x6_);
    x_ORPS(&x3_, x5_);
    x_ADDPS(&x3_, XLD((R(14)+0x70ull), 16));
    x_ANDPS(&x9_, x15_);
    x_ORPS(&x1_, x9_);
    x2_ = x14_;
    x_SHUFPS(&x14_, x14_, 170);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f920ull, 16);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    x_XORPS(&x1_, x1_);
    x2_.q[1] = x3_.q[0];
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(14)+0xd0ull), 16);
    x_MAXPS(&x1_, x2_);
    x_MINPS(&x0_, x1_);
    x_CVTTPS2DQ(&x2_, x0_);
    x0_ = XLD((R(14)+0xe0ull), 16);
    x_MULPS(&x14_, x0_);
    x1_ = x2_;
    XSTS((R(4)+0x50ull), x2_, 16);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSRLDQ(&x2_, x2_, 12);
    x_MAXPS(&x7_, x14_);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x_MINPS(&x0_, x7_);
    R(8) = (uint32_t)((uint32_t)x2_.q[0]);
    x_CVTTPS2DQ(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fad1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa196; }
    goto L_14fad21;
L_14fad21:
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x50ull)));
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x58ull)));
    R(2) = R(1);
    R(9) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (R(14)+R(0)*2);
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_14fad52;
L_14fad52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fad7c; }
    goto L_14fad57;
L_14fad57:
    R(1) = R(6);
    goto L_14fad60;
L_14fad60:
    R(0) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14fad93; }
    goto L_14fad68;
L_14fad68:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fad72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fad60; }
    goto L_14fad74;
L_14fad74:
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_14fad7c;
L_14fad7c:
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(6), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fad8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fad52; }
    goto L_14fad8e;
L_14fad8e:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fad8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa192;
L_14fad93:
    R(9) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fadc0; }
    goto L_14fad9d;
L_14fad9d:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = LD32((R(9)+R(8)*4)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(9)+R(8)*4), r_);
    }
    goto L_14fadc0;
L_14fadc0:
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    { uint64_t a_ = LD32((R(12)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fade7; }
    goto L_14fadcc;
L_14fadcc:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0xcull)));
    R(0) = LD64((R(12)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(12)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(12)+0xcull), r_);
    }
    R(10) = LDS64((R(5)+0x58ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fade2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fa192;
L_14fade7:
    { uint64_t a_ = LD32((R(12)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(12)+0xcull), r_);
    }
    goto L_14fadec;
L_14fadec:
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = LDS64((R(5)+0x170ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    x15_ = XLDS((R(4)+0x360ull), 16);
    x14_ = XLDS((R(4)+0x370ull), 16);
    if (CC_NE(&F)) {
    R(0) = R(1);
    }
    x13_ = XLDS((R(4)+0x380ull), 16);
    x12_ = XLDS((R(4)+0x390ull), 16);
    x11_ = XLDS((R(4)+0x3a0ull), 16);
    x10_ = XLDS((R(4)+0x3b0ull), 16);
    x9_ = XLDS((R(4)+0x3c0ull), 16);
    x8_ = XLDS((R(4)+0x3d0ull), 16);
    x7_ = XLDS((R(4)+0x3e0ull), 16);
    x6_ = XLDS((R(4)+0x3f0ull), 16);
    R(15) = LDS64((R(4)+0x400ull));
    R(13) = LDS64((R(4)+0x408ull));
    R(7) = LDS64((R(4)+0x410ull));
    R(6) = LDS64((R(4)+0x448ull));
    STS64((R(5)+0x170ull), R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    { uint64_t a_ = LD32((R(12)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x2ull);
    if (CC_G(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    goto L_14fae99;
L_14fae92:
    R(0) = (uint32_t)(0x3ull);
    goto L_14fae97;
L_14fae97:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_14fae99;
L_14fae99:
    R(1) = (R(5)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x14faea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fd430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x418ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14faec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14], x15_ = c->x[15];
L_14faec0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x90ull), x7_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14faee1; }
    goto L_14faedc;
L_14faedc:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14faee9;
L_14faee1:
    R(10) = (R(1)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_14faee9;
L_14faee9:
    x3_ = XLD((R(8)), 4);
    R(3) = (R(10)+0x85e4ull);
    x1_ = XLD((R(2)), 4);
    x4_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x5_ = XLD((R(8)+0x8ull), 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(11) = (uint32_t)(LD32((R(10)+0x85bcull)));
    STS64((R(4)+0xc0ull), R(5));
    STS64((R(4)+0xc8ull), R(6));
    STS64((R(4)+0xd0ull), R(7));
    XSTS((R(4)+0xa0ull), x6_, 16);
    STS32((R(4)+0x1cull), 0x3f800000ull);
    x7_ = XLDS((R(4)+0x10ull), 16);
    STS32((R(4)+0xcull), 0x3f800000ull);
    memcpy(&x7_, &x3_, 4);
    x15_ = XLDS((R(4)), 16);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x15_, &x1_, 4);
    x_SHUFPS(&x15_, x15_, 225);
    memcpy(&x7_, &x4_, 4);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x15_, &x2_, 4);
    x_SHUFPS(&x15_, x15_, 198);
    memcpy(&x7_, &x5_, 4);
    XSTS((R(4)+0x80ull), x8_, 16);
    memcpy(&x15_, &x0_, 4);
    x_SHUFPS(&x15_, x15_, 201);
    x_SHUFPS(&x7_, x7_, 201);
    XSTS((R(4)+0x70ull), x9_, 16);
    XSTS((R(4)), x15_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)+0x60ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb29b; }
    goto L_14fafae;
L_14fafae:
    x9_ = XLD((R(10)+0x8650ull), 16);
    x0_ = x7_;
    x_XORPS(&x10_, x10_);
    x_XORPS(&x8_, x8_);
    x_CMPPS(&x0_, XLD((R(10)+0x8640ull), 16), 1);
    x_CMPPS(&x9_, x15_, 1);
    x_ORPS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14fb159; }
    goto L_14fafdd;
L_14fafdd:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((R(11)+R(0)*4));
    goto L_14faff0;
L_14faff0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x4ull)));
    R(1) = R(0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0x8110ull), 16);
    R(0) = (R(1)+0x1eull);
    x2_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x0_, x15_);
    x_ANDPS(&x2_, x7_);
    x_ORPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(10)+R(0)*8+0x8110ull), 16));
    R(0) = (R(2)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0x8110ull), 16);
    x5_ = x2_;
    x3_ = x0_;
    x_SHUFPS(&x5_, x2_, 85);
    x_ANDNPS(&x0_, x15_);
    R(0) = (R(2)+0x1eull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x7_);
    x_ORPS(&x3_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x3_, XLD((R(10)+R(0)*8+0x8110ull), 16));
    R(0) = (R(8)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0x8110ull), 16);
    R(0) = (R(8)+0x1eull);
    x6_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x0_, x15_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    x_MULPS(&x6_, XLD((R(10)+R(0)*8+0x8110ull), 16));
    R(0) = (R(9)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0x8110ull), 16);
    R(0) = (R(9)+0x1eull);
    x4_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x0_, x15_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x4_, XLD((R(10)+R(0)*8+0x8110ull), 16));
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x5_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_ADDPS(&x5_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x4_, x4_, 255);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MINPS(&x5_, x2_);
    x_ADDPS(&x3_, x1_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 85);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x2_, x0_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x6_);
    x_MINPS(&x2_, x3_);
    x_MINPS(&x5_, x2_);
    x_MINPS(&x8_, x5_);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fb153ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14faff0; }
    goto L_14fb159;
L_14fb159:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14fb230; }
    goto L_14fb163;
L_14fb163:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14fb1d3; }
    goto L_14fb169;
L_14fb169:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fb286; }
    goto L_14fb173;
L_14fb173:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    x0_ = x7_;
    R(1) = R(0);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(10)+R(0)*8+0x8110ull), 16);
    R(0) = (R(1)+0x1eull);
    x_ANDPS(&x0_, x1_);
    x3_ = x1_;
    x_ANDNPS(&x3_, x15_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(10)+R(0)*8+0x8110ull), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14fb1d3;
L_14fb1d3:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0x8110ull), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x7_);
    x_ANDNPS(&x0_, x15_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(10)+R(0)*8+0x8110ull), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14fb230;
L_14fb230:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(0) = (R(1)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0x8110ull), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x7_);
    x_ANDNPS(&x0_, x15_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(10)+R(0)*8+0x8110ull), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14fb286;
L_14fb286:
    x_CMPPS(&x8_, x10_, 1);
    x_ORPS(&x8_, x9_);
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fb483; }
    goto L_14fb29b;
L_14fb29b:
    { uint64_t a_ = LD8((R(10)+0x86b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb487; }
    goto L_14fb2a9;
L_14fb2a9:
    x4_ = XLD((R(10)+0xc0ull), 16);
    x8_ = x7_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x10_ = x7_;
    x_SHUFPS(&x8_, x7_, 0);
    x11_ = x15_;
    x_MULPS(&x8_, XLD((R(10)+0x40ull), 16));
    x_SHUFPS(&x10_, x7_, 85);
    x_MULPS(&x10_, XLD((R(10)+0x50ull), 16));
    XSTS((R(4)+0x40ull), x12_, 16);
    x12_ = x15_;
    XSTS((R(4)+0x30ull), x14_, 16);
    x5_ = x8_;
    x_SHUFPS(&x11_, x15_, 0);
    x_MULPS(&x11_, XLD((R(10)+0x40ull), 16));
    x6_ = x10_;
    x_SHUFPS(&x12_, x15_, 85);
    x_MULPS(&x12_, XLD((R(10)+0x50ull), 16));
    x_CMPPS(&x5_, x11_, 1);
    x_SHUFPS(&x7_, x7_, 170);
    x14_ = x5_;
    x_MULPS(&x7_, XLD((R(10)+0x60ull), 16));
    x_ANDPS(&x14_, x8_);
    x_CMPPS(&x6_, x12_, 1);
    x0_ = x5_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x15_, XLD((R(10)+0x60ull), 16));
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x14_, x0_);
    XSTS((R(4)+0x10ull), x7_, 16);
    x_ADDPS(&x14_, XLD((R(10)+0x70ull), 16));
    x9_ = x7_;
    x0_ = x6_;
    x_ANDNPS(&x0_, x12_);
    x1_ = x6_;
    x_ANDPS(&x1_, x10_);
    x3_ = x5_;
    x_ORPS(&x1_, x0_);
    x_ANDNPS(&x3_, x8_);
    x_ADDPS(&x14_, x1_);
    x_ANDPS(&x5_, x11_);
    x_CMPPS(&x9_, x15_, 1);
    x_ORPS(&x3_, x5_);
    x0_ = x9_;
    x_ADDPS(&x3_, XLD((R(10)+0x70ull), 16));
    x_ANDNPS(&x0_, x15_);
    x2_ = x9_;
    x_ANDPS(&x2_, x7_);
    x1_ = x9_;
    x_ANDNPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ORPS(&x2_, x0_);
    x_ADDPS(&x14_, x2_);
    x0_ = x6_;
    x_ANDNPS(&x0_, x10_);
    x_ANDPS(&x6_, x12_);
    x_ORPS(&x0_, x6_);
    x_ANDPS(&x9_, x15_);
    x_ADDPS(&x3_, x0_);
    x_ORPS(&x1_, x9_);
    x0_ = XLDS(0x1f6f920ull, 16);
    x_XORPS(&x7_, x7_);
    x_ADDPS(&x0_, x4_);
    x2_ = x14_;
    x_SHUFPS(&x14_, x14_, 170);
    x_ADDPS(&x3_, x1_);
    x_XORPS(&x1_, x1_);
    x2_.q[1] = x3_.q[0];
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(10)+0xd0ull), 16);
    x_MAXPS(&x1_, x2_);
    x_MINPS(&x0_, x1_);
    x_CVTTPS2DQ(&x2_, x0_);
    x0_ = XLD((R(10)+0xe0ull), 16);
    x_MULPS(&x14_, x0_);
    x1_ = x2_;
    XSTS((R(4)+0x10ull), x2_, 16);
    x_MAXPS(&x7_, x14_);
    x_MINPS(&x0_, x7_);
    x_CVTTPS2DQ(&x0_, x0_);
    XSTS((R(4)), x0_, 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSRLDQ(&x2_, x2_, 12);
    R(11) = (uint32_t)((uint32_t)x1_.q[0]);
    R(5) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fb483; }
    goto L_14fb42d;
L_14fb42d:
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x10ull)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x18ull)));
    R(9) = (uint32_t)(LDS32((R(4))));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = (R(10)+R(0)*2);
    { uint64_t a_ = R(10), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_14fb450;
L_14fb450:
    R(2) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fb474; }
    goto L_14fb457;
L_14fb457:
    R(1) = R(10);
    goto L_14fb460;
L_14fb460:
    R(0) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14fb487; }
    goto L_14fb468;
L_14fb468:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fb472ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fb460; }
    goto L_14fb474;
L_14fb474:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fb481ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fb450; }
    goto L_14fb483;
L_14fb483:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14fb489;
L_14fb487:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14fb489;
L_14fb489:
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(7) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xc8ull));
    R(5) = LDS64((R(4)+0xc0ull));
    x7_ = XLDS((R(4)+0x90ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14fb4e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_14fb4e0:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fb500; }
    goto L_14fb4fc;
L_14fb4fc:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14fb508;
L_14fb500:
    R(2) = (R(1)+0x7ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_14fb508;
L_14fb508:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x14fb515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14fd2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = LD64((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fb52a; }
    goto L_14fb520;
L_14fb520:
    R(3) = (uint32_t)(0x6ull);
    goto L_14fb840;
L_14fb52a:
    R(1) = LDS64((R(4)+0x70ull));
    ST32((R(6)+0xcull), 0x0ull);
    R(0) = LD64((R(0)));
    STS64((R(4)+0x150ull), R(13));
    STS64((R(4)+0x140ull), R(15));
    R(2) = (uint32_t)(LD32((R(0)+0x7cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(0)*4);
    R(9) = (R(8)+0x1full);
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14fb5f3; }
    goto L_14fb573;
L_14fb573:
    R(13) = R(1);
    R(1) = R(9);
    STS64((R(4)+0x70ull), R(1));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb5f3; }
    goto L_14fb583;
L_14fb583:
    ST32((R(13)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_E(&F)) { goto L_14fb5ee; }
    goto L_14fb58d;
L_14fb58d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x14fb597ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(11) = LDS64((R(5)+0xa8ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0x14fb5a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14f8790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14fb5e7; }
    goto L_14fb5ad;
L_14fb5ad:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14fb5b0;
L_14fb5b0:
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0x14fb5b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14f8770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (R(9)+0x4ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(9)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)(0x1ull);
    R(2) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = R(11);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = LD32((R(13)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+R(2)*4), r_);
    }
    R(4) -= 8; STS64(R(4), 0x14fb5e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14f8790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x14fb5e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_14fb5b0; }
    goto L_14fb5e7;
L_14fb5e7:
    R(1) = LDS64((R(4)+0x70ull));
    goto L_14fb5f6;
L_14fb5ee:
    R(1) = LDS64((R(4)+0x70ull));
    goto L_14fb5f3;
L_14fb5f3:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14fb5f6;
L_14fb5f6:
    R(0) = (R(1)+0x13940ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14fb608; }
    goto L_14fb604;
L_14fb604:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14fb60d;
L_14fb608:
    STS64((R(4)+0x70ull), R(0));
    goto L_14fb60d;
L_14fb60d:
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x14fb617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14ead30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(15) = R(0);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb7d7; }
    goto L_14fb623;
L_14fb623:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb7d7; }
    goto L_14fb62c;
L_14fb62c:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff84ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fb7e3; }
    goto L_14fb636;
L_14fb636:
    R(0) = LDS64((R(5)+0xb0ull));
    R(2) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    STS64((R(4)+0x158ull), R(12));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb680; }
    goto L_14fb650;
L_14fb650:
    R(2) = (R(0)+0x7ull);
    R(8) = (uint32_t)(0xcull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(0x8ull);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = LD32((R(2)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xb0ull));
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)(LD32((R(1)+R(2))));
    R(2) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    goto L_14fb683;
L_14fb680:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_14fb683;
L_14fb683:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x40ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14fb7be; }
    goto L_14fb697;
L_14fb697:
    STS64((R(4)+0x188ull), R(7));
    STS64((R(4)+0x148ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14fb6b0;
L_14fb6b0:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb6d7; }
    goto L_14fb6b8;
L_14fb6b8:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = LD64((R(0)));
    R(7) = (uint32_t)(LD32((R(0)+R(14)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fb7a7; }
    goto L_14fb6cf;
L_14fb6cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fb7a7; }
    goto L_14fb6d7;
L_14fb6d7:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x80ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(1) = (R(4)+0x50ull);
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x14fb6f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14fd8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb773; }
    goto L_14fb704;
L_14fb704:
    { uint64_t a_ = LDS32((R(5)+0x84ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb773; }
    goto L_14fb70d;
L_14fb70d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x20ull), 0x0ull);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x14fb726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14fd6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb773; }
    goto L_14fb72f;
L_14fb72f:
    { uint64_t a_ = LD32((R(1)+0x34ull)), b_ = 0xffff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb773; }
    goto L_14fb738;
L_14fb738:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x84ull)));
    R(2) = (R(0)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+R(2)*4+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb773; }
    goto L_14fb754;
L_14fb754:
    x0_ = XLD((R(3)+0xcull), 4);
    R(8) = R(13);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x14fb76full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14ebb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb788; }
    goto L_14fb773;
L_14fb773:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fb785; }
    goto L_14fb77c;
L_14fb77c:
    R(1) = R(0);
    R(0) = LD64((R(6)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(7));
    goto L_14fb785;
L_14fb785:
    { uint64_t a_ = LD32((R(6)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0xcull), r_);
    }
    goto L_14fb788;
L_14fb788:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fb7ae; }
    goto L_14fb795;
L_14fb795:
    R(0) = LDS64((R(5)+0xb0ull));
    R(2) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x14fb7a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_14fb6b0;
L_14fb7a7:
    STS32((R(5)+0xffffffffffffff84ull), 0x3ull);
    goto L_14fb7ae;
L_14fb7ae:
    R(7) = LDS64((R(4)+0x188ull));
    R(14) = LDS64((R(4)+0x148ull));
    goto L_14fb7be;
L_14fb7be:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(12) = LDS64((R(4)+0x158ull));
    { uint64_t a_ = LD32((R(6)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14fb7e3; }
    goto L_14fb7ce;
L_14fb7ce:
    STS32((R(5)+0xffffffffffffff84ull), 0x2ull);
    goto L_14fb7e3;
L_14fb7d7:
    STS32((R(5)+0xffffffffffffff84ull), 0x2ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb81f; }
    goto L_14fb7e3;
L_14fb7e3:
    R(1) = LD64((R(15)+0x13938ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb7fa; }
    goto L_14fb7ef;
L_14fb7ef:
    R(0) = LD64((R(15)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x20ull), R(1));
    goto L_14fb7fa;
L_14fb7fa:
    R(1) = LD64((R(15)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb80a; }
    goto L_14fb803;
L_14fb803:
    R(0) = (uint32_t)(LD32((R(15)+0x68ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14fb80a;
L_14fb80a:
    R(1) = LD64((R(15)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb81a; }
    goto L_14fb813;
L_14fb813:
    R(0) = (uint32_t)(LD32((R(15)+0x30ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14fb81a;
L_14fb81a:
    STS64((R(4)+0x70ull), R(15));
    goto L_14fb81f;
L_14fb81f:
    R(15) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fb835; }
    goto L_14fb82c;
L_14fb82c:
    R(0) = (R(13)+0xfffffffffffffff0ull);
    STS64((R(4)+0x70ull), R(0));
    goto L_14fb835;
L_14fb835:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(13) = LDS64((R(4)+0x150ull));
    goto L_14fb840;
L_14fb840:
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x14fb84aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_14fd430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_14fb860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_14fb860:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x1b4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_14fbad5; }
    goto L_14fb882;
L_14fb882:
    { uint64_t a_ = LD32((R(3)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(1)+0x154ull));
    R(1) = LD64((R(1)+0x15cull));
    R(2) = LD64((R(3)+0x164ull));
    R(8) = LD64((R(3)+0x16cull));
    R(9) = LD64((R(3)+0x174ull));
    R(10) = LD64((R(3)+0x17cull));
    R(11) = LD64((R(3)+0x184ull));
    STS64((R(4)+0x100ull), R(7));
    R(7) = LD64((R(3)+0x18cull));
    STS64((R(5)+0xffffffffffffff8full), R(1));
    STS64((R(5)+0xffffffffffffffbfull), R(7));
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    STS64((R(5)+0xffffffffffffff97ull), R(2));
    STS64((R(5)+0xffffffffffffff9full), R(8));
    STS64((R(5)+0xffffffffffffffa7ull), R(9));
    STS64((R(5)+0xffffffffffffffafull), R(10));
    STS64((R(5)+0xffffffffffffffb7ull), R(11));
    if (CC_NE(&F)) { goto L_14fb987; }
    goto L_14fb8ef;
L_14fb8ef:
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffff8bull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffff8full), 4);
    XSTS((R(5)+0xffffffffffffff8bull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 4);
    R(0) = LDS64((R(5)+0xffffffffffffff87ull));
    XSTS((R(5)+0xffffffffffffff8full), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XSTS((R(5)+0xffffffffffffff97ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff93ull), 4);
    R(2) = LDS64((R(5)+0xffffffffffffff97ull));
    XSTS((R(5)+0xffffffffffffff93ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffabull), 4);
    R(1) = LDS64((R(5)+0xffffffffffffff8full));
    XSTS((R(5)+0xffffffffffffffa7ull), x2_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffff9full), 4);
    XSTS((R(5)+0xffffffffffffff9full), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffbbull), 4);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa3ull), 4);
    XSTS((R(5)+0xffffffffffffffa3ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffbfull), 4);
    R(8) = LDS64((R(5)+0xffffffffffffff9full));
    XSTS((R(5)+0xffffffffffffffabull), x2_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(9) = LDS64((R(5)+0xffffffffffffffa7ull));
    XSTS((R(5)+0xffffffffffffffb3ull), x0_, 4);
    R(10) = LDS64((R(5)+0xffffffffffffffafull));
    XSTS((R(5)+0xffffffffffffffbbull), x1_, 4);
    R(11) = LDS64((R(5)+0xffffffffffffffb7ull));
    XSTS((R(5)+0xffffffffffffffbfull), x2_, 4);
    R(7) = LDS64((R(5)+0xffffffffffffffbfull));
    goto L_14fb987;
L_14fb987:
    x5_ = XLD((R(3)+0x1a4ull), 4);
    x1_ = XLD((R(3)+0x198ull), 4);
    x4_ = x5_;
    x3_ = XLD((R(3)+0x194ull), 4);
    x_ADDSS(&x4_, x5_);
    x2_ = x1_;
    STS64((R(5)+0xfull), R(1));
    x_SUBSS(&x2_, x3_);
    STS64((R(5)+0x17ull), R(2));
    x_ADDSS(&x3_, x1_);
    STS32((R(5)+0xffffffffffffffcbull), 0x0ull);
    R(2) = (R(5)+0xffffffffffffffc7ull);
    STS64((R(5)+0xffffffffffffffd3ull), 0x0ull);
    x0_ = x4_;
    STS64((R(5)+0xffffffffffffffe3ull), 0x0ull);
    R(1) = (R(5)+0x7ull);
    STS32((R(5)+0xffffffffffffffebull), 0x0ull);
    x_DIVSS(&x0_, x2_);
    STS64((R(5)+0x7ull), R(0));
    STS64((R(5)+0x1full), R(8));
    STS64((R(5)+0x27ull), R(9));
    STS64((R(5)+0x2full), R(10));
    STS64((R(5)+0x37ull), R(11));
    STS64((R(5)+0x3full), R(7));
    x_DIVSS(&x3_, x2_);
    x2_ = XLD((R(3)+0x1a0ull), 4);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 4);
    x0_ = XLD((R(3)+0x19cull), 4);
    x1_ = x0_;
    XSTS((R(5)+0xffffffffffffffcfull), x3_, 4);
    x_SUBSS(&x1_, x2_);
    x_ADDSS(&x2_, x0_);
    x_DIVSS(&x4_, x1_);
    x_DIVSS(&x2_, x1_);
    x1_ = XLD((R(3)+0x1a8ull), 4);
    XSTS((R(5)+0xffffffffffffffdfull), x2_, 4);
    x0_ = x1_;
    x2_ = x1_;
    XSTS((R(5)+0xffffffffffffffdbull), x4_, 4);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x5_, XLDS(0x1f6e1d0ull, 4));
    x_MULSS(&x5_, x1_);
    x_DIVSS(&x0_, x2_);
    x_DIVSS(&x5_, x2_);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 4);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xfffffffffffffff3ull), x5_, 4);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x14fba79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_14e89c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x7ull), 16);
    R(2) = (R(5)+0xffffffffffffff87ull);
    x1_ = XLDS((R(5)+0x17ull), 16);
    R(1) = (R(5)+0xffffffffffffff87ull);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0x27ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0x37ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x14fbaa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_14e8d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xffffffffffffffa3ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffff93ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(7) = LDS64((R(4)+0x100ull));
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(5)+0x4full), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x4full)));
    XST((R(3)+0x140ull), x1_, 8);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    goto L_14fbad5;
L_14fbad5:
    R(3) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_14fbaf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_14fbaf0:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(2));
    ST64((R(1)+0x48ull), R(14));
    R(5) = R(9);
    ST64((R(1)+0x50ull), R(14));
    R(7) = R(1);
    ST64((R(1)+0x58ull), R(14));
    ST64((R(1)+0x60ull), R(14));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fbb2b; }
    goto L_14fbb26;
L_14fbb26:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_14fbb33;
L_14fbb2b:
    R(6) = (R(8)+0x7ull);
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_14fbb33;
L_14fbb33:
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fbb40; }
    goto L_14fbb3b;
L_14fbb3b:
    R(0) = R(14);
    goto L_14fbb48;
L_14fbb40:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14fbb48;
L_14fbb48:
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fbb5a; }
    goto L_14fbb55;
L_14fbb55:
    R(0) = R(14);
    goto L_14fbb62;
L_14fbb5a:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14fbb62;
L_14fbb62:
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(14));
    ST64((R(1)+0x20ull), R(14));
    ST64((R(1)+0x28ull), R(14));
    ST64((R(1)+0x30ull), R(14));
    ST64((R(1)+0x38ull), R(14));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(14));
    ST64((R(1)+0x68ull), R(14));
    R(0) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbb9d; }
    goto L_14fbb8b;
L_14fbb8b:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fbb9d; }
    goto L_14fbb91;
L_14fbb91:
    ST32((R(2)+0x34ull), 0x3ull);
    goto L_14fbe10;
L_14fbb9d:
    R(1) = LD64((R(6)+0x30ull));
    STS64((R(4)+0x40ull), R(3));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbbcc; }
    goto L_14fbbab;
L_14fbbab:
    ST64((R(7)+0x20ull), R(1));
    R(2) = LD64((R(2)));
    R(0) = LD64((R(2)));
    R(2) = (uint32_t)(LD32((R(0)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14fbbccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14fbbcc;
L_14fbbcc:
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fbbdc; }
    goto L_14fbbd2;
L_14fbbd2:
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbd2d; }
    goto L_14fbbdc;
L_14fbbdc:
    R(8) = LD64((R(7)));
    R(0) = LD64((R(8)));
    R(9) = LD64((R(8)+0x20ull));
    R(1) = LD64((R(0)));
    R(2) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)*4+0x1full);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14fbc1c; }
    goto L_14fbc0a;
L_14fbc0a:
    ST64((R(8)+0x20ull), R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbc1c; }
    goto L_14fbc13;
L_14fbc13:
    ST32((R(9)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_14fbc1f;
L_14fbc1c:
    R(9) = R(14);
    goto L_14fbc1f;
L_14fbc1f:
    R(0) = LD64((R(7)));
    ST64((R(7)+0x18ull), R(9));
    R(3) = LD64((R(6)+0x18ull));
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbcb0; }
    goto L_14fbc32;
L_14fbc32:
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(3), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(9);
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    R(2) = (uint32_t)(0xffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14fbc5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = R(14);
    R(11) = (uint32_t)(0xcull);
    goto L_14fbc70;
L_14fbc70:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (uint32_t)(0x8ull);
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(1) = R(11);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fbccd; }
    goto L_14fbc85;
L_14fbc85:
    R(0) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = LD64((R(7)+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0))));
    R(0) = (uint32_t)(0x1ull);
    R(2) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = LD32((R(8)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+R(2)*4), r_);
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x14fbcaeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_14fbc70;
L_14fbcb0:
    R(1) = LD64((R(0)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    R(1) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14fbccdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_14fbccd;
L_14fbccd:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbcda; }
    goto L_14fbcd6;
L_14fbcd6:
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(14));
    goto L_14fbcda;
L_14fbcda:
    R(0) = LD64((R(6)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbd06; }
    goto L_14fbce3;
L_14fbce3:
    STS64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(7)));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(0)+0x40ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(7)+0x48ull), x0_, 16);
    goto L_14fbd06;
L_14fbd06:
    R(0) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbd2d; }
    goto L_14fbd0f;
L_14fbd0f:
    STS64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(7)+0x58ull), x0_, 16);
    goto L_14fbd2d;
L_14fbd2d:
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbda1; }
    goto L_14fbd33;
L_14fbd33:
    R(8) = LD64((R(7)));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)));
    R(2) = (uint32_t)(LD32((R(1)+0x7cull)));
    R(1) = LD64((R(8)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(0)*4+0x1full);
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(8)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14fbd72; }
    goto L_14fbd61;
L_14fbd61:
    ST64((R(8)+0x20ull), R(9));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbd72; }
    goto L_14fbd6a;
L_14fbd6a:
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_14fbd75;
L_14fbd72:
    R(1) = R(14);
    goto L_14fbd75;
L_14fbd75:
    R(0) = LD64((R(7)));
    ST64((R(7)+0x28ull), R(1));
    R(2) = LD64((R(0)));
    R(0) = LD64((R(2)));
    R(2) = (uint32_t)(LD32((R(0)+0x7cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14fbd99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x10ull));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(14));
    goto L_14fbda1;
L_14fbda1:
    R(3) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbddd; }
    goto L_14fbdaa;
L_14fbdaa:
    { uint64_t a_ = R(3), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(5);
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(7)+0x30ull), R(3));
    R(1) = R(3);
    ST8((R(3)+0x598ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x14fbdc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_14e9ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (R(3)+0x5a0ull);
    ST32((R(3)+0x59cull), (uint64_t)(uint32_t)R(14));
    ST64((R(3)+0x590ull), R(0));
    goto L_14fbddd;
L_14fbddd:
    R(1) = LD64((R(6)+0x20ull));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbe10; }
    goto L_14fbdeb;
L_14fbdeb:
    { uint64_t a_ = R(1), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x598ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbe10; }
    goto L_14fbdfc;
L_14fbdfc:
    R(0) = LD64((R(1)+0x590ull));
    ST64((R(7)+0x38ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x59cull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_14fbe10;
L_14fbe10:
    R(5) = LDS64((R(4)+0x48ull));
    R(0) = R(7);
    R(7) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_14fbe30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_14fbe30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x68ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbe61; }
    goto L_14fbe42;
L_14fbe42:
    R(2) = LD64((R(3)+0x30ull));
    R(8) = (uint32_t)(0x5a0ull);
    R(4) -= 8; STS64(R(4), 0x14fbe51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbe61; }
    goto L_14fbe5a;
L_14fbe5a:
    R(0) = LD64((R(3)));
    ST64((R(0)+0x20ull), R(1));
    goto L_14fbe61;
L_14fbe61:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbe75; }
    goto L_14fbe6a;
L_14fbe6a:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x20ull), R(1));
    goto L_14fbe75;
L_14fbe75:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbe89; }
    goto L_14fbe7e;
L_14fbe7e:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0x20ull), R(1));
    goto L_14fbe89;
L_14fbe89:
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbea4; }
    goto L_14fbe92;
L_14fbe92:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14fbea4; }
    goto L_14fbe9a;
L_14fbe9a:
    R(0) = LD64((R(3)));
    ST32((R(0)+0x34ull), 0x2ull);
    goto L_14fbea4;
L_14fbea4:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fbebf; }
    goto L_14fbead;
L_14fbead:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14fbebf; }
    goto L_14fbeb5;
L_14fbeb5:
    R(0) = LD64((R(3)));
    ST32((R(0)+0x34ull), 0x2ull);
    goto L_14fbebf;
L_14fbebf:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_14fbed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_14fbed0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(3) = R(1);
    x3_ = XLD((R(8)), 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x4_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(4)+0x50ull);
    x5_ = XLD((R(8)+0x8ull), 4);
    R(8) = (R(4)+0x60ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    STS32((R(4)+0x3cull), 0x3f800000ull);
    x6_ = XLDS((R(4)+0x30ull), 16);
    memcpy(&x6_, &x0_, 4);
    STS32((R(4)+0x4cull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x40ull), 16);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x6_, x6_, 225);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x6_, &x1_, 4);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x6_, &x2_, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    memcpy(&x0_, &x5_, 4);
    x7_ = XLD((R(1)+0x4c0ull), 16);
    x_SHUFPS(&x0_, x0_, 201);
    x_SHUFPS(&x6_, x6_, 201);
    XSTS((R(4)+0x30ull), x6_, 16);
    x_SUBPS(&x6_, x7_);
    x_ADDPS(&x7_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x14fbf95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14e9a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fc301; }
    goto L_14fbf9d;
L_14fbf9d:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(0) = (R(4)+0x50ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(9) = (R(4)+0x60ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(2) = (R(4)+0x70ull);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14fbfd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1501470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fc013; }
    goto L_14fbfd4;
L_14fbfd4:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(0) = (R(4)+0x40ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x60ull);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(3);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x14fc013ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1501740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fc013;
L_14fc013:
    { uint64_t a_ = LD64((R(3)+0x590ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    XSTS((R(4)+0xd0ull), x12_, 16);
    if (CC_E(&F)) { goto L_14fc2fd; }
    goto L_14fc02a;
L_14fc02a:
    x0_ = XLD((R(3)+0x340ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x1_ = x0_;
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_ANDNPS(&x1_, x6_);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_ANDPS(&x0_, x7_);
    x3_ = XLD((R(3)+0x30ull), 16);
    x_ORPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x3_, x1_);
    x12_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x12_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_ADDPS(&x12_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x12_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_ADDPS(&x12_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_UNPCKLPS(&x12_, x2_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    XSTS((R(4)+0x50ull), x12_, 16);
    if (CC_AE(&F)) { goto L_14fc2fd; }
    goto L_14fc0b5;
L_14fc0b5:
    x_DIVSS(&x12_, XLDS((R(4)+0x54ull), 4));
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_14fc0c8; }
    goto L_14fc0c2;
L_14fc0c2:
    if (CC_E(&F)) { goto L_14fc2fd; }
    goto L_14fc0c8;
L_14fc0c8:
    x_MINSS(&x12_, XLDS(0x1f6db88ull, 4));
    x_SUBPS(&x6_, x7_);
    XSTS((R(4)+0x110ull), x8_, 16);
    x4_ = x7_;
    XSTS((R(4)+0x100ull), x9_, 16);
    x_SHUFPS(&x4_, x7_, 170);
    x0_ = x7_;
    x_MULPS(&x4_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x0_, x7_, 85);
    x3_ = x6_;
    x_MULPS(&x0_, XLD((R(3)+0x50ull), 16));
    x5_ = x6_;
    x_ADDPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_SHUFPS(&x3_, x6_, 85);
    x_MULPS(&x3_, XLD((R(3)+0x50ull), 16));
    x_SHUFPS(&x5_, x6_, 170);
    x_MULPS(&x5_, XLD((R(3)+0x60ull), 16));
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, XLD((R(3)+0x40ull), 16));
    x8_ = x5_;
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, XLD((R(3)+0x40ull), 16));
    x_SHUFPS(&x8_, x5_, 0);
    XSTS((R(4)+0xf0ull), x10_, 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    x11_ = XLD((R(3)+0x570ull), 16);
    x_ADDPS(&x4_, x7_);
    x_ADDPS(&x6_, x4_);
    x1_ = x4_;
    x_ADDPS(&x1_, x3_);
    x10_ = x4_;
    x2_ = x6_;
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_UNPCKHPS(&x6_, x1_);
    x_UNPCKHPS(&x4_, x2_);
    x_UNPCKHPS(&x4_, x6_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 85);
    x1_ = x4_;
    x_UNPCKLPS(&x10_, x2_);
    x_XORPS(&x2_, x2_);
    x_CMPPS(&x1_, x2_, 0);
    x_SHUFPS(&x5_, x5_, 255);
    x9_ = x10_;
    x_UNPCKLPS(&x9_, x0_);
    x_ADDPS(&x5_, x4_);
    x_UNPCKHPS(&x10_, x0_);
    x_ADDPS(&x8_, x9_);
    x0_ = x3_;
    x_ADDPS(&x6_, x10_);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    x_RCPPS(&x7_, x0_);
    x1_ = x5_;
    x_CMPPS(&x1_, x2_, 0);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x5_);
    x_ORPS(&x3_, x1_);
    x5_ = x7_;
    x_RCPPS(&x4_, x3_);
    x_MULPS(&x5_, x9_);
    x2_ = x4_;
    x_MULPS(&x7_, x10_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x4_, x6_);
    x0_ = x5_;
    x1_ = x7_;
    x_MINPS(&x0_, x2_);
    x_MINPS(&x1_, x4_);
    x3_ = x0_;
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKHPS(&x0_, x1_);
    x_MAXPS(&x5_, x2_);
    x_MINPS(&x3_, x0_);
    x_MAXPS(&x7_, x4_);
    x1_ = x5_;
    x0_ = x3_;
    x_UNPCKLPS(&x1_, x7_);
    x0_.q[0] = x3_.q[1];
    R(8) = (R(5)+0x68ull);
    x_MINPS(&x3_, x0_);
    R(2) = (R(5)+0x50ull);
    R(1) = R(3);
    x_UNPCKHPS(&x5_, x7_);
    x_MAXPS(&x1_, x5_);
    x0_ = x1_;
    x0_.q[0] = x1_.q[1];
    x_MAXPS(&x1_, x0_);
    x0_ = XLDS(0x1f6fce0ull, 16);
    x3_.q[1] = x1_.q[0];
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f6fcf0ull, 16));
    x_CVTTPS2DQ(&x1_, x0_);
    x2_ = x1_;
    x3_ = x1_;
    x_PCMPGTD(&x2_, x11_);
    x_PAND(&x3_, x2_);
    x0_ = x2_;
    x_PANDN(&x0_, x11_);
    x_PAND(&x11_, x2_);
    x_PANDN(&x2_, x1_);
    x_POR(&x3_, x0_);
    x0_ = XLDS(0x1f6e600ull, 16);
    x_POR(&x11_, x2_);
    x2_ = x0_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x2_, x11_);
    x3_ = x12_;
    x_ORPS(&x2_, x0_);
    x0_ = x2_;
    ST32((R(5)+0x50ull), x2_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 12);
    x_PSRLDQ(&x2_, x2_, 4);
    ST32((R(5)+0x68ull), x0_.q[0]);
    ST32((R(5)+0x6cull), x1_.q[0]);
    ST32((R(5)+0x54ull), x2_.q[0]);
    R(4) -= 8; STS64(R(4), 0x14fc2b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1502d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    goto L_14fc2d9;
L_14fc2d9:
    x12_ = XLDS((R(4)+0xd0ull), 16);
    goto L_14fc2e2;
L_14fc2e2:
    R(11) = (R(4)+0x140ull);
    R(3) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_14fc2fd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14fc2ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14fc2d9;
L_14fc301:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14fc303ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14fc2e2;
}

void F_14fc310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14fc310:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x590ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_14fcb5e; }
    goto L_14fc33d;
L_14fc33d:
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(2) = (R(4)+0x70ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = LD64((R(1)));
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)+0x8ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = LD64((R(1)+0x20ull));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LD64((R(1)+0x28ull));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = LD64((R(1)+0x30ull));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    R(0) = LD64((R(1)+0x38ull));
    R(1) = (R(4)+0x70ull);
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14fc3e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e8d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f6dcc8ull, 8);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    ST32((R(5)+0x148ull), (uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_A(&F)) { goto L_14fc405; }
    goto L_14fc3ff;
L_14fc3ff:
    x_SQRTPD(&x0_, x1_);
    goto L_14fc413;
L_14fc405:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x14fc40dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(5)+0x148ull)));
    goto L_14fc413;
L_14fc413:
    x7_ = XLDS(0x1f6dc78ull, 8);
    x_XORPS(&x4_, x4_);
    x5_ = XLDS(0x1f6d990ull, 4);
    x1_ = x7_;
    x10_ = XLDS(0x1f6db88ull, 4);
    x_DIVSD(&x1_, x0_);
    x_CVTPD2PS(&x0_, x1_);
    XSTS((R(4)+0x50ull), x0_, 4);
    goto L_14fc440;
L_14fc440:
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x140ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(15));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_14fc480;
L_14fc480:
    R(2) = LD64((R(3)+0x590ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(9)+R(15)));
    R(1) = (uint32_t)((R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+R(1)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)+R(14)*8));
    x1_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint32_t)((R(12)+R(0)*4));
    R(0) = (uint32_t)((R(8)+R(1)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14fc546; }
    goto L_14fc4ce;
L_14fc4ce:
    if (CC_NE(&F)) { goto L_14fc546; }
    goto L_14fc4d0;
L_14fc4d0:
    R(0) = (uint32_t)((R(7)+0x10ull));
    R(6) = (uint32_t)(0x3full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((R(7)+0x1ull));
    if (CC_LE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fc546; }
    goto L_14fc4e4;
L_14fc4e4:
    R(3) = LD64((R(3)+0x590ull));
    goto L_14fc4f0;
L_14fc4f0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(15)+R(8)));
    R(1) = (uint32_t)((R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+R(1)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14fc546; }
    goto L_14fc51d;
L_14fc51d:
    if (CC_NE(&F)) { goto L_14fc546; }
    goto L_14fc51f;
L_14fc51f:
    R(0) = (uint32_t)((R(8)+R(14)*8));
    R(1) = (uint32_t)((R(12)+R(0)*4));
    R(0) = (uint32_t)((R(9)+R(1)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14fc546; }
    goto L_14fc538;
L_14fc538:
    if (CC_NE(&F)) { goto L_14fc546; }
    goto L_14fc53a;
L_14fc53a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fc544ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fc4f0; }
    goto L_14fc546;
L_14fc546:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((R(7)+0x1ull));
    R(1) = (uint32_t)(0x4ull);
    R(0) = (R(5)+0xfffffffffffffff8ull);
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(3) = (uint32_t)R(3); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14fc560;
L_14fc560:
    ST64((R(0)+0xfffffffffffffff8ull), R(2));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fc56eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fc560; }
    goto L_14fc570;
L_14fc570:
    R(1) = (uint32_t)(0x4ull);
    R(0) = (R(5)+0xffffffffffffffb8ull);
    goto L_14fc580;
L_14fc580:
    ST64((R(0)+0xfffffffffffffff8ull), R(2));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fc58eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fc580; }
    goto L_14fc590;
L_14fc590:
    x2_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x3_ = XLDS((R(4)+0x78ull), 4);
    R(10) = R(2);
    x9_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    R(0) = LD64((R(5)+0x130ull));
    R(6) = (uint32_t)(LD32((R(5)+0x148ull)));
    R(15) = (uint32_t)(LD32((R(5)+0x140ull)));
    x_MULSS(&x2_, x4_);
    R(11) = LD64((R(0)+0x590ull));
    x_MULSS(&x3_, x4_);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x0_, x4_);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x48ull), x9_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    goto L_14fc608;
L_14fc600:
    x7_ = XLDS(0x1f6dc78ull, 8);
    goto L_14fc608;
L_14fc608:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x4_ = x7_;
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x8_ = t_; }
    x_CVTDQ2PS(&x8_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    R(1) = (uint32_t)((R(0)+R(1)*4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x8_, x5_);
    R(0) = (uint32_t)((R(0)+R(1)*4));
    x_MULSS(&x6_, x5_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x8_, x10_);
    x_SUBSS(&x6_, x10_);
    x1_ = XLD((R(11)+R(1)*4), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffffacull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLDS((R(4)+0x70ull), 4));
    x_DIVSD(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x1_, XLDS((R(4)+0x7cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSD(&x0_, x4_);
    x_CVTPD2PS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x9_);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_MULSD(&x0_, x4_);
    x_CVTPD2PS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x3_;
    x_MULSD(&x0_, x4_);
    x4_ = x8_;
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x4_;
    XST((R(5)+R(10)+0xfffffffffffffff0ull), x1_, 8);
    x_CVTPD2PS(&x0_, x0_);
    XST((R(5)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x28ull)));
    ST32((R(5)+R(10)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    x10_ = x8_;
    x3_ = XLDS((R(4)+0x34ull), 4);
    x15_ = x6_;
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x5_ = XLDS(0x1f6dc78ull, 8);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x10_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_MULSS(&x15_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x9_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x10_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, XLD((R(5)+0xffffffffffffffacull), 4));
    x_CVTPS2PD(&x0_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x_DIVSD(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, XLDS((R(4)+0x7cull), 4));
    x_CVTPS2PD(&x0_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSD(&x0_, x5_);
    x_CVTPD2PS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_ADDSS(&x2_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_CVTPS2PD(&x0_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_MULSD(&x0_, x5_);
    x_CVTPD2PS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_UNPCKLPS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x10_, x0_);
    XST((R(5)+R(10)+0xffffffffffffffb0ull), x1_, 8);
    x_ADDSS(&x10_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x_CVTPS2PD(&x0_, x10_);
    x10_ = XLDS(0x1f6db88ull, 4);
    x_MULSD(&x0_, x5_);
    x5_ = XLDS(0x1f6d990ull, 4);
    x_CVTPD2PS(&x0_, x0_);
    XST((R(5)+0x34ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x34ull)));
    ST32((R(5)+R(10)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fc866ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fc600; }
    goto L_14fc86c;
L_14fc86c:
    x6_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_SUBSS(&x6_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x8_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x8_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    R(15) = (uint32_t)(LDS32((R(4)+0x4cull)));
    R(6) = LD64((R(5)+0x138ull));
    x0_ = x6_;
    x2_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_CVTPS2PD(&x3_, x2_);
    rt_ucomi(&F, x3_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_14fc8c5; }
    goto L_14fc8c3;
L_14fc8c3:
    if (CC_E(&F)) { goto L_14fc908; }
    goto L_14fc8c5;
L_14fc8c5:
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_A(&F)) { goto L_14fc8d1; }
    goto L_14fc8cb;
L_14fc8cb:
    x_SQRTPD(&x0_, x3_);
    goto L_14fc8d9;
L_14fc8d1:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x14fc8d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fc8d9;
L_14fc8d9:
    x2_ = XLDS(0x1f6dc78ull, 8);
    x_DIVSD(&x2_, x0_);
    x_CVTPS2PD(&x0_, x6_);
    x_CVTPS2PD(&x1_, x7_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x2_);
    x_CVTPD2PS(&x6_, x0_);
    x_CVTPS2PD(&x0_, x8_);
    x_CVTPD2PS(&x7_, x1_);
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x8_, x0_);
    goto L_14fc908;
L_14fc908:
    x9_ = XLDS((R(4)+0x50ull), 4);
    R(0) = LD64((R(6)));
    x2_ = x9_;
    x_MULSS(&x2_, x7_);
    x0_ = x9_;
    ST32((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_MULSS(&x0_, x6_);
    x1_ = x9_;
    ST32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    x_MULSS(&x1_, x8_);
    ST32((R(5)+0xffffffffffffffecull), 0x3f000000ull);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, XLDS(0x1f6da9cull, 4));
    XST((R(5)+0xffffffffffffffe4ull), x2_, 4);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fc98a; }
    goto L_14fc966;
L_14fc966:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(2));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    R(2) = (R(5)+0xffffffffffffffd4ull);
    STS64((R(4)+0x20ull), R(2));
    R(8) = (R(5)+0xffffffffffffffbcull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x14fc98aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14fc98a;
L_14fc98a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fc9cb; }
    goto L_14fc98e;
L_14fc98e:
    R(0) = LD64((R(6)));
    x0_ = XLDS(0x1f6f690ull, 16);
    XSTS((R(4)+0x54ull), x0_, 16);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fc9cb; }
    goto L_14fc9a6;
L_14fc9a6:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x54ull);
    STS64((R(4)+0x28ull), R(2));
    R(9) = (R(5)+0xffffffffffffffd4ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(2));
    R(8) = (R(5)+0x14ull);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x14fc9cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14fc9cb;
L_14fc9cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fca0d; }
    goto L_14fc9d0;
L_14fc9d0:
    R(0) = LD64((R(6)));
    x0_ = XLDS(0x1f6f690ull, 16);
    XSTS((R(4)+0x54ull), x0_, 16);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fca0d; }
    goto L_14fc9e8;
L_14fc9e8:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x54ull);
    STS64((R(4)+0x28ull), R(2));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    R(2) = (R(5)+0xffffffffffffffbcull);
    STS64((R(4)+0x20ull), R(2));
    R(8) = (R(5)+0x8ull);
    R(2) = (R(5)+0xfffffffffffffffcull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x14fca0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14fca0d;
L_14fca0d:
    { uint64_t a_ = LD32((R(5)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fca53; }
    goto L_14fca16;
L_14fca16:
    R(0) = LD64((R(6)));
    x0_ = XLDS(0x1f6f6a0ull, 16);
    XSTS((R(4)+0x54ull), x0_, 16);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fca53; }
    goto L_14fca2e;
L_14fca2e:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x54ull);
    STS64((R(4)+0x28ull), R(2));
    R(9) = (R(5)+0xffffffffffffffbcull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(2));
    R(8) = (R(5)+0xfffffffffffffffcull);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x14fca53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14fca53;
L_14fca53:
    R(0) = (uint32_t)(LD32((R(5)+0x140ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fcaa1; }
    goto L_14fca5e;
L_14fca5e:
    R(0) = LD64((R(6)));
    x0_ = XLDS(0x1f6f6a0ull, 16);
    XSTS((R(4)+0x54ull), x0_, 16);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fca9b; }
    goto L_14fca76;
L_14fca76:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x54ull);
    STS64((R(4)+0x28ull), R(2));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    R(2) = (R(5)+0xffffffffffffffd4ull);
    STS64((R(4)+0x20ull), R(2));
    R(8) = (R(5)+0x8ull);
    R(2) = (R(5)+0x14ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x14fca9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14fca9b;
L_14fca9b:
    R(0) = (uint32_t)(LD32((R(5)+0x140ull)));
    goto L_14fcaa1;
L_14fcaa1:
    x7_ = XLDS(0x1f6dc78ull, 8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x5_ = XLDS(0x1f6d990ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(5)+0x130ull));
    x_XORPS(&x4_, x4_);
    x10_ = XLDS(0x1f6db88ull, 4);
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fcac9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fc480; }
    goto L_14fcacf;
L_14fcacf:
    ST32((R(5)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fcad8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fc440; }
    goto L_14fcade;
L_14fcade:
    x15_ = XLDS((R(4)+0x140ull), 16);
    x14_ = XLDS((R(4)+0x150ull), 16);
    x13_ = XLDS((R(4)+0x160ull), 16);
    x12_ = XLDS((R(4)+0x170ull), 16);
    x11_ = XLDS((R(4)+0x180ull), 16);
    x10_ = XLDS((R(4)+0x190ull), 16);
    x9_ = XLDS((R(4)+0x1a0ull), 16);
    x8_ = XLDS((R(4)+0x1b0ull), 16);
    x7_ = XLDS((R(4)+0x1c0ull), 16);
    x6_ = XLDS((R(4)+0x1d0ull), 16);
    R(15) = LDS64((R(4)+0x1e8ull));
    R(14) = LDS64((R(4)+0x1f0ull));
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x200ull));
    R(7) = LDS64((R(4)+0x208ull));
    goto L_14fcb5e;
L_14fcb5e:
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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

void F_14fcb70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_14fcb70:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x59cull), 4);
    R(6) = R(2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x59cull), 4)).f[0]);
    R(15) = (uint32_t)(LD32((R(2)+0x570ull)));
    R(7) = R(1);
    R(12) = (uint32_t)(LD32((R(2)+0x574ull)));
    R(14) = (uint32_t)(LD32((R(2)+0x578ull)));
    R(5) = (uint32_t)(LD32((R(2)+0x57cull)));
    if (CC_BE(&F)) { goto L_14fcbc6; }
    goto L_14fcbbe;
L_14fcbbe:
    XST((R(1)+0x59cull), x0_, 4);
    goto L_14fcbc6;
L_14fcbc6:
    R(1) = (uint32_t)(LD32((R(1)+0x570ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)(LD32((R(7)+0x574ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(LD32((R(7)+0x578ull)));
    R(9) = (uint32_t)(LD32((R(7)+0x57cull)));
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(7);
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14fcc22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1500510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD64((R(7)+0x590ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fce53; }
    goto L_14fcc30;
L_14fcc30:
    { uint64_t a_ = LD64((R(6)+0x590ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fce53; }
    goto L_14fcc3e;
L_14fcc3e:
    STS64((R(4)+0xf0ull), R(3));
    R(0) = (R(4)+0xa0ull);
    R(3) = (uint32_t)(0x2ull);
    STS32((R(4)+0x90ull), 0x3f800000ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x80ull), R(2));
    goto L_14fcc70;
L_14fcc70:
    ST64((R(0)), R(2));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = (R(0)+0x18ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14fcc82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14fcc70; }
    goto L_14fcc84;
L_14fcc84:
    STS64((R(4)+0x98ull), R(2));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(2));
    R(1) = R(3);
    STS32((R(4)+0x40ull), 0x3f800000ull);
    goto L_14fcca1;
L_14fcca1:
    ST64((R(0)), R(2));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = (R(0)+0x18ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14fccb3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14fcca1; }
    goto L_14fccb5;
L_14fccb5:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(1) = (R(7)+0x5a0ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    R(10) = (R(6)+0x5a0ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    STS64((R(4)+0x48ull), R(2));
    R(11) = (R(9)+R(1));
    STS8((R(4)+0x94ull), (uint64_t)(uint8_t)R(2));
    STS8((R(4)+0x44ull), (uint64_t)(uint8_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS64((R(4)+0x88ull), R(1));
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x38ull), R(10));
    R(7) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(14)+R(11));
    R(5) = (R(1)+R(9));
    R(6) = (R(1)+R(11));
    goto L_14fcd31;
L_14fcd31:
    R(1) = (R(8)+R(9));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_14fcd38;
L_14fcd38:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fcd45; }
    goto L_14fcd3c;
L_14fcd3c:
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14fcde6; }
    goto L_14fcd45;
L_14fcd45:
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_MAXPS(&x0_, XLD((R(1)), 16));
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_MAXPS(&x1_, XLD((R(1)+0x10ull), 16));
    XST((R(0)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x_MAXPS(&x0_, XLD((R(1)+0x20ull), 16));
    XST((R(0)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MAXPS(&x1_, XLD((R(1)+0x30ull), 16));
    XST((R(0)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    x_MAXPS(&x0_, XLD((R(1)+0x40ull), 16));
    XST((R(0)+0x40ull), x0_, 16);
    x0_ = XLD((R(0)+0x60ull), 16);
    x_MAXPS(&x1_, XLD((R(1)+0x50ull), 16));
    XST((R(0)+0x50ull), x1_, 16);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_MAXPS(&x0_, XLD((R(1)+0x60ull), 16));
    XST((R(0)+0x60ull), x0_, 16);
    x_MAXPS(&x1_, XLD((R(1)+0x70ull), 16));
    XST((R(0)+0x70ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fcdba; }
    goto L_14fcda6;
L_14fcda6:
    { uint64_t a_ = R(11), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14fcdc0; }
    goto L_14fcdb2;
L_14fcdb2:
    R(0) = (R(14)+R(11));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_14fcdc0;
L_14fcdba:
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_14fcdc0;
L_14fcdc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fcdda; }
    goto L_14fcdc5;
L_14fcdc5:
    { uint64_t a_ = R(9), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14fcdcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14fcd38; }
    goto L_14fcdd5;
L_14fcdd5:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14fcdd5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14fcd31;
L_14fcdda:
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14fcde1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14fcd38;
L_14fcde6:
    R(2) = R(3);
    R(1) = (R(4)+0x80ull);
    goto L_14fce00;
L_14fce00:
    R(8) = LD64((R(1)+0xffffffffffffffe8ull));
    R(1) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fce17; }
    goto L_14fce10;
L_14fce10:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14fce17;
L_14fce17:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14fce1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14fce00; }
    goto L_14fce1c;
L_14fce1c:
    R(1) = (R(4)+0xd0ull);
    goto L_14fce30;
L_14fce30:
    R(2) = LD64((R(1)+0xffffffffffffffe8ull));
    R(1) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fce46; }
    goto L_14fce40;
L_14fce40:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14fce46;
L_14fce46:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14fce49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14fce30; }
    goto L_14fce4b;
L_14fce4b:
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_14fce53;
L_14fce53:
    R(11) = (R(4)+0xd0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_14fce80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_14fce80:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x688ull));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(1);
    R(3) = (uint32_t)(LD32((R(9)+0x40ull)));
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(3) = LD64((R(3)+R(2)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x30ull), R(3));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fced9; }
    goto L_14fcec0;
L_14fcec0:
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_E(&F));
    if (CC_NE(&F)) { goto L_14fceec; }
    goto L_14fced3;
L_14fced3:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    goto L_14fcf22;
L_14fced9:
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x14fcee8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_14fce80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fcefd; }
    goto L_14fceec;
L_14fceec:
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fcf01; }
    goto L_14fcef4;
L_14fcef4:
    R(0) = (uint32_t)(LDS16((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x14fcefbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_14fced3; }
    goto L_14fcefd;
L_14fcefd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14fcf22;
L_14fcf01:
    R(2) = (uint32_t)(LDS16((R(4)+0x34ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14fcf11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_14fce80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(2) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    goto L_14fcf22;
L_14fcf22:
    R(3) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_14fcf40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_14fcf40:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), 0x0ull);
    R(7) = R(1);
    STS32((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x3cull), 0xffffffffull);
    STS64((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x48ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x14fcf7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1501da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd0dc; }
    goto L_14fcf85;
L_14fcf85:
    STS64((R(4)+0x78ull), R(3));
    STS64((R(4)+0x80ull), R(5));
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x50ull), R(14));
    R(14) = (uint32_t)(0x1ull);
    goto L_14fcfb0;
L_14fcfb0:
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    R(1) = (R(7)+0x8ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x14fcfbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_14e96f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = LD64((R(7)+0x688ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14fcfd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1500140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd0b0; }
    goto L_14fcfdb;
L_14fcfdb:
    R(3) = (uint32_t)(LD32((R(7)+0x698ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_14fd071; }
    goto L_14fcfe9;
L_14fcfe9:
    R(10) = (uint32_t)(LD32((R(6)+0x40ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(10) = LD64((R(10)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x70ull), R(10));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd036; }
    goto L_14fd00c;
L_14fd00c:
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_E(&F));
    if (CC_E(&F)) { goto L_14fd077; }
    goto L_14fd01e;
L_14fd01e:
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd055; }
    goto L_14fd027;
L_14fd027:
    R(0) = (uint32_t)(LDS16((R(4)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fd077; }
    goto L_14fd030;
L_14fd030:
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(14));
    goto L_14fd077;
L_14fd036:
    R(2) = R(10);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x14fd04bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_14fce80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x14fd04dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_14fd01e; }
    goto L_14fd04f;
L_14fd04f:
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(14));
    goto L_14fd077;
L_14fd055:
    R(2) = (uint32_t)(LDS16((R(4)+0x74ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14fd065ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_14fce80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(11));
    if (CC_NE(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_14fd077;
L_14fd071:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_14fd077;
L_14fd077:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd0b0; }
    goto L_14fd07c;
L_14fd07c:
    R(0) = LD64((R(7)+0x690ull));
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(1) = LD64((R(0)));
    R(1) = LD64((R(1)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd0b0; }
    goto L_14fd09b;
L_14fd09b:
    R(0) = LD64((R(1)));
    R(9) = (R(4)+0x20ull);
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x14fd0b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fd0b0;
L_14fd0b0:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14fd0bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1501da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x14fd0bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_14fcfb0; }
    goto L_14fd0c5;
L_14fd0c5:
    R(14) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x78ull));
    goto L_14fd0dc;
L_14fd0dc:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_14fd0f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_14fd0f0:
    R(8) = LD64((R(1)+0x18ull));
    R(0) = (R(2)+0xfull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14fd108; }
    goto L_14fd105;
L_14fd105:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
L_14fd108:
    ST64((R(1)+0x18ull), R(0));
    R(0) = R(8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_14fd110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_14fd110:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(8) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd13e; }
    goto L_14fd122;
L_14fd122:
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd131; }
    goto L_14fd12b;
L_14fd12b:
    R(0) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14fd131;
L_14fd131:
    R(0) = LD64((R(8)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd13e; }
    goto L_14fd13a;
L_14fd13a:
    ST64((R(8)+0x60ull), R(0));
    goto L_14fd13e;
L_14fd13e:
    R(0) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd156; }
    goto L_14fd147;
L_14fd147:
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd156; }
    goto L_14fd150;
L_14fd150:
    R(0) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14fd156;
L_14fd156:
    R(1) = LD64((R(8)+0x50ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(8)+0x58ull));
    ST64((R(8)+0x60ull), R(1));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x68ull), R(0));
    ST64((R(8)), R(3));
    ST64((R(8)+0x8ull), R(3));
    ST64((R(8)+0x30ull), R(3));
    ST64((R(8)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd2ad; }
    goto L_14fd183;
L_14fd183:
    { uint64_t a_ = LD16((R(2))), b_ = 0x12ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fd2ad; }
    goto L_14fd18d;
L_14fd18d:
    ST64((R(8)), R(2));
    R(0) = (R(1)+0x40ull);
    R(2) = R(1);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14fd1a1; }
    goto L_14fd19d;
L_14fd19d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_14fd1a5;
L_14fd1a1:
    ST64((R(8)+0x60ull), R(0));
    goto L_14fd1a5;
L_14fd1a5:
    R(10) = (R(8)+0xa0ull);
    ST64((R(2)+0x18ull), R(10));
    R(11) = (R(8)+0x48ull);
    ST64((R(2)), R(11));
    R(1) = (uint32_t)(LD32((R(10)+0x4ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x4ull);
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(8)));
    ST64((R(8)+0x10ull), R(2));
    R(9) = (uint32_t)(LD32((R(1)+0x2cull)));
    R(0) = (uint32_t)(LD32((R(1)+0xa0ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fd1eb; }
    goto L_14fd1e6;
L_14fd1e6:
    R(0) = R(3);
    goto L_14fd1ee;
L_14fd1eb:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14fd1ee;
L_14fd1ee:
    ST64((R(2)+0x8ull), R(0));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(9));
    R(2) = LD64((R(8)+0x60ull));
    R(0) = (R(2)+0x40ull);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14fd209; }
    goto L_14fd204;
L_14fd204:
    R(2) = R(3);
    goto L_14fd20d;
L_14fd209:
    ST64((R(8)+0x60ull), R(0));
    goto L_14fd20d;
L_14fd20d:
    ST64((R(2)), R(11));
    ST64((R(2)+0x18ull), R(10));
    R(1) = (uint32_t)(LD32((R(10)+0x4ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x28ull), 0x4ull);
    R(9) = LD64((R(8)));
    ST64((R(8)+0x30ull), R(2));
    R(1) = (uint32_t)(LD32((R(9)+0x94ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x90ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fd255; }
    goto L_14fd250;
L_14fd250:
    R(0) = R(3);
    goto L_14fd258;
L_14fd255:
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14fd258;
L_14fd258:
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(1));
    ST64((R(2)+0x8ull), R(0));
    R(1) = LD64((R(8)));
    STS32((R(4)), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x8ull), R(3));
    x0_ = XLDS((R(4)), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x94ull)));
    STS64((R(4)+0x10ull), R(1));
    XST((R(8)+0xb0ull), x0_, 16);
    STS64((R(4)+0x18ull), R(1));
    x1_ = XLDS((R(4)+0x10ull), 16);
    STS64((R(4)+0x20ull), R(3));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLDS((R(4)+0x20ull), 16);
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(0));
    XST((R(8)+0xc0ull), x1_, 16);
    XST((R(8)+0xd0ull), x0_, 16);
    goto L_14fd2ad;
L_14fd2ad:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_14fd2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_14fd2c0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(1)), R(2));
    R(10) = R(1);
    STS64((R(4)+0x28ull), R(3));
    R(3) = LD64((R(2)+0x98ull));
    ST64((R(1)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x8ull), R(6));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = LD64((R(3)+0x18ull));
    R(6) = R(2);
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)), R(7));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+0xfull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14fd31a; }
    goto L_14fd315;
L_14fd315:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_14fd31e;
L_14fd31a:
    ST64((R(3)+0x18ull), R(2));
    goto L_14fd31e;
L_14fd31e:
    R(7) = LDS64((R(4)));
    R(0) = (R(11)+R(1));
    R(3) = LDS64((R(4)+0x28ull));
    ST64((R(10)+0x18ull), R(0));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(10)+0x28ull), R(0));
    ST64((R(10)+0x10ull), R(11));
    ST64((R(10)+0x20ull), R(11));
    ST64((R(10)+0x40ull), R(8));
    ST32((R(10)+0x48ull), 0xffffffffull);
    ST32((R(10)+0x38ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x10ull));
    ST64((R(10)+0x30ull), R(8));
    R(0) = (uint32_t)(LD32((R(6)+0xa4ull)));
    ST32((R(10)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xa4ull)));
    R(6) = LDS64((R(4)+0x8ull));
    ST32((R(10)+0x54ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x30ull), c->mxcsr);
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1f80ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(10)+0x60ull), R(8));
    ST32((R(10)+0x58ull), (uint64_t)(uint32_t)R(1));
    ST32((R(4)+0x30ull), c->mxcsr);
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1f80ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x20ull));
    R(1) = (R(0)+0x50ull);
    c->mxcsr = (uint32_t)LD32((R(4)+0x30ull));
    { uint64_t a_ = R(1), b_ = LD64((R(10)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14fd3c1; }
    goto L_14fd3ac;
L_14fd3ac:
    ST64((R(10)+0x20ull), R(1));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd3c1; }
    goto L_14fd3b5;
L_14fd3b5:
    ST32((R(0)), 0xdull);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14fd3c4;
L_14fd3c1:
    R(0) = R(8);
    goto L_14fd3c4;
L_14fd3c4:
    R(2) = (R(10)+0x68ull);
    ST64((R(2)), R(0));
    R(1) = (R(0)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14fd3d9; }
    goto L_14fd3d4;
L_14fd3d4:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14fd3f2; }
    goto L_14fd3d9;
L_14fd3d9:
    x0_ = XLDS(0x1f70500ull, 16);
    R(8) = (uint32_t)(0xcull);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    goto L_14fd3f2;
L_14fd3f2:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = 0xdull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14fd424; }
    goto L_14fd3fb;
L_14fd3fb:
    R(0) = (R(0)*4);
    goto L_14fd410;
L_14fd410:
    R(1) = LD64((R(2)));
    ST32((R(0)+R(1)), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x14fd422ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_14fd410; }
    goto L_14fd424;
L_14fd424:
    R(0) = R(10);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_14fd430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_14fd430:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(1);
    STS64((R(4)+0x38ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd458; }
    goto L_14fd44c;
L_14fd44c:
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = 0x400ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(7)+0x1ull));
    if (CC_NE(&F)) { goto L_14fd45a; }
    goto L_14fd458;
L_14fd458:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_14fd45a;
L_14fd45a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd541; }
    goto L_14fd462;
L_14fd462:
    R(0) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fd47b; }
    goto L_14fd46e;
L_14fd46e:
    R(0) = LD64((R(1)));
    R(2) = 0x1f0cb98ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x14fd47bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_14fd47b;
L_14fd47b:
    R(0) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fd49c; }
    goto L_14fd488;
L_14fd488:
    R(0) = LD64((R(3)));
    R(2) = 0x1f0cba8ull;
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x14fd49cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_14fd49c;
L_14fd49c:
    R(0) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fd4bd; }
    goto L_14fd4a9;
L_14fd4a9:
    R(0) = LD64((R(3)));
    R(2) = 0x1f0cb70ull;
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x14fd4bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_14fd4bd;
L_14fd4bd:
    R(0) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(0)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fd4de; }
    goto L_14fd4ca;
L_14fd4ca:
    R(0) = LD64((R(3)));
    R(2) = 0x1f0cb88ull;
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x14fd4deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_14fd4de;
L_14fd4de:
    R(0) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fd4ff; }
    goto L_14fd4eb;
L_14fd4eb:
    R(0) = LD64((R(3)));
    R(2) = 0x1f0cb48ull;
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x14fd4ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_14fd4ff;
L_14fd4ff:
    R(0) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(0)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fd520; }
    goto L_14fd50c;
L_14fd50c:
    R(0) = LD64((R(3)));
    R(2) = 0x1f0cb58ull;
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x14fd520ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_14fd520;
L_14fd520:
    R(0) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(0)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fd541; }
    goto L_14fd52d;
L_14fd52d:
    R(0) = LD64((R(3)));
    R(2) = 0x1f0cbc0ull;
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x14fd541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_14fd541;
L_14fd541:
    R(1) = LD64((R(3)+0x68ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd552; }
    goto L_14fd54a;
L_14fd54a:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x20ull), R(1));
    goto L_14fd552;
L_14fd552:
    R(1) = LD64((R(3)+0x40ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(4)+0x30ull), c->mxcsr);
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffe07full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x58ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    c->mxcsr = (uint32_t)LD32((R(4)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd580; }
    goto L_14fd57a;
L_14fd57a:
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14fd580;
L_14fd580:
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd596; }
    goto L_14fd589;
L_14fd589:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd596; }
    goto L_14fd592;
L_14fd592:
    ST64((R(1)+0x18ull), R(0));
    goto L_14fd596;
L_14fd596:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_14fd5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_14fd5a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(1);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(1)+0x8ull));
    R(3) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd651; }
    goto L_14fd5c5;
L_14fd5c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd651; }
    goto L_14fd5ce;
L_14fd5ce:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(1)+0x4cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_14fd651; }
    goto L_14fd5dc;
L_14fd5dc:
    R(10) = LD64((R(11)));
    R(1) = (R(7)*4);
    R(2) = LD64((R(6)));
    STS32((R(4)), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x8ull), R(6));
    R(0) = (uint32_t)(LD32((R(10)+0xb8ull)));
    x2_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(10));
    x1_ = XLDS((R(4)+0x10ull), 16);
    R(8) = (uint32_t)(LD32((R(0)+R(10))));
    R(0) = (uint32_t)(LD32((R(10)+0xb4ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(10)+0xb8ull)));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+R(10))));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)*4+0x4ull)));
    XST((R(3)), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 16);
    goto L_14fd68a;
L_14fd651:
    R(0) = LD64((R(11)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x8ull), R(1));
    x2_ = XLDS((R(4)), 16);
    STS64((R(4)+0x10ull), R(0));
    STS64((R(4)+0x18ull), R(0));
    x1_ = XLDS((R(4)+0x10ull), 16);
    STS64((R(4)+0x20ull), R(1));
    XST((R(2)), x2_, 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 16);
    goto L_14fd68a;
L_14fd68a:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    XST((R(11)+0xb0ull), x2_, 16);
    XST((R(11)+0xc0ull), x1_, 16);
    XST((R(11)+0xd0ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_14fd6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_14fd6c0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    R(0) = LD64((R(10)+0x8ull));
    R(2) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd6fd; }
    goto L_14fd6e3;
L_14fd6e3:
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd6fd; }
    goto L_14fd6e9;
L_14fd6e9:
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(9) = LD64((R(2)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+R(9)));
    goto L_14fd71d;
L_14fd6fd:
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    R(0) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fd717; }
    goto L_14fd712;
L_14fd712:
    R(9) = R(11);
    goto L_14fd71d;
L_14fd717:
    R(9) = R(0);
    { uint64_t a_ = R(9), b_ = LD64((R(10))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_14fd71d;
L_14fd71d:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fd816; }
    goto L_14fd726;
L_14fd726:
    R(1) = LD64((R(10)+0x8ull));
    STS64((R(4)+0x80ull), R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fd7bc; }
    goto L_14fd73b;
L_14fd73b:
    R(7) = R(11);
    goto L_14fd73e;
L_14fd73e:
    R(0) = LD64((R(10)));
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(11));
    STS64((R(5)+0xffffffffffffffb8ull), R(11));
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    STS64((R(5)+0xffffffffffffffd0ull), R(11));
    XST((R(10)+0xb0ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(11));
    x2_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(8));
    XST((R(10)+0xc0ull), x1_, 16);
    XST((R(10)+0xd0ull), x2_, 16);
    goto L_14fd781;
L_14fd781:
    XST((R(3)), x0_, 16);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    R(7) = LDS64((R(4)+0x80ull));
    XST((R(3)+0x10ull), x1_, 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(9));
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0x20ull), x2_, 16);
    XST((R(3)+0x30ull), x0_, 16);
    XST((R(3)+0x40ull), x1_, 8);
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_14fd7bc:
    R(2) = (uint32_t)(LD32((R(1)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14fd7c8; }
    goto L_14fd7c3;
L_14fd7c3:
    R(7) = R(11);
    goto L_14fd7d4;
L_14fd7c8:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_14fd7d4;
L_14fd7d4:
    STS32((R(5)+0xffffffffffffffb0ull), 0xffffffffull);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffc8ull), R(11));
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14fd7eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14fd73e; }
    goto L_14fd7f0;
L_14fd7f0:
    R(8) = (uint32_t)(LD32((R(7))));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x14fd7ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_14fd5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14fd811ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14fd781;
L_14fd816:
    x_XORPS(&x0_, x0_);
    STS32((R(5)+0xffffffffffffffb0ull), 0xffffffffull);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffc8ull), R(11));
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    x_XORPS(&x2_, x2_);
    XST((R(3)+0x30ull), x2_, 16);
    XST((R(3)+0x40ull), x0_, 8);
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_14fd860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_14fd860:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(1)+0x44ull);
    R(8) = R(1);
    ST64((R(1)), R(9));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(9));
    R(0) = (R(2)+0x18ull);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(9));
    ST64((R(1)+0x18ull), R(9));
    ST64((R(1)+0x28ull), R(9));
    ST64((R(1)+0x30ull), R(9));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)((R(9)+0x28ull));
    goto L_14fd890;
L_14fd890:
    ST32((R(2)), (uint64_t)(uint32_t)R(9));
    R(2) = (R(2)+0x28ull);
    ST64((R(0)+0xffffffffffffffecull), R(9));
    ST32((R(0)+0xfffffffffffffff4ull), 0xffffffffull);
    ST64((R(0)+0xfffffffffffffff8ull), R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    R(0) = (R(0)+0x28ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x14fd8b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_14fd890; }
    goto L_14fd8b3;
L_14fd8b3:
    R(0) = R(8);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_14fd8c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_14fd8c0:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x20ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(14) = R(2);
    R(7) = R(1);
    R(15) = (uint32_t)(0xffffffffull);
    R(0) = (R(3)+0x690ull);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14fd903; }
    goto L_14fd8fe;
L_14fd8fe:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_14fd907;
L_14fd903:
    ST64((R(1)+0x20ull), R(0));
    goto L_14fd907;
L_14fd907:
    STS64((R(4)+0x138ull), R(13));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x690ull);
    XSTS((R(4)+0xe0ull), x6_, 16);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14fd927ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14fd92full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_14fd860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdcf3; }
    goto L_14fd93b;
L_14fd93b:
    R(1) = LD64((R(7)));
    R(8) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(8)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdcef; }
    goto L_14fd94d;
L_14fd94d:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_E(&F)) { goto L_14fdcef; }
    goto L_14fd959;
L_14fd959:
    R(0) = (uint32_t)(LD32((R(8)+0x3cull)));
    R(2) = (uint32_t)(LD32((R(8)+0x2cull)));
    x2_ = XLD((R(6)+0x4ull), 4);
    x1_ = XLD((R(6)), 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x2cull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    x3_ = XLDS((R(4)+0x30ull), 8);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    STS64((R(4)+0x20ull), R(8));
    STS32((R(4)+0x2cull), 0x4ull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (uint32_t)((R(2)*2+0x1full));
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(2));
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(8)+0x14ull), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(8)+0x20ull), 8);
    XSTS((R(4)+0x2cull), x0_, 8);
    R(0) = (R(9)+R(1)*4);
    x0_ = XLD((R(6)+0x8ull), 4);
    STS64((R(5)+0xffffffffffffffb7ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    XST((R(3)), x1_, 8);
    STS64((R(5)+0xffffffffffffffafull), R(9));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff97ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x3ull), (uint64_t)(uint32_t)R(15));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(3)+0x20ull), x1_, 16);
    x_UNPCKLPD(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    XST((R(3)+0x30ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdaad; }
    goto L_14fda21;
L_14fda21:
    R(0) = (uint32_t)(LD8((R(9))));
    x1_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x4_ = XLDS((R(4)+0x2cull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x6_ = XLDS((R(4)+0x34ull), 4);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(12));
    x0_ = XLDS((R(4)+0x38ull), 16);
    STS8((R(5)+0xffffffffffffff8bull), (uint64_t)(uint8_t)R(12));
    STS8((R(5)+0xffffffffffffff8cull), (uint64_t)(uint8_t)R(0));
    memcpy(&x0_, &x1_, 4);
    STS16((R(5)+0xffffffffffffff8dull), 0x3full);
    x1_ = XLDS((R(4)+0x48ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x1_, &x4_, 4);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x5_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    x_SHUFPS(&x1_, x1_, 198);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x0_, x0_, 201);
    memcpy(&x1_, &x6_, 4);
    x_SHUFPS(&x1_, x1_, 201);
    XST((R(3)+0x44ull), x0_, 16);
    XST((R(3)+0x54ull), x1_, 16);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x38ull), x0_, 16);
    XSTS((R(4)+0x48ull), x1_, 16);
    goto L_14fdaad;
L_14fdaad:
    R(2) = (R(5)+0xfffffffffffffff7ull);
    ST8((R(3)+0x688ull), 0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14fdac0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1501f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    ST64((R(7)+0x20ull), R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)(LDS32((R(5)+0x3ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdcf3; }
    goto L_14fdad9;
L_14fdad9:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffd7ull), R(12));
    R(1) = R(7);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x14fdaecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_14fd6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0xffffffffffffffd7ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdcf3; }
    goto L_14fdaf9;
L_14fdaf9:
    R(13) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_14fdcf3; }
    goto L_14fdb07;
L_14fdb07:
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    STS64((R(4)+0x20ull), R(3));
    STS32((R(4)+0x2cull), 0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdb2d; }
    goto L_14fdb29;
L_14fdb29:
    R(12) = (R(3)+R(0));
    goto L_14fdb2d;
L_14fdb2d:
    R(6) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0x20ull), 16);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    x1_ = XLDS((R(4)+0x30ull), 8);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffafull), R(12));
    R(1) = (uint32_t)((R(13)*2+0x1full));
    XSTS((R(5)+0xffffffffffffffcfull), x1_, 8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    STS32((R(5)+0x3ull), (uint64_t)(uint32_t)R(15));
    R(0) = (R(12)+R(1)*4);
    STS64((R(5)+0xffffffffffffffb7ull), R(0));
    R(0) = (R(6)+0x690ull);
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14fdb7a; }
    goto L_14fdb76;
L_14fdb76:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14fdb7e;
L_14fdb7a:
    ST64((R(7)+0x20ull), R(0));
    goto L_14fdb7e;
L_14fdb7e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x690ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14fdb8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14fdb96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_14fd860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdcf3; }
    goto L_14fdba2;
L_14fdba2:
    x0_ = XLD((R(3)), 8);
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = LDS64((R(5)+0x77ull));
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(3)+0xcull), 8);
    XSTS((R(4)+0x2cull), x0_, 8);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff97ull)));
    x_UNPCKLPS(&x1_, x2_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x14ull)));
    XST((R(6)), x1_, 8);
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(1));
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    XST((R(6)+0x10ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(6)+0x20ull), x1_, 16);
    XST((R(6)+0x30ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdc90; }
    goto L_14fdc0e;
L_14fdc0e:
    R(0) = (uint32_t)(LD8((R(12))));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x4_ = XLDS((R(4)+0x2cull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x6_ = XLDS((R(4)+0x34ull), 4);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(4)+0x38ull), 16);
    STS8((R(5)+0xffffffffffffff8bull), (uint64_t)(uint8_t)R(1));
    STS8((R(5)+0xffffffffffffff8cull), (uint64_t)(uint8_t)R(0));
    memcpy(&x0_, &x1_, 4);
    STS16((R(5)+0xffffffffffffff8dull), 0x3full);
    x1_ = XLDS((R(4)+0x48ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x1_, &x4_, 4);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x5_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    x_SHUFPS(&x1_, x1_, 198);
    memcpy(&x0_, &x3_, 4);
    memcpy(&x1_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 201);
    XST((R(6)+0x44ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 201);
    XST((R(6)+0x54ull), x1_, 16);
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_14fdc90;
L_14fdc90:
    R(2) = (R(5)+0xfffffffffffffff7ull);
    ST8((R(6)+0x688ull), 0x1ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14fdca3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1501f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdcba; }
    goto L_14fdca7;
L_14fdca7:
    R(15) = (uint32_t)(LDS32((R(5)+0x3ull)));
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x14fdcb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_14e96f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_14fdcba;
L_14fdcba:
    ST64((R(7)+0x20ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdcf3; }
    goto L_14fdcc4;
L_14fdcc4:
    R(8) = LDS64((R(5)+0x77ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14fdcd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_15001e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(3)+0x34ull)));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0xffffffffull);
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    ST32((R(14)), (uint64_t)(uint32_t)R(1));
    ST32((R(14)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_14fdcfa;
L_14fdcef:
    ST64((R(7)+0x20ull), R(3));
    goto L_14fdcf3;
L_14fdcf3:
    ST64((R(14)), 0xffffffffffffffffull);
    goto L_14fdcfa;
L_14fdcfa:
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(0) = R(14);
    R(13) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_14fdd20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_14fdd20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    R(3) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(6) = R(2);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_BE(&F)) { goto L_14fddb8; }
    goto L_14fdd4d;
L_14fdd4d:
    R(7) = LD64((R(2)+0x10ull));
    R(0) = LD64((R(1)));
    R(11) = LD64((R(2)+0x8ull));
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(14) = (uint32_t)(LD32((R(7)+0x78ull)));
    R(9) = LD64((R(0)+0x18ull));
    goto L_14fdd70;
L_14fdd70:
    R(0) = (uint32_t)((R(3)+R(8)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(14)+R(1)*4);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7))));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdd92; }
    goto L_14fdd84;
L_14fdd84:
    R(1) = LD64((R(6)+0x18ull));
    R(0) = (uint32_t)(LD32((R(11)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    goto L_14fdd92;
L_14fdd92:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fddb0; }
    goto L_14fdd97;
L_14fdd97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14fddb0; }
    goto L_14fdd9b;
L_14fdd9b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_14fddcf; }
    goto L_14fddb0;
L_14fddb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x14fddb6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_14fdd70; }
    goto L_14fddb8;
L_14fddb8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14fddba;
L_14fddba:
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(14) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
L_14fddcf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x14fddd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_14fddba;
}

void F_14fdde0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_14fdde0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9d8ull);
    { uint64_t a_ = R(4), b_ = 0x720ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(7));
    R(3) = R(2);
    R(7) = R(1);
    R(0) = (R(5)+0xffffffffffffffc4ull);
    R(9) = (uint32_t)(0x28ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14fde11;
L_14fde11:
    ST64((R(0)+0xffffffffffffffe8ull), R(10));
    ST32((R(0)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)+0xfffffffffffffff4ull), 0xffffffffull);
    ST64((R(0)+0xfffffffffffffff8ull), R(10));
    ST32((R(0)), (uint64_t)(uint32_t)R(10));
    R(0) = (R(0)+0x28ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x14fde2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_14fde11; }
    goto L_14fde31;
L_14fde31:
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(5)+0x608ull), (uint64_t)(uint32_t)R(8));
    R(8) = R(10);
    ST64((R(5)+0x5f8ull), R(3));
    ST64((R(5)+0x600ull), R(7));
    STS64((R(4)+0x20ull), R(3));
    STS32((R(4)+0x2cull), 0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fde6f; }
    goto L_14fde6b;
L_14fde6b:
    R(8) = (R(2)+R(0));
    goto L_14fde6f;
L_14fde6f:
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(LD32((R(2)+0x18ull)));
    x2_ = XLDS((R(4)+0x30ull), 8);
    XSTS((R(4)+0x50ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    x0_ = XLD((R(3)), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(3)+0xcull), 8);
    XSTS((R(4)+0x2cull), x0_, 8);
    R(1) = (uint32_t)((R(2)*2+0x1full));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x40ull), R(8));
    ST32((R(5)+0xffffffffffffffa8ull), 0xffffffffull);
    R(0) = (R(8)+R(1)*4);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x38ull), 16);
    x1_ = XLDS((R(4)+0x48ull), 16);
    XSTS((R(4)+0x78ull), x0_, 16);
    x0_ = XLDS((R(4)+0x58ull), 16);
    XST((R(5)+0xffffffffffffff88ull), x1_, 16);
    x_UNPCKLPD(&x0_, x2_);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdf89; }
    goto L_14fdef4;
L_14fdef4:
    R(0) = (uint32_t)(LD8((R(8))));
    x0_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x4_ = XLDS((R(4)+0x2cull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x710ull), x6_, 16);
    x6_ = XLDS((R(4)+0x34ull), 4);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(10));
    x1_ = XLDS((R(4)+0x38ull), 16);
    STS8((R(4)+0x54ull), (uint64_t)(uint8_t)R(10));
    STS8((R(4)+0x55ull), (uint64_t)(uint8_t)R(0));
    memcpy(&x1_, &x0_, 4);
    STS16((R(4)+0x56ull), 0x3full);
    x0_ = XLDS((R(4)+0x48ull), 16);
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x0_, &x4_, 4);
    memcpy(&x1_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x1_, x1_, 198);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x1_, &x3_, 4);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x1_, x1_, 201);
    x6_ = XLDS((R(4)+0x710ull), 16);
    x_SHUFPS(&x0_, x0_, 201);
    XST((R(5)+0xffffffffffffffbcull), x0_, 16);
    XST((R(5)+0xffffffffffffffacull), x1_, 16);
    goto L_14fdf89;
L_14fdf89:
    R(1) = (R(4)+0x70ull);
    ST8((R(5)+0x5f0ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x14fdf9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_14fcf40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)));
    x0_ = XLDS(0x1f6f870ull, 16);
    R(7) = LDS64((R(4)+0x730ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fdfcc; }
    goto L_14fdfba;
L_14fdfba:
    R(0) = LD64((R(1)));
    R(9) = (R(4)+0x20ull);
    R(8) = (R(3)+0xcull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x14fdfccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14fdfcc;
L_14fdfcc:
    R(11) = (R(4)+0x720ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_14fdff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_14fdff0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(0) = (R(5)+0xffffffffffffffffull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(2);
    R(3) = R(1);
    R(9) = (uint32_t)(0x8ull);
    goto L_14fe030;
L_14fe030:
    ST64((R(0)+0xfffffffffffffff8ull), R(8));
    ST32((R(0)), (uint64_t)(uint32_t)R(8));
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x14fe03full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_14fe030; }
    goto L_14fe041;
L_14fe041:
    R(6) = (R(5)+0xfffffffffffffff7ull);
    goto L_14fe050;
L_14fe050:
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14fe05cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1501220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(6) = (R(6)+0xcull);
    x0_ = XLD((R(0)), 8);
    XST((R(6)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x14fe076ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_14fe050; }
    goto L_14fe078;
L_14fe078:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe095; }
    goto L_14fe084;
L_14fe084:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x3ull);
    R(9) = R(7);
    R(2) = (R(5)+0xfffffffffffffff7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe095ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe095;
L_14fe095:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe0b2; }
    goto L_14fe0a1;
L_14fe0a1:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x1bull);
    R(9) = R(7);
    R(2) = (R(5)+0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe0b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe0b2;
L_14fe0b2:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe0cf; }
    goto L_14fe0be;
L_14fe0be:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0xfull);
    R(9) = R(7);
    R(2) = (R(5)+0x1bull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe0cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe0cf;
L_14fe0cf:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe0ec; }
    goto L_14fe0db;
L_14fe0db:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0xfffffffffffffff7ull);
    R(9) = R(7);
    R(2) = (R(5)+0xfull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe0ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe0ec;
L_14fe0ec:
    { uint64_t a_ = LD8((R(14)+0x560ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe214; }
    goto L_14fe0fa;
L_14fe0fa:
    R(8) = (uint32_t)(0x4ull);
    R(6) = (R(5)+0x27ull);
    goto L_14fe104;
L_14fe104:
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14fe110ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1501220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(6) = (R(6)+0xcull);
    x0_ = XLD((R(0)), 8);
    XST((R(6)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x14fe12aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_14fe104; }
    goto L_14fe12c;
L_14fe12c:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe149; }
    goto L_14fe138;
L_14fe138:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x33ull);
    R(9) = R(7);
    R(2) = (R(5)+0x27ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe149ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe149;
L_14fe149:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe166; }
    goto L_14fe155;
L_14fe155:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x4bull);
    R(9) = R(7);
    R(2) = (R(5)+0x33ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe166ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe166;
L_14fe166:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe183; }
    goto L_14fe172;
L_14fe172:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x3full);
    R(9) = R(7);
    R(2) = (R(5)+0x4bull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe183ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe183;
L_14fe183:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe1a0; }
    goto L_14fe18f;
L_14fe18f:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x27ull);
    R(9) = R(7);
    R(2) = (R(5)+0x3full);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe1a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe1a0;
L_14fe1a0:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe1bd; }
    goto L_14fe1ac;
L_14fe1ac:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x27ull);
    R(9) = R(7);
    R(2) = (R(5)+0xfffffffffffffff7ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe1bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe1bd;
L_14fe1bd:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe1da; }
    goto L_14fe1c9;
L_14fe1c9:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x33ull);
    R(9) = R(7);
    R(2) = (R(5)+0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe1daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe1da;
L_14fe1da:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe1f7; }
    goto L_14fe1e6;
L_14fe1e6:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x3full);
    R(9) = R(7);
    R(2) = (R(5)+0xfull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe1f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe1f7;
L_14fe1f7:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14fe214; }
    goto L_14fe203;
L_14fe203:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x4bull);
    R(9) = R(7);
    R(2) = (R(5)+0x1bull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14fe214ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_14fe214;
L_14fe214:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_14fe240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_14fe240:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x30ull), 4);
    R(7) = R(8);
    x0_ = XLD((R(1)+0x24ull), 4);
    R(3) = R(2);
    x1_ = XLD((R(1)+0x28ull), 4);
    x2_ = XLD((R(1)+0x2cull), 4);
    x3_ = XLD((R(1)+0x20ull), 4);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLD((R(1)+0x34ull), 4);
    x_SHUFPS(&x3_, x3_, 198);
    x0_ = x6_;
    memcpy(&x3_, &x1_, 4);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = XLD((R(1)+0x38ull), 4);
    x_SHUFPS(&x3_, x3_, 39);
    x1_ = x7_;
    memcpy(&x3_, &x2_, 4);
    XSTS((R(4)+0x40ull), x8_, 16);
    x8_ = XLD((R(1)+0x3cull), 4);
    x_SHUFPS(&x3_, x3_, 57);
    x2_ = x8_;
    XST((R(2)), x3_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    x3_ = x5_;
    x_SUBSS(&x3_, XLD((R(1)+0x20ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x24ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_SUBSS(&x2_, XLD((R(1)+0x2cull), 4));
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x2_ = x8_;
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(2)+0x10ull), x3_, 16);
    x_SUBSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x2_, XLD((R(1)+0xcull), 4));
    x3_ = x5_;
    x_SUBSS(&x3_, XLD((R(1)), 4));
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(2)+0x20ull), x3_, 16);
    x4_ = XLD((R(1)), 4);
    x3_ = x5_;
    x0_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x4_, x5_);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x0_, x6_);
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x8_);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x2_, 4);
    x2_ = x8_;
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(2)+0x30ull), x4_, 16);
    x_SUBSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(2)+0x40ull), x3_, 16);
    x4_ = XLD((R(1)+0x10ull), 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x4_, x5_);
    x1_ = XLD((R(1)+0x18ull), 4);
    x_ADDSS(&x0_, x6_);
    x2_ = XLD((R(1)+0x1cull), 4);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x8_);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(2)+0x50ull), x4_, 16);
    x6_ = XLD((R(2)+0x10ull), 4);
    x8_ = XLD((R(2)+0x14ull), 4);
    x0_ = x6_;
    x7_ = XLD((R(2)+0x18ull), 4);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14fe441; }
    goto L_14fe438;
L_14fe438:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14fe449;
L_14fe441:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14fe449ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fe449;
L_14fe449:
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_14fe475; }
    goto L_14fe451;
L_14fe451:
    x_MULSS(&x6_, XLD((R(3)), 4));
    x0_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x7_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_14fe475; }
    goto L_14fe471;
L_14fe471:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14fe477;
L_14fe475:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14fe477;
L_14fe477:
    x6_ = XLD((R(3)+0x4ull), 4);
    x8_ = XLD((R(3)), 4);
    x0_ = x6_;
    x9_ = XLD((R(3)+0x8ull), 4);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14fe4bb; }
    goto L_14fe4b2;
L_14fe4b2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14fe4c3;
L_14fe4bb:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14fe4c3ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fe4c3;
L_14fe4c3:
    x7_ = XLDS(0x1f6db88ull, 4);
    x2_ = x7_;
    x_DIVSS(&x2_, x0_);
    x3_ = x2_;
    x0_ = x2_;
    x_MULSS(&x3_, x8_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xcull), 4));
    x_SHUFPS(&x3_, x3_, 225);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x9_);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(3)), x3_, 16);
    x8_ = XLD((R(3)+0x14ull), 4);
    x6_ = XLD((R(3)+0x10ull), 4);
    x2_ = x8_;
    x9_ = XLD((R(3)+0x18ull), 4);
    x0_ = x6_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14fe550; }
    goto L_14fe547;
L_14fe547:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14fe558;
L_14fe550:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14fe558ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fe558;
L_14fe558:
    x1_ = x7_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x8_, x1_);
    x_SHUFPS(&x6_, x6_, 225);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x1_, XLD((R(3)+0x1cull), 4));
    memcpy(&x6_, &x8_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x9_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x1_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(3)+0x10ull), x6_, 16);
    x8_ = XLD((R(3)+0x24ull), 4);
    x6_ = XLD((R(3)+0x20ull), 4);
    x2_ = x8_;
    x9_ = XLD((R(3)+0x28ull), 4);
    x0_ = x6_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14fe5d7; }
    goto L_14fe5ce;
L_14fe5ce:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14fe5df;
L_14fe5d7:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14fe5dfull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fe5df;
L_14fe5df:
    x1_ = x7_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x8_, x1_);
    x_SHUFPS(&x6_, x6_, 225);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    memcpy(&x6_, &x8_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x9_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x1_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(3)+0x20ull), x6_, 16);
    x8_ = XLD((R(3)+0x34ull), 4);
    x6_ = XLD((R(3)+0x30ull), 4);
    x2_ = x8_;
    x9_ = XLD((R(3)+0x38ull), 4);
    x0_ = x6_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14fe65e; }
    goto L_14fe655;
L_14fe655:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14fe666;
L_14fe65e:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14fe666ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fe666;
L_14fe666:
    x1_ = x7_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x8_, x1_);
    x_SHUFPS(&x6_, x6_, 225);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x1_, XLD((R(3)+0x3cull), 4));
    memcpy(&x6_, &x8_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x9_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x1_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(3)+0x30ull), x6_, 16);
    x8_ = XLD((R(3)+0x44ull), 4);
    x6_ = XLD((R(3)+0x40ull), 4);
    x2_ = x8_;
    x9_ = XLD((R(3)+0x48ull), 4);
    x0_ = x6_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14fe6e5; }
    goto L_14fe6dc;
L_14fe6dc:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14fe6ed;
L_14fe6e5:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14fe6edull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fe6ed;
L_14fe6ed:
    x1_ = x7_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x8_, x1_);
    x_SHUFPS(&x6_, x6_, 225);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x1_, XLD((R(3)+0x4cull), 4));
    memcpy(&x6_, &x8_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x9_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x1_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(3)+0x40ull), x6_, 16);
    x8_ = XLD((R(3)+0x54ull), 4);
    x6_ = XLD((R(3)+0x50ull), 4);
    x2_ = x8_;
    x9_ = XLD((R(3)+0x58ull), 4);
    x0_ = x6_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14fe76c; }
    goto L_14fe763;
L_14fe763:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14fe774;
L_14fe76c:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14fe774ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14fe774;
L_14fe774:
    x_DIVSS(&x7_, x0_);
    R(11) = (R(4)+0x70ull);
    R(7) = LD64((R(11)+0x18ull));
    x_MULSS(&x6_, x7_);
    x_MULSS(&x8_, x7_);
    x_SHUFPS(&x6_, x6_, 225);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x7_, XLD((R(3)+0x5cull), 4));
    memcpy(&x6_, &x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x7_, 4);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(3)+0x50ull), x6_, 16);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_14fe7e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14fe7e0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(9) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(11) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    goto L_14fe830;
L_14fe830:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = R(3);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLD((R(1)+0x8ull), 4);
    x14_ = XLD((R(1)+0x4ull), 4);
    x12_ = x3_;
    x5_ = XLD((R(1)), 4);
    x2_ = x3_;
    x1_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x0_ = x1_;
    x9_ = XLD((R(0)), 4);
    x11_ = x1_;
    x6_ = XLD((R(8)+0x4ull), 4);
    x15_ = x8_;
    x13_ = XLD((R(8)+0xcull), 4);
    x10_ = x1_;
    x_MULSS(&x10_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(8)), 4));
    x7_ = XLD((R(1)+0xcull), 4);
    x4_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(8)), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x15_, x14_);
    x_MULSS(&x12_, x9_);
    x_SUBSS(&x15_, x0_);
    x_MULSS(&x11_, x5_);
    x0_ = x8_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x12_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x8_, XLD((R(8)), 4));
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x10_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x9_, x6_);
    x6_ = x5_;
    x_MULSS(&x6_, XLD((R(8)+0x8ull), 4));
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x5_, XLD((R(8)+0x4ull), 4));
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x14_, XLD((R(8)), 4));
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x10_, x7_);
    x1_ = x12_;
    x_MULSS(&x8_, x7_);
    x0_ = x15_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x14_, x5_);
    x3_ = x11_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x10_, x2_);
    x_ADDSS(&x3_, x9_);
    x_MULSS(&x15_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x_MULSS(&x12_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x11_, XLD((R(8)+0x8ull), 4));
    x2_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x15_, x12_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x0_);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x10_, x0_);
    x_ADDSS(&x15_, x11_);
    x_DIVSS(&x2_, x15_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x3_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(11)), x0_, 8);
    XSTS((R(4)+0x8ull), x2_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fea0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fe830; }
    goto L_14fea15;
L_14fea15:
    x0_ = XLD((R(9)+0x8ull), 4);
    R(11) = (R(4)+0xb0ull);
    x1_ = XLD((R(9)), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = XLD((R(9)+0xcull), 8);
    XST((R(9)), x0_, 8);
    x0_ = x1_;
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)+0xcull), x0_, 8);
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)+0x38ull), 4);
    x1_ = XLD((R(9)+0x30ull), 4);
    x2_ = XLD((R(9)+0x34ull), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = XLD((R(9)+0x3cull), 8);
    XST((R(9)+0x30ull), x0_, 8);
    x0_ = x1_;
    R(0) = (uint32_t)(LD32((R(9)+0x44ull)));
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)+0x3cull), x0_, 8);
    ST32((R(9)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14feae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14feae0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe38ull);
    { uint64_t a_ = R(4), b_ = 0x2a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x4ull), 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    R(6) = R(9);
    R(14) = R(8);
    R(3) = R(1);
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    ST32((R(9)), (uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14feb64; }
    goto L_14feb56;
L_14feb56:
    x0_ = XLD((R(2)), 16);
    ST32((R(9)), 0x1ull);
    XST((R(8)), x0_, 16);
    goto L_14feb64;
L_14feb64:
    x2_ = XLD((R(2)+0x14ull), 4);
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x1_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14feba7; }
    goto L_14feb8f;
L_14feb8f:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(2)+0x10ull), 16);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(8)+R(0)*8), x0_, 16);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    goto L_14feba7;
L_14feba7:
    x2_ = XLD((R(2)+0x24ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x0_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(3)), 4));
    x1_ = XLD((R(2)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14febea; }
    goto L_14febd2;
L_14febd2:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(2)+0x20ull), 16);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(8)+R(0)*8), x0_, 16);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    goto L_14febea;
L_14febea:
    x2_ = XLD((R(2)+0x34ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x0_ = XLD((R(2)+0x30ull), 4);
    x_MULSS(&x0_, XLD((R(3)), 4));
    x1_ = XLD((R(2)+0x38ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14fec2d; }
    goto L_14fec15;
L_14fec15:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(2)+0x30ull), 16);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(8)+R(0)*8), x0_, 16);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    goto L_14fec2d;
L_14fec2d:
    x2_ = XLD((R(2)+0x44ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x0_ = XLD((R(2)+0x40ull), 4);
    x_MULSS(&x0_, XLD((R(3)), 4));
    x1_ = XLD((R(2)+0x48ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14fec70; }
    goto L_14fec58;
L_14fec58:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(2)+0x40ull), 16);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(8)+R(0)*8), x0_, 16);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    goto L_14fec70;
L_14fec70:
    x2_ = XLD((R(2)+0x54ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x0_ = XLD((R(2)+0x50ull), 4);
    x_MULSS(&x0_, XLD((R(3)), 4));
    x1_ = XLD((R(2)+0x58ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14fecb3; }
    goto L_14fec9b;
L_14fec9b:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(2)+0x50ull), 16);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(8)+R(0)*8), x0_, 16);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    goto L_14fecb3;
L_14fecb3:
    R(1) = (uint32_t)(0x8ull);
    R(0) = (R(4)+0x38ull);
    goto L_14fecc0;
L_14fecc0:
    ST64((R(0)+0xfffffffffffffff8ull), R(7));
    ST32((R(0)), (uint64_t)(uint32_t)R(7));
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14fecceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14fecc0; }
    goto L_14fecd0;
L_14fecd0:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x14fecdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fe7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(2)+0x4ull), 4);
    x0_ = XLDS(0x1eca3e0ull, 16);
    x1_ = XLD((R(2)), 4);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 8);
    x1_ = XLD((R(2)+0x10ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(2)+0x24ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6eb60ull, 16);
    XST((R(5)+0xffffffffffffffbcull), x1_, 8);
    x1_ = XLD((R(2)+0x20ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(2)+0x44ull), 4);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x0_ = XLD((R(2)+0x18ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(2)+0x28ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 8);
    x1_ = XLD((R(2)+0x40ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(2)+0x34ull), 4);
    XST((R(5)+0xfffffffffffffff4ull), x1_, 8);
    x1_ = XLD((R(2)+0x30ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(2)+0x54ull), 4);
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(2)+0x48ull), 4);
    XST((R(5)+0x10ull), x1_, 8);
    x1_ = XLD((R(2)+0x50ull), 4);
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(2)+0x38ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(2)+0x58ull), 4);
    XST((R(5)+0x2cull), x1_, 8);
    x1_ = XLDS(0x1f6eb90ull, 16);
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS(0x1f6ead0ull, 16);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6ec60ull, 16);
    XST((R(5)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f6ed30ull, 16);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6eca0ull, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6eba0ull, 16);
    ST32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = XLDS(0x1f6eb20ull, 16);
    XST((R(5)+0x90ull), x1_, 16);
    ST32((R(5)+0xffffffffffffffacull), 0x7ull);
    ST32((R(5)+0xffffffffffffffb0ull), 0x6ull);
    ST32((R(5)+0xffffffffffffffb4ull), 0x5ull);
    ST32((R(5)+0xffffffffffffffb8ull), 0x4ull);
    ST32((R(5)+0xffffffffffffffc8ull), 0x4ull);
    ST32((R(5)+0xffffffffffffffccull), 0x5ull);
    ST64((R(5)+0xffffffffffffffd0ull), 0x1ull);
    ST32((R(5)+0xffffffffffffffe4ull), 0x5ull);
    ST32((R(5)+0xffffffffffffffe8ull), 0x6ull);
    ST32((R(5)+0xffffffffffffffecull), 0x2ull);
    ST32((R(5)+0xfffffffffffffff0ull), 0x1ull);
    ST32((R(5)+0x1cull), 0x7ull);
    ST64((R(5)+0x20ull), 0x4ull);
    ST32((R(5)+0x28ull), 0x3ull);
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS(0x1f6ed50ull, 16);
    R(7) = (R(5)+0x4cull);
    x9_ = XLDS((R(4)+0x34ull), 4);
    R(15) = (uint32_t)(0xcull);
    x15_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x9_, x10_);
    x11_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x15_, x10_);
    XST((R(5)+0xb0ull), x1_, 16);
    x1_ = XLDS(0x1f6ebb0ull, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    x_ADDSS(&x9_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x3cull), 4));
    x1_ = XLDS(0x1f6ed60ull, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x9_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x1_, x10_);
    XSTS((R(4)+0x290ull), x6_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLDS(0x1f6ed70ull, 16);
    x_ADDSS(&x9_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x1_, XLDS((R(4)+0x44ull), 4));
    XSTS((R(4)+0x270ull), x8_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x_ADDSS(&x9_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x0_ = XLDS(0x1f6ebe0ull, 16);
    XSTS((R(4)+0x230ull), x12_, 16);
    x_ADDSS(&x9_, XLDS((R(4)+0x70ull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x6cull), 4));
    x_ADDSS(&x1_, XLDS((R(4)+0x5cull), 4));
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLDS(0x1f6d9e8ull, 4);
    x_ADDSS(&x9_, XLDS((R(4)+0x7cull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x1_, XLDS((R(4)+0x68ull), 4));
    XSTS((R(4)+0x220ull), x13_, 16);
    XSTS((R(4)+0x210ull), x14_, 16);
    x_ADDSS(&x9_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x15_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x_ADDSS(&x1_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x15_, x0_);
    XST((R(5)+0x1e8ull), x9_, 4);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_MULSS(&x1_, x0_);
    XST((R(5)+0x1d8ull), x1_, 4);
    goto L_14ff000;
L_14ff000:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    x7_ = XLD((R(3)+0x4ull), 4);
    x5_ = XLD((R(3)), 4);
    x3_ = x7_;
    x4_ = XLD((R(3)+0x8ull), 4);
    x0_ = x5_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x1_ = x4_;
    x2_ = x7_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    x_MULSS(&x0_, XLD((R(5)+R(1)+0xffffffffffffffa0ull), 4));
    x_MULSS(&x1_, XLD((R(5)+R(1)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x3_, XLD((R(5)+R(1)+0xffffffffffffffa4ull), 4));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(5)+R(1)+0xffffffffffffffa4ull), 4));
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    x_MULSS(&x0_, XLD((R(5)+R(1)+0xffffffffffffffa0ull), 4));
    x_MULSS(&x1_, XLD((R(5)+R(1)+0xffffffffffffffa8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    if (CC_BE(&F)) { goto L_14ff06f; }
    goto L_14ff069;
L_14ff069:
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_14ff083; }
    goto L_14ff06f;
L_14ff06f:
    rt_ucomi(&F, x10_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_14ff26a; }
    goto L_14ff079;
L_14ff079:
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_14ff26a; }
    goto L_14ff083;
L_14ff083:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffff4ull)));
    x0_ = x7_;
    x6_ = x4_;
    x8_ = x5_;
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    x12_ = XLD((R(4)+R(1)*4+0x30ull), 4);
    x13_ = XLD((R(4)+R(1)*4+0x34ull), 4);
    x14_ = XLD((R(4)+R(1)*4+0x38ull), 4);
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(4)+R(1)*4+0x30ull), 4);
    x1_ = XLD((R(4)+R(1)*4+0x38ull), 4);
    x_SUBSS(&x2_, x12_);
    x3_ = XLD((R(4)+R(1)*4+0x34ull), 4);
    x_SUBSS(&x1_, x14_);
    x_SUBSS(&x3_, x13_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x8_, x4_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x7_, x5_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14ff129; }
    goto L_14ff120;
L_14ff120:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14ff131;
L_14ff129:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14ff131ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14ff131;
L_14ff131:
    x1_ = XLDS(0x1f6db88ull, 4);
    x2_ = x15_;
    x_DIVSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x_SUBSS(&x2_, x12_);
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x0_, x14_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x8_, x1_);
    x1_ = x9_;
    x_SUBSS(&x1_, x13_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_14ff190; }
    goto L_14ff184;
L_14ff184:
    x_XORPS(&x6_, x11_);
    x_XORPS(&x8_, x11_);
    x_XORPS(&x7_, x11_);
    goto L_14ff190;
L_14ff190:
    x9_ = x8_;
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x1_ = x7_;
    x_MULSS(&x9_, x13_);
    x2_ = x8_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x9_, x11_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14ff1f4; }
    goto L_14ff1eb;
L_14ff1eb:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14ff1fc;
L_14ff1f4:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14ff1fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14ff1fc;
L_14ff1fc:
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_14ff204; }
    goto L_14ff202;
L_14ff202:
    if (CC_E(&F)) { goto L_14ff230; }
    goto L_14ff204;
L_14ff204:
    x1_ = XLDS(0x1f6dc78ull, 8);
    x_CVTSS2SD(&x0_, x0_);
    x_DIVSD(&x1_, x0_);
    x_CVTPD2PS(&x2_, x1_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x9_, x2_);
    goto L_14ff230;
L_14ff230:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    x_SHUFPS(&x6_, x6_, 225);
    R(0) = R(1);
    memcpy(&x6_, &x8_, 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x7_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x9_, 4);
    x9_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(14)+R(0)*8), x6_, 16);
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    goto L_14ff26a;
L_14ff26a:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ff272ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ff000; }
    goto L_14ff278;
L_14ff278:
    x14_ = XLDS((R(4)+0x210ull), 16);
    R(11) = (R(4)+0x2a0ull);
    R(3) = LD64((R(11)+0x30ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x13_ = XLDS((R(4)+0x220ull), 16);
    x12_ = XLDS((R(4)+0x230ull), 16);
    x8_ = XLDS((R(4)+0x270ull), 16);
    x6_ = XLDS((R(4)+0x290ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14ff2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_14ff2e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(8);
    x6_ = XLD((R(2)+0x24ull), 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x0_ = x6_;
    x7_ = XLD((R(2)+0x20ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x2_ = x7_;
    x8_ = XLD((R(2)+0x28ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x1_ = x8_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x6_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14ff356; }
    goto L_14ff34d;
L_14ff34d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14ff35e;
L_14ff356:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14ff35eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14ff35e;
L_14ff35e:
    x12_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(4)+0x20ull);
    x1_ = x12_;
    R(2) = R(7);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x8_, x1_);
    R(4) -= 8; STS64(R(4), 0x14ff389ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14e8490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x9_ = XLDS((R(4)+0x24ull), 4);
    x10_ = XLDS((R(4)+0x34ull), 4);
    x2_ = x9_;
    x11_ = XLDS((R(4)+0x44ull), 4);
    x0_ = x10_;
    x3_ = XLDS((R(4)+0x30ull), 4);
    x1_ = x11_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x6_, x7_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x11_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x11_, x2_);
    x6_ = x9_;
    x_MULSS(&x6_, x9_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x1_ = x11_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_14ff447; }
    goto L_14ff43e;
L_14ff43e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_14ff44f;
L_14ff447:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x14ff44full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14ff44f;
L_14ff44f:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_14ff594; }
    goto L_14ff45c;
L_14ff45c:
    x_CVTPS2PD(&x1_, x6_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_14ff46a; }
    goto L_14ff468;
L_14ff468:
    if (CC_E(&F)) { goto L_14ff4b1; }
    goto L_14ff46a;
L_14ff46a:
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_A(&F)) { goto L_14ff476; }
    goto L_14ff470;
L_14ff470:
    x_SQRTPD(&x0_, x1_);
    goto L_14ff47e;
L_14ff476:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x14ff47eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14ff47e;
L_14ff47e:
    x2_ = XLDS(0x1f6dc78ull, 8);
    x_DIVSD(&x2_, x0_);
    x_CVTPS2PD(&x0_, x9_);
    x_CVTPS2PD(&x1_, x10_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x2_);
    x_CVTPD2PS(&x9_, x0_);
    x_CVTPS2PD(&x0_, x11_);
    x_CVTPD2PS(&x10_, x1_);
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x11_, x0_);
    goto L_14ff4b1;
L_14ff4b1:
    x1_ = XLD((R(7)+0x4ull), 4);
    x6_ = XLD((R(7)+0x8ull), 4);
    x8_ = x1_;
    x7_ = XLD((R(7)), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x8_, x11_);
    x_MULSS(&x6_, x9_);
    x_SUBSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x10_);
    x_SUBSS(&x6_, x0_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x7_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14ff524; }
    goto L_14ff51b;
L_14ff51b:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14ff52c;
L_14ff524:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14ff52cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14ff52c;
L_14ff52c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x28ull), 0x3f800000ull);
    x_DIVSS(&x12_, x0_);
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)+0x18ull), R(0));
    ST64((R(3)+0x30ull), R(0));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x3cull), 0x3f800000ull);
    XST((R(3)), x9_, 4);
    XST((R(3)+0x10ull), x10_, 4);
    XST((R(3)+0x20ull), x11_, 4);
    x_MULSS(&x8_, x12_);
    x_MULSS(&x6_, x12_);
    XST((R(3)+0x4ull), x8_, 4);
    x_MULSS(&x7_, x12_);
    XST((R(3)+0x14ull), x6_, 4);
    XST((R(3)+0x24ull), x7_, 4);
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_14ff5db;
L_14ff594:
    R(0) = LDS64((R(4)+0x20ull));
    ST64((R(3)), R(0));
    R(0) = LDS64((R(4)+0x28ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x10ull), R(0));
    R(0) = LDS64((R(4)+0x38ull));
    ST64((R(3)+0x18ull), R(0));
    R(0) = LDS64((R(4)+0x40ull));
    ST64((R(3)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0x48ull));
    ST64((R(3)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x50ull));
    ST64((R(3)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x58ull));
    ST64((R(3)+0x38ull), R(0));
    goto L_14ff5db;
L_14ff5db:
    x0_ = XLD((R(3)+0x4ull), 4);
    R(11) = (R(4)+0xd0ull);
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x1_ = XLD((R(3)+0x8ull), 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    XST((R(3)+0x10ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    XST((R(3)+0x20ull), x1_, 4);
    x1_ = XLD((R(3)+0x18ull), 4);
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = XLD((R(3)+0x1cull), 4);
    XST((R(3)+0x24ull), x1_, 4);
    x1_ = XLD((R(3)+0x2cull), 4);
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x38ull)));
    XST((R(3)+0x38ull), x1_, 4);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x34ull), x0_, 4);
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_14ff670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14ff670:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff58ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6e28cull, 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x8_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x0_ = x8_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x9_ = x2_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x10_ = x2_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x11_ = x2_;
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = x8_;
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = x8_;
    XSTS((R(4)+0x30ull), x8_, 4);
    XST((R(5)+0xb0ull), x0_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x50ull), x8_, 4);
    XSTS((R(4)+0x54ull), x8_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    goto L_14ff760;
L_14ff760:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ff76d; }
    goto L_14ff765;
L_14ff765:
    x7_ = XLD((R(9)+0x14ull), 4);
    goto L_14ff773;
L_14ff76d:
    x7_ = XLD((R(9)+0x8ull), 4);
    goto L_14ff773;
L_14ff773:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ff780; }
    goto L_14ff778;
L_14ff778:
    x6_ = XLD((R(9)+0x10ull), 4);
    goto L_14ff786;
L_14ff780:
    x6_ = XLD((R(9)+0x4ull), 4);
    goto L_14ff786;
L_14ff786:
    x0_ = XLD((R(2)), 4);
    R(0) = (R(9)+0xcull);
    x1_ = XLD((R(2)+0x8ull), 4);
    R(10) = (R(4)+0x20ull);
    x5_ = XLD((R(2)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x4_ = XLD((R(2)+0x14ull), 4);
    x3_ = XLD((R(2)+0x24ull), 4);
    if (CC_E(&F)) {
    R(0) = R(9);
    }
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, x6_);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x50ull);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x6_);
    x0_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    rt_ucomi(&F, x5_.f[0], (x14_).f[0]);
    x_ADDSS(&x4_, XLD((R(2)+0x1cull), 4));
    XSTS((R(4)+0x20ull), x5_, 4);
    x_ADDSS(&x3_, x1_);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    R(10) = (R(4)+0x24ull);
    rt_ucomi(&F, x4_.f[0], (x15_).f[0]);
    x_ADDSS(&x3_, XLD((R(2)+0x2cull), 4));
    XSTS((R(4)+0x24ull), x4_, 4);
    XSTS((R(4)+0x28ull), x3_, 4);
    x12_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x54ull);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    R(10) = (R(4)+0x28ull);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    x13_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x58ull);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    R(10) = (R(4)+0x20ull);
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    x8_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x50ull), x12_, 4);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    XSTS((R(4)+0x54ull), x13_, 4);
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    R(10) = (R(4)+0x24ull);
    XSTS((R(4)+0x58ull), x8_, 4);
    x9_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x64ull);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    R(10) = (R(4)+0x28ull);
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    x10_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x68ull);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    x11_ = XLD((R(0)), 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x68ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ff8e1; }
    goto L_14ff8d9;
L_14ff8d9:
    x7_ = XLD((R(9)+0x14ull), 4);
    goto L_14ff8e7;
L_14ff8e1:
    x7_ = XLD((R(9)+0x8ull), 4);
    goto L_14ff8e7;
L_14ff8e7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ff8f3; }
    goto L_14ff8eb;
L_14ff8eb:
    x6_ = XLD((R(9)+0x10ull), 4);
    goto L_14ff8f9;
L_14ff8f3:
    x6_ = XLD((R(9)+0x4ull), 4);
    goto L_14ff8f9;
L_14ff8f9:
    x0_ = XLD((R(2)), 4);
    R(10) = (R(4)+0x20ull);
    x1_ = XLD((R(2)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x5_ = XLD((R(2)+0x4ull), 4);
    R(0) = (R(9)+0xcull);
    x4_ = XLD((R(2)+0x14ull), 4);
    if (CC_E(&F)) {
    R(0) = R(9);
    }
    x3_ = XLD((R(2)+0x24ull), 4);
    x_MULSS(&x1_, x7_);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x50ull);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x6_);
    x0_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    rt_ucomi(&F, x5_.f[0], (x12_).f[0]);
    x_ADDSS(&x4_, XLD((R(2)+0x1cull), 4));
    XSTS((R(4)+0x20ull), x5_, 4);
    x_ADDSS(&x3_, x1_);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    R(10) = (R(4)+0x24ull);
    rt_ucomi(&F, x4_.f[0], (x13_).f[0]);
    x_ADDSS(&x3_, XLD((R(2)+0x2cull), 4));
    XSTS((R(4)+0x24ull), x4_, 4);
    XSTS((R(4)+0x28ull), x3_, 4);
    x14_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x54ull);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    R(10) = (R(4)+0x28ull);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    x15_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x58ull);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    R(10) = (R(4)+0x20ull);
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    x8_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x50ull), x14_, 4);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    XSTS((R(4)+0x54ull), x15_, 4);
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    R(10) = (R(4)+0x24ull);
    XSTS((R(4)+0x58ull), x8_, 4);
    x9_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x64ull);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    R(10) = (R(4)+0x28ull);
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    x10_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x68ull);
    if (CC_B(&F)) {
    R(0) = R(10);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x11_ = XLD((R(0)), 4);
    XSTS((R(4)+0x68ull), x11_, 4);
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x64ull), x10_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ffa4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ff760; }
    goto L_14ffa50;
L_14ffa50:
    XST((R(5)+0xffffffffffffff90ull), x11_, 4);
    R(0) = (R(5)+0xffffffffffffffa8ull);
    XST((R(5)+0xffffffffffffff8cull), x10_, 4);
    R(1) = (uint32_t)(0x8ull);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    XST((R(5)+0xffffffffffffff84ull), x8_, 4);
    XST((R(5)+0xffffffffffffff80ull), x15_, 4);
    XSTS((R(4)+0x7cull), x14_, 4);
    goto L_14ffa80;
L_14ffa80:
    ST64((R(0)+0xfffffffffffffff8ull), R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ffa8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ffa80; }
    goto L_14ffa91;
L_14ffa91:
    R(2) = R(8);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x14ffa9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14fe7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x1f6e0e4ull, 4);
    R(1) = (R(5)+0xffffffffffffffb4ull);
    x14_ = XLDS(0x1f6e28cull, 4);
    R(2) = (uint32_t)(0x2ull);
    goto L_14ffac0;
L_14ffac0:
    x3_ = XLD((R(1)+0xffffffffffffffecull), 4);
    R(8) = (R(4)+0x20ull);
    x2_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    R(0) = (R(4)+0x30ull);
    x4_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x7_ = XLD((R(3)+0x4ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x0_ = XLD((R(3)), 4);
    x6_ = XLD((R(3)+0x14ull), 4);
    x5_ = XLD((R(3)+0x24ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x5_, x2_);
    x0_ = XLD((R(3)+0x10ull), 4);
    x2_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLD((R(3)+0x18ull), 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(3)+0x20ull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x7_, XLD((R(3)+0xcull), 4));
    x3_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(3)+0x28ull), 4);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(1)), 4);
    rt_ucomi(&F, x7_.f[0], (x15_).f[0]);
    x_ADDSS(&x6_, XLD((R(3)+0x1cull), 4));
    x15_ = XLD((R(3)), 4);
    x_ADDSS(&x5_, x1_);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    XSTS((R(4)+0x20ull), x7_, 4);
    R(8) = (R(4)+0x24ull);
    rt_ucomi(&F, x6_.f[0], (XLD((R(5)+0xb0ull), 4)).f[0]);
    x_ADDSS(&x5_, XLD((R(3)+0x2cull), 4));
    XSTS((R(4)+0x24ull), x6_, 4);
    XSTS((R(4)+0x28ull), x5_, 4);
    x8_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x34ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x28ull);
    rt_ucomi(&F, x5_.f[0], (XLDS((R(4)+0x70ull), 4)).f[0]);
    x9_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x38ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x20ull);
    rt_ucomi(&F, x14_.f[0], (x7_).f[0]);
    x10_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x40ull);
    x14_ = XLD((R(3)+0x4ull), 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    XSTS((R(4)+0x30ull), x8_, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    R(8) = (R(4)+0x24ull);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x7_ = x14_;
    x11_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x44ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    x_MULSS(&x7_, x2_);
    R(8) = (R(4)+0x28ull);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    x0_ = x15_;
    XSTS((R(4)+0x34ull), x9_, 4);
    x12_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x38ull), x10_, 4);
    x13_ = XLD((R(0)), 4);
    x_ADDSS(&x7_, x0_);
    XSTS((R(4)+0x48ull), x13_, 4);
    XSTS((R(4)+0x40ull), x11_, 4);
    XSTS((R(4)+0x44ull), x12_, 4);
    x6_ = XLD((R(3)+0x14ull), 4);
    R(8) = (R(4)+0x20ull);
    x0_ = XLD((R(3)+0x10ull), 4);
    R(0) = (R(4)+0x30ull);
    x5_ = XLD((R(3)+0x24ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x0_, x3_);
    x1_ = XLD((R(3)+0x18ull), 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x7_, XLD((R(3)+0xcull), 4));
    x0_ = XLD((R(3)+0x20ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x3_);
    x1_ = XLD((R(3)+0x28ull), 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    x_ADDSS(&x6_, XLD((R(3)+0x1cull), 4));
    XSTS((R(4)+0x20ull), x7_, 4);
    x_ADDSS(&x5_, x0_);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    x_MULSS(&x1_, x4_);
    R(8) = (R(4)+0x24ull);
    x4_ = XLD((R(1)+0xcull), 4);
    x0_ = x15_;
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    XSTS((R(4)+0x24ull), x6_, 4);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x3_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x2cull), 4));
    XSTS((R(4)+0x28ull), x5_, 4);
    x8_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x34ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x28ull);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    x9_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x38ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x20ull);
    rt_ucomi(&F, x11_.f[0], (x7_).f[0]);
    x10_ = XLD((R(0)), 4);
    x7_ = x14_;
    x_MULSS(&x7_, x2_);
    R(0) = (R(4)+0x40ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x24ull);
    XSTS((R(4)+0x30ull), x8_, 4);
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    x6_ = XLD((R(3)+0x14ull), 4);
    x_ADDSS(&x7_, x0_);
    x11_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x44ull);
    x0_ = XLD((R(3)+0x10ull), 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    rt_ucomi(&F, x13_.f[0], (x5_).f[0]);
    R(8) = (R(4)+0x28ull);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x6_, x2_);
    x12_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    x1_ = XLD((R(3)+0x18ull), 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x7_, XLD((R(3)+0xcull), 4));
    x13_ = XLD((R(0)), 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x48ull), x13_, 4);
    XSTS((R(4)+0x34ull), x9_, 4);
    XSTS((R(4)+0x38ull), x10_, 4);
    XSTS((R(4)+0x40ull), x11_, 4);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x44ull), x12_, 4);
    x_ADDSS(&x6_, XLD((R(3)+0x1cull), 4));
    x5_ = XLD((R(3)+0x24ull), 4);
    R(8) = (R(4)+0x20ull);
    x0_ = XLD((R(3)+0x20ull), 4);
    R(0) = (R(4)+0x30ull);
    x1_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    x_MULSS(&x5_, x2_);
    R(8) = (R(4)+0x24ull);
    x2_ = XLD((R(1)+0x14ull), 4);
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(1)+0x18ull), 4);
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x2cull), 4));
    XSTS((R(4)+0x28ull), x5_, 4);
    x8_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x34ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x28ull);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    x9_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x38ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x20ull);
    rt_ucomi(&F, x11_.f[0], (x7_).f[0]);
    x10_ = XLD((R(0)), 4);
    x7_ = x14_;
    x_MULSS(&x7_, x2_);
    R(0) = (R(4)+0x40ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x24ull);
    XSTS((R(4)+0x30ull), x8_, 4);
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    x6_ = XLD((R(3)+0x14ull), 4);
    x_ADDSS(&x7_, x0_);
    x11_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x44ull);
    x0_ = XLD((R(3)+0x10ull), 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    rt_ucomi(&F, x13_.f[0], (x5_).f[0]);
    R(8) = (R(4)+0x28ull);
    x5_ = XLD((R(3)+0x24ull), 4);
    x_ADDSS(&x7_, x1_);
    x12_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    x1_ = XLD((R(3)+0x18ull), 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x7_, XLD((R(3)+0xcull), 4));
    x13_ = XLD((R(0)), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, x2_);
    x0_ = XLD((R(3)+0x20ull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x34ull), x9_, 4);
    x1_ = XLD((R(3)+0x28ull), 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x38ull), x10_, 4);
    x_ADDSS(&x6_, XLD((R(3)+0x1cull), 4));
    XSTS((R(4)+0x40ull), x11_, 4);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x44ull), x12_, 4);
    XSTS((R(4)+0x48ull), x13_, 4);
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    x_ADDSS(&x5_, XLD((R(3)+0x2cull), 4));
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    R(8) = (R(4)+0x20ull);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x28ull), x5_, 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x24ull);
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    x15_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x34ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x28ull);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    x0_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x38ull);
    XST((R(5)+0xb0ull), x0_, 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x20ull);
    rt_ucomi(&F, x11_.f[0], (x7_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x70ull), x2_, 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    XSTS((R(4)+0x30ull), x15_, 4);
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    R(8) = (R(4)+0x24ull);
    XSTS((R(4)+0x34ull), x0_, 4);
    x14_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x44ull);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    XSTS((R(4)+0x38ull), x2_, 4);
    rt_ucomi(&F, x13_.f[0], (x5_).f[0]);
    R(8) = (R(4)+0x28ull);
    x6_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    XSTS((R(4)+0x74ull), x6_, 4);
    if (CC_B(&F)) {
    R(0) = R(8);
    }
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x5_ = XLD((R(0)), 4);
    XSTS((R(4)+0x78ull), x5_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    XSTS((R(4)+0x40ull), x14_, 4);
    XSTS((R(4)+0x44ull), x6_, 4);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x150001bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ffac0; }
    goto L_1500021;
L_1500021:
    rt_ucomi(&F, x15_.f[0], (XLDS((R(4)+0x7cull), 4)).f[0]);
    R(11) = (R(4)+0x1a0ull);
    R(1) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x18ull));
    R(0) = (R(4)+0x30ull);
    XST((R(5)+0xb0ull), x14_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(5)+0xffffffffffffff80ull), 4)).f[0]);
    R(1) = (R(4)+0x54ull);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x34ull);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0xffffffffffffff84ull), 4)).f[0]);
    R(1) = (R(4)+0x58ull);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x38ull);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(1) = (R(4)+0x60ull);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x_UNPCKLPS(&x1_, x4_);
    x0_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    XST((R(7)), x1_, 8);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    R(1) = (R(4)+0x64ull);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x3_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x44ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    R(1) = (R(4)+0x68ull);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x48ull);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x3_;
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(7)+0xcull), x0_, 8);
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
