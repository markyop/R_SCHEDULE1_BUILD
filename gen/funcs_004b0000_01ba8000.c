#define LIFTED 1
#include "rt.h"
void F_1b6f8e0(CPU* __restrict);
void F_1b74bb0(CPU* __restrict);
void F_1b82f60(CPU* __restrict);
void F_1b830a0(CPU* __restrict);
void F_1b90570(CPU* __restrict);
void F_1b90990(CPU* __restrict);
void F_1b90a10(CPU* __restrict);
void F_1b90f70(CPU* __restrict);
void F_1ba8090(CPU* __restrict);
void F_1ba80d0(CPU* __restrict);
void F_1ba80f0(CPU* __restrict);
void F_1ba8190(CPU* __restrict);
void F_1ba8270(CPU* __restrict);
void F_1ba8350(CPU* __restrict);
void F_1ba83d0(CPU* __restrict);
void F_1ba83f0(CPU* __restrict);
void F_1ba8530(CPU* __restrict);
void F_1ba8550(CPU* __restrict);
void F_1ba89d0(CPU* __restrict);
void F_1ba89f0(CPU* __restrict);
void F_1ba8a60(CPU* __restrict);
void F_1ba8ac0(CPU* __restrict);
void F_1ba8ae0(CPU* __restrict);
void F_1ba8c10(CPU* __restrict);
void F_1ba8c30(CPU* __restrict);
void F_1ba8e20(CPU* __restrict);
void F_1ba8e40(CPU* __restrict);
void F_1ba8ec0(CPU* __restrict);
void F_1ba8f70(CPU* __restrict);
void F_1ba8f90(CPU* __restrict);
void F_1ba9020(CPU* __restrict);
void F_1ba9040(CPU* __restrict);
void F_1baa3d0(CPU* __restrict);
void F_1baa3f0(CPU* __restrict);
void F_1baa510(CPU* __restrict);
void F_1baa600(CPU* __restrict);
void F_1baa720(CPU* __restrict);
void F_1baa930(CPU* __restrict);
void F_1baa9e0(CPU* __restrict);
void F_1baaa80(CPU* __restrict);
void F_1baab10(CPU* __restrict);
void F_1baaba0(CPU* __restrict);
void F_1baac20(CPU* __restrict);
void F_1baad20(CPU* __restrict);
void F_1baade0(CPU* __restrict);
void F_1baae80(CPU* __restrict);
void F_1baaea0(CPU* __restrict);
void F_1bab2c0(CPU* __restrict);
void F_1bab3b0(CPU* __restrict);
void F_1bab4f0(CPU* __restrict);
void F_1bab510(CPU* __restrict);
void F_1bab880(CPU* __restrict);
void F_1bab8a0(CPU* __restrict);
void F_1bab960(CPU* __restrict);
void F_1bab990(CPU* __restrict);
void F_1bab9f0(CPU* __restrict);
void F_1baba30(CPU* __restrict);
void F_1baba50(CPU* __restrict);
void F_1babd40(CPU* __restrict);
void F_1babd60(CPU* __restrict);
void F_1bac0c0(CPU* __restrict);
void F_1bac270(CPU* __restrict);
void F_1bac290(CPU* __restrict);
void F_1bac3d0(CPU* __restrict);
void F_1bac490(CPU* __restrict);
void F_1bac500(CPU* __restrict);
void F_1badc50(CPU* __restrict);
void F_1badc70(CPU* __restrict);
void F_1baded0(CPU* __restrict);
void F_1badf20(CPU* __restrict);
void F_1bae1f0(CPU* __restrict);
void F_1bae210(CPU* __restrict);
void F_1bae2d0(CPU* __restrict);
void F_1bae3a0(CPU* __restrict);
void F_1bae3c0(CPU* __restrict);
void F_1baefa0(CPU* __restrict);
void F_1baefd0(CPU* __restrict);
void F_1baf000(CPU* __restrict);
void F_1baf140(CPU* __restrict);
void F_1baf160(CPU* __restrict);
void F_1baf290(CPU* __restrict);
void F_1baf360(CPU* __restrict);
void F_1baf380(CPU* __restrict);
void F_1bafe40(CPU* __restrict);
void F_1bafe70(CPU* __restrict);
void F_1baff00(CPU* __restrict);
void F_1baff20(CPU* __restrict);
void F_1baffc0(CPU* __restrict);
void F_1bfb270(CPU* __restrict);
void F_1bfb4d0(CPU* __restrict);
void F_1bfc6e0(CPU* __restrict);
void F_1bfca10(CPU* __restrict);
void F_1bfcb20(CPU* __restrict);
void F_1bfcbc0(CPU* __restrict);
void F_1bfcc80(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd8b60(CPU* __restrict);
void F_1cdd960(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce2ed0(CPU* __restrict);
void F_81daa0(CPU* __restrict);
void F_b35bd0(CPU* __restrict);

void F_1ba8090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1ba8090:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x10ull);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    { uint64_t a_ = R(0), b_ = 0x228ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1ba80b0;
L_1ba80b0:
    ST32((R(0)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_loop_tick(c, 0x1ba80bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  } goto L_1ba80b0; }
    goto L_1ba80bf;
L_1ba80bf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1ba80d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x2_ = c->x[2];
L_1ba80d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba80eb; }
    goto L_1ba80d4;
L_1ba80d4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(1)+0x1acull);
    R(2) = (uint32_t)(0x1e4ull);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    XST((R(0)), x2_, 4);
    goto L_1ba80eb;
L_1ba80eb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1ba80f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1ba80f0:
    R(0) = LD64((R(1)+0x28ull));
    x4_ = x1_;
    x2_ = XLDS(0x1f6e054ull, 4);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    x5_ = XLD((R(0)+0x7c8ull), 4);
    x_CVTDQ2PS(&x5_, x5_);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS(0x1f6da34ull, 4));
    if (CC_B(&F)) { goto L_1ba8127; }
    goto L_1ba811a;
L_1ba811a:
    ST32((R(1)+0x268ull), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_1ba8127:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1ba815b; }
    goto L_1ba812c;
L_1ba812c:
    x1_ = XLDS(0x1f6d9f4ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_DIVSS(&x1_, XLD((R(1)+0x1e0ull), 4));
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x5_);
    x_ADDSS(&x0_, x1_);
    x_DIVSS(&x1_, x0_);
    XST((R(1)+0x268ull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_1ba815b:
    x1_ = XLDS(0x1f6da40ull, 4);
    x0_ = x2_;
    x_SUBSS(&x0_, x3_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x2_, x4_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x268ull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1ba8190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1ba8190:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    goto L_1ba81b0;
L_1ba81b0:
    R(0) = (uint32_t)(0xffffull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(1)+0x244ull), (uint64_t)(uint16_t)R(0));
    R(2) = R(1);
    R(0) = LD64((R(1)+0x30ull));
    ST64(0x20b4960ull, R(0));
    { uint64_t a_ = LD32((R(1)+0x108ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1ba8266; }
    goto L_1ba81da;
L_1ba81da:
    x2_ = XLDS(0x1f6da9cull, 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x1_ = XLDS(0x1f6d95cull, 4);
    goto L_1ba81f0;
L_1ba81f0:
    R(0) = LD64((R(2)+0x110ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(0)+R(9)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba824a; }
    goto L_1ba8206;
L_1ba8206:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba823c; }
    goto L_1ba820b;
L_1ba820b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8232; }
    goto L_1ba8210;
L_1ba8210:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8228; }
    goto L_1ba8215;
L_1ba8215:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba8256; }
    goto L_1ba821a;
L_1ba821a:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    ST8((R(2)+0x204ull), (uint64_t)(uint8_t)R(0));
    goto L_1ba8256;
L_1ba8228:
    XST((R(2)+0x200ull), x0_, 4);
    goto L_1ba8256;
L_1ba8232:
    XST((R(2)+0x1fcull), x0_, 4);
    goto L_1ba8256;
L_1ba823c:
    x_MULSS(&x0_, x1_);
    XST((R(2)+0x1f8ull), x0_, 4);
    goto L_1ba8256;
L_1ba824a:
    x_MULSS(&x0_, x1_);
    XST((R(2)+0x1f4ull), x0_, 4);
    goto L_1ba8256;
L_1ba8256:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1ba8264ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1ba81f0; }
    goto L_1ba8266;
L_1ba8266:
    R(1) = R(2);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; TAIL F_1ba8c30(c); return;
}

void F_1ba8270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1ba8270:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b62a0ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1ba8288ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3ead0ull;
    R(1) = 0x20b62a0ull;
    R(4) -= 8; STS64(R(4), 0x1ba829bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x20b6180ull;
    ST32(0x20b62c0ull, 0x10100ull);
    ST64(0x20b62f8ull, R(1));
    R(0) = 0x1ba8190ull;
    ST64(0x20b62c8ull, R(0));
    R(1) = 0x1ba8ac0ull;
    ST64(0x20b6300ull, R(1));
    R(0) = 0x1ba89d0ull;
    ST64(0x20b62d0ull, R(0));
    R(1) = 0x1ba83d0ull;
    ST64(0x20b6308ull, R(1));
    R(0) = 0x1ba8a60ull;
    R(1) = 0x1ba8c10ull;
    ST64(0x20b62d8ull, R(0));
    R(0) = 0x1ba8530ull;
    ST64(0x20b6368ull, R(1));
    R(1) = 0x1ba8350ull;
    ST64(0x20b62e0ull, R(0));
    ST64(0x20b6360ull, R(1));
    R(0) = 0x20b62a0ull;
    ST32(0x20b62f0ull, 0x5ull);
    ST32(0x20b6344ull, 0xfull);
    ST64(0x20b6348ull, 0x248ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1ba8350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1ba8350:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(5) = R(2);
    if (CC_E(&F)) {
    R(3) = R(0);
    }
    R(6) = (uint32_t)((R(0)+0x2ull));
    R(7) = (R(3)+0x228ull);
    { uint64_t a_ = R(3), b_ = 0x218ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1ba8385;
L_1ba8385:
    { uint64_t a_ = LD64((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba839e; }
    goto L_1ba838b;
L_1ba838b:
    R(9) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x4000ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1ba839eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1ba839e;
L_1ba839e:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1ba83aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1ba8385; }
    goto L_1ba83ac;
L_1ba83ac:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1ba83d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1ba83d0:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1ba83f0(c); return;
}

void F_1ba83f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_1ba83f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba84e3; }
    goto L_1ba83fc;
L_1ba83fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba84c4; }
    goto L_1ba8405;
L_1ba8405:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8495; }
    goto L_1ba840e;
L_1ba840e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8466; }
    goto L_1ba8413;
L_1ba8413:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba851f; }
    goto L_1ba841c;
L_1ba841c:
    { uint64_t a_ = LD8((R(1)+0x204ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba842f; }
    goto L_1ba8425;
L_1ba8425:
    x0_ = XLDS(0x1f6db88ull, 4);
    goto L_1ba8432;
L_1ba842f:
    x_XORPS(&x0_, x0_);
    goto L_1ba8432;
L_1ba8432:
    XST((R(8)), x0_, 4);
    R(0) = 0x1d3eb14ull;
    { uint64_t a_ = LD8((R(1)+0x204ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = 0x1d3eb18ull;
    R(2) = 0x1d260c8ull;
    R(1) = R(9);
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1ba845full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; F_b35bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; return;
L_1ba8466:
    R(0) = (uint32_t)(LD32((R(1)+0x200ull)));
    R(2) = 0x1d3de14ull;
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0x200ull), 4);
    R(1) = R(9);
    x_CVTPS2PD(&x2_, x2_);
    R(8) = x2_.q[0];
    R(4) -= 8; STS64(R(4), 0x1ba848eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; F_b35bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; return;
L_1ba8495:
    R(0) = (uint32_t)(LD32((R(1)+0x1fcull)));
    R(2) = 0x1d3de14ull;
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0x1fcull), 4);
    R(1) = R(9);
    x_CVTPS2PD(&x2_, x2_);
    R(8) = x2_.q[0];
    R(4) -= 8; STS64(R(4), 0x1ba84bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; F_b35bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; return;
L_1ba84c4:
    x0_ = XLD((R(1)+0x1f8ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6df80ull, 4));
    XST((R(8)), x0_, 4);
    x0_ = XLD((R(1)+0x1f8ull), 4);
    goto L_1ba8500;
L_1ba84e3:
    x0_ = XLD((R(1)+0x1f4ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6df80ull, 4));
    XST((R(8)), x0_, 4);
    x0_ = XLD((R(1)+0x1f4ull), 4);
    goto L_1ba8500;
L_1ba8500:
    x_MULSS(&x0_, XLDS(0x1f6df80ull, 4));
    R(2) = 0x1d3e194ull;
    R(1) = R(9);
    x_CVTPS2PD(&x2_, x0_);
    R(8) = x2_.q[0];
    R(4) -= 8; STS64(R(4), 0x1ba851full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; F_b35bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    goto L_1ba851f;
L_1ba851f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_1ba8530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1ba8530:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1ba8550(c); return;
}

void F_1ba8550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ba8550:
    R(11) = R(4);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(9));
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x90ull)));
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(10) = R(2);
    if (CC_G(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    R(9) = R(8);
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(6));
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba87a9; }
    goto L_1ba859b;
L_1ba859b:
    R(1) = (uint32_t)(LD16((R(1)+0x244ull)));
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    ST64((R(11)+0x8ull), R(5));
    R(5) = (uint32_t)(0x1ull);
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba863e; }
    goto L_1ba85c8;
L_1ba85c8:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ ^ b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1ba8633; }
    goto L_1ba85cf;
L_1ba85cf:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(12) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (R(3)+0x208ull);
    R(5) = (R(3)+0x228ull);
    R(15) = R(14);
    goto L_1ba85f0;
L_1ba85f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8603; }
    goto L_1ba85f5;
L_1ba85f5:
    R(8) = (uint32_t)(LD32((R(5))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(6)));
    R(4) -= 8; STS64(R(4), 0x1ba8603ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1ba8603;
L_1ba8603:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba8611ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba85f0; }
    goto L_1ba8613;
L_1ba8613:
    R(12) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(5) = (uint32_t)((R(15)+0x1ull));
    R(9) = LDS64((R(4)+0x80ull));
    R(6) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(10) = LDS64((R(4)+0x78ull));
    goto L_1ba8633;
L_1ba8633:
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    ST16((R(3)+0x244ull), (uint64_t)(uint16_t)R(0));
    goto L_1ba863e;
L_1ba863e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba866d; }
    goto L_1ba864d;
L_1ba864d:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)LDS32((R(4)+0x98ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(2) = R(10);
    R(1) = R(9);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1ba8668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1ba8795;
L_1ba866d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1ba8689; }
    goto L_1ba8673;
L_1ba8673:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = R(10);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1ba8689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1ba8689;
L_1ba8689:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1ba8795; }
    goto L_1ba8691;
L_1ba8691:
    R(1) = LDS64((R(4)+0x78ull));
    R(7) = (R(3)+0x230ull);
    R(0) = LDS64((R(4)+0x80ull));
    R(15) = (R(3)+0x208ull);
    x3_ = XLDS(0x1f6db88ull, 4);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x78ull), R(1));
    STS64((R(4)+0x20ull), R(9));
    goto L_1ba86d0;
L_1ba86d0:
    R(2) = (R(1)+R(0));
    R(8) = R(0);
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba87b6; }
    goto L_1ba86e3;
L_1ba86e3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = (R(14)+R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(11) = (R(14)+R(14)*2);
    R(0) = (uint32_t)((R(6)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8730; }
    goto L_1ba86fc;
L_1ba86fc:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_1ba8703;
L_1ba8703:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(14)*4)));
    ST32((R(8)+R(14)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(10)*4)));
    ST32((R(8)+R(10)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(11)*4)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(8)+R(11)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba8729ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba8703; }
    goto L_1ba872b;
L_1ba872b:
    R(9) = LDS64((R(4)+0x20ull));
    goto L_1ba8730;
L_1ba8730:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8763; }
    goto L_1ba8738;
L_1ba8738:
    R(9) = (R(14)*4);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1ba8750;
L_1ba8750:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(8)+R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba875cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba8750; }
    goto L_1ba875e;
L_1ba875e:
    R(9) = LDS64((R(4)+0x20ull));
    goto L_1ba8763;
L_1ba8763:
    R(1) = LDS64((R(4)+0x78ull));
    goto L_1ba8768;
L_1ba8768:
    R(0) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x80ull), R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x20ull), R(9));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba878full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba86d0; }
    goto L_1ba8795;
L_1ba8795:
    R(14) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(15) = LDS64((R(4)+0x30ull));
    goto L_1ba87a9;
L_1ba87a9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1ba87b6:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba89b6; }
    goto L_1ba87c2;
L_1ba87c2:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ba87d0;
L_1ba87d0:
    R(9) = (uint32_t)(LD32((R(7))));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(15)));
    R(11) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(1) = (R(0)+R(9)*4);
    R(0) = (uint32_t)((R(9)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ba87f0; }
    goto L_1ba87ea;
L_1ba87ea:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1ba87f0;
L_1ba87f0:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ba892f; }
    goto L_1ba87fd;
L_1ba87fd:
    R(9) = R(13);
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((R(0)*4));
    goto L_1ba8820;
L_1ba8820:
    x2_ = XLD((R(2)), 4);
    x1_ = x3_;
    x0_ = XLD((R(3)+0x1e0ull), 4);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    XST((R(8)), x1_, 4);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x1e4ull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(1)), x0_, 4);
    x0_ = x3_;
    x2_ = XLD((R(2)), 4);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(3)+0x1e0ull), 4);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    XST((R(8)), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0x1e4ull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(1)+0x4ull), x0_, 4);
    x0_ = x3_;
    x2_ = XLD((R(2)), 4);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(3)+0x1e0ull), 4);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    XST((R(8)), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(3)+0x1e4ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(1)+0x8ull), x0_, 4);
    x0_ = x3_;
    x2_ = XLD((R(2)), 4);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(3)+0x1e0ull), 4);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    XST((R(8)), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(3)+0x1e4ull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(1)+0xcull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba8929ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba8820; }
    goto L_1ba892f;
L_1ba892f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ba898c; }
    goto L_1ba8934;
L_1ba8934:
    R(9) = R(13);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ba8944;
L_1ba8944:
    x0_ = XLD((R(3)+0x1e0ull), 4);
    x1_ = x3_;
    x2_ = XLD((R(2)), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x0_, XLD((R(1)), 4));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    XST((R(8)), x1_, 4);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x1e4ull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba898aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba8944; }
    goto L_1ba898c;
L_1ba898c:
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)), r_);
    }
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba899full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba87d0; }
    goto L_1ba89a5;
L_1ba89a5:
    R(14) = LDS64((R(4)+0x28ull));
    R(6) = (uint32_t)(LDS32((R(4)+0x90ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba89b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba875e;
L_1ba89b6:
    R(6) = (uint32_t)(LDS32((R(4)+0x90ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ba89bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ba8768;
}

void F_1ba89d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1ba89d0:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1ba89f0(c); return;
}

void F_1ba89f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1ba89f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x218ull);
    R(7) = (uint32_t)(0x2ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ba8a10;
L_1ba8a10:
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8a3c; }
    goto L_1ba8a18;
L_1ba8a18:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3eae0ull;
    R(9) = (uint32_t)(0x9bull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1ba8a35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(6));
    ST64((R(3)+0xfffffffffffffff0ull), R(6));
    goto L_1ba8a3c;
L_1ba8a3c:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1ba8a44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1ba8a10; }
    goto L_1ba8a46;
L_1ba8a46:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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

void F_1ba8a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1ba8a60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = R(0);
    }
    R(1) = LD64((R(3)+0x208ull));
    ST64((R(3)+0x230ull), R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8a94; }
    goto L_1ba8a86;
L_1ba8a86:
    R(8) = (uint32_t)(LD32((R(3)+0x228ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1ba8a94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1ba8a94;
L_1ba8a94:
    R(1) = LD64((R(3)+0x210ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8aae; }
    goto L_1ba8aa0;
L_1ba8aa0:
    R(8) = (uint32_t)(LD32((R(3)+0x22cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1ba8aaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1ba8aae;
L_1ba8aae:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1ba8ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r8_ = c->r[8], r9_ = c->r[9];
L_1ba8ac0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1ba8ae0(c); return;
}

void F_1ba8ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x2_ = c->x[2];
L_1ba8ae0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8b42; }
    goto L_1ba8aef;
L_1ba8aef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8b30; }
    goto L_1ba8af4;
L_1ba8af4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8b26; }
    goto L_1ba8af9;
L_1ba8af9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8b1c; }
    goto L_1ba8afe;
L_1ba8afe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8b0a; }
    goto L_1ba8b03;
L_1ba8b03:
    R(1) = (uint32_t)(0x25ull);
    goto L_1ba8b52;
L_1ba8b0a:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6da9cull, 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    ST8((R(3)+0x204ull), (uint64_t)(uint8_t)R(0));
    goto L_1ba8b52;
L_1ba8b1c:
    XST((R(3)+0x200ull), x2_, 4);
    goto L_1ba8b52;
L_1ba8b26:
    XST((R(3)+0x1fcull), x2_, 4);
    goto L_1ba8b52;
L_1ba8b30:
    x_MULSS(&x2_, XLDS(0x1f6d95cull, 4));
    XST((R(3)+0x1f8ull), x2_, 4);
    goto L_1ba8b52;
L_1ba8b42:
    x_MULSS(&x2_, XLDS(0x1f6d95cull, 4));
    XST((R(3)+0x1f4ull), x2_, 4);
    goto L_1ba8b52;
L_1ba8b52:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8bfe; }
    goto L_1ba8b5b;
L_1ba8b5b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba8bfe; }
    goto L_1ba8b63;
L_1ba8b63:
    R(1) = LD64((R(3)+0x28ull));
    R(1) = LD64((R(1)+0x20d8ull));
    R(4) -= 8; STS64(R(4), 0x1ba8b73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[2] = x2_; F_1b90990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)+0x28ull));
    R(0) = (R(1)+0x9118ull);
    { uint64_t a_ = LD64((R(0))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba8b93; }
    goto L_1ba8b83;
L_1ba8b83:
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba8b93; }
    goto L_1ba8b89;
L_1ba8b89:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ba8b93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[2] = x2_; F_1b6f8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; 
    goto L_1ba8b93;
L_1ba8b93:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = LD64((R(0)+0x9118ull));
    R(1) = LD64((R(2)+0x8ull));
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    R(1) = LD64((R(2)));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(2)+0x8ull), R(2));
    ST64((R(2)), R(2));
    ST64((R(2)+0x10ull), 0x0ull);
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = 0x90e0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)), R(1));
    ST64((R(1)+0x8ull), R(2));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(0)), R(2));
    ST64((R(2)+0x18ull), R(3));
    ST32((R(2)+0x30ull), 0x8ull);
    R(1) = LD64((R(3)+0x28ull));
    R(1) = LD64((R(1)+0x20d8ull));
    R(4) -= 8; STS64(R(4), 0x1ba8bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[2] = x2_; F_1b90a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; 
    goto L_1ba8bfe;
L_1ba8bfe:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[2] = x2_; return;
}

void F_1ba8c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1ba8c10:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1ba8c30(c); return;
}

void F_1ba8c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1ba8c30:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS16((R(4)+0x60ull), 0x0ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = LD64((R(3)+0x28ull));
    x0_ = XLD((R(3)+0x1f4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x1e0ull), 4)).f[0]);
    R(12) = (uint32_t)(LD32((R(0)+0x7c8ull)));
    if (CC_E(&F)) { goto L_1ba8c7c; }
    goto L_1ba8c74;
L_1ba8c74:
    XST((R(3)+0x1e0ull), x0_, 4);
    goto L_1ba8c7c;
L_1ba8c7c:
    x0_ = XLD((R(3)+0x1f8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x1e4ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1ba8c95; }
    goto L_1ba8c8d;
L_1ba8c8d:
    XST((R(3)+0x1e4ull), x0_, 4);
    goto L_1ba8c95;
L_1ba8c95:
    x0_ = XLD((R(3)+0x1fcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x1e8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1ba8cb3; }
    goto L_1ba8ca6;
L_1ba8ca6:
    XST((R(3)+0x1e8ull), x0_, 4);
    STS8((R(4)+0x60ull), 0x1ull);
    goto L_1ba8cb3;
L_1ba8cb3:
    x0_ = XLD((R(3)+0x200ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x1ecull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1ba8cd1; }
    goto L_1ba8cc4;
L_1ba8cc4:
    XST((R(3)+0x1ecull), x0_, 4);
    STS8((R(4)+0x61ull), 0x1ull);
    goto L_1ba8cd1;
L_1ba8cd1:
    R(0) = (uint32_t)(LD8((R(3)+0x204ull)));
    { uint64_t a_ = LD8((R(3)+0x1f0ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8ce6; }
    goto L_1ba8ce0;
L_1ba8ce0:
    ST8((R(3)+0x1f0ull), (uint64_t)(uint8_t)R(0));
    goto L_1ba8ce6;
L_1ba8ce6:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (R(4)+0x60ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(7) = (R(3)+0x208ull);
    R(6) = (R(3)+0x238ull);
    goto L_1ba8d00;
L_1ba8d00:
    { uint64_t a_ = LD8((R(5))), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba8d0f; }
    goto L_1ba8d06;
L_1ba8d06:
    { uint64_t a_ = LD64((R(7))), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba8d98; }
    goto L_1ba8d0f;
L_1ba8d0f:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(0x10624dd3ull);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLD((R(6)+0xffffffffffffffb0ull), 4));
    R(1) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)), (uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8d60; }
    goto L_1ba8d3c;
L_1ba8d3c:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3eae0ull;
    R(9) = (uint32_t)(0x222ull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1ba8d59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST64((R(7)+0x10ull), R(13));
    ST64((R(7)), R(13));
    goto L_1ba8d60;
L_1ba8d60:
    R(2) = (uint32_t)(LD32((R(6))));
    R(8) = 0x1d3eae0ull;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (uint32_t)(0x229ull);
    ST32((R(6)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(2));
    R(1) = LD64(0x20b4960ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1ba8d8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b82f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST64((R(7)+0x10ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8df3; }
    goto L_1ba8d93;
L_1ba8d93:
    ST64((R(7)), R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ba8d98;
L_1ba8d98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1ba8daaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1ba8d00; }
    goto L_1ba8db0;
L_1ba8db0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8def; }
    goto L_1ba8db4;
L_1ba8db4:
    R(1) = LD64((R(3)+0x208ull));
    ST64((R(3)+0x230ull), R(13));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8dd5; }
    goto L_1ba8dc7;
L_1ba8dc7:
    R(8) = (uint32_t)(LD32((R(3)+0x228ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1ba8dd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1ba8dd5;
L_1ba8dd5:
    R(1) = LD64((R(3)+0x210ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8def; }
    goto L_1ba8de1;
L_1ba8de1:
    R(8) = (uint32_t)(LD32((R(3)+0x22cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1ba8defull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1ba8def;
L_1ba8def:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ba8e01;
L_1ba8df3:
    R(1) = LD64((R(3)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1ba8dfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b74bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0x2bull);
    goto L_1ba8e01;
L_1ba8e01:
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1ba8e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1ba8e20:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1ba8e40(c); return;
}

void F_1ba8e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x2_ = c->x[2];
L_1ba8e40:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64(0x20b4960ull, R(0));
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0x108ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1ba8e9c; }
    goto L_1ba8e62;
L_1ba8e62:
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ba8e70;
L_1ba8e70:
    R(0) = LD64((R(3)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(3)));
    R(1) = R(3);
    x2_ = XLD((R(0)+R(6)+0x8ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1ba8e89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(6) = (R(6)+0x38ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[2] = x2_; rt_loop_tick(c, 0x1ba8e95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x2_ = c->x[2];  } goto L_1ba8e70; }
    goto L_1ba8e97;
L_1ba8e97:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_1ba8e9c;
L_1ba8e9c:
    ST64((R(3)+0x204ull), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[2] = x2_; return;
}

void F_1ba8ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1ba8ec0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b6450ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1ba8ed8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3ec00ull;
    R(1) = 0x20b6450ull;
    R(4) -= 8; STS64(R(4), 0x1ba8eebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x1ba8e20ull;
    ST32(0x20b6470ull, 0x10100ull);
    ST64(0x20b6478ull, R(1));
    R(0) = 0x20b6450ull;
    R(1) = 0x1ba9020ull;
    ST32(0x20b64a0ull, 0x4ull);
    ST64(0x20b6490ull, R(1));
    R(1) = 0x20b6370ull;
    ST64(0x20b64a8ull, R(1));
    R(1) = 0x1baa3d0ull;
    ST64(0x20b64b0ull, R(1));
    R(1) = 0x1ba8f70ull;
    ST64(0x20b64b8ull, R(1));
    ST32(0x20b64f4ull, 0x10ull);
    ST64(0x20b64f8ull, 0x210ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1ba8f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1ba8f70:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1ba8f90(c); return;
}

void F_1ba8f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x3_ = c->x[3];
L_1ba8f90:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba8fe3; }
    goto L_1ba8f9b;
L_1ba8f9b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8fd0; }
    goto L_1ba8fa0;
L_1ba8fa0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ba8fbd; }
    goto L_1ba8fa5;
L_1ba8fa5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba9010; }
    goto L_1ba8faa;
L_1ba8faa:
    R(0) = (uint32_t)(LD32((R(1)+0x1fcull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(1)+0x1fcull), 4);
    goto L_1ba8ff4;
L_1ba8fbd:
    R(0) = (uint32_t)(LD32((R(1)+0x1ecull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(1)+0x1ecull), 4);
    goto L_1ba8ff4;
L_1ba8fd0:
    R(0) = (uint32_t)(LD32((R(1)+0x1e4ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(1)+0x1e4ull), 4);
    goto L_1ba8ff4;
L_1ba8fe3:
    R(0) = (uint32_t)(LD32((R(1)+0x1f4ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(1)+0x1f4ull), 4);
    goto L_1ba8ff4;
L_1ba8ff4:
    x_CVTPS2PD(&x3_, x3_);
    R(8) = 0x1d3de14ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(10);
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1ba9010ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x3_ = c->x[3]; 
    goto L_1ba9010;
L_1ba9010:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[3] = x3_; return;
}

void F_1ba9020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1ba9020:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1ba9040(c); return;
}

void F_1ba9040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1ba9040:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x200ull), 4);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = x2_;
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(11) = R(2);
    x8_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x1e8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(1)+0x1f0ull), 4);
    XSTS((R(4)+0x30ull), x11_, 16);
    x11_ = x8_;
    XSTS((R(4)+0x20ull), x12_, 16);
    x12_ = XLD((R(1)+0x1e0ull), 4);
    STS64((R(4)+0xc0ull), R(8));
    R(8) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x7_, x7_, 0);
    x_DIVSS(&x11_, XLD((R(1)+0x1f8ull), 4));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baa392; }
    goto L_1ba90c8;
L_1ba90c8:
    ST64((R(0)+0x10ull), R(5));
    R(0) = (uint32_t)(0x1ull);
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xe0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1ba9101; }
    goto L_1ba90e9;
L_1ba90e9:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1ba90fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1baa38a;
L_1ba9101:
    STS64((R(4)+0xd0ull), R(7));
    STS64((R(4)+0xd8ull), R(12));
    STS64((R(4)+0x98ull), R(14));
    STS64((R(4)+0x90ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba95a0; }
    goto L_1ba9129;
L_1ba9129:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baa36a; }
    goto L_1ba9132;
L_1ba9132:
    x3_ = XLDS(0x1f6ffe0ull, 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa0ull), R(13));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(13) = R(3);
    goto L_1ba9150;
L_1ba9150:
    x0_ = XLD((R(8)+0x208ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_SUBSS(&x0_, x12_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (R(6)+R(0)*4);
    R(6) = R(12);
    XST((R(8)+0x208ull), x0_, 4);
    R(10) = (R(11)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1ba9285; }
    goto L_1ba9184;
L_1ba9184:
    R(9) = (uint32_t)(LD16((R(8)+0x48ull)));
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(10)+0x8ull);
    R(1) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(0)*4));
    R(6) = (R(0)*4);
    goto L_1ba91b0;
L_1ba91b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba91e0; }
    goto L_1ba91b5;
L_1ba91b5:
    x0_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x208ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ba91d0; }
    goto L_1ba91c7;
L_1ba91c7:
    XST((R(8)+0x208ull), x0_, 4);
    goto L_1ba91d0;
L_1ba91d0:
    x0_ = XLD((R(8)+0x208ull), 4);
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_1ba91e0;
L_1ba91e0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba9212; }
    goto L_1ba91e7;
L_1ba91e7:
    x0_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x208ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ba9202; }
    goto L_1ba91f9;
L_1ba91f9:
    XST((R(8)+0x208ull), x0_, 4);
    goto L_1ba9202;
L_1ba9202:
    x0_ = XLD((R(8)+0x208ull), 4);
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_1ba9212;
L_1ba9212:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba9243; }
    goto L_1ba9219;
L_1ba9219:
    x0_ = XLD((R(2)), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x208ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ba9233; }
    goto L_1ba922a;
L_1ba922a:
    XST((R(8)+0x208ull), x0_, 4);
    goto L_1ba9233;
L_1ba9233:
    x0_ = XLD((R(8)+0x208ull), 4);
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_1ba9243;
L_1ba9243:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba9275; }
    goto L_1ba924a;
L_1ba924a:
    x0_ = XLD((R(2)+0x4ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x208ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ba9265; }
    goto L_1ba925c;
L_1ba925c:
    XST((R(8)+0x208ull), x0_, 4);
    goto L_1ba9265;
L_1ba9265:
    x0_ = XLD((R(8)+0x208ull), 4);
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_1ba9275;
L_1ba9275:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba927full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba91b0; }
    goto L_1ba9285;
L_1ba9285:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ba92db; }
    goto L_1ba9289;
L_1ba9289:
    R(3) = (uint32_t)(LD16((R(8)+0x48ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (R(10)+R(6)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1ba92a1;
L_1ba92a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ba92cf; }
    goto L_1ba92a5;
L_1ba92a5:
    x0_ = XLD((R(1)), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x208ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ba92bf; }
    goto L_1ba92b6;
L_1ba92b6:
    XST((R(8)+0x208ull), x0_, 4);
    goto L_1ba92bf;
L_1ba92bf:
    x0_ = XLD((R(8)+0x208ull), 4);
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    goto L_1ba92cf;
L_1ba92cf:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba92d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba92a1; }
    goto L_1ba92db;
L_1ba92db:
    x0_ = XLD((R(8)+0x204ull), 4);
    x_MULSS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    x_SUBSS(&x0_, x1_);
    if (CC_BE(&F)) { goto L_1ba92fa; }
    goto L_1ba92f3;
L_1ba92f3:
    x_MULSS(&x0_, x9_);
    goto L_1ba92ff;
L_1ba92fa:
    x_MULSS(&x0_, x10_);
    goto L_1ba92ff;
L_1ba92ff:
    x_ADDSS(&x0_, x1_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(6) = R(12);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    XST((R(8)+0x204ull), x0_, 4);
    if (CC_AE(&F)) { goto L_1ba9464; }
    goto L_1ba931c;
L_1ba931c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1ba940e; }
    goto L_1ba9325;
L_1ba9325:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(14)+0x4ull);
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    R(6) = (R(0)*4);
    goto L_1ba9350;
L_1ba9350:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba9363; }
    goto L_1ba9359;
L_1ba9359:
    R(0) = (uint32_t)(LD32((R(9)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_1ba937b;
L_1ba9363:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+R(1)+0xfffffffffffffffcull), 4));
    x_DIVSS(&x0_, XLD((R(8)+0x204ull), 4));
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    goto L_1ba937b;
L_1ba937b:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba938e; }
    goto L_1ba9386;
L_1ba9386:
    R(0) = (uint32_t)(LD32((R(9)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1ba93a4;
L_1ba938e:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+R(1)), 4));
    x_DIVSS(&x0_, XLD((R(8)+0x204ull), 4));
    XST((R(1)), x0_, 4);
    goto L_1ba93a4;
L_1ba93a4:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba93b9; }
    goto L_1ba93af;
L_1ba93af:
    R(0) = (uint32_t)(LD32((R(9)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1ba93d1;
L_1ba93b9:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+R(1)+0x4ull), 4));
    x_DIVSS(&x0_, XLD((R(8)+0x204ull), 4));
    XST((R(1)+0x4ull), x0_, 4);
    goto L_1ba93d1;
L_1ba93d1:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba93e6; }
    goto L_1ba93dc;
L_1ba93dc:
    R(0) = (uint32_t)(LD32((R(9)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1ba93fe;
L_1ba93e6:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+R(1)+0x8ull), 4));
    x_DIVSS(&x0_, XLD((R(8)+0x204ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    goto L_1ba93fe;
L_1ba93fe:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba9408ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9350; }
    goto L_1ba940e;
L_1ba940e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ba957e; }
    goto L_1ba9416;
L_1ba9416:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(14)+R(6)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1ba942c;
L_1ba942c:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba943d; }
    goto L_1ba9435;
L_1ba9435:
    R(0) = (uint32_t)(LD32((R(1)+R(10))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1ba9453;
L_1ba943d:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(10)), 4));
    x_DIVSS(&x0_, XLD((R(8)+0x204ull), 4));
    XST((R(1)), x0_, 4);
    goto L_1ba9453;
L_1ba9453:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba945dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba942c; }
    goto L_1ba945f;
L_1ba945f:
    goto L_1ba957e;
L_1ba9464:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1ba953a; }
    goto L_1ba946d;
L_1ba946d:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(14)+0x4ull);
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    R(6) = (R(0)*4);
    goto L_1ba94a0;
L_1ba94a0:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba94b3; }
    goto L_1ba94a9;
L_1ba94a9:
    R(0) = (uint32_t)(LD32((R(1)+R(9)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_1ba94c2;
L_1ba94b3:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(9)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    goto L_1ba94c2;
L_1ba94c2:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba94d5; }
    goto L_1ba94cd;
L_1ba94cd:
    R(0) = (uint32_t)(LD32((R(1)+R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1ba94e2;
L_1ba94d5:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(9)), 4));
    XST((R(1)), x0_, 4);
    goto L_1ba94e2;
L_1ba94e2:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba94f7; }
    goto L_1ba94ed;
L_1ba94ed:
    R(0) = (uint32_t)(LD32((R(1)+R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1ba9506;
L_1ba94f7:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(9)+0x4ull), 4));
    XST((R(1)+0x4ull), x0_, 4);
    goto L_1ba9506;
L_1ba9506:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba951b; }
    goto L_1ba9511;
L_1ba9511:
    R(0) = (uint32_t)(LD32((R(1)+R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1ba952a;
L_1ba951b:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(9)+0x8ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    goto L_1ba952a;
L_1ba952a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba9534ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba94a0; }
    goto L_1ba953a;
L_1ba953a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ba957e; }
    goto L_1ba953e;
L_1ba953e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(14)+R(6)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1ba9554;
L_1ba9554:
    R(0) = (uint32_t)(LD16((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba9565; }
    goto L_1ba955d;
L_1ba955d:
    R(0) = (uint32_t)(LD32((R(1)+R(10))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1ba9572;
L_1ba9565:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(10)), 4));
    XST((R(1)), x0_, 4);
    goto L_1ba9572;
L_1ba9572:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba957cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9554; }
    goto L_1ba957e;
L_1ba957e:
    R(6) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba958dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9150; }
    goto L_1ba9593;
L_1ba9593:
    R(13) = LDS64((R(4)+0xa0ull));
    goto L_1baa36a;
L_1ba95a0:
    XSTS((R(4)+0x80ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba9a86; }
    goto L_1ba95b1;
L_1ba95b1:
    x3_ = XLD((R(8)+0x204ull), 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(8)+0x208ull), 4);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ba997d; }
    goto L_1ba95d7;
L_1ba95d7:
    R(1) = R(6);
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((R(0)*4));
    goto L_1ba95f0;
L_1ba95f0:
    x0_ = XLD((R(11)+0x4ull), 4);
    x_SUBSS(&x5_, x12_);
    x7_ = XLD((R(11)), 4);
    x_ANDPS(&x0_, x6_);
    x1_ = x7_;
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x5_);
    x5_ = XLD((R(11)+0x14ull), 4);
    x_ANDPS(&x5_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x0_ = XLD((R(11)+0xcull), 4);
    x_ANDPS(&x0_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x10ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x_MAXSS(&x5_, x1_);
    x0_ = x5_;
    x_MULSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9659; }
    goto L_1ba9653;
L_1ba9653:
    x1_ = x9_;
    goto L_1ba965d;
L_1ba9659:
    x1_ = x10_;
    goto L_1ba965d;
L_1ba965d:
    x_SUBSS(&x3_, x0_);
    x4_ = x2_;
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9676; }
    goto L_1ba9672;
L_1ba9672:
    x_DIVSS(&x4_, x3_);
    goto L_1ba9676;
L_1ba9676:
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x5_, x12_);
    x0_ = x4_;
    x1_ = x4_;
    XST((R(6)), x7_, 4);
    x_MULSS(&x0_, XLD((R(11)+0x4ull), 4));
    XST((R(1)+R(11)+0x4ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(11)+0x8ull), 4));
    XST((R(1)+R(11)+0x8ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(11)+0xcull), 4));
    XST((R(1)+R(11)+0xcull), x0_, 4);
    x_MULSS(&x1_, XLD((R(11)+0x10ull), 4));
    XST((R(1)+R(11)+0x10ull), x1_, 4);
    x_MULSS(&x4_, XLD((R(11)+0x14ull), 4));
    XST((R(1)+R(11)+0x14ull), x4_, 4);
    x0_ = XLD((R(11)+0x1cull), 4);
    x7_ = XLD((R(11)+0x18ull), 4);
    x_ANDPS(&x0_, x6_);
    x1_ = x7_;
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x5_);
    x5_ = XLD((R(11)+0x2cull), 4);
    x_ANDPS(&x5_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x20ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x0_ = XLD((R(11)+0x24ull), 4);
    x_ANDPS(&x0_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x28ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x_MAXSS(&x5_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, x11_);
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9735; }
    goto L_1ba972f;
L_1ba972f:
    x0_ = x9_;
    goto L_1ba9739;
L_1ba9735:
    x0_ = x10_;
    goto L_1ba9739;
L_1ba9739:
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x3_, x4_);
    x4_ = x2_;
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9752; }
    goto L_1ba974e;
L_1ba974e:
    x_DIVSS(&x4_, x3_);
    goto L_1ba9752;
L_1ba9752:
    x0_ = x4_;
    x_SUBSS(&x5_, x12_);
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    XST((R(1)+R(11)+0x18ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(11)+0x1cull), 4));
    XST((R(1)+R(11)+0x1cull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(11)+0x20ull), 4));
    XST((R(1)+R(11)+0x20ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(11)+0x24ull), 4));
    XST((R(1)+R(11)+0x24ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(11)+0x28ull), 4));
    XST((R(1)+R(11)+0x28ull), x0_, 4);
    x_MULSS(&x4_, XLD((R(11)+0x2cull), 4));
    XST((R(1)+R(11)+0x2cull), x4_, 4);
    x0_ = XLD((R(11)+0x34ull), 4);
    x7_ = XLD((R(11)+0x30ull), 4);
    x_ANDPS(&x0_, x6_);
    x1_ = x7_;
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x5_);
    x5_ = XLD((R(11)+0x44ull), 4);
    x_ANDPS(&x5_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x38ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x0_ = XLD((R(11)+0x3cull), 4);
    x_ANDPS(&x0_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x40ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x_MAXSS(&x5_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, x11_);
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9817; }
    goto L_1ba9811;
L_1ba9811:
    x0_ = x9_;
    goto L_1ba981b;
L_1ba9817:
    x0_ = x10_;
    goto L_1ba981b;
L_1ba981b:
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x3_, x4_);
    x4_ = x2_;
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9834; }
    goto L_1ba9830;
L_1ba9830:
    x_DIVSS(&x4_, x3_);
    goto L_1ba9834;
L_1ba9834:
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x5_, x12_);
    x0_ = x4_;
    x1_ = x4_;
    XST((R(1)+R(11)+0x30ull), x7_, 4);
    x_MULSS(&x0_, XLD((R(11)+0x34ull), 4));
    XST((R(1)+R(11)+0x34ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(11)+0x38ull), 4));
    XST((R(1)+R(11)+0x38ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(11)+0x3cull), 4));
    XST((R(1)+R(11)+0x3cull), x0_, 4);
    x_MULSS(&x1_, XLD((R(11)+0x40ull), 4));
    XST((R(1)+R(11)+0x40ull), x1_, 4);
    x_MULSS(&x4_, XLD((R(11)+0x44ull), 4));
    XST((R(1)+R(11)+0x44ull), x4_, 4);
    x0_ = XLD((R(11)+0x4cull), 4);
    x7_ = XLD((R(11)+0x48ull), 4);
    x_ANDPS(&x0_, x6_);
    x1_ = x7_;
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x5_);
    x5_ = XLD((R(11)+0x5cull), 4);
    x_ANDPS(&x5_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x50ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x0_ = XLD((R(11)+0x54ull), 4);
    x_ANDPS(&x0_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x58ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x_MAXSS(&x5_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, x11_);
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba98f6; }
    goto L_1ba98f0;
L_1ba98f0:
    x0_ = x9_;
    goto L_1ba98fa;
L_1ba98f6:
    x0_ = x10_;
    goto L_1ba98fa;
L_1ba98fa:
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x3_, x4_);
    x4_ = x2_;
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9913; }
    goto L_1ba990f;
L_1ba990f:
    x_DIVSS(&x4_, x3_);
    goto L_1ba9913;
L_1ba9913:
    x0_ = x4_;
    x_MULSS(&x7_, x4_);
    { uint64_t a_ = R(6), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x1_ = x4_;
    XST((R(1)+R(11)+0x48ull), x7_, 4);
    x_MULSS(&x0_, XLD((R(11)+0x4cull), 4));
    XST((R(1)+R(11)+0x4cull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(11)+0x50ull), 4));
    XST((R(1)+R(11)+0x50ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(11)+0x54ull), 4));
    XST((R(1)+R(11)+0x54ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(11)+0x58ull), 4));
    XST((R(1)+R(11)+0x58ull), x1_, 4);
    x_MULSS(&x4_, XLD((R(11)+0x5cull), 4));
    XST((R(1)+R(11)+0x5cull), x4_, 4);
    { uint64_t a_ = R(11), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba9977ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba95f0; }
    goto L_1ba997d;
L_1ba997d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ba9a6f; }
    goto L_1ba9986;
L_1ba9986:
    R(0) = (R(11)+0x8ull);
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(6)+0x8ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1ba9996;
L_1ba9996:
    x0_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x5_, x12_);
    x7_ = XLD((R(11)+R(1)+0xfffffffffffffff8ull), 4);
    x_ANDPS(&x0_, x6_);
    x1_ = x7_;
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x5_);
    x5_ = XLD((R(0)+0xcull), 4);
    x_ANDPS(&x5_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(0)), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_ANDPS(&x0_, x6_);
    x_MAXSS(&x0_, x1_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x_MAXSS(&x5_, x1_);
    x0_ = x5_;
    x_MULSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba99fb; }
    goto L_1ba99f5;
L_1ba99f5:
    x1_ = x9_;
    goto L_1ba99ff;
L_1ba99fb:
    x1_ = x10_;
    goto L_1ba99ff;
L_1ba99ff:
    x_SUBSS(&x3_, x0_);
    x4_ = x2_;
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9a18; }
    goto L_1ba9a14;
L_1ba9a14:
    x_DIVSS(&x4_, x3_);
    goto L_1ba9a18;
L_1ba9a18:
    x0_ = x4_;
    x_MULSS(&x7_, x4_);
    x1_ = x4_;
    XST((R(1)+0xfffffffffffffff8ull), x7_, 4);
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(0)), 4));
    XST((R(1)), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    XST((R(1)+0x4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    XST((R(1)+0x8ull), x1_, 4);
    x_MULSS(&x4_, XLD((R(0)+0xcull), 4));
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)+0xcull), x4_, 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba9a69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9996; }
    goto L_1ba9a6f;
L_1ba9a6f:
    XST((R(8)+0x208ull), x5_, 4);
    XST((R(8)+0x204ull), x3_, 4);
    goto L_1baa362;
L_1ba9a86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba9d21; }
    goto L_1ba9a8f;
L_1ba9a8f:
    x1_ = XLD((R(8)+0x204ull), 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(8)+0x208ull), 4);
    x4_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ba9c8a; }
    goto L_1ba9ab5;
L_1ba9ab5:
    R(1) = R(6);
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((R(0)*4));
    goto L_1ba9ad0;
L_1ba9ad0:
    x6_ = XLD((R(11)), 4);
    x_SUBSS(&x3_, x12_);
    x0_ = x6_;
    x_ANDPS(&x0_, x4_);
    x_MAXSS(&x0_, x3_);
    x3_ = XLD((R(11)+0x4ull), 4);
    x_ANDPS(&x3_, x4_);
    x_MAXSS(&x3_, x0_);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9b05; }
    goto L_1ba9aff;
L_1ba9aff:
    x0_ = x9_;
    goto L_1ba9b09;
L_1ba9b05:
    x0_ = x10_;
    goto L_1ba9b09;
L_1ba9b09:
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9b22; }
    goto L_1ba9b1e;
L_1ba9b1e:
    x_DIVSS(&x0_, x1_);
    goto L_1ba9b22;
L_1ba9b22:
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x3_, x12_);
    XST((R(6)), x6_, 4);
    x_MULSS(&x0_, XLD((R(11)+0x4ull), 4));
    XST((R(1)+R(11)+0x4ull), x0_, 4);
    x6_ = XLD((R(11)+0x8ull), 4);
    x0_ = x6_;
    x_ANDPS(&x0_, x4_);
    x_MAXSS(&x0_, x3_);
    x3_ = XLD((R(11)+0xcull), 4);
    x_ANDPS(&x3_, x4_);
    x_MAXSS(&x3_, x0_);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9b6d; }
    goto L_1ba9b67;
L_1ba9b67:
    x0_ = x9_;
    goto L_1ba9b71;
L_1ba9b6d:
    x0_ = x10_;
    goto L_1ba9b71;
L_1ba9b71:
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9b8a; }
    goto L_1ba9b86;
L_1ba9b86:
    x_DIVSS(&x0_, x1_);
    goto L_1ba9b8a;
L_1ba9b8a:
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x3_, x12_);
    XST((R(1)+R(11)+0x8ull), x6_, 4);
    x_MULSS(&x0_, XLD((R(11)+0xcull), 4));
    XST((R(1)+R(11)+0xcull), x0_, 4);
    x6_ = XLD((R(11)+0x10ull), 4);
    x0_ = x6_;
    x_ANDPS(&x0_, x4_);
    x_MAXSS(&x0_, x3_);
    x3_ = XLD((R(11)+0x14ull), 4);
    x_ANDPS(&x3_, x4_);
    x_MAXSS(&x3_, x0_);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9bd8; }
    goto L_1ba9bd2;
L_1ba9bd2:
    x0_ = x9_;
    goto L_1ba9bdc;
L_1ba9bd8:
    x0_ = x10_;
    goto L_1ba9bdc;
L_1ba9bdc:
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9bf5; }
    goto L_1ba9bf1;
L_1ba9bf1:
    x_DIVSS(&x0_, x1_);
    goto L_1ba9bf5;
L_1ba9bf5:
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x3_, x12_);
    XST((R(1)+R(11)+0x10ull), x6_, 4);
    x_MULSS(&x0_, XLD((R(11)+0x14ull), 4));
    XST((R(1)+R(11)+0x14ull), x0_, 4);
    x6_ = XLD((R(11)+0x18ull), 4);
    x0_ = x6_;
    x_ANDPS(&x0_, x4_);
    x_MAXSS(&x0_, x3_);
    x3_ = XLD((R(11)+0x1cull), 4);
    x_ANDPS(&x3_, x4_);
    x_MAXSS(&x3_, x0_);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9c43; }
    goto L_1ba9c3d;
L_1ba9c3d:
    x0_ = x9_;
    goto L_1ba9c47;
L_1ba9c43:
    x0_ = x10_;
    goto L_1ba9c47;
L_1ba9c47:
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9c60; }
    goto L_1ba9c5c;
L_1ba9c5c:
    x_DIVSS(&x0_, x1_);
    goto L_1ba9c60;
L_1ba9c60:
    x_MULSS(&x6_, x0_);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(1)+R(11)+0x18ull), x6_, 4);
    x_MULSS(&x0_, XLD((R(11)+0x1cull), 4));
    XST((R(1)+R(11)+0x1cull), x0_, 4);
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba9c84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9ad0; }
    goto L_1ba9c8a;
L_1ba9c8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ba9d0a; }
    goto L_1ba9c8f;
L_1ba9c8f:
    { uint64_t a_ = R(6), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1ba9c97;
L_1ba9c97:
    x6_ = XLD((R(11)), 4);
    x_SUBSS(&x3_, x12_);
    x0_ = x6_;
    x_ANDPS(&x0_, x4_);
    x_MAXSS(&x0_, x3_);
    x3_ = XLD((R(11)+0x4ull), 4);
    x_ANDPS(&x3_, x4_);
    x_MAXSS(&x3_, x0_);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9ccc; }
    goto L_1ba9cc6;
L_1ba9cc6:
    x0_ = x9_;
    goto L_1ba9cd0;
L_1ba9ccc:
    x0_ = x10_;
    goto L_1ba9cd0;
L_1ba9cd0:
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9ce9; }
    goto L_1ba9ce5;
L_1ba9ce5:
    x_DIVSS(&x0_, x1_);
    goto L_1ba9ce9;
L_1ba9ce9:
    x_MULSS(&x6_, x0_);
    XST((R(6)+R(11)), x6_, 4);
    x_MULSS(&x0_, XLD((R(11)+0x4ull), 4));
    XST((R(6)+R(11)+0x4ull), x0_, 4);
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba9d08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9c97; }
    goto L_1ba9d0a;
L_1ba9d0a:
    XST((R(8)+0x208ull), x3_, 4);
    XST((R(8)+0x204ull), x1_, 4);
    goto L_1baa362;
L_1ba9d21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ba9f41; }
    goto L_1ba9d2a;
L_1ba9d2a:
    x3_ = XLD((R(8)+0x204ull), 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(8)+0x208ull), 4);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ba9eb8; }
    goto L_1ba9d50;
L_1ba9d50:
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(6)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((R(0)*4));
    goto L_1ba9d70;
L_1ba9d70:
    x5_ = XLD((R(2)+R(1)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x4_, x12_);
    x0_ = x5_;
    x_ANDPS(&x0_, x6_);
    x_MAXSS(&x0_, x4_);
    x1_ = x0_;
    x_MULSS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9d99; }
    goto L_1ba9d93;
L_1ba9d93:
    x4_ = x9_;
    goto L_1ba9d9d;
L_1ba9d99:
    x4_ = x10_;
    goto L_1ba9d9d;
L_1ba9d9d:
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9db6; }
    goto L_1ba9db2;
L_1ba9db2:
    x_DIVSS(&x1_, x3_);
    goto L_1ba9db6;
L_1ba9db6:
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x0_, x12_);
    XST((R(1)+0xfffffffffffffffcull), x5_, 4);
    x5_ = XLD((R(2)+R(1)), 4);
    x1_ = x5_;
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x1_, x0_);
    x4_ = x1_;
    x_MULSS(&x4_, x11_);
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9de7; }
    goto L_1ba9de1;
L_1ba9de1:
    x0_ = x9_;
    goto L_1ba9deb;
L_1ba9de7:
    x0_ = x10_;
    goto L_1ba9deb;
L_1ba9deb:
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x3_, x0_);
    x0_ = x2_;
    x_ADDSS(&x3_, x4_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9e04; }
    goto L_1ba9e00;
L_1ba9e00:
    x_DIVSS(&x0_, x3_);
    goto L_1ba9e04;
L_1ba9e04:
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x1_, x12_);
    XST((R(1)), x5_, 4);
    x5_ = XLD((R(2)+R(1)+0x4ull), 4);
    x0_ = x5_;
    x_ANDPS(&x0_, x6_);
    x_MAXSS(&x0_, x1_);
    x4_ = x0_;
    x_MULSS(&x4_, x11_);
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9e35; }
    goto L_1ba9e2f;
L_1ba9e2f:
    x1_ = x9_;
    goto L_1ba9e39;
L_1ba9e35:
    x1_ = x10_;
    goto L_1ba9e39;
L_1ba9e39:
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x3_, x1_);
    x1_ = x2_;
    x_ADDSS(&x3_, x4_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9e52; }
    goto L_1ba9e4e;
L_1ba9e4e:
    x_DIVSS(&x1_, x3_);
    goto L_1ba9e52;
L_1ba9e52:
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x0_, x12_);
    XST((R(1)+0x4ull), x5_, 4);
    x5_ = XLD((R(2)+R(1)+0x8ull), 4);
    x4_ = x5_;
    x_ANDPS(&x4_, x6_);
    x_MAXSS(&x4_, x0_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9e84; }
    goto L_1ba9e7e;
L_1ba9e7e:
    x0_ = x9_;
    goto L_1ba9e88;
L_1ba9e84:
    x0_ = x10_;
    goto L_1ba9e88;
L_1ba9e88:
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x3_, x0_);
    x0_ = x2_;
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9ea1; }
    goto L_1ba9e9d;
L_1ba9e9d:
    x_DIVSS(&x0_, x3_);
    goto L_1ba9ea1;
L_1ba9ea1:
    x_MULSS(&x5_, x0_);
    XST((R(1)+0x8ull), x5_, 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba9eb2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9d70; }
    goto L_1ba9eb8;
L_1ba9eb8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ba9f2a; }
    goto L_1ba9ebd;
L_1ba9ebd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(6)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1ba9ecc;
L_1ba9ecc:
    x5_ = XLD((R(1)+R(11)), 4);
    x0_ = x4_;
    x1_ = x5_;
    x_SUBSS(&x0_, x12_);
    x_ANDPS(&x1_, x6_);
    x4_ = x1_;
    x_MAXSS(&x4_, x0_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9efb; }
    goto L_1ba9ef5;
L_1ba9ef5:
    x0_ = x9_;
    goto L_1ba9eff;
L_1ba9efb:
    x0_ = x10_;
    goto L_1ba9eff;
L_1ba9eff:
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x3_, x0_);
    x0_ = x2_;
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9f18; }
    goto L_1ba9f14;
L_1ba9f14:
    x_DIVSS(&x0_, x3_);
    goto L_1ba9f18;
L_1ba9f18:
    x_MULSS(&x5_, x0_);
    XST((R(1)), x5_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ba9f28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9ecc; }
    goto L_1ba9f2a;
L_1ba9f2a:
    XST((R(8)+0x208ull), x4_, 4);
    XST((R(8)+0x204ull), x3_, 4);
    goto L_1baa362;
L_1ba9f41:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baa362; }
    goto L_1ba9f4a;
L_1ba9f4a:
    x6_ = XLDS(0x1f6ffe0ull, 4);
    R(10) = (R(8)+0x204ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(3);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1ba9f70;
L_1ba9f70:
    x0_ = XLD((R(8)+0x208ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SUBSS(&x0_, x12_);
    R(1) = R(12);
    R(9) = (R(11)+R(0)*4);
    XST((R(8)+0x208ull), x0_, 4);
    R(6) = (R(6)+R(0)*4);
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1baa04d; }
    goto L_1ba9fa2;
L_1ba9fa2:
    R(2) = (R(5)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(9)+0x8ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(2)*4);
    goto L_1ba9fc0;
L_1ba9fc0:
    x3_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_ANDPS(&x3_, x6_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9fd9; }
    goto L_1ba9fcd;
L_1ba9fcd:
    XST((R(8)+0x208ull), x3_, 4);
    x0_ = x3_;
    goto L_1ba9fd9;
L_1ba9fd9:
    x3_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x4_ = x0_;
    x_ANDPS(&x3_, x6_);
    x_MAXSS(&x4_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ba9ff9; }
    goto L_1ba9fed;
L_1ba9fed:
    XST((R(8)+0x208ull), x3_, 4);
    x0_ = x3_;
    goto L_1ba9ff9;
L_1ba9ff9:
    x1_ = XLD((R(0)), 4);
    x5_ = x0_;
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x5_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1baa018; }
    goto L_1baa00c;
L_1baa00c:
    XST((R(8)+0x208ull), x1_, 4);
    x0_ = x1_;
    goto L_1baa018;
L_1baa018:
    x1_ = XLD((R(0)+0x4ull), 4);
    x3_ = x0_;
    x_ANDPS(&x1_, x6_);
    x_MAXSS(&x3_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1baa038; }
    goto L_1baa02c;
L_1baa02c:
    XST((R(8)+0x208ull), x1_, 4);
    x0_ = x1_;
    goto L_1baa038;
L_1baa038:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x0_;
    x_MAXSS(&x1_, x3_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa047ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9fc0; }
    goto L_1baa04d;
L_1baa04d:
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baa087; }
    goto L_1baa052;
L_1baa052:
    x3_ = XLD((R(8)+0x208ull), 4);
    goto L_1baa05b;
L_1baa05b:
    x0_ = XLD((R(9)+R(1)*4), 4);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1baa075; }
    goto L_1baa069;
L_1baa069:
    XST((R(8)+0x208ull), x0_, 4);
    x3_ = x0_;
    goto L_1baa075;
L_1baa075:
    x0_ = x3_;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_MAXSS(&x0_, x1_);
    x1_ = x0_;
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa085ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1baa05b; }
    goto L_1baa087;
L_1baa087:
    x0_ = XLD((R(10)), 4);
    x_MULSS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    x_SUBSS(&x0_, x1_);
    if (CC_BE(&F)) { goto L_1baa0a2; }
    goto L_1baa09b;
L_1baa09b:
    x_MULSS(&x0_, x9_);
    goto L_1baa0a7;
L_1baa0a2:
    x_MULSS(&x0_, x10_);
    goto L_1baa0a7;
L_1baa0a7:
    x_ADDSS(&x0_, x1_);
    R(2) = R(12);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    XST((R(10)), x0_, 4);
    if (CC_BE(&F)) { goto L_1baa22f; }
    goto L_1baa0bd;
L_1baa0bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baa15b; }
    goto L_1baa0c5;
L_1baa0c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1baa15b; }
    goto L_1baa0ce;
L_1baa0ce:
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    x1_ = x0_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 0);
    R(0) = (R(9)+R(1)*4);
    R(3) = (R(6)+R(1)*4);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1baa0ed; }
    goto L_1baa0e8;
L_1baa0e8:
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1baa15b; }
    goto L_1baa0ed;
L_1baa0ed:
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1baa0f7; }
    goto L_1baa0f2;
L_1baa0f2:
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1baa15b; }
    goto L_1baa0f7;
L_1baa0f7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_1baa108; }
    goto L_1baa101;
L_1baa101:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1baa108;
L_1baa108:
    x_RCPPS(&x3_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(9);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(6)+0x10ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x3_, x3_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    goto L_1baa130;
L_1baa130:
    x0_ = XLD((R(1)+R(0)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(0)+0x20ull);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x0_, x3_);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa159ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1baa130; }
    goto L_1baa15b;
L_1baa15b:
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baa34d; }
    goto L_1baa164;
L_1baa164:
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1baa1f6; }
    goto L_1baa174;
L_1baa174:
    R(0) = (R(2)+0x1ull);
    R(3) = R(5);
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(6)+R(0)*4);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(2) = (R(2)+R(3)*4);
    goto L_1baa1a0;
L_1baa1a0:
    R(0) = (R(0)+0x10ull);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0xffffffffffffffecull), 4));
    x1_ = x2_;
    x_DIVSS(&x0_, XLD((R(10)), 4));
    XST((R(0)+0xffffffffffffffecull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+R(0)+0xfffffffffffffff0ull), 4));
    x_DIVSS(&x1_, XLD((R(10)), 4));
    XST((R(0)+0xfffffffffffffff0ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0xfffffffffffffff4ull), 4));
    x_DIVSS(&x0_, XLD((R(10)), 4));
    XST((R(0)+0xfffffffffffffff4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(1)+R(0)+0xfffffffffffffff8ull), 4));
    x_DIVSS(&x1_, XLD((R(10)), 4));
    XST((R(0)+0xfffffffffffffff8ull), x1_, 4);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa1f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1baa1a0; }
    goto L_1baa1f6;
L_1baa1f6:
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baa34d; }
    goto L_1baa1ff;
L_1baa1ff:
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(6)+R(2)*4);
    R(1) = R(5);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1baa20c;
L_1baa20c:
    R(0) = (R(0)+0x4ull);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+R(0)+0xfffffffffffffffcull), 4));
    x_DIVSS(&x0_, XLD((R(10)), 4));
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa228ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1baa20c; }
    goto L_1baa22a;
L_1baa22a:
    goto L_1baa34d;
L_1baa22f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baa2a5; }
    goto L_1baa233;
L_1baa233:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1baa2a5; }
    goto L_1baa238;
L_1baa238:
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(9)+R(1)*4);
    R(3) = (R(6)+R(1)*4);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1baa250; }
    goto L_1baa24b;
L_1baa24b:
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1baa2a5; }
    goto L_1baa250;
L_1baa250:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_1baa261; }
    goto L_1baa25a;
L_1baa25a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1baa261;
L_1baa261:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(9);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(6)+0x10ull);
    goto L_1baa280;
L_1baa280:
    x0_ = XLD((R(1)+R(0)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(0)+0x20ull);
    x_MULPS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x1_, x7_);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa2a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1baa280; }
    goto L_1baa2a5;
L_1baa2a5:
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baa34d; }
    goto L_1baa2ae;
L_1baa2ae:
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1baa322; }
    goto L_1baa2ba;
L_1baa2ba:
    R(0) = (R(2)+0x1ull);
    R(3) = R(5);
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(6)+R(0)*4);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(2) = (R(2)+R(3)*4);
    goto L_1baa2e0;
L_1baa2e0:
    R(0) = (R(0)+0x10ull);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+R(1)+0xffffffffffffffecull), 4));
    x1_ = x2_;
    XST((R(0)+0xffffffffffffffecull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+R(0)+0xfffffffffffffff0ull), 4));
    XST((R(0)+0xfffffffffffffff0ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+R(1)+0xfffffffffffffff4ull), 4));
    XST((R(0)+0xfffffffffffffff4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(0)+R(1)+0xfffffffffffffff8ull), 4));
    XST((R(0)+0xfffffffffffffff8ull), x1_, 4);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa320ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1baa2e0; }
    goto L_1baa322;
L_1baa322:
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baa34d; }
    goto L_1baa327;
L_1baa327:
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(6)+R(2)*4);
    R(1) = R(5);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1baa334;
L_1baa334:
    R(0) = (R(0)+0x4ull);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa34bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1baa334; }
    goto L_1baa34d;
L_1baa34d:
    R(6) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1baa35cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ba9f70; }
    goto L_1baa362;
L_1baa362:
    x6_ = XLDS((R(4)+0x80ull), 16);
    goto L_1baa36a;
L_1baa36a:
    R(15) = LDS64((R(4)+0x90ull));
    R(14) = LDS64((R(4)+0x98ull));
    R(12) = LDS64((R(4)+0xd8ull));
    R(7) = LDS64((R(4)+0xd0ull));
    goto L_1baa38a;
L_1baa38a:
    R(5) = LDS64((R(4)+0xc8ull));
    goto L_1baa392;
L_1baa392:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1baa3d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r8_ = c->r[8];
L_1baa3d0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; TAIL F_1baa3f0(c); return;
}

void F_1baa3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1baa3f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(3) = R(1);
    x0_ = XLDS(0x1f6dedcull, 4);
    x1_ = XLD((R(0)+0x7c8ull), 4);
    x_CVTDQ2PS(&x1_, x1_);
    x_DIVSS(&x0_, x1_);
    XST((R(1)+0x1e0ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baa4cc; }
    goto L_1baa424;
L_1baa424:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1baa49f; }
    goto L_1baa429;
L_1baa429:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1baa472; }
    goto L_1baa42e;
L_1baa42e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baa4ff; }
    goto L_1baa437;
L_1baa437:
    x0_ = XLDS(0x1f6dd48ull, 8);
    x_XORPS(&x1_, x1_);
    XST((R(1)+0x1fcull), x2_, 4);
    x_MULSS(&x2_, XLDS(0x1f6d9acull, 4));
    x_CVTSS2SD(&x1_, x2_);
    R(4) -= 8; STS64(R(4), 0x1baa45bull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTSD2SS(&x1_, x0_);
    XST((R(3)+0x200ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1baa472:
    x0_ = XLDS(0x1f6e254ull, 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x1ecull), x2_, 4);
    x_DIVSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x1baa48full); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XST((R(3)+0x1f0ull), x0_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1baa49f:
    x0_ = XLDS(0x1f6e254ull, 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x1e4ull), x2_, 4);
    x_DIVSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x1baa4bcull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XST((R(3)+0x1e8ull), x0_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1baa4cc:
    x0_ = XLDS(0x1f6dd48ull, 8);
    x_XORPS(&x1_, x1_);
    XST((R(1)+0x1f4ull), x2_, 4);
    x_MULSS(&x2_, XLDS(0x1f6d9acull, 4));
    x_CVTSS2SD(&x1_, x2_);
    R(4) -= 8; STS64(R(4), 0x1baa4f0ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_XORPS(&x1_, x1_);
    x_CVTSD2SS(&x1_, x0_);
    XST((R(3)+0x1f8ull), x1_, 4);
    goto L_1baa4ff;
L_1baa4ff:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1baa510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1baa510:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x1_;
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x7_, x8_);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_NE(&F)) { goto L_1baa556; }
    goto L_1baa536;
L_1baa536:
    R(0) = LDS64((R(4)+0x80ull));
    goto L_1baa53e;
L_1baa53e:
    ST32((R(0)), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1baa556:
    x_MULSS(&x2_, XLDS(0x1f6de98ull, 4));
    XSTS((R(4)+0x40ull), x6_, 16);
    x_MULSS(&x7_, x7_);
    x_DIVSS(&x2_, x3_);
    x6_ = x7_;
    x0_ = x2_;
    x_SUBSS(&x6_, x8_);
    R(4) -= 8; STS64(R(4), 0x1baa57bull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce22d0(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0x80ull));
    x_XORPS(&x2_, x2_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x6_, x6_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x1_, x2_);
    x_SQRTSS(&x0_, x1_);
    x_SUBSS(&x0_, x8_);
    x_DIVSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(0)), x0_, 4);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1baa5d4ull); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1baa53e; }
    goto L_1baa5da;
L_1baa5da:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db68ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1baa5e9; }
    goto L_1baa5e3;
L_1baa5e3:
    ST32((R(0)), 0x3f7d70a4ull);
    goto L_1baa5e9;
L_1baa5e9:
    x7_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1baa600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1baa600:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_MULSS(&x2_, XLDS(0x1f6dda0ull, 4));
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = x1_;
    XSTS((R(4)+0x20ull), x7_, 16);
    x_DIVSS(&x2_, x3_);
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1baa625ull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cd8b60(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x6_, XLDS(0x1d3ece8ull, 4));
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1baa638ull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ce2ed0(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6db88ull, 4);
    x5_ = x7_;
    x4_ = XLDS(0x1f6dbe4ull, 4);
    x3_ = x2_;
    R(0) = LDS64((R(4)+0x70ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_DIVSS(&x5_, x0_);
    x0_ = x7_;
    x_ADDSS(&x0_, x4_);
    x1_ = x5_;
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x1_, x2_);
    x_DIVSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    XST((R(0)), x0_, 4);
    x0_ = x7_;
    R(0) = LDS64((R(4)+0x78ull));
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x1_, x1_);
    x_MULSS(&x0_, x3_);
    XST((R(0)), x1_, 4);
    x1_ = x5_;
    R(0) = LDS64((R(4)+0x80ull));
    x_MULSS(&x1_, x5_);
    XST((R(0)), x0_, 4);
    x0_ = x5_;
    R(0) = LDS64((R(4)+0x88ull));
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, XLDS(0x1f6e1f0ull, 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    XST((R(0)), x1_, 4);
    R(0) = LDS64((R(4)+0x90ull));
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XST((R(0)), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1baa720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1baa720:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d9d0ull, 4)).f[0]);
    R(6) = R(2);
    R(7) = R(1);
    if (CC_AE(&F)) { goto L_1baa750; }
    goto L_1baa747;
L_1baa747:
    ST32((R(2)+0x8ull), 0x3dcccccdull);
    goto L_1baa760;
L_1baa750:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e044ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1baa760; }
    goto L_1baa759;
L_1baa759:
    ST32((R(2)+0x8ull), 0x461c4000ull);
    goto L_1baa760;
L_1baa760:
    R(1) = LD64((R(1)+0x7e8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(7)+0x4ccull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baa8ff; }
    goto L_1baa77b;
L_1baa77b:
    STS64((R(4)+0xd8ull), R(5));
    R(5) = (R(7)+0x3f8ull);
    XSTS((R(4)+0x70ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x10_ = XLDS(0x1d3ed00ull, 4);
    XSTS((R(4)+0x50ull), x11_, 16);
    x11_ = XLDS(0x1f6d9acull, 4);
    XSTS((R(4)+0x40ull), x12_, 16);
    x12_ = XLDS(0x1f6dd48ull, 8);
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0xa0ull), x6_, 16);
    XSTS((R(4)+0x90ull), x7_, 16);
    XSTS((R(4)+0x80ull), x8_, 16);
    goto L_1baa7f0;
L_1baa7f0:
    x0_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_1baa8ae; }
    goto L_1baa7ff;
L_1baa7ff:
    x7_ = XLD((R(5)+0x118ull), 4);
    x8_ = x10_;
    x_DIVSS(&x8_, x0_);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x8_, x7_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_CVTSS2SD(&x1_, x0_);
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x1baa82eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_XORPS(&x1_, x1_);
    x_CVTSD2SS(&x1_, x0_);
    XST((R(5)), x1_, 4);
    x1_ = x10_;
    x0_ = XLD((R(6)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(6)+0x8ull), 4));
    x6_ = XLD((R(7)+0x878ull), 4);
    x_CVTDQ2PS(&x6_, x6_);
    x_DIVSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x1_, x11_);
    x_CVTSS2SD(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x1baa872ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(6)+0x28ull), 4);
    R(0) = (R(4)+0xd0ull);
    x_XORPS(&x1_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_CVTSD2SS(&x1_, x0_);
    R(1) = R(7);
    x3_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1baa896ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1baa510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x13_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    x_SUBSS(&x0_, XLDS((R(4)+0xd0ull), 4));
    XST((R(5)+0xfffffffffffffe44ull), x0_, 4);
    goto L_1baa8ae;
L_1baa8ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x4ccull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1baa8baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1baa7f0; }
    goto L_1baa8c0;
L_1baa8c0:
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(5) = LDS64((R(4)+0xd8ull));
    goto L_1baa8ff;
L_1baa8ff:
    R(2) = LD64((R(7)+0x7e8ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1baa90eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1baac20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0xe0ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1baa930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1baa930:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x24ull), 4);
    R(7) = R(2);
    x_MULSS(&x0_, XLDS(0x1f6d95cull, 4));
    R(3) = R(1);
    x4_ = XLDS(0x1f6d9d0ull, 4);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x1_, XLDS(0x1f6db40ull, 4));
    x_ADDSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1baa97c; }
    goto L_1baa971;
L_1baa971:
    x4_ = x1_;
    x_MINSS(&x4_, XLDS(0x1f6db88ull, 4));
    goto L_1baa97c;
L_1baa97c:
    x0_ = XLD((R(1)+0x878ull), 4);
    { uint64_t a_ = R(1), b_ = 0x1e0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x4_, XLDS(0x1d3ececull, 4));
    x3_ = XLDS(0x1d3ece0ull, 4);
    x2_ = XLDS(0x1d3ecf8ull, 4);
    x_CVTDQ2PS(&x0_, x0_);
    x1_ = x4_;
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS(0x1d3ecfcull, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1baa9c2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1bfc6e0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(7);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_1baa720(c); return;
}

void F_1baa9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1baa9e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x20ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(3) = R(1);
    XSTS((R(4)+0x20ull), x6_, 16);
    if (CC_AE(&F)) { goto L_1baaa04; }
    goto L_1baa9fb;
L_1baa9fb:
    ST32((R(2)+0x20ull), 0x0ull);
    goto L_1baaa14;
L_1baaa04:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6df80ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1baaa14; }
    goto L_1baaa0d;
L_1baaa0d:
    ST32((R(2)+0x20ull), 0x42c80000ull);
    goto L_1baaa14;
L_1baaa14:
    R(1) = LD64((R(1)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x6_, XLDS(0x1f6d95cull, 4));
    x_MULSS(&x6_, XLDS(0x1f6db14ull, 4));
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1baaa3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    XST((R(3)+0x478ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1baaa4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLD((R(3)+0x7e0ull), 4);
    x_CVTDQ2PD(&x1_, x1_);
    x_CVTSS2SD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1baaa63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_XORPS(&x1_, x1_);
    x_CVTSD2SS(&x1_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(3)+0x4b4ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1baaa80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1baaa80:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x14ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(8) = R(1);
    if (CC_AE(&F)) { goto L_1baaa9d; }
    goto L_1baaa94;
L_1baaa94:
    ST32((R(2)+0x14ull), 0x0ull);
    goto L_1baaaad;
L_1baaa9d:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6da30ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1baaaad; }
    goto L_1baaaa6;
L_1baaaa6:
    ST32((R(2)+0x14ull), 0x3e99999aull);
    goto L_1baaaad;
L_1baaaad:
    R(1) = LD64((R(1)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x7e8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(8)+0x668ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x7e8ull));
    x0_ = XLD((R(8)+0x878ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLD((R(0)+0x14ull), 4));
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = R(8);
    ST32((R(8)+0x68cull), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(8)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1baab07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1baaba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1baab10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1baab10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffd8f0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baab2c; }
    goto L_1baab23;
L_1baab23:
    ST32((R(2)+0x10ull), 0xffffd8f0ull);
    goto L_1baab3a;
L_1baab2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3e8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baab3a; }
    goto L_1baab33;
L_1baab33:
    ST32((R(2)+0x10ull), 0x3e8ull);
    goto L_1baab3a;
L_1baab3a:
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(1) = LD64((R(1)+0x7e8ull));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6d95cull, 4));
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_CVTPS2PD(&x1_, x0_);
    x0_ = XLDS(0x1f6dd48ull, 8);
    R(4) -= 8; STS64(R(4), 0x1baab73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x1_, x1_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_CVTSD2SS(&x1_, x0_);
    x_MULSS(&x1_, XLDS(0x1d3ecf0ull, 4));
    XST((R(3)+0x48cull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1baaba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1baaba0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x1cull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(8) = R(1);
    if (CC_AE(&F)) { goto L_1baabbd; }
    goto L_1baabb4;
L_1baabb4:
    ST32((R(2)+0x1cull), 0x0ull);
    goto L_1baabcd;
L_1baabbd:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6d9d0ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1baabcd; }
    goto L_1baabc6;
L_1baabc6:
    ST32((R(2)+0x1cull), 0x3dcccccdull);
    goto L_1baabcd;
L_1baabcd:
    R(1) = LD64((R(1)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    x3_ = XLDS(0x1d3ecf4ull, 4);
    x2_ = XLDS(0x1d3ece4ull, 4);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(8)+0x1e0ull);
    R(0) = LD64((R(8)+0x7e8ull));
    x0_ = XLD((R(8)+0x878ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x1_ = XLD((R(0)+0x1cull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x14ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1baac19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1bfca10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1baac20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1baac20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffd8f0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baac3c; }
    goto L_1baac33;
L_1baac33:
    ST32((R(2)+0x18ull), 0xffffd8f0ull);
    goto L_1baac4a;
L_1baac3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7d0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baac4a; }
    goto L_1baac43;
L_1baac43:
    ST32((R(2)+0x18ull), 0x7d0ull);
    goto L_1baac4a;
L_1baac4a:
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(1) = LD64((R(1)+0x7e8ull));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6d95cull, 4));
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_CVTPS2PD(&x1_, x0_);
    x0_ = XLDS(0x1f6dd48ull, 8);
    R(4) -= 8; STS64(R(4), 0x1baac83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(LD32((R(3)+0x4ccull)));
    x_XORPS(&x2_, x2_);
    x_XORPS(&x4_, x4_);
    x1_ = x4_;
    x_CVTSD2SS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baacc6; }
    goto L_1baac9a;
L_1baac9a:
    R(0) = (R(3)+0x3f8ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1baacb0;
L_1baacb0:
    x0_ = XLD((R(0)), 4);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1baacc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1baacb0; }
    goto L_1baacc6;
L_1baacc6:
    x3_ = XLDS(0x1f6db88ull, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_1baacf4; }
    goto L_1baacde;
L_1baacde:
    x0_ = x3_;
    x_SUBSS(&x0_, x1_);
    x_DIVSS(&x1_, x0_);
    x_ADDSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1baacf7; }
    goto L_1baacf2;
L_1baacf2:
    goto L_1baad02;
L_1baacf4:
    x1_ = x3_;
    goto L_1baacf7;
L_1baacf7:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    goto L_1baad02;
L_1baad02:
    x_MULSS(&x2_, XLDS(0x1d3ecf0ull, 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(3)+0x490ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1baad20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1baad20:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(3) = R(2);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffd8f0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baad48; }
    goto L_1baad3f;
L_1baad3f:
    ST32((R(2)+0x4ull), 0xffffd8f0ull);
    goto L_1baad53;
L_1baad48:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baad53; }
    goto L_1baad4c;
L_1baad4c:
    ST32((R(2)+0x4ull), 0x0ull);
    goto L_1baad53;
L_1baad53:
    R(1) = LD64((R(1)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+0x4ull), 4);
    x6_ = XLD((R(7)+0x878ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_CVTDQ2PS(&x6_, x6_);
    x_MULSS(&x0_, XLDS(0x1f6d944ull, 4));
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_CVTPS2PD(&x1_, x0_);
    x0_ = XLDS(0x1f6dd48ull, 8);
    R(4) -= 8; STS64(R(4), 0x1baad93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(3)+0x28ull), 4);
    R(0) = (R(4)+0x50ull);
    x_XORPS(&x1_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_CVTSD2SS(&x1_, x0_);
    R(1) = R(7);
    x3_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1baadb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1baa510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x50ull), 4));
    R(3) = LDS64((R(4)+0x58ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(7)+0x200ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1baade0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1baade0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(10) = R(2);
    R(11) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffd8f0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1baadfb; }
    goto L_1baadf3;
L_1baadf3:
    ST32((R(2)), 0xffffd8f0ull);
    goto L_1baae05;
L_1baadfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baae05; }
    goto L_1baadff;
L_1baadff:
    ST32((R(2)), 0x0ull);
    goto L_1baae05;
L_1baae05:
    x1_ = XLD((R(2)), 4);
    R(0) = (R(1)+0x22cull);
    x3_ = XLD((R(11)+0x878ull), 4);
    R(2) = (R(11)+0x224ull);
    STS64((R(4)+0x40ull), R(0));
    R(8) = (R(11)+0x220ull);
    x_CVTDQ2PS(&x1_, x1_);
    R(9) = (R(11)+0x21cull);
    x_CVTDQ2PS(&x3_, x3_);
    x_MULSS(&x1_, XLDS(0x1f6d95cull, 4));
    XST((R(1)+0x230ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x228ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(10)+0x4ull), 4);
    STS64((R(4)+0x38ull), R(1));
    R(1) = R(11);
    STS64((R(4)+0x30ull), R(2));
    STS64((R(4)+0x28ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    R(4) -= 8; STS64(R(4), 0x1baae72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1baa600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1baae80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1baae80:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1baaea0(c); return;
}

void F_1baaea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1baaea0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1d3cddcull, 4);
    R(8) = (R(1)+0x878ull);
    x1_ = XLDS(0x1d3ed10ull, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    ST32((R(0)+0xffffffffffffffc8ull), 0xffffd8f0ull);
    ST32((R(0)+0xffffffffffffffccull), 0xffffd8f0ull);
    ST32((R(0)+0xffffffffffffffd0ull), 0x3f800000ull);
    ST32((R(0)+0xffffffffffffffd4ull), 0x3f800000ull);
    ST32((R(0)+0xffffffffffffffd8ull), 0xfffff5d6ull);
    ST32((R(0)+0xffffffffffffffe0ull), 0xc8ull);
    XST((R(0)+0xffffffffffffffe4ull), x1_, 16);
    R(0) = LD64((R(1)+0x30ull));
    ST64(0x20b4960ull, R(0));
    R(0) = (uint32_t)(0xffffull);
    ST16((R(1)+0x87cull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baaf25; }
    goto L_1baaf18;
L_1baaf18:
    R(0) = LD64((R(1)+0x28ull));
    R(1) = (uint32_t)(LD32((R(0)+0x7c8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1baaf25;
L_1baaf25:
    x4_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(2) = (R(3)+0x808ull);
    x3_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(3)+0x834ull);
    ST32((R(3)+0x870ull), 0xc7c35000ull);
    x2_ = XLDS((R(4)+0x40ull), 8);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x7f0ull), R(0));
    R(0) = (R(3)+0x860ull);
    ST64((R(3)+0x7f8ull), R(0));
    R(0) = (R(3)+0x868ull);
    ST64((R(3)+0x800ull), R(0));
    ST32((R(3)+0x874ull), (uint64_t)(uint32_t)R(5));
    ST64((R(3)+0x7e8ull), R(2));
    XST((R(2)), x4_, 16);
    XST((R(2)+0x10ull), x3_, 16);
    XST((R(2)+0x20ull), x2_, 8);
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x7f0ull));
    XST((R(0)), x4_, 16);
    XST((R(0)+0x10ull), x3_, 16);
    XST((R(0)+0x20ull), x2_, 8);
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(3)+0x1e0ull);
    R(0) = LD64((R(3)+0x800ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(3)+0x7f8ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(3)+0x800ull));
    ST32((R(0)+0x4ull), 0x437a0000ull);
    R(0) = LD64((R(3)+0x7f8ull));
    ST32((R(0)+0x4ull), 0x437a0000ull);
    x1_ = XLD((R(8)), 4);
    x_CVTDQ2PS(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x1baafeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1bfcc80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab003; }
    goto L_1baafee;
L_1baafee:
    R(0) = (uint32_t)(0x2bull);
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1bab003:
    R(0) = LD64((R(3)+0x28ull));
    R(1) = (R(3)+0x1e0ull);
    ST64((R(3)+0x1f8ull), R(0));
    R(2) = (uint32_t)(LD32((R(0)+0x7f4ull)));
    R(4) -= 8; STS64(R(4), 0x1bab020ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1bfcb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1bab022ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1baafee; }
    goto L_1bab024;
L_1bab024:
    R(1) = (R(3)+0x1e0ull);
    STS64((R(4)+0x60ull), R(6));
    ST32((R(3)+0x4ccull), 0x8ull);
    ST32((R(3)+0x7e0ull), 0x3ull);
    R(4) -= 8; STS64(R(4), 0x1bab049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1bfb270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(3)+0x108ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bab08f; }
    goto L_1bab053;
L_1bab053:
    R(6) = R(5);
    goto L_1bab060;
L_1bab060:
    R(0) = LD64((R(3)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(3)));
    R(1) = R(3);
    x2_ = XLD((R(0)+R(6)+0x8ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1bab079ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bab2aa; }
    goto L_1bab081;
L_1bab081:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1bab08dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1bab060; }
    goto L_1bab08f;
L_1bab08f:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 8);
    XST((R(1)+0x20ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x800ull));
    R(1) = LD64((R(3)+0x7f8ull));
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x800ull));
    R(1) = LD64((R(3)+0x7f8ull));
    R(0) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(3)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffd8f0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bab0f9; }
    goto L_1bab0f1;
L_1bab0f1:
    ST32((R(7)), 0xffffd8f0ull);
    goto L_1bab0ff;
L_1bab0f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bab0ff; }
    goto L_1bab0fd;
L_1bab0fd:
    ST32((R(7)), (uint64_t)(uint32_t)R(5));
    goto L_1bab0ff;
L_1bab0ff:
    R(1) = LD64((R(3)+0x7e8ull));
    R(2) = R(7);
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab115ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baab10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baac20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab12full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baad20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab13eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baa720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(2)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d9d0ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1bab15c; }
    goto L_1bab153;
L_1bab153:
    ST32((R(2)+0xcull), 0x3dcccccdull);
    goto L_1bab16c;
L_1bab15c:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6dca8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bab16c; }
    goto L_1bab165;
L_1bab165:
    ST32((R(2)+0xcull), 0x40000000ull);
    goto L_1bab16c;
L_1bab16c:
    R(1) = LD64((R(3)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baa720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baab10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab19full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baaa80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab1aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baac20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab1bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baaba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab1ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baa9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(2)+0x24ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1bab1e5; }
    goto L_1bab1e0;
L_1bab1e0:
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(5));
    goto L_1bab1f5;
L_1bab1e5:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6df80ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bab1f5; }
    goto L_1bab1ee;
L_1bab1ee:
    ST32((R(2)+0x24ull), 0x42c80000ull);
    goto L_1bab1f5;
L_1bab1f5:
    R(1) = LD64((R(3)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab20aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baa930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6df0cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1bab228; }
    goto L_1bab21f;
L_1bab21f:
    ST32((R(0)+0x28ull), 0x41a00000ull);
    goto L_1bab238;
L_1bab228:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e04cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bab238; }
    goto L_1bab231;
L_1bab231:
    ST32((R(0)+0x28ull), 0x469c4000ull);
    goto L_1bab238;
L_1bab238:
    R(1) = LD64((R(3)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1bab254ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baad20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baa720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7f8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab272ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baade0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LD64((R(3)+0x7f8ull));
    x0_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6df0cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1bab290; }
    goto L_1bab287;
L_1bab287:
    ST32((R(2)+0x4ull), 0x41a00000ull);
    goto L_1bab2a0;
L_1bab290:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e018ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bab2a0; }
    goto L_1bab299;
L_1bab299:
    ST32((R(2)+0x4ull), 0x447a0000ull);
    goto L_1bab2a0;
L_1bab2a0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab2a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1baade0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bab2aa;
L_1bab2aa:
    R(6) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1bab2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1bab2c0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b6830ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1bab2d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3ecd0ull;
    R(1) = 0x20b6830ull;
    R(4) -= 8; STS64(R(4), 0x1bab2ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x1baba30ull;
    ST32(0x20b6850ull, 0x10100ull);
    ST64(0x20b6890ull, R(1));
    R(0) = 0x1baae80ull;
    ST64(0x20b6858ull, R(0));
    R(1) = 0x20b6520ull;
    ST64(0x20b6888ull, R(1));
    R(0) = 0x1bab960ull;
    ST64(0x20b6860ull, R(0));
    R(1) = 0x1bab4f0ull;
    ST64(0x20b6898ull, R(1));
    R(0) = 0x1bab990ull;
    R(1) = 0x1babd40ull;
    ST64(0x20b6868ull, R(0));
    R(0) = 0x1bab880ull;
    ST64(0x20b68f8ull, R(1));
    R(1) = 0x1bab3b0ull;
    ST64(0x20b6870ull, R(0));
    ST64(0x20b68f0ull, R(1));
    R(0) = 0x20b6830ull;
    ST32(0x20b68d8ull, 0x880ull);
    ST32(0x20b6880ull, 0xeull);
    ST32(0x20b68d4ull, 0x11ull);
    ST32(0x20b68dcull, 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1bab3b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1bab3b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(14) = R(2);
    if (CC_E(&F)) {
    R(5) = R(0);
    }
    R(6) = (uint32_t)((R(0)+0x8ull));
    R(7) = (R(5)+0x590ull);
    R(3) = (R(5)+0x4d0ull);
    goto L_1bab3f0;
L_1bab3f0:
    { uint64_t a_ = LD64((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab40d; }
    goto L_1bab3f6;
L_1bab3f6:
    R(9) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(8) = (uint32_t)(0x4000ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1bab40dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1b90f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bab40d;
L_1bab40d:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1bab419ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1bab3f0; }
    goto L_1bab41b;
L_1bab41b:
    { uint64_t a_ = LD64((R(5)+0x658ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab43f; }
    goto L_1bab424;
L_1bab424:
    R(9) = (uint32_t)(LD32((R(5)+0x6e0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(8) = (uint32_t)(0x4000ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1bab43full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1b90f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bab43f;
L_1bab43f:
    R(7) = (R(5)+0x7c0ull);
    R(6) = (uint32_t)(0x2ull);
    R(3) = (R(5)+0x7a0ull);
    goto L_1bab452;
L_1bab452:
    { uint64_t a_ = LD64((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab46f; }
    goto L_1bab458;
L_1bab458:
    R(9) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(8) = (uint32_t)(0x4000ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1bab46full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1b90f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bab46f;
L_1bab46f:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1bab47bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1bab452; }
    goto L_1bab47d;
L_1bab47d:
    { uint64_t a_ = LD64((R(5)+0x738ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab4a1; }
    goto L_1bab486;
L_1bab486:
    R(9) = (uint32_t)(LD32((R(5)+0x778ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(8) = (uint32_t)(0x4000ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1bab4a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1b90f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bab4a1;
L_1bab4a1:
    { uint64_t a_ = LD64((R(5)+0x1e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab4ca; }
    goto L_1bab4ab;
L_1bab4ab:
    R(9) = (uint32_t)(LD32((R(5)+0x1f0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x4000ull);
    R(1) = R(14);
    R(9) = (uint32_t)((R(9)*4+0x10ull));
    R(4) -= 8; STS64(R(4), 0x1bab4caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1b90f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bab4ca;
L_1bab4ca:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_1bab4f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1bab4f0:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1bab510(c); return;
}

void F_1bab510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x3_ = c->x[3];
L_1bab510:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(9);
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1bab836; }
    goto L_1bab523;
L_1bab523:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = 0x4b0000ull;
    R(2) = (uint32_t)(LD32((R(1)+R(0)*4+0x16fb840ull)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    switch (R(2)) {
    case 0x1bab539ull: goto L_1bab539;
    case 0x1bab55full: goto L_1bab55f;
    case 0x1bab5a5ull: goto L_1bab5a5;
    case 0x1bab5edull: goto L_1bab5ed;
    case 0x1bab619ull: goto L_1bab619;
    case 0x1bab645ull: goto L_1bab645;
    case 0x1bab68dull: goto L_1bab68d;
    case 0x1bab6b9ull: goto L_1bab6b9;
    case 0x1bab701ull: goto L_1bab701;
    case 0x1bab72dull: goto L_1bab72d;
    case 0x1bab759ull: goto L_1bab759;
    case 0x1bab785ull: goto L_1bab785;
    case 0x1bab7aeull: goto L_1bab7ae;
    case 0x1bab7f0ull: goto L_1bab7f0;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; TAIL rt_jump_fn(c, R(2))(c); return;
    }
L_1bab539:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab548; }
    goto L_1bab53e;
L_1bab53e:
    R(0) = (uint32_t)(LD32((R(9)+0x870ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1bab548;
L_1bab548:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab551;
L_1bab551:
    x3_ = XLD((R(9)+0x870ull), 4);
    goto L_1bab813;
L_1bab55f:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab577; }
    goto L_1bab564;
L_1bab564:
    R(0) = LD64((R(9)+0x7e8ull));
    x0_ = XLD((R(0)), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(8)), x0_, 4);
    goto L_1bab577;
L_1bab577:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab580;
L_1bab580:
    R(0) = LD64((R(9)+0x7e8ull));
    R(8) = 0x1d25e64ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(10);
    R(9) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x1bab59eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bab5a5:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab5be; }
    goto L_1bab5aa;
L_1bab5aa:
    R(0) = LD64((R(9)+0x7e8ull));
    x0_ = XLD((R(0)+0x4ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(8)), x0_, 4);
    goto L_1bab5be;
L_1bab5be:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab5c7;
L_1bab5c7:
    R(0) = LD64((R(9)+0x7e8ull));
    R(8) = 0x1d25e64ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(10);
    R(9) = (uint32_t)(LD32((R(0)+0x4ull)));
    R(4) -= 8; STS64(R(4), 0x1bab5e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bab5ed:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab5ff; }
    goto L_1bab5f2;
L_1bab5f2:
    R(0) = LD64((R(9)+0x7e8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1bab5ff;
L_1bab5ff:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab608;
L_1bab608:
    R(0) = LD64((R(9)+0x7e8ull));
    x3_ = XLD((R(0)+0x8ull), 4);
    goto L_1bab813;
L_1bab619:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab62b; }
    goto L_1bab61e;
L_1bab61e:
    R(0) = LD64((R(9)+0x7e8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1bab62b;
L_1bab62b:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab634;
L_1bab634:
    R(0) = LD64((R(9)+0x7e8ull));
    x3_ = XLD((R(0)+0xcull), 4);
    goto L_1bab813;
L_1bab645:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab65e; }
    goto L_1bab64a;
L_1bab64a:
    R(0) = LD64((R(9)+0x7e8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(8)), x0_, 4);
    goto L_1bab65e;
L_1bab65e:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab667;
L_1bab667:
    R(0) = LD64((R(9)+0x7e8ull));
    R(8) = 0x1d25e64ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(10);
    R(9) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(4) -= 8; STS64(R(4), 0x1bab686ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bab68d:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab69f; }
    goto L_1bab692;
L_1bab692:
    R(0) = LD64((R(9)+0x7e8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1bab69f;
L_1bab69f:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab6a8;
L_1bab6a8:
    R(0) = LD64((R(9)+0x7e8ull));
    x3_ = XLD((R(0)+0x14ull), 4);
    goto L_1bab813;
L_1bab6b9:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab6d2; }
    goto L_1bab6be;
L_1bab6be:
    R(0) = LD64((R(9)+0x7e8ull));
    x0_ = XLD((R(0)+0x18ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(8)), x0_, 4);
    goto L_1bab6d2;
L_1bab6d2:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab6db;
L_1bab6db:
    R(0) = LD64((R(9)+0x7e8ull));
    R(8) = 0x1d25e64ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(10);
    R(9) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x1bab6faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bab701:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab713; }
    goto L_1bab706;
L_1bab706:
    R(0) = LD64((R(9)+0x7e8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1bab713;
L_1bab713:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab71c;
L_1bab71c:
    R(0) = LD64((R(9)+0x7e8ull));
    x3_ = XLD((R(0)+0x1cull), 4);
    goto L_1bab813;
L_1bab72d:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab73f; }
    goto L_1bab732;
L_1bab732:
    R(0) = LD64((R(9)+0x7e8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1bab73f;
L_1bab73f:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab748;
L_1bab748:
    R(0) = LD64((R(9)+0x7e8ull));
    x3_ = XLD((R(0)+0x20ull), 4);
    goto L_1bab813;
L_1bab759:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab76b; }
    goto L_1bab75e;
L_1bab75e:
    R(0) = LD64((R(9)+0x7e8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x24ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1bab76b;
L_1bab76b:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab774;
L_1bab774:
    R(0) = LD64((R(9)+0x7e8ull));
    x3_ = XLD((R(0)+0x24ull), 4);
    goto L_1bab813;
L_1bab785:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab797; }
    goto L_1bab78a;
L_1bab78a:
    R(0) = LD64((R(9)+0x7e8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1bab797;
L_1bab797:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab7a0;
L_1bab7a0:
    R(0) = LD64((R(9)+0x7e8ull));
    x3_ = XLD((R(0)+0x28ull), 4);
    goto L_1bab813;
L_1bab7ae:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab7c6; }
    goto L_1bab7b3;
L_1bab7b3:
    R(0) = LD64((R(9)+0x7f8ull));
    x0_ = XLD((R(0)), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(8)), x0_, 4);
    goto L_1bab7c6;
L_1bab7c6:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab7cb;
L_1bab7cb:
    R(0) = LD64((R(9)+0x7f8ull));
    R(8) = 0x1d25e64ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(10);
    R(9) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x1bab7e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bab7f0:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab802; }
    goto L_1bab7f5;
L_1bab7f5:
    R(0) = LD64((R(9)+0x7f8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1bab802;
L_1bab802:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab82f; }
    goto L_1bab807;
L_1bab807:
    R(0) = LD64((R(9)+0x7f8ull));
    x3_ = XLD((R(0)+0x4ull), 4);
    goto L_1bab813;
L_1bab813:
    x_CVTPS2PD(&x3_, x3_);
    R(8) = 0x1d3ecdcull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(10);
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1bab82full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_1bab82f;
L_1bab82f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bab836:
    R(0) = (uint32_t)(0x25ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
}

void F_1bab880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1bab880:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1bab8a0(c); return;
}

void F_1bab8a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1bab8a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(8);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bab8b9; }
    goto L_1bab8b1;
L_1bab8b1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1bab8b9:
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    STS64((R(4)+0x50ull), R(7));
    R(7) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bab90f; }
    goto L_1bab8d7;
L_1bab8d7:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(10);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bab8e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD16((R(3)+0x87cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab951; }
    goto L_1bab8f2;
L_1bab8f2:
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(1) = R(3);
    ST16((R(3)+0x87cull), (uint64_t)(uint16_t)R(0));
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_1bab9f0(c); return;
L_1bab90f:
    x1_ = XLD((R(3)+0x878ull), 4);
    R(1) = (R(3)+0x1e0ull);
    x0_ = XLD((R(3)+0x874ull), 4);
    STS16((R(4)+0x38ull), (uint64_t)(uint16_t)R(0));
    XSTS((R(4)+0x30ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    ST16((R(3)+0x87cull), (uint64_t)(uint16_t)R(0));
    XSTS((R(4)+0x28ull), x1_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = R(10);
    R(4) -= 8; STS64(R(4), 0x1bab951ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1bfb4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1bab951;
L_1bab951:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1bab960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1bab960:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(1);
    R(2) = (uint32_t)(0x1e0ull);
    { uint64_t a_ = R(1), b_ = 0x1a8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    R(4) -= 8; STS64(R(4), 0x1bab97full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_1bfcbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1bab990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1bab990:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffc8ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    R(3) = (R(0)+0x1e0ull);
    R(0) = LD64((R(0)+0x28ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(0)+0x7f4ull)));
    R(4) -= 8; STS64(R(4), 0x1bab9c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1bfcb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bab9d2; }
    goto L_1bab9c4;
L_1bab9c4:
    R(0) = (uint32_t)((R(7)+0x2bull));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_1bab9d2:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bab9daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1bfb270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1bab9f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1bab9f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(3) = (R(1)+0x1e0ull);
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(0)+0x7f4ull)));
    R(4) -= 8; STS64(R(4), 0x1baba0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1bfcb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baba1e; }
    goto L_1baba13;
L_1baba13:
    R(0) = (uint32_t)(0x2bull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1baba1e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1baba26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1bfb270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1baba30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r8_ = c->r[8];
L_1baba30:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; TAIL F_1baba50(c); return;
}

void F_1baba50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1baba50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1babcf4; }
    goto L_1baba62;
L_1baba62:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = 0x4b0000ull;
    R(2) = (uint32_t)(LD32((R(1)+R(0)*4+0x16fbd00ull)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    switch (R(2)) {
    case 0x1baba78ull: goto L_1baba78;
    case 0x1babab0ull: goto L_1babab0;
    case 0x1babaecull: goto L_1babaec;
    case 0x1babb2aull: goto L_1babb2a;
    case 0x1babb3bull: goto L_1babb3b;
    case 0x1babb4cull: goto L_1babb4c;
    case 0x1babb8aull: goto L_1babb8a;
    case 0x1babb9bull: goto L_1babb9b;
    case 0x1babbd6ull: goto L_1babbd6;
    case 0x1babbe4ull: goto L_1babbe4;
    case 0x1babbf2ull: goto L_1babbf2;
    case 0x1babc00ull: goto L_1babc00;
    case 0x1babc0eull: goto L_1babc0e;
    case 0x1babc44ull: goto L_1babc44;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; TAIL rt_jump_fn(c, R(2))(c); return;
    }
L_1baba78:
    x0_ = XLDS(0x1f6dd48ull, 8);
    x_XORPS(&x1_, x1_);
    XST((R(3)+0x870ull), x2_, 4);
    x_MULSS(&x2_, XLDS(0x1f6d90cull, 4));
    x_CVTSS2SD(&x1_, x2_);
    R(4) -= 8; STS64(R(4), 0x1baba9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_XORPS(&x1_, x1_);
    x_CVTSD2SS(&x1_, x0_);
    XST((R(3)+0x874ull), x1_, 4);
    goto L_1babc50;
L_1babab0:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1babad2; }
    goto L_1babab8;
L_1babab8:
    x_SUBSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babad2:
    x_ADDSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babaec:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1babb0f; }
    goto L_1babaf4;
L_1babaf4:
    x_SUBSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babb0f:
    x_ADDSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babb2a:
    R(0) = LD64((R(3)+0x7f0ull));
    XST((R(0)+0x8ull), x2_, 4);
    goto L_1babc50;
L_1babb3b:
    R(0) = LD64((R(3)+0x7f0ull));
    XST((R(0)+0xcull), x2_, 4);
    goto L_1babc50;
L_1babb4c:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1babb6f; }
    goto L_1babb54;
L_1babb54:
    x_SUBSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babb6f:
    x_ADDSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babb8a:
    R(0) = LD64((R(3)+0x7f0ull));
    XST((R(0)+0x14ull), x2_, 4);
    goto L_1babc50;
L_1babb9b:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1babbbe; }
    goto L_1babba3;
L_1babba3:
    x_SUBSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babbbe:
    x_ADDSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babbd6:
    R(0) = LD64((R(3)+0x7f0ull));
    XST((R(0)+0x1cull), x2_, 4);
    goto L_1babc50;
L_1babbe4:
    R(0) = LD64((R(3)+0x7f0ull));
    XST((R(0)+0x20ull), x2_, 4);
    goto L_1babc50;
L_1babbf2:
    R(0) = LD64((R(3)+0x7f0ull));
    XST((R(0)+0x24ull), x2_, 4);
    goto L_1babc50;
L_1babc00:
    R(0) = LD64((R(3)+0x7f0ull));
    XST((R(0)+0x28ull), x2_, 4);
    goto L_1babc50;
L_1babc0e:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1babc2d; }
    goto L_1babc16;
L_1babc16:
    x_SUBSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x800ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babc2d:
    x_ADDSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(0) = LD64((R(3)+0x800ull));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_1babc50;
L_1babc44:
    R(0) = LD64((R(3)+0x800ull));
    XST((R(0)+0x4ull), x2_, 4);
    goto L_1babc50;
L_1babc50:
    R(1) = LD64((R(3)+0x28ull));
    R(1) = LD64((R(1)+0x20d8ull));
    R(4) -= 8; STS64(R(4), 0x1babc60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1b90990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)+0x28ull));
    R(0) = (R(1)+0x9118ull);
    { uint64_t a_ = LD64((R(0))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1babc80; }
    goto L_1babc70;
L_1babc70:
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1babc80; }
    goto L_1babc76;
L_1babc76:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1babc80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1b6f8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1babc80;
L_1babc80:
    R(0) = LD64((R(3)+0x28ull));
    R(8) = LD64((R(0)+0x9118ull));
    R(1) = LD64((R(8)+0x8ull));
    R(0) = LD64((R(8)));
    ST64((R(1)), R(0));
    R(1) = LD64((R(8)));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(8)+0x8ull), R(8));
    ST64((R(8)), R(8));
    ST64((R(8)+0x10ull), 0x0ull);
    R(2) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(2), b_ = 0x90e0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)+0x8ull));
    ST64((R(8)+0x8ull), R(1));
    ST64((R(8)), R(2));
    ST64((R(2)+0x8ull), R(8));
    R(1) = LD64((R(8)+0x8ull));
    ST64((R(1)), R(8));
    ST64((R(8)+0x18ull), R(3));
    ST32((R(8)+0x30ull), 0x8ull);
    R(1) = LD64((R(3)+0x28ull));
    R(1) = LD64((R(1)+0x20d8ull));
    R(4) -= 8; STS64(R(4), 0x1babcecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1b90a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1babcf4:
    R(0) = (uint32_t)(0x25ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1babd40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1babd40:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1babd60(c); return;
}

void F_1babd60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1babd60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x7e8ull));
    R(0) = LD64((R(3)+0x7f0ull));
    R(2) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1babdcc; }
    goto L_1babd7d;
L_1babd7d:
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(3)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffd8f0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1babd9c; }
    goto L_1babd94;
L_1babd94:
    ST32((R(7)), 0xffffd8f0ull);
    goto L_1babda6;
L_1babd9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1babda6; }
    goto L_1babda0;
L_1babda0:
    ST32((R(7)), 0x0ull);
    goto L_1babda6;
L_1babda6:
    R(1) = LD64((R(3)+0x7e8ull));
    R(2) = R(7);
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1babdbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baab10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1babdc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baac20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LDS64((R(4)+0x30ull));
    goto L_1babdcc;
L_1babdcc:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    R(2) = (uint32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1babdf4; }
    goto L_1babde2;
L_1babde2:
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1babdf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baad20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babdf4;
L_1babdf4:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1babe21; }
    goto L_1babe0d;
L_1babe0d:
    XST((R(1)+0x8ull), x0_, 4);
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1babe21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baa720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babe21;
L_1babe21:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1babe82; }
    goto L_1babe3a;
L_1babe3a:
    XST((R(1)+0xcull), x0_, 4);
    R(2) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(2)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d9d0ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1babe5d; }
    goto L_1babe54;
L_1babe54:
    ST32((R(2)+0xcull), 0x3dcccccdull);
    goto L_1babe6d;
L_1babe5d:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6dca8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1babe6d; }
    goto L_1babe66;
L_1babe66:
    ST32((R(2)+0xcull), 0x40000000ull);
    goto L_1babe6d;
L_1babe6d:
    R(1) = LD64((R(3)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1babe82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baa720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babe82;
L_1babe82:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    R(2) = (uint32_t)(LD32((R(0)+0x10ull)));
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1babeaa; }
    goto L_1babe98;
L_1babe98:
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(2));
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1babeaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baab10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babeaa;
L_1babeaa:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x14ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1babed7; }
    goto L_1babec3;
L_1babec3:
    XST((R(1)+0x14ull), x0_, 4);
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1babed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baaa80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babed7;
L_1babed7:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    R(2) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1babeff; }
    goto L_1babeed;
L_1babeed:
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1babeffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baac20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babeff;
L_1babeff:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x1cull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1babf2c; }
    goto L_1babf18;
L_1babf18:
    XST((R(1)+0x1cull), x0_, 4);
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1babf2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baaba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babf2c;
L_1babf2c:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x20ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1babf59; }
    goto L_1babf45;
L_1babf45:
    XST((R(1)+0x20ull), x0_, 4);
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1babf59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baa9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babf59;
L_1babf59:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x24ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1babfb9; }
    goto L_1babf72;
L_1babf72:
    XST((R(1)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(2) = LD64((R(3)+0x7e8ull));
    x1_ = XLD((R(2)+0x24ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1babf94; }
    goto L_1babf8b;
L_1babf8b:
    ST32((R(2)+0x24ull), 0x0ull);
    goto L_1babfa4;
L_1babf94:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6df80ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1babfa4; }
    goto L_1babf9d;
L_1babf9d:
    ST32((R(2)+0x24ull), 0x42c80000ull);
    goto L_1babfa4;
L_1babfa4:
    R(1) = LD64((R(3)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1babfb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baa930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1babfb9;
L_1babfb9:
    R(0) = LD64((R(3)+0x7f0ull));
    R(1) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x28ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1bac030; }
    goto L_1babfd2;
L_1babfd2:
    XST((R(1)+0x28ull), x0_, 4);
    R(0) = LD64((R(3)+0x7e8ull));
    x0_ = XLD((R(0)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6df0cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1babff5; }
    goto L_1babfec;
L_1babfec:
    ST32((R(0)+0x28ull), 0x41a00000ull);
    goto L_1bac005;
L_1babff5:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e04cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bac005; }
    goto L_1babffe;
L_1babffe:
    ST32((R(0)+0x28ull), 0x469c4000ull);
    goto L_1bac005;
L_1bac005:
    R(1) = LD64((R(3)+0x7e8ull));
    R(0) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7e8ull));
    R(4) -= 8; STS64(R(4), 0x1bac021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baad20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)+0x7e8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bac030ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baa720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1bac030;
L_1bac030:
    R(0) = LD64((R(3)+0x800ull));
    R(1) = LD64((R(3)+0x7f8ull));
    R(2) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bac055; }
    goto L_1bac044;
L_1bac044:
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(1) = R(3);
    R(2) = LD64((R(3)+0x7f8ull));
    R(4) -= 8; STS64(R(4), 0x1bac055ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baade0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1bac055;
L_1bac055:
    R(0) = LD64((R(3)+0x800ull));
    R(1) = LD64((R(3)+0x7f8ull));
    x0_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1bac0b7; }
    goto L_1bac06e;
L_1bac06e:
    XST((R(1)+0x4ull), x0_, 4);
    R(2) = LD64((R(3)+0x7f8ull));
    x0_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6df0cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1bac09f; }
    goto L_1bac088;
L_1bac088:
    R(1) = R(3);
    ST32((R(2)+0x4ull), 0x41a00000ull);
    R(4) -= 8; STS64(R(4), 0x1bac097ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baade0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1bac09f:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e018ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bac0af; }
    goto L_1bac0a8;
L_1bac0a8:
    ST32((R(2)+0x4ull), 0x447a0000ull);
    goto L_1bac0af;
L_1bac0af:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bac0b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1baade0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1bac0b7;
L_1bac0b7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1bac0c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1bac0c0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS((R(4)+0xc0ull), 4);
    x5_ = XLDS((R(4)+0xd0ull), 4);
    R(0) = LDS64((R(4)+0xd8ull));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = (R(11));
    x6_ = XLDS((R(4)+0xc8ull), 4);
    XSTS((R(4)+0x70ull), x7_, 16);
    x_ADDSS(&x6_, x6_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x7_ = x5_;
    x_MULSS(&x7_, XLDS(0x1f6de40ull, 4));
    x_MULSS(&x5_, XLDS(0x1f6ded0ull, 4));
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x0_ = x6_;
    x9_ = XLDS(0x1f6db88ull, 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS((R(4)+0xe0ull), 4);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x3_;
    x_MULSS(&x11_, XLDS(0x1f6ded0ull, 4));
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x2_;
    XSTS((R(4)+0x10ull), x13_, 16);
    x_ADDSS(&x12_, x12_);
    XSTS((R(4)), x14_, 16);
    x13_ = x1_;
    x_MULSS(&x7_, x10_);
    x14_ = x3_;
    x_MULSS(&x14_, XLDS(0x1f6de40ull, 4));
    x3_ = x9_;
    x8_ = x12_;
    x_MULSS(&x6_, x10_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x11_, x10_);
    x_MULSS(&x14_, x10_);
    x1_ = x4_;
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x8_, x14_);
    x_MULSS(&x14_, x10_);
    x_SUBSS(&x7_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x12_, x10_);
    x_ADDSS(&x7_, x4_);
    x_DIVSS(&x3_, x0_);
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x11_, x10_);
    x_SUBSS(&x14_, x12_);
    x_MULSS(&x5_, x10_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_DIVSS(&x9_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x14_, x13_);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x5_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(0)), x0_, 4);
    x0_ = x13_;
    R(0) = LDS64((R(4)+0xe8ull));
    x_ADDSS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x0_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_MULSS(&x1_, x3_);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x7_, 4);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(0)+0x8ull), x0_, 4);
    XST((R(0)+0xcull), x14_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x14_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1bac270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1bac270:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1bac290(c); return;
}

void F_1bac290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1bac290:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64(0x20b4960ull, R(0));
    R(3) = R(1);
    ST64((R(1)+0x320ull), 0x3f800000ull);
    ST32((R(1)+0x328ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x32cull), 0x3f800000ull);
    ST32((R(1)+0x330ull), 0x3f43ef17ull);
    ST32((R(1)+0x334ull), 0x3f800000ull);
    ST32((R(1)+0x1f4ull), 0x3f800000ull);
    ST64((R(1)+0x338ull), 0x3f800000ull);
    ST32((R(1)+0x340ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x344ull), 0x3f800000ull);
    ST32((R(1)+0x348ull), 0x3fec835eull);
    ST32((R(1)+0x34cull), 0x3f800000ull);
    ST32((R(1)+0x1f8ull), 0x3f800000ull);
    R(0) = LD64((R(1)+0x28ull));
    x0_ = XLD((R(0)+0x7c8ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x0_, XLDS(0x1f6dedcull, 4));
    XST((R(1)+0x1f0ull), x0_, 4);
    { uint64_t a_ = LD32((R(1)+0x108ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bac38b; }
    goto L_1bac350;
L_1bac350:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1bac360;
L_1bac360:
    R(0) = LD64((R(3)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(3)));
    R(1) = R(3);
    x2_ = XLD((R(6)+R(0)+0x8ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1bac379ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bac3b5; }
    goto L_1bac37d;
L_1bac37d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bac389ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bac360; }
    goto L_1bac38b;
L_1bac38b:
    x1_ = XLD((R(3)+0x1e4ull), 4);
    R(1) = R(3);
    x2_ = XLD((R(3)+0x1ecull), 4);
    XST((R(3)+0x1e0ull), x1_, 4);
    XST((R(3)+0x1e8ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1bac3b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1badf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bac3b5;
L_1bac3b5:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1bac3d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1bac3d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b6970ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1bac3e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3eda8ull;
    R(1) = 0x20b6970ull;
    R(4) -= 8; STS64(R(4), 0x1bac3fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x1badc50ull;
    ST32(0x20b6990ull, 0x10100ull);
    ST64(0x20b69b0ull, R(1));
    R(0) = 0x1bac270ull;
    R(1) = 0x20b6900ull;
    ST64(0x20b6998ull, R(0));
    ST64(0x20b69c8ull, R(1));
    R(0) = 0x20b6970ull;
    R(1) = 0x1baded0ull;
    ST32(0x20b69c0ull, 0x2ull);
    ST64(0x20b69d0ull, R(1));
    R(1) = 0x1bac490ull;
    ST64(0x20b69d8ull, R(1));
    R(1) = 0x501fa0ull;
    ST64(0x20b6a30ull, R(1));
    ST32(0x20b6a14ull, 0x3ull);
    ST64(0x20b6a18ull, 0x350ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1bac490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x3_ = c->x[3];
L_1bac490:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(11) = R(9);
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bac4c2; }
    goto L_1bac4a8;
L_1bac4a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bac4f3; }
    goto L_1bac4ad;
L_1bac4ad:
    R(0) = (uint32_t)(LD32((R(10)+0x1e4ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(10)+0x1e4ull), 4);
    goto L_1bac4d5;
L_1bac4c2:
    R(0) = (uint32_t)(LD32((R(10)+0x1ecull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(10)+0x1ecull), 4);
    goto L_1bac4d5;
L_1bac4d5:
    x_CVTPS2PD(&x3_, x3_);
    R(8) = 0x1d3de14ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(11);
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1bac4f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bac4f3;
L_1bac4f3:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[3] = x3_; return;
}

void F_1bac500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1bac500:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(14) = R(2);
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x140ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bac678; }
    goto L_1bac561;
L_1bac561:
    { uint64_t a_ = LD8((R(1)+0x48ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bad642; }
    goto L_1bac56a;
L_1bac56a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1badbfc; }
    goto L_1bac573;
L_1bac573:
    x8_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(8)+0xfffffffffffffffcull);
    x7_ = XLD(0x20b6a44ull, 4);
    goto L_1bac590;
L_1bac590:
    x4_ = XLD((R(1)+0x1fcull), 4);
    x5_ = x7_;
    x_ADDSS(&x5_, XLD((R(14)), 4));
    x2_ = XLD((R(1)+0x204ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x300ull), 4));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x6_ = XLD((R(1)+0x200ull), 4);
    x_XORPS(&x7_, x8_);
    x_MULSS(&x5_, XLD((R(1)+0x2fcull), 4));
    x1_ = x6_;
    x_MULSS(&x6_, XLD((R(1)+0x30cull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x304ull), 4));
    x_SUBSS(&x5_, x0_);
    x3_ = XLD((R(1)+0x208ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x308ull), 4));
    x_SUBSS(&x5_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+0x310ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x314ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x31cull), 4));
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x318ull), 4));
    XST((R(1)+0x200ull), x4_, 4);
    XST((R(1)+0x208ull), x2_, 4);
    XST((R(1)+0x1fcull), x5_, 4);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x3_, x0_);
    XST((R(1)+0x204ull), x6_, 4);
    x_ADDSS(&x6_, x3_);
    XST((R(0)), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bac665ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bac590; }
    goto L_1bac66b;
L_1bac66b:
    XST(0x20b6a44ull, x7_, 4);
    goto L_1badbfc;
L_1bac678:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bac8a6; }
    goto L_1bac681;
L_1bac681:
    R(0) = (uint32_t)(LD8((R(1)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bad642; }
    goto L_1bac68f;
L_1bac68f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1badbfc; }
    goto L_1bac697;
L_1bac697:
    x6_ = XLD(0x20b6a44ull, 4);
    R(2) = (R(8)+0xfffffffffffffffcull);
    XSTS((R(4)+0x140ull), x6_, 4);
    goto L_1bac6b0;
L_1bac6b0:
    x2_ = XLD((R(1)+0x2fcull), 4);
    x15_ = x6_;
    x_ADDSS(&x15_, XLD((R(14)), 4));
    x3_ = XLD((R(1)+0x300ull), 4);
    x13_ = x6_;
    x_ADDSS(&x13_, XLD((R(14)+0x4ull), 4));
    x4_ = XLD((R(1)+0x304ull), 4);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x6_ = XLD((R(1)+0x314ull), 4);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x12_ = XLD((R(1)+0x30cull), 4);
    x14_ = XLD((R(1)+0x1fcull), 4);
    x11_ = x12_;
    x5_ = XLD((R(1)+0x200ull), 4);
    x0_ = x14_;
    x10_ = XLD((R(1)+0x204ull), 4);
    x1_ = x5_;
    x9_ = XLD((R(1)+0x20cull), 4);
    x8_ = XLD((R(1)+0x210ull), 4);
    x7_ = XLD((R(1)+0x208ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x11_, x5_);
    x5_ = XLD((R(1)+0x214ull), 4);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x13_, x2_);
    x2_ = XLD((R(1)+0x218ull), 4);
    x_SUBSS(&x15_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x308ull), 4);
    x_SUBSS(&x15_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x13_, x0_);
    x4_ = XLD((R(1)+0x310ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x13_, x1_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x11_, x0_);
    x1_ = x10_;
    x_MULSS(&x1_, x4_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x12_, x3_);
    x_SUBSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x140ull), 4);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x11_, x0_);
    XSTS((R(4)+0x140ull), x6_, 4);
    x0_ = x5_;
    XST(0x20b6a44ull, x6_, 4);
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(1)+0x31cull), 4);
    x3_ = x4_;
    x_ADDSS(&x11_, x15_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x12_, x1_);
    x1_ = XLD((R(1)+0x318ull), 4);
    XST((R(1)+0x200ull), x14_, 4);
    x0_ = x1_;
    XST((R(1)+0x208ull), x10_, 4);
    XST((R(1)+0x1fcull), x15_, 4);
    XST((R(1)+0x204ull), x11_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x20cull)));
    x_ADDSS(&x12_, x13_);
    x_MULSS(&x0_, x10_);
    ST32((R(1)+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x214ull)));
    x_MULSS(&x1_, x5_);
    ST32((R(1)+0x218ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x214ull), x12_, 4);
    x_ADDSS(&x3_, x0_);
    XST((R(1)+0x20cull), x13_, 4);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x12_, x4_);
    XST((R(2)+0xfffffffffffffffcull), x11_, 4);
    XST((R(2)), x12_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bac89bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bac6b0; }
    goto L_1bac8a1;
L_1bac8a1:
    goto L_1badbfc;
L_1bac8a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bace93; }
    goto L_1bac8af;
L_1bac8af:
    R(0) = (uint32_t)(LD8((R(1)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bad642; }
    goto L_1bac8bd;
L_1bac8bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1badbfc; }
    goto L_1bac8c5;
L_1bac8c5:
    x13_ = XLD(0x20b6a44ull, 4);
    R(2) = (R(8)+0xffffffffffffffecull);
    XSTS((R(4)), x13_, 4);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_1bac8e0;
L_1bac8e0:
    x2_ = XLD((R(1)+0x2fcull), 4);
    x6_ = x13_;
    x3_ = XLD((R(1)+0x300ull), 4);
    x7_ = x13_;
    x4_ = XLD((R(1)+0x304ull), 4);
    x9_ = x13_;
    x_ADDSS(&x9_, XLD((R(14)), 4));
    x_ADDSS(&x6_, XLD((R(14)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x7_, XLD((R(14)+0xfffffffffffffffcull), 4));
    x10_ = XLD((R(1)+0x1fcull), 4);
    x5_ = XLD((R(1)+0x200ull), 4);
    x0_ = x10_;
    x8_ = XLD((R(1)+0x20cull), 4);
    x1_ = x5_;
    x15_ = XLD((R(1)+0x230ull), 4);
    x11_ = XLD((R(1)+0x308ull), 4);
    x12_ = XLD((R(1)+0x310ull), 4);
    x14_ = XLD((R(1)+0x314ull), 4);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLD((R(1)+0x21cull), 4);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x4ull), x6_, 4);
    x6_ = XLD((R(1)+0x210ull), 4);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x22cull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x1_);
    XSTS((R(4)+0xcull), x7_, 4);
    x7_ = XLD((R(1)+0x220ull), 4);
    x1_ = x7_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x9_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x14ull), x9_, 4);
    x9_ = x13_;
    x_ADDSS(&x9_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x23cull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x9_, x1_);
    x1_ = XLD((R(1)+0x240ull), 4);
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x1cull), x9_, 4);
    x9_ = x13_;
    x_ADDSS(&x9_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x24cull), 4);
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x30cull), 4);
    XSTS((R(4)+0x140ull), x3_, 4);
    x_SUBSS(&x9_, x1_);
    x1_ = XLD((R(1)+0x250ull), 4);
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x24ull), x9_, 4);
    x9_ = x13_;
    x_ADDSS(&x9_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x9_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x9_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x9_, x1_);
    x1_ = XLD((R(1)+0x204ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x12_);
    XSTS((R(4)+0x28ull), x9_, 4);
    x0_ = XLD((R(1)+0x208ull), 4);
    x_SUBSS(&x2_, x1_);
    x13_ = XLD((R(1)+0x214ull), 4);
    x10_ = XLD((R(1)+0x218ull), 4);
    x1_ = x13_;
    x9_ = XLD((R(1)+0x224ull), 4);
    x5_ = XLD((R(1)+0x244ull), 4);
    x4_ = XLD((R(1)+0x248ull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(1)+0x228ull), 4);
    XSTS((R(4)+0x8ull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, x6_);
    x6_ = XLD((R(1)+0x238ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0x21cull), 4));
    XSTS((R(4)+0x10ull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, x7_);
    x7_ = XLD((R(1)+0x234ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0x22cull), 4));
    XSTS((R(4)+0x18ull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, x15_);
    x15_ = x11_;
    x_MULSS(&x15_, XLD((R(1)+0x23cull), 4));
    x_MULSS(&x11_, XLD((R(1)+0x24cull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x240ull), 4));
    x3_ = XLD((R(1)+0x254ull), 4);
    x_ADDSS(&x15_, x0_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = XLD((R(1)+0x258ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x15_, x1_);
    x1_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x250ull), 4));
    x_SUBSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x140ull), x1_, 4);
    x1_ = x2_;
    x0_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x1_, x14_);
    x14_ = XLD((R(1)+0x31cull), 4);
    x12_ = x14_;
    x_MULSS(&x12_, XLD((R(1)+0x208ull), 4));
    x_SUBSS(&x0_, x1_);
    x1_ = XLD((R(1)+0x318ull), 4);
    XSTS((R(4)+0x140ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x204ull), 4));
    x_ADDSS(&x12_, x0_);
    x11_ = x14_;
    x0_ = x1_;
    x_MULSS(&x11_, x10_);
    { uint64_t a_ = R(14), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_MULSS(&x0_, x13_);
    x10_ = x14_;
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x13_ = XLDS((R(4)), 4);
    x_XORPS(&x13_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x10_, x8_);
    x0_ = x1_;
    XSTS((R(4)), x13_, 4);
    x_MULSS(&x0_, x9_);
    x8_ = x14_;
    x_MULSS(&x8_, x6_);
    x6_ = x14_;
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x6_, x4_);
    x4_ = XLDS((R(4)+0x1cull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x14_, x2_);
    x2_ = XLDS((R(4)+0x10ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x1_;
    XST(0x20b6a44ull, x13_, 4);
    x_MULSS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(1)+0x1fcull), 4);
    XST((R(1)+0x200ull), x0_, 4);
    x_ADDSS(&x14_, x1_);
    x0_ = XLD((R(1)+0x204ull), 4);
    x1_ = XLDS((R(4)+0x4ull), 4);
    XST((R(1)+0x208ull), x0_, 4);
    x_ADDSS(&x3_, x1_);
    x0_ = XLDS((R(4)+0xcull), 4);
    XST((R(1)+0x1fcull), x1_, 4);
    x_ADDSS(&x2_, x0_);
    x1_ = XLDS((R(4)+0x18ull), 4);
    XST((R(1)+0x204ull), x3_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x20cull)));
    XST((R(1)+0x20cull), x0_, 4);
    x0_ = XLDS((R(4)+0x14ull), 4);
    ST32((R(1)+0x210ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x1_, x0_);
    R(0) = (uint32_t)(LD32((R(1)+0x214ull)));
    XST((R(1)+0x214ull), x2_, 4);
    ST32((R(1)+0x218ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x21cull)));
    XST((R(1)+0x21cull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    ST32((R(1)+0x220ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, x4_);
    R(0) = (uint32_t)(LD32((R(1)+0x224ull)));
    XST((R(1)+0x224ull), x1_, 4);
    ST32((R(1)+0x228ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x22cull)));
    XST((R(1)+0x22cull), x4_, 4);
    x4_ = XLDS((R(4)+0x24ull), 4);
    ST32((R(1)+0x230ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x15_, x4_);
    R(0) = (uint32_t)(LD32((R(1)+0x234ull)));
    XST((R(1)+0x234ull), x0_, 4);
    ST32((R(1)+0x238ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x23cull)));
    ST32((R(1)+0x240ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x244ull)));
    XST((R(1)+0x23cull), x4_, 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    XST((R(1)+0x244ull), x15_, 4);
    ST32((R(1)+0x248ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24cull)));
    ST32((R(1)+0x250ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x254ull)));
    ST32((R(1)+0x258ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x24cull), x4_, 4);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x3_, x12_);
    x_ADDSS(&x2_, x11_);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x0_, x8_);
    XST((R(1)+0x254ull), x5_, 4);
    x_ADDSS(&x5_, x14_);
    XST((R(2)+0xfffffffffffffffcull), x3_, 4);
    x_ADDSS(&x15_, x6_);
    XST((R(2)), x2_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x0_, 4);
    XST((R(2)+0x10ull), x5_, 4);
    XST((R(2)+0xcull), x15_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bace88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bac8e0; }
    goto L_1bace8e;
L_1bace8e:
    goto L_1badbfc;
L_1bace93:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bad642; }
    goto L_1bace9c;
L_1bace9c:
    { uint64_t a_ = LD8((R(1)+0x48ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bad642; }
    goto L_1bacea6;
L_1bacea6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1badbfc; }
    goto L_1baceae;
L_1baceae:
    x10_ = XLD(0x20b6a44ull, 4);
    { uint64_t a_ = R(8), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_1bacec0;
L_1bacec0:
    x2_ = XLD((R(1)+0x2fcull), 4);
    x6_ = x10_;
    x3_ = XLD((R(1)+0x300ull), 4);
    x7_ = x10_;
    x4_ = XLD((R(1)+0x304ull), 4);
    x9_ = x10_;
    x_ADDSS(&x9_, XLD((R(14)), 4));
    x_ADDSS(&x6_, XLD((R(14)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x7_, XLD((R(14)+0xfffffffffffffffcull), 4));
    x12_ = XLD((R(1)+0x1fcull), 4);
    x1_ = x4_;
    x5_ = XLD((R(1)+0x200ull), 4);
    x0_ = x12_;
    x8_ = XLD((R(1)+0x20cull), 4);
    x13_ = XLD((R(1)+0x21cull), 4);
    x11_ = XLD((R(1)+0x230ull), 4);
    x15_ = XLD((R(1)+0x240ull), 4);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x7_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x14ull), x6_, 4);
    x6_ = XLD((R(1)+0x210ull), 4);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x22cull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x1_);
    XSTS((R(4)+0xcull), x7_, 4);
    x7_ = XLD((R(1)+0x220ull), 4);
    x1_ = x7_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x9_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x4ull), x9_, 4);
    x9_ = x10_;
    x_ADDSS(&x9_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x23cull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x9_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x38ull), x9_, 4);
    x9_ = x10_;
    x_ADDSS(&x9_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x24cull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x9_, x1_);
    x1_ = XLD((R(1)+0x250ull), 4);
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x40ull), x9_, 4);
    x9_ = x10_;
    x_ADDSS(&x9_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x25cull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x9_, x1_);
    x1_ = XLD((R(1)+0x260ull), 4);
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x48ull), x9_, 4);
    x9_ = x10_;
    x_ADDSS(&x9_, XLD((R(14)+0x10ull), 4));
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x9_, x0_);
    x_SUBSS(&x9_, x1_);
    XSTS((R(4)+0x2cull), x9_, 4);
    x14_ = XLD((R(1)+0x314ull), 4);
    x9_ = x10_;
    x_ADDSS(&x9_, XLD((R(14)+0x14ull), 4));
    x10_ = XLD((R(1)+0x310ull), 4);
    x0_ = XLD((R(1)+0x26cull), 4);
    x1_ = XLD((R(1)+0x270ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(1)+0x208ull), 4);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x30cull), 4);
    x3_ = x0_;
    XSTS((R(4)+0x140ull), x0_, 4);
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x9_, x1_);
    XSTS((R(4)), x4_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0x204ull), 4));
    XSTS((R(4)+0x30ull), x9_, 4);
    x9_ = XLD((R(1)+0x308ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x12_ = XLD((R(1)+0x218ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x140ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(1)+0x214ull), 4);
    x6_ = XLD((R(1)+0x244ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x10_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(1)+0x228ull), 4);
    XSTS((R(4)+0x10ull), x3_, 4);
    x3_ = XLD((R(1)+0x248ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    XSTS((R(4)+0x1cull), x3_, 4);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x224ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x13_);
    XSTS((R(4)+0x8ull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x2_, x7_);
    x7_ = XLD((R(1)+0x238ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x234ull), 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0x22cull), 4));
    XSTS((R(4)+0x34ull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x1_);
    x1_ = x6_;
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0x23cull), 4));
    XSTS((R(4)+0x3cull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x2_, x0_);
    x5_ = XLD((R(1)+0x258ull), 4);
    x0_ = x3_;
    x13_ = XLD((R(1)+0x264ull), 4);
    x15_ = x4_;
    x_MULSS(&x15_, XLD((R(1)+0x250ull), 4));
    x4_ = XLD((R(1)+0x268ull), 4);
    x3_ = XLD((R(1)+0x274ull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x254ull), 4);
    XSTS((R(4)+0x18ull), x1_, 4);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0x24cull), 4));
    x_ADDSS(&x15_, x0_);
    XSTS((R(4)+0x44ull), x2_, 4);
    x2_ = XLD((R(1)+0x278ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x15_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x10_, x3_);
    x_SUBSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x140ull), 4);
    x11_ = x0_;
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0x25cull), 4));
    x_MULSS(&x9_, XLD((R(1)+0x26cull), 4));
    x_MULSS(&x11_, XLD((R(1)+0x260ull), 4));
    x_ADDSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x14_, x2_);
    x_SUBSS(&x11_, x1_);
    x1_ = XLD((R(1)+0x318ull), 4);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x13_, x1_);
    x_SUBSS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x270ull), 4));
    x_ADDSS(&x0_, x9_);
    x9_ = XLD((R(1)+0x31cull), 4);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x8_, x9_);
    x_SUBSS(&x0_, x10_);
    x_MULSS(&x7_, x9_);
    x10_ = XLD((R(1)+0x204ull), 4);
    x_MULSS(&x5_, x9_);
    x_SUBSS(&x0_, x14_);
    x_MULSS(&x4_, x9_);
    x14_ = XLDS((R(4)), 4);
    x_MULSS(&x14_, x9_);
    XSTS((R(4)+0x140ull), x0_, 4);
    x_ADDSS(&x13_, x4_);
    x0_ = x10_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)), x14_, 4);
    x_ADDSS(&x0_, x5_);
    x14_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x14_, x1_);
    x_ADDSS(&x14_, x12_);
    x12_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x12_, x1_);
    x_ADDSS(&x12_, x8_);
    x8_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x8_, x7_);
    x7_ = XLDS((R(4)+0x1cull), 4);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x9_, x2_);
    x2_ = XLD(0x20b6a44ull, 4);
    x_ADDSS(&x7_, x6_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x9_, x1_);
    x1_ = XLD((R(1)+0x1fcull), 4);
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XST((R(1)+0x200ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(1)+0x208ull), x10_, 4);
    x1_ = XLDS((R(4)+0xcull), 4);
    x6_ = XLDS((R(4)+0x40ull), 4);
    x5_ = XLDS((R(4)+0x10ull), 4);
    x4_ = XLDS((R(4)+0x8ull), 4);
    x3_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x4_, x1_);
    x10_ = XLDS((R(4)+0x140ull), 4);
    XST(0x20b6a44ull, x2_, 4);
    x2_ = XLDS((R(4)+0x14ull), 4);
    XST((R(1)+0x1fcull), x2_, 4);
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x14_, x4_);
    XST((R(1)+0x204ull), x5_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x20cull)));
    XST((R(1)+0x20cull), x1_, 4);
    ST32((R(1)+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x214ull)));
    XST((R(1)+0x214ull), x4_, 4);
    ST32((R(1)+0x218ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x21cull)));
    x1_ = XLDS((R(4)+0x4ull), 4);
    XST((R(1)+0x21cull), x1_, 4);
    x_ADDSS(&x3_, x1_);
    ST32((R(1)+0x220ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x224ull)));
    x1_ = XLDS((R(4)+0x38ull), 4);
    ST32((R(1)+0x228ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0x224ull), x3_, 4);
    x_ADDSS(&x12_, x3_);
    R(0) = (uint32_t)(LD32((R(1)+0x22cull)));
    XST((R(1)+0x22cull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    ST32((R(1)+0x230ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x1_, x6_);
    R(0) = (uint32_t)(LD32((R(1)+0x234ull)));
    x_ADDSS(&x8_, x2_);
    XST((R(1)+0x234ull), x2_, 4);
    ST32((R(1)+0x238ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x23cull)));
    XST((R(1)+0x23cull), x6_, 4);
    x6_ = XLDS((R(4)+0x48ull), 4);
    ST32((R(1)+0x240ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x15_, x6_);
    R(0) = (uint32_t)(LD32((R(1)+0x244ull)));
    XST((R(1)+0x244ull), x1_, 4);
    ST32((R(1)+0x248ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24cull)));
    XST((R(1)+0x24cull), x6_, 4);
    x6_ = XLDS((R(4)+0x2cull), 4);
    ST32((R(1)+0x250ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x11_, x6_);
    R(0) = (uint32_t)(LD32((R(1)+0x254ull)));
    XST((R(1)+0x254ull), x15_, 4);
    ST32((R(1)+0x258ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x25cull)));
    XST((R(1)+0x25cull), x6_, 4);
    x6_ = XLDS((R(4)+0x30ull), 4);
    ST32((R(1)+0x260ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x10_, x6_);
    R(0) = (uint32_t)(LD32((R(1)+0x264ull)));
    XST((R(1)+0x264ull), x11_, 4);
    ST32((R(1)+0x268ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x26cull)));
    XST((R(1)+0x26cull), x6_, 4);
    x6_ = XLDS((R(4)), 4);
    ST32((R(1)+0x270ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x6_, x5_);
    R(0) = (uint32_t)(LD32((R(1)+0x274ull)));
    XST((R(1)+0x274ull), x10_, 4);
    ST32((R(1)+0x278ull), (uint64_t)(uint32_t)R(0));
    XST((R(8)), x14_, 4);
    XST((R(8)+0xfffffffffffffffcull), x6_, 4);
    XST((R(8)+0x4ull), x12_, 4);
    XST((R(8)+0x8ull), x8_, 4);
    x_ADDSS(&x9_, x10_);
    x10_ = XLD(0x20b6a44ull, 4);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x0_, x15_);
    x_ADDSS(&x13_, x11_);
    XST((R(8)+0x18ull), x9_, 4);
    XST((R(8)+0xcull), x7_, 4);
    XST((R(8)+0x10ull), x0_, 4);
    XST((R(8)+0x14ull), x13_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bad637ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bacec0; }
    goto L_1bad63d;
L_1bad63d:
    goto L_1badbfc;
L_1bad642:
    STS64((R(4)+0x100ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1badbf4; }
    goto L_1bad655;
L_1bad655:
    x6_ = XLDS(0x1f70010ull, 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x120ull), R(3));
    R(11) = R(2);
    STS64((R(4)+0x128ull), R(5));
    R(3) = (R(2)+R(2));
    STS64((R(4)+0x138ull), R(7));
    R(7) = (R(2)+R(2)*2);
    STS64((R(4)+0xf8ull), R(13));
    R(13) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    STS64((R(4)+0xf0ull), R(15));
    R(15) = (uint32_t)((R(2)*4));
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(10));
    goto L_1bad6c0;
L_1bad6c0:
    R(0) = (uint32_t)(LD16((R(1)+0x48ull)));
    R(2) = (R(14)+R(12)*4);
    R(9) = (R(8)+R(12)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bad734; }
    goto L_1bad6d1;
L_1bad6d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bad707; }
    goto L_1bad6d6;
L_1bad6d6:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    goto L_1bad6e0;
L_1bad6e0:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(11)*4)));
    ST32((R(9)+R(11)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(3)*4)));
    ST32((R(9)+R(3)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(7)*4)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(9)+R(7)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bad705ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bad6e0; }
    goto L_1bad707;
L_1bad707:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1badba6; }
    goto L_1bad712;
L_1bad712:
    R(10) = (R(11)*4);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1bad720;
L_1bad720:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(2)+R(9)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bad72dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bad720; }
    goto L_1bad72f;
L_1bad72f:
    goto L_1badba6;
L_1bad734:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1badaa0; }
    goto L_1bad73d;
L_1bad73d:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(5) = (R(1)+0x2fcull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    goto L_1bad751;
L_1bad751:
    x0_ = XLD(0x20b6a40ull, 4);
    x4_ = x0_;
    x_XORPS(&x0_, x6_);
    x_ADDSS(&x4_, XLD((R(2)), 4));
    XST(0x20b6a40ull, x0_, 4);
    x3_ = XLD((R(1)+R(8)*8+0x1fcull), 4);
    x2_ = XLD((R(1)+R(8)*8+0x200ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x4_, XLD((R(5)), 4));
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(5)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x8ull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x2_, XLD((R(5)+0x10ull), 4));
    XST((R(1)+R(8)*8+0x200ull), x3_, 4);
    x3_ = XLD((R(1)+R(8)*8+0x204ull), 4);
    x_SUBSS(&x4_, x1_);
    x0_ = x3_;
    XST((R(1)+R(8)*8+0x1fcull), x4_, 4);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x0_, XLD((R(5)+0x14ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(1)+R(8)*8+0x208ull), 4);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(5)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x18ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x1cull), 4));
    XST((R(1)+R(8)*8+0x208ull), x3_, 4);
    x_SUBSS(&x5_, x1_);
    XST((R(1)+R(8)*8+0x204ull), x5_, 4);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x0_, x2_);
    XST((R(9)), x0_, 4);
    x0_ = XLD(0x20b6a40ull, 4);
    x4_ = x0_;
    x_XORPS(&x0_, x6_);
    x_ADDSS(&x4_, XLD((R(2)+R(11)*4), 4));
    XST(0x20b6a40ull, x0_, 4);
    x3_ = XLD((R(1)+R(8)*8+0x1fcull), 4);
    x2_ = XLD((R(1)+R(8)*8+0x200ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x4_, XLD((R(5)), 4));
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(5)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x8ull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x2_, XLD((R(5)+0x10ull), 4));
    XST((R(1)+R(8)*8+0x200ull), x3_, 4);
    x3_ = XLD((R(1)+R(8)*8+0x204ull), 4);
    x_SUBSS(&x4_, x1_);
    x0_ = x3_;
    XST((R(1)+R(8)*8+0x1fcull), x4_, 4);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x0_, XLD((R(5)+0x14ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(1)+R(8)*8+0x208ull), 4);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(5)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x18ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x1cull), 4));
    XST((R(1)+R(8)*8+0x208ull), x3_, 4);
    x_SUBSS(&x5_, x1_);
    XST((R(1)+R(8)*8+0x204ull), x5_, 4);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x0_, x2_);
    XST((R(9)+R(11)*4), x0_, 4);
    x0_ = XLD(0x20b6a40ull, 4);
    x4_ = x0_;
    x_XORPS(&x0_, x6_);
    x_ADDSS(&x4_, XLD((R(2)+R(3)*4), 4));
    XST(0x20b6a40ull, x0_, 4);
    x3_ = XLD((R(1)+R(8)*8+0x1fcull), 4);
    x_MULSS(&x4_, XLD((R(5)), 4));
    x2_ = XLD((R(1)+R(8)*8+0x200ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(5)+0x8ull), 4));
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(5)+0xcull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x2_, XLD((R(5)+0x10ull), 4));
    XST((R(1)+R(8)*8+0x200ull), x3_, 4);
    x3_ = XLD((R(1)+R(8)*8+0x204ull), 4);
    x_SUBSS(&x4_, x1_);
    x0_ = x3_;
    XST((R(1)+R(8)*8+0x1fcull), x4_, 4);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x0_, XLD((R(5)+0x14ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(1)+R(8)*8+0x208ull), 4);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(5)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x18ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x1cull), 4));
    XST((R(1)+R(8)*8+0x208ull), x3_, 4);
    x_SUBSS(&x5_, x1_);
    XST((R(1)+R(8)*8+0x204ull), x5_, 4);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x0_, x2_);
    XST((R(9)+R(3)*4), x0_, 4);
    x0_ = XLD(0x20b6a40ull, 4);
    x4_ = x0_;
    x_XORPS(&x0_, x6_);
    x_ADDSS(&x4_, XLD((R(2)+R(7)*4), 4));
    XST(0x20b6a40ull, x0_, 4);
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(1)+R(8)*8+0x200ull), 4);
    x3_ = XLD((R(1)+R(8)*8+0x1fcull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(5)+0x8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0x4ull), 4));
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(5)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(5)), 4));
    x_MULSS(&x2_, XLD((R(5)+0x10ull), 4));
    x_SUBSS(&x4_, x0_);
    XST((R(1)+R(8)*8+0x200ull), x3_, 4);
    x_SUBSS(&x4_, x1_);
    XST((R(1)+R(8)*8+0x1fcull), x4_, 4);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(1)+R(8)*8+0x204ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+0x14ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(1)+R(8)*8+0x208ull), 4);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(5)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x18ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+0x1cull), 4));
    XST((R(1)+R(8)*8+0x208ull), x4_, 4);
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x0_, x5_);
    XST((R(1)+R(8)*8+0x204ull), x5_, 4);
    x_ADDSS(&x0_, x2_);
    XST((R(9)+R(7)*4), x0_, 4);
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bada9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bad751; }
    goto L_1badaa0;
L_1badaa0:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1badba6; }
    goto L_1badaab;
L_1badaab:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(15) = (R(1)+0x2fcull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(5) = (R(11)*4);
    goto L_1badac0;
L_1badac0:
    x0_ = XLD(0x20b6a40ull, 4);
    x4_ = x0_;
    x_XORPS(&x0_, x6_);
    x_ADDSS(&x4_, XLD((R(2)), 4));
    XST(0x20b6a40ull, x0_, 4);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(1)+R(8)*8+0x200ull), 4);
    x3_ = XLD((R(1)+R(8)*8+0x1fcull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(15)+0x8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(15)+0x4ull), 4));
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(15)), 4));
    x_MULSS(&x2_, XLD((R(15)+0x10ull), 4));
    x_SUBSS(&x4_, x0_);
    XST((R(1)+R(8)*8+0x200ull), x3_, 4);
    x_SUBSS(&x4_, x1_);
    XST((R(1)+R(8)*8+0x1fcull), x4_, 4);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(1)+R(8)*8+0x204ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(1)+R(8)*8+0x208ull), 4);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(15)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(15)+0x18ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(1)+R(8)*8+0x208ull), x4_, 4);
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x0_, x5_);
    XST((R(1)+R(8)*8+0x204ull), x5_, 4);
    x_ADDSS(&x0_, x2_);
    XST((R(9)), x0_, 4);
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1badba0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1badac0; }
    goto L_1badba6;
L_1badba6:
    R(15) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(4)+0x130ull));
    R(10) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x140ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1badbc6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bad6c0; }
    goto L_1badbcc;
L_1badbcc:
    R(15) = LDS64((R(4)+0xf0ull));
    R(13) = LDS64((R(4)+0xf8ull));
    R(7) = LDS64((R(4)+0x138ull));
    R(5) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x120ull));
    goto L_1badbf4;
L_1badbf4:
    R(12) = LDS64((R(4)+0x100ull));
    goto L_1badbfc;
L_1badbfc:
    x13_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x108ull);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1badc50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1badc50:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1badc70(c); return;
}

void F_1badc70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1badc70:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(8);
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1badca1; }
    goto L_1badc8e;
L_1badc8e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1badca1:
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    STS64((R(4)+0x88ull), R(15));
    R(15) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLDS(0x1f6dedcull, 4);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLDS(0x1f6d95cull, 4);
    goto L_1badcf0;
L_1badcf0:
    x1_ = XLD((R(3)+0x1e0ull), 4);
    x2_ = XLD((R(3)+0x1e4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_NE(&F)) { goto L_1badd1a; }
    goto L_1badd05;
L_1badd05:
    x0_ = XLD((R(3)+0x1ecull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x1e8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1bade19; }
    goto L_1badd1a;
L_1badd1a:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    x3_ = XLD((R(3)+0x1e8ull), 4);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x3_, x7_);
    if (CC_AE(&F)) { goto L_1badd43; }
    goto L_1badd30;
L_1badd30:
    x_ADDSS(&x1_, x6_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    XST((R(3)+0x1e0ull), x1_, 4);
    if (CC_B(&F)) { goto L_1badd5e; }
    goto L_1badd41;
L_1badd41:
    goto L_1badd56;
L_1badd43:
    if (CC_BE(&F)) { goto L_1badd5e; }
    goto L_1badd45;
L_1badd45:
    x_SUBSS(&x1_, x6_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    XST((R(3)+0x1e0ull), x1_, 4);
    if (CC_A(&F)) { goto L_1badd5e; }
    goto L_1badd56;
L_1badd56:
    XST((R(3)+0x1e0ull), x2_, 4);
    goto L_1badd5e;
L_1badd5e:
    x0_ = XLD((R(3)+0x1e8ull), 4);
    x1_ = XLD((R(3)+0x1ecull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1badd86; }
    goto L_1badd73;
L_1badd73:
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XST((R(3)+0x1e8ull), x0_, 4);
    if (CC_B(&F)) { goto L_1badda1; }
    goto L_1badd84;
L_1badd84:
    goto L_1badd99;
L_1badd86:
    if (CC_BE(&F)) { goto L_1badda1; }
    goto L_1badd88;
L_1badd88:
    x_SUBSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XST((R(3)+0x1e8ull), x0_, 4);
    if (CC_A(&F)) { goto L_1badda1; }
    goto L_1badd99;
L_1badd99:
    XST((R(3)+0x1e8ull), x1_, 4);
    goto L_1badda1;
L_1badda1:
    x2_ = XLD((R(3)+0x1e8ull), 4);
    R(1) = R(3);
    x1_ = XLD((R(3)+0x1e0ull), 4);
    R(4) -= 8; STS64(R(4), 0x1baddb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1badf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = R(6);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1baddceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1bac500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(5)*4);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1badde0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1badcf0; }
    goto L_1badde6;
L_1badde6:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1badde8;
L_1badde8:
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(15) = LDS64((R(4)+0x88ull));
    R(5) = LDS64((R(4)+0x80ull));
    x8_ = XLDS((R(4)+0x30ull), 16);
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1bade19:
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bade42; }
    goto L_1bade2a;
L_1bade2a:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = R(7);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bade40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bade40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1badde6;
L_1bade42:
    x0_ = XLD((R(3)+0x1e8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x1f0ull), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bade51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bade2a; }
    goto L_1bade53;
L_1bade53:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1badea7; }
    goto L_1bade58;
L_1bade58:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(6);
    R(7) = R(5);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bade70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bade72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1badde6; }
    goto L_1bade78;
L_1bade78:
    { uint64_t a_ = R(3), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bade90;
L_1bade90:
    ST64((R(3)+0xfffffffffffffffcull), R(0));
    ST64((R(3)+0x4ull), R(0));
    R(3) = (R(3)+0x10ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1badea0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bade90; }
    goto L_1badea2;
L_1badea2:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1badea2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1badde6;
L_1badea7:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = R(6);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1badebcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1bac500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1badebcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1badde8;
}

void F_1baded0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_1baded0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1badf02; }
    goto L_1badee2;
L_1badee2:
    x0_ = XLD((R(0)+0x1f0ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(0)+0x1ecull), x2_, 4);
    if (CC_B(&F)) { goto L_1badf0f; }
    goto L_1badef7;
L_1badef7:
    XST((R(0)+0x1ecull), x0_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1badf02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1badf0f; }
    goto L_1badf07;
L_1badf07:
    XST((R(0)+0x1e4ull), x2_, 4);
    goto L_1badf0f;
L_1badf0f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_1badf20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1badf20:
    R(11) = R(4);
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(15) = R(1);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = x1_;
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1bae1cf; }
    goto L_1badf51;
L_1badf51:
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0xfffffffffffffff0ull), R(6));
    R(6) = (R(1)+0x300ull);
    ST64((R(11)+0xffffffffffffffe8ull), R(7));
    ST64((R(11)+0xffffffffffffffe0ull), R(12));
    ST64((R(11)+0xffffffffffffffd8ull), R(14));
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(0)+0x7c8ull), 4);
    x_CVTDQ2PS(&x9_, x9_);
    ST32((R(11)+0x8ull), 0x3f800000ull);
    ST32((R(11)+0xcull), 0x3f800000ull);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    x0_ = x9_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1badfbe; }
    goto L_1badfb3;
L_1badfb3:
    x2_ = x0_;
    x_SUBSS(&x2_, XLDS(0x1f6dedcull, 4));
    goto L_1badfbe;
L_1badfbe:
    x_MULSS(&x2_, XLDS(0x1f6dda0ull, 4));
    x_DIVSS(&x2_, x9_);
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1badfd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x9_;
    R(14) = (R(4)+0xe0ull);
    x_MULSS(&x1_, XLDS(0x1f6dca8ull, 4));
    R(3) = (R(15)+0x1f4ull);
    R(7) = (R(15)+0x330ull);
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    x10_ = x6_;
    R(5) = (R(4)+0xe0ull);
    x_DIVSS(&x10_, x7_);
    R(12) = (uint32_t)(0x2ull);
    x_MULSS(&x0_, x1_);
    x8_ = x6_;
    x7_ = x6_;
    x_XORPS(&x11_, x11_);
    x2_ = x0_;
    x_MULSS(&x2_, x0_);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x2_);
    goto L_1bae030;
L_1bae030:
    STS64((R(4)+0x48ull), R(6));
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x1_ = x8_;
    R(1) = R(15);
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(7)+0xfffffffffffffff4ull), 4));
    XSTS((R(4)+0x40ull), x9_, 4);
    x_MULSS(&x0_, x7_);
    STS64((R(4)+0x38ull), R(5));
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(7)+0xfffffffffffffff0ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1bae08bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1bac0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_1bae14f; }
    goto L_1bae099;
L_1bae099:
    x2_ = XLD((R(14)+R(3)+0xfffffffffffffe0cull), 4);
    R(0) = (R(3)+0x18ull);
    R(1) = (uint32_t)(0x2ull);
    goto L_1bae0b0;
L_1bae0b0:
    R(0) = (R(0)+0x80ull);
    x0_ = x2_;
    x1_ = x2_;
    x_DIVSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffff70ull), 4));
    XST((R(0)+0xffffffffffffff70ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x1_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffff80ull), 4));
    XST((R(0)+0xffffffffffffff80ull), x1_, 4);
    x1_ = x2_;
    x_DIVSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffff90ull), 4));
    XST((R(0)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x1_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffa0ull), 4));
    XST((R(0)+0xffffffffffffffa0ull), x1_, 4);
    x1_ = x2_;
    x_DIVSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffb0ull), 4));
    XST((R(0)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x1_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    XST((R(0)+0xffffffffffffffc0ull), x1_, 4);
    x1_ = x2_;
    x_DIVSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffd0ull), 4));
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffe0ull), 4));
    XST((R(0)+0xffffffffffffffe0ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1bae149ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1bae0b0; }
    goto L_1bae14f;
L_1bae14f:
    x0_ = XLD((R(14)+R(3)+0xfffffffffffffe0cull), 4);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(3)), x0_, 4);
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULSS(&x6_, x0_);
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1bae175ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1bae030; }
    goto L_1bae17b;
L_1bae17b:
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    R(14) = LDS64((R(4)+0xb0ull));
    R(12) = LDS64((R(4)+0xb8ull));
    R(7) = LDS64((R(4)+0xc0ull));
    R(6) = LDS64((R(4)+0xc8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0xe8ull));
    XST((R(15)+0x2fcull), x6_, 4);
    goto L_1bae1cf;
L_1bae1cf:
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1bae1f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1bae1f0:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1bae210(c); return;
}

void F_1bae210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x1_ = c->x[1], x2_ = c->x[2];
L_1bae210:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64(0x20b4960ull, R(0));
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(1)+0x108ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bae26b; }
    goto L_1bae23e;
L_1bae23e:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1bae240;
L_1bae240:
    R(0) = LD64((R(3)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(3)));
    R(1) = R(3);
    x2_ = XLD((R(0)+R(6)+0x8ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1bae259ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bae2b7; }
    goto L_1bae25d;
L_1bae25d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bae269ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bae240; }
    goto L_1bae26b;
L_1bae26b:
    R(0) = (R(3)+0x1f0ull);
    R(1) = (uint32_t)(0x10ull);
    goto L_1bae280;
L_1bae280:
    ST64((R(0)), R(5));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bae28bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bae280; }
    goto L_1bae28d;
L_1bae28d:
    x1_ = XLD((R(3)+0x1e4ull), 4);
    R(1) = R(3);
    x2_ = XLD((R(3)+0x1ecull), 4);
    XST((R(3)+0x1e0ull), x1_, 4);
    XST((R(3)+0x1e8ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1bae2b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; F_1baf000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bae2b7;
L_1bae2b7:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1bae2d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1bae2d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b6ac0ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1bae2e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3ee40ull;
    R(1) = 0x20b6ac0ull;
    R(4) -= 8; STS64(R(4), 0x1bae2fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x1bae3a0ull;
    ST32(0x20b6ae0ull, 0x10100ull);
    ST64(0x20b6b00ull, R(1));
    R(0) = 0x1bae1f0ull;
    R(1) = 0x20b6a50ull;
    ST64(0x20b6ae8ull, R(0));
    ST64(0x20b6b18ull, R(1));
    R(0) = 0x1baefa0ull;
    R(1) = 0x1baefd0ull;
    ST64(0x20b6af8ull, R(0));
    ST64(0x20b6b20ull, R(1));
    R(0) = 0x20b6ac0ull;
    R(1) = 0x1bac490ull;
    ST32(0x20b6b10ull, 0x2ull);
    ST64(0x20b6b28ull, R(1));
    R(1) = 0x501fa0ull;
    ST64(0x20b6b80ull, R(1));
    ST32(0x20b6b64ull, 0x4ull);
    ST64(0x20b6b68ull, 0x280ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1bae3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1bae3a0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1bae3c0(c); return;
}

void F_1bae3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1bae3c0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baef12; }
    goto L_1bae3e4;
L_1bae3e4:
    x1_ = XLD((R(1)+0x1e4ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0x1e0ull), 4)).f[0]);
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0x20ull), R(13));
    if (CC_NE(&F)) { goto L_1bae40e; }
    goto L_1bae3fd;
L_1bae3fd:
    x0_ = XLD((R(1)+0x1ecull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x1e8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1bae42b; }
    goto L_1bae40e;
L_1bae40e:
    x2_ = XLD((R(1)+0x1ecull), 4);
    XST((R(1)+0x1e8ull), x2_, 4);
    XST((R(1)+0x1e0ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1bae42bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1baf000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1bae42b;
L_1bae42b:
    R(13) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(12) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bae469; }
    goto L_1bae44b;
L_1bae44b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(8) = R(5);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(2) = R(14);
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bae464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1baef02;
L_1bae469:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x120ull), R(7));
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x270ull), 4)).f[0]);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    if (CC_NE(&F)) { goto L_1bae4e2; }
    goto L_1bae480;
L_1bae480:
    x0_ = XLDS(0x1f6dca8ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x274ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1bae4e2; }
    goto L_1bae491;
L_1bae491:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x278ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1bae4e2; }
    goto L_1bae4a2;
L_1bae4a2:
    R(8) = R(5);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bae4b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baeefa; }
    goto L_1bae4c0;
L_1bae4c0:
    { uint64_t a_ = R(3), b_ = 0x1f4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bae4d0;
L_1bae4d0:
    ST64((R(3)+0xfffffffffffffffcull), R(0));
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bae4dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bae4d0; }
    goto L_1bae4dd;
L_1bae4dd:
    goto L_1baeefa;
L_1bae4e2:
    XSTS((R(4)+0xe0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x8_, 16);
    XSTS((R(4)+0xb0ull), x9_, 16);
    XSTS((R(4)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x90ull), x11_, 16);
    XSTS((R(4)+0x80ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bae5cf; }
    goto L_1bae53a;
L_1bae53a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baedb3; }
    goto L_1bae543;
L_1bae543:
    x4_ = XLD((R(3)+0x1f0ull), 4);
    x3_ = XLD((R(3)+0x1f4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bae5ba; }
    goto L_1bae557;
L_1bae557:
    x5_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    x2_ = XLD(0x20b6b90ull, 4);
    goto L_1bae570;
L_1bae570:
    x_MULSS(&x3_, XLD((R(3)+0x278ull), 4));
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(14)+R(6)), 4));
    x0_ = x4_;
    x_XORPS(&x2_, x5_);
    x_MULSS(&x0_, XLD((R(3)+0x274ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x270ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x3_);
    x3_ = x4_;
    XST((R(6)), x1_, 4);
    x4_ = x1_;
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bae5b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bae570; }
    goto L_1bae5b2;
L_1bae5b2:
    XST(0x20b6b90ull, x2_, 4);
    goto L_1bae5ba;
L_1bae5ba:
    XST((R(3)+0x1f0ull), x4_, 4);
    XST((R(3)+0x1f4ull), x3_, 4);
    goto L_1baeeab;
L_1bae5cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bae6e7; }
    goto L_1bae5d9;
L_1bae5d9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baedb3; }
    goto L_1bae5e5;
L_1bae5e5:
    x7_ = XLD((R(3)+0x1f0ull), 4);
    x9_ = XLD((R(3)+0x1f4ull), 4);
    x8_ = XLD((R(3)+0x1f8ull), 4);
    x10_ = XLD((R(3)+0x1fcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bae6bf; }
    goto L_1bae610;
L_1bae610:
    x11_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD(0x20b6b90ull, 4);
    goto L_1bae630;
L_1bae630:
    x3_ = XLD((R(3)+0x274ull), 4);
    x5_ = x6_;
    x_ADDSS(&x5_, XLD((R(14)), 4));
    x2_ = XLD((R(3)+0x270ull), 4);
    x0_ = x3_;
    x4_ = XLD((R(3)+0x278ull), 4);
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x10_);
    x9_ = x7_;
    x0_ = x6_;
    x10_ = x8_;
    x_ADDSS(&x0_, XLD((R(14)+0x4ull), 4));
    x_ADDSS(&x5_, x1_);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_XORPS(&x6_, x11_);
    x_MULSS(&x0_, x2_);
    XST((R(6)), x5_, 4);
    x7_ = x5_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x4_);
    XST((R(6)+0x4ull), x0_, 4);
    x8_ = x0_;
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bae6b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bae630; }
    goto L_1bae6b7;
L_1bae6b7:
    XST(0x20b6b90ull, x6_, 4);
    goto L_1bae6bf;
L_1bae6bf:
    XST((R(3)+0x1f0ull), x7_, 4);
    XST((R(3)+0x1f4ull), x9_, 4);
    XST((R(3)+0x1f8ull), x8_, 4);
    XST((R(3)+0x1fcull), x10_, 4);
    goto L_1baeeab;
L_1bae6e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bae9b4; }
    goto L_1bae6f1;
L_1bae6f1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baedb3; }
    goto L_1bae6fd;
L_1bae6fd:
    x5_ = XLD((R(3)+0x204ull), 4);
    x6_ = XLD((R(3)+0x20cull), 4);
    x7_ = XLD((R(3)+0x214ull), 4);
    x1_ = XLD((R(3)+0x218ull), 4);
    x0_ = XLD((R(3)+0x21cull), 4);
    x11_ = XLD((R(3)+0x1f0ull), 4);
    x2_ = XLD((R(3)+0x1f4ull), 4);
    x12_ = XLD((R(3)+0x1f8ull), 4);
    x3_ = XLD((R(3)+0x1fcull), 4);
    x13_ = XLD((R(3)+0x200ull), 4);
    x14_ = XLD((R(3)+0x208ull), 4);
    x15_ = XLD((R(3)+0x210ull), 4);
    XSTS((R(4)+0x34ull), x5_, 4);
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x2cull), x7_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x128ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bae94a; }
    goto L_1bae78b;
L_1bae78b:
    x10_ = XLD(0x20b6b90ull, 4);
    R(1) = (R(6)+0x8ull);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (R(14)+0x8ull);
    goto L_1bae7a0;
L_1bae7a0:
    x6_ = XLD((R(3)+0x274ull), 4);
    x9_ = x10_;
    x5_ = XLD((R(3)+0x270ull), 4);
    x0_ = x6_;
    x7_ = XLD((R(3)+0x278ull), 4);
    x8_ = x10_;
    x_ADDSS(&x9_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x8_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, x11_);
    x1_ = x7_;
    x_MULSS(&x1_, x2_);
    x4_ = x10_;
    x_ADDSS(&x4_, XLD((R(0)), 4));
    x_MULSS(&x9_, x5_);
    x2_ = x10_;
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x8_, x5_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x4_, x5_);
    x0_ = x6_;
    XSTS((R(4)+0x24ull), x11_, 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x2_, x5_);
    x1_ = x7_;
    XSTS((R(4)+0x20ull), x12_, 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x8_, x0_);
    x0_ = x6_;
    x3_ = x10_;
    x_ADDSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, x13_);
    x11_ = x9_;
    x_ADDSS(&x8_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, x5_);
    x0_ = x6_;
    x12_ = x8_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_ADDSS(&x0_, XLD((R(0)+0xcull), 4));
    x_XORPS(&x10_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    XST((R(1)+0xfffffffffffffffcull), x8_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x2cull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x128ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x5_ = x13_;
    x_MULSS(&x6_, x1_);
    x13_ = x4_;
    XSTS((R(4)+0x128ull), x1_, 4);
    XST((R(1)), x4_, 4);
    x_ADDSS(&x0_, x6_);
    XST((R(1)+0x4ull), x3_, 4);
    x6_ = x14_;
    XST((R(1)+0x8ull), x2_, 4);
    XST((R(0)+R(6)+0xfffffffffffffff8ull), x9_, 4);
    x14_ = x3_;
    XSTS((R(4)+0x34ull), x5_, 4);
    XSTS((R(4)+0x30ull), x6_, 4);
    x_ADDSS(&x0_, x7_);
    x7_ = x15_;
    XSTS((R(4)+0x2cull), x7_, 4);
    x15_ = x2_;
    XST((R(1)+0xcull), x0_, 4);
    x1_ = x0_;
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x28ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = XLDS((R(4)+0x24ull), 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bae932ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bae7a0; }
    goto L_1bae938;
L_1bae938:
    x0_ = XLDS((R(4)+0x128ull), 4);
    XST(0x20b6b90ull, x10_, 4);
    goto L_1bae94a;
L_1bae94a:
    XST((R(3)+0x1f0ull), x11_, 4);
    XST((R(3)+0x1f4ull), x2_, 4);
    XST((R(3)+0x1f8ull), x12_, 4);
    XST((R(3)+0x1fcull), x3_, 4);
    XST((R(3)+0x200ull), x13_, 4);
    XST((R(3)+0x204ull), x5_, 4);
    XST((R(3)+0x208ull), x14_, 4);
    XST((R(3)+0x20cull), x6_, 4);
    XST((R(3)+0x210ull), x15_, 4);
    XST((R(3)+0x214ull), x7_, 4);
    XST((R(3)+0x218ull), x1_, 4);
    XST((R(3)+0x21cull), x0_, 4);
    goto L_1baeeab;
L_1bae9b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baedb3; }
    goto L_1bae9be;
L_1bae9be:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baedb3; }
    goto L_1bae9c7;
L_1bae9c7:
    x0_ = XLD((R(3)+0x210ull), 4);
    x8_ = XLD((R(3)+0x228ull), 4);
    x3_ = XLD((R(3)+0x1f0ull), 4);
    x4_ = XLD((R(3)+0x1f8ull), 4);
    x5_ = XLD((R(3)+0x200ull), 4);
    x9_ = XLD((R(3)+0x208ull), 4);
    x6_ = XLD((R(3)+0x220ull), 4);
    x7_ = XLD((R(3)+0x224ull), 4);
    x13_ = XLD((R(3)+0x1f4ull), 4);
    x14_ = XLD((R(3)+0x1fcull), 4);
    x15_ = XLD((R(3)+0x204ull), 4);
    x1_ = XLD((R(3)+0x20cull), 4);
    x2_ = XLD((R(3)+0x214ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(3)+0x218ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD((R(3)+0x21cull), 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    x8_ = XLD((R(3)+0x22cull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x128ull), x3_, 4);
    XSTS((R(4)+0x38ull), x4_, 4);
    XSTS((R(4)+0x20ull), x5_, 4);
    XSTS((R(4)+0x34ull), x9_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baed17; }
    goto L_1baea9d;
L_1baea9d:
    x12_ = XLD(0x20b6b90ull, 4);
    R(1) = (R(6)+0x8ull);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (R(14)+0x8ull);
    goto L_1baeab1;
L_1baeab1:
    x7_ = XLD((R(3)+0x270ull), 4);
    x0_ = x3_;
    x8_ = XLD((R(3)+0x274ull), 4);
    x11_ = x12_;
    x9_ = XLD((R(3)+0x278ull), 4);
    x10_ = x12_;
    x_ADDSS(&x11_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x10_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, x8_);
    x6_ = x12_;
    x_ADDSS(&x6_, XLD((R(0)), 4));
    x_MULSS(&x1_, x9_);
    x3_ = x12_;
    x_ADDSS(&x3_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x2_, x9_);
    x_MULSS(&x11_, x7_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x6_, x7_);
    x0_ = x4_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x8_);
    x4_ = x12_;
    x_ADDSS(&x4_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x13_, x9_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x14_, x9_);
    x0_ = x5_;
    x_MULSS(&x15_, x9_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x11_, x13_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x10_, x14_);
    x_ADDSS(&x6_, x0_);
    x5_ = x12_;
    x_ADDSS(&x5_, XLD((R(0)+0x4ull), 4));
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x15_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x1_;
    x1_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x4_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x8_);
    x1_ = x12_;
    x_ADDSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x1_, x7_);
    x2_ = x12_;
    x_ADDSS(&x2_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x13_ = x0_;
    XSTS((R(4)+0x128ull), x11_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x14_ = x0_;
    XSTS((R(4)+0x38ull), x10_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x15_ = x0_;
    XSTS((R(4)+0x20ull), x6_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x9_ = x5_;
    x7_ = XLDS((R(4)+0x24ull), 4);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x_XORPS(&x12_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    XST((R(1)+0x4ull), x5_, 4);
    x5_ = x6_;
    XST((R(1)+0x8ull), x4_, 4);
    XST((R(1)+0xcull), x3_, 4);
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    XST((R(0)+R(6)+0xfffffffffffffff8ull), x11_, 4);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)+0xfffffffffffffffcull), x10_, 4);
    XST((R(1)), x6_, 4);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x2cull), x3_, 4);
    x3_ = x11_;
    XSTS((R(4)+0x28ull), x4_, 4);
    x4_ = x10_;
    XSTS((R(4)+0x24ull), x2_, 4);
    x2_ = XLDS((R(4)+0x4cull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x34ull), x9_, 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baecf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baeab1; }
    goto L_1baecfd;
L_1baecfd:
    x5_ = x6_;
    XST(0x20b6b90ull, x12_, 4);
    x6_ = XLDS((R(4)+0x24ull), 4);
    x3_ = x11_;
    x4_ = x10_;
    goto L_1baed17;
L_1baed17:
    XST((R(3)+0x20cull), x1_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    XST((R(3)+0x210ull), x1_, 4);
    x1_ = XLDS((R(4)+0x2cull), 4);
    XST((R(3)+0x21cull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XST((R(3)+0x218ull), x1_, 4);
    XST((R(3)+0x1f0ull), x3_, 4);
    XST((R(3)+0x1f4ull), x13_, 4);
    XST((R(3)+0x1f8ull), x4_, 4);
    XST((R(3)+0x1fcull), x14_, 4);
    XST((R(3)+0x200ull), x5_, 4);
    XST((R(3)+0x204ull), x15_, 4);
    XST((R(3)+0x208ull), x9_, 4);
    XST((R(3)+0x214ull), x2_, 4);
    XST((R(3)+0x220ull), x6_, 4);
    XST((R(3)+0x224ull), x7_, 4);
    XST((R(3)+0x228ull), x0_, 4);
    XST((R(3)+0x22cull), x8_, 4);
    goto L_1baeeab;
L_1baedb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baeeab; }
    goto L_1baedbc;
L_1baedbc:
    x5_ = XLDS(0x1f70010ull, 4);
    R(8) = R(13);
    x2_ = XLD(0x20b6b90ull, 4);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    STS64((R(4)+0xf0ull), R(15));
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = (R(3)+0x1f4ull);
    STS64((R(4)+0x128ull), R(13));
    goto L_1baedf0;
L_1baedf0:
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(1) = (R(14)+R(6));
    R(2) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baef21; }
    goto L_1baee04;
L_1baee04:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(10) = (R(7)+R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(11) = (R(7)+R(7)*2);
    R(0) = (uint32_t)((R(13)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baee56; }
    goto L_1baee20;
L_1baee20:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_1baee30;
L_1baee30:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)*4)));
    ST32((R(2)+R(7)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*4)));
    ST32((R(2)+R(10)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*4)));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+R(11)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baee54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baee30; }
    goto L_1baee56;
L_1baee56:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1baee7e; }
    goto L_1baee5f;
L_1baee5f:
    R(9) = (R(7)*4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1baee70;
L_1baee70:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baee7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baee70; }
    goto L_1baee7e;
L_1baee7e:
    R(8) = LDS64((R(4)+0x128ull));
    goto L_1baee86;
L_1baee86:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x128ull), R(8));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baee9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baedf0; }
    goto L_1baeea3;
L_1baeea3:
    R(15) = LDS64((R(4)+0xf0ull));
    goto L_1baeeab;
L_1baeeab:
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
    goto L_1baeefa;
L_1baeefa:
    R(7) = LDS64((R(4)+0x120ull));
    goto L_1baef02;
L_1baef02:
    R(12) = LDS64((R(4)+0x130ull));
    R(13) = LDS64((R(4)+0x138ull));
    goto L_1baef12;
L_1baef12:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1baef21:
    x4_ = XLD((R(15)+0xfffffffffffffffcull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x3_ = XLD((R(15)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baef90; }
    goto L_1baef32;
L_1baef32:
    R(8) = (R(7)*4);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1baef40;
L_1baef40:
    x_MULSS(&x3_, XLD((R(3)+0x278ull), 4));
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(1)+R(2)), 4));
    x0_ = x4_;
    x_XORPS(&x2_, x5_);
    x_MULSS(&x0_, XLD((R(3)+0x274ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x270ull), 4));
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x3_);
    x3_ = x4_;
    XST((R(2)), x1_, 4);
    x4_ = x1_;
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baef7eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baef40; }
    goto L_1baef80;
L_1baef80:
    R(8) = LDS64((R(4)+0x128ull));
    XST(0x20b6b90ull, x2_, 4);
    goto L_1baef90;
L_1baef90:
    XST((R(15)+0xfffffffffffffffcull), x4_, 4);
    XST((R(15)), x3_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baef9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baee86;
}

void F_1baefa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1baefa0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x10ull);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    { uint64_t a_ = R(0), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1baefc0;
L_1baefc0:
    ST64((R(0)), R(2));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_loop_tick(c, 0x1baefcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  } goto L_1baefc0; }
    goto L_1baefcd;
L_1baefcd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1baefd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x2_ = c->x[2];
L_1baefd0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(8) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baeff0; }
    goto L_1baefe1;
L_1baefe1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baeff9; }
    goto L_1baefe6;
L_1baefe6:
    XST((R(8)+0x1e4ull), x2_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1baeff0:
    XST((R(8)+0x1ecull), x2_, 4);
    goto L_1baeff9;
L_1baeff9:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1baf000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1baf000:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(3) = R(1);
    x_MULSS(&x1_, XLDS(0x1d1f278ull, 4));
    XSTS((R(4)+0x40ull), x6_, 16);
    x0_ = XLD((R(0)+0x7c8ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6e188ull, 4));
    x6_ = XLDS(0x1f6de98ull, 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_CVTSS2SD(&x1_, x1_);
    x_DIVSS(&x6_, x0_);
    x0_ = XLDS(0x1f6dd48ull, 8);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_MULSS(&x6_, x2_);
    XSTS((R(4)+0x20ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1baf059ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x8_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x7_, x7_);
    x_CVTSD2SS(&x7_, x0_);
    x1_ = x8_;
    x0_ = x8_;
    x_DIVSS(&x1_, x6_);
    x_ADDSS(&x7_, x7_);
    x_SUBSS(&x0_, x7_);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS(0x1f6dca8ull, 4);
    x_MINSS(&x0_, x6_);
    x_SUBSS(&x7_, x0_);
    x_CVTPS2PD(&x0_, x1_);
    x_MULSS(&x7_, x1_);
    x1_ = XLDS(0x1f6dcb0ull, 8);
    R(4) -= 8; STS64(R(4), 0x1baf0a5ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cdd960(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_XORPS(&x2_, x2_);
    x1_ = x7_;
    x_CVTSD2SS(&x2_, x0_);
    x_ADDSS(&x1_, x8_);
    x0_ = x2_;
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x0_, x2_);
    x_DIVSS(&x8_, x1_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    x1_ = x8_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x2_);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    if (CC_AE(&F)) { goto L_1baf0ea; }
    goto L_1baf0e6;
L_1baf0e6:
    x_XORPS(&x8_, x8_);
    goto L_1baf0ea;
L_1baf0ea:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1d3ee50ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1baf107; }
    goto L_1baf0f3;
L_1baf0f3:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1d2a208ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1baf107; }
    goto L_1baf0fc;
L_1baf0fc:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x0_ = x6_;
    goto L_1baf107;
L_1baf107:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS((R(4)+0x30ull), 16);
    XST((R(3)+0x270ull), x8_, 4);
    x8_ = XLDS((R(4)+0x20ull), 16);
    XST((R(3)+0x274ull), x0_, 4);
    XST((R(3)+0x278ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1baf140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1baf140:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1baf160(c); return;
}

void F_1baf160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1baf160:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64(0x20b4960ull, R(0));
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(1)+0x108ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baf1bf; }
    goto L_1baf18e;
L_1baf18e:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1baf190;
L_1baf190:
    R(0) = LD64((R(3)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(3)));
    R(1) = R(3);
    x2_ = XLD((R(0)+R(6)+0x8ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1baf1a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baf276; }
    goto L_1baf1b1;
L_1baf1b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1baf1bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1baf190; }
    goto L_1baf1bf;
L_1baf1bf:
    R(0) = (R(3)+0x1e8ull);
    R(1) = (uint32_t)(0x10ull);
    goto L_1baf1d0;
L_1baf1d0:
    ST64((R(0)), R(5));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1baf1dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1baf1d0; }
    goto L_1baf1dd;
L_1baf1dd:
    x1_ = XLD((R(3)+0x1e4ull), 4);
    R(0) = LD64((R(3)+0x28ull));
    x2_ = XLDS(0x1f6db88ull, 4);
    x4_ = XLDS(0x1f6e054ull, 4);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    XST((R(3)+0x1e0ull), x1_, 4);
    x3_ = XLD((R(0)+0x7c8ull), 4);
    x_CVTDQ2PS(&x3_, x3_);
    x_DIVSS(&x2_, x3_);
    x_MULSS(&x3_, XLDS(0x1f6da34ull, 4));
    if (CC_B(&F)) { goto L_1baf229; }
    goto L_1baf21d;
L_1baf21d:
    ST32((R(3)+0x268ull), 0x3f800000ull);
    goto L_1baf274;
L_1baf229:
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1baf24c; }
    goto L_1baf22e;
L_1baf22e:
    x0_ = XLDS(0x1f6d9f4ull, 4);
    x_DIVSS(&x0_, x1_);
    x_ADDSS(&x0_, x2_);
    x_DIVSS(&x2_, x0_);
    XST((R(3)+0x268ull), x2_, 4);
    goto L_1baf274;
L_1baf24c:
    x0_ = XLDS(0x1f6da40ull, 4);
    x_SUBSS(&x4_, x3_);
    x_SUBSS(&x1_, x3_);
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLDS(0x1f6dae0ull, 4));
    XST((R(3)+0x268ull), x0_, 4);
    goto L_1baf274;
L_1baf274:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1baf276;
L_1baf276:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1baf290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1baf290:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b6bd0ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1baf2a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3ee58ull;
    R(1) = 0x20b6bd0ull;
    R(4) -= 8; STS64(R(4), 0x1baf2bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x1baf360ull;
    ST32(0x20b6bf0ull, 0x10100ull);
    ST64(0x20b6c10ull, R(1));
    R(0) = 0x1baf140ull;
    R(1) = 0x20b6b98ull;
    ST64(0x20b6bf8ull, R(0));
    ST64(0x20b6c28ull, R(1));
    R(0) = 0x1bafe40ull;
    R(1) = 0x1ba80d0ull;
    ST64(0x20b6c08ull, R(0));
    ST64(0x20b6c30ull, R(1));
    R(0) = 0x20b6bd0ull;
    R(1) = 0x1ba75c0ull;
    ST32(0x20b6c20ull, 0x1ull);
    ST64(0x20b6c38ull, R(1));
    R(1) = 0x501fa0ull;
    ST64(0x20b6c90ull, R(1));
    ST32(0x20b6c74ull, 0x12ull);
    ST64(0x20b6c78ull, 0x270ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1baf360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1baf360:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1baf380(c); return;
}

void F_1baf380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1baf380:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baf3ad; }
    goto L_1baf39e;
L_1baf39e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1baf3ad:
    x1_ = XLD((R(1)+0x1e4ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0x1e0ull), 4)).f[0]);
    STS64((R(4)+0xd8ull), R(13));
    if (CC_E(&F)) { goto L_1baf3d3; }
    goto L_1baf3c6;
L_1baf3c6:
    XST((R(1)+0x1e0ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1baf3d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1bafe70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1baf3d3;
L_1baf3d3:
    x1_ = XLD((R(3)+0x268ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x130ull)));
    STS64((R(4)+0xe0ull), R(12));
    if (CC_E(&F)) { goto L_1bafe1a; }
    goto L_1baf3f8;
L_1baf3f8:
    R(2) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(12) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bafe1a; }
    goto L_1baf414;
L_1baf414:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x110ull), R(7));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(7) = R(13);
    if (CC_NE(&F)) { goto L_1baf483; }
    goto L_1baf427;
L_1baf427:
    R(8) = R(6);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(5);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1baf43cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baf45c; }
    goto L_1baf441;
L_1baf441:
    { uint64_t a_ = R(3), b_ = 0x1e8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1baf450;
L_1baf450:
    ST64((R(3)), R(0));
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baf45aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baf450; }
    goto L_1baf45c;
L_1baf45c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1baf45e;
L_1baf45e:
    R(7) = LDS64((R(4)+0x110ull));
    goto L_1baf466;
L_1baf466:
    R(12) = LDS64((R(4)+0xe0ull));
    R(13) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1baf483:
    XSTS((R(4)+0xc0ull), x6_, 16);
    XSTS((R(4)+0xb0ull), x7_, 16);
    XSTS((R(4)+0xa0ull), x8_, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    XSTS((R(4)+0x80ull), x10_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baf56f; }
    goto L_1baf4d5;
L_1baf4d5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bafc45; }
    goto L_1baf4de;
L_1baf4de:
    x2_ = XLD((R(3)+0x1e8ull), 4);
    x3_ = XLD((R(3)+0x1ecull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baf55a; }
    goto L_1baf4f2;
L_1baf4f2:
    x4_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    x0_ = XLD(0x20b6ca0ull, 4);
    goto L_1baf510;
L_1baf510:
    x_ADDSS(&x0_, XLD((R(14)), 4));
    x1_ = XLD((R(3)+0x268ull), 4);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x2_;
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_XORPS(&x0_, x4_);
    XST(0x20b6ca0ull, x0_, 4);
    XST((R(14)+R(5)), x3_, 4);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baf558ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baf510; }
    goto L_1baf55a;
L_1baf55a:
    XST((R(3)+0x1e8ull), x2_, 4);
    XST((R(3)+0x1ecull), x3_, 4);
    goto L_1bafd4b;
L_1baf56f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baf663; }
    goto L_1baf579;
L_1baf579:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bafc45; }
    goto L_1baf585;
L_1baf585:
    x3_ = XLD((R(3)+0x1e8ull), 4);
    x4_ = XLD((R(3)+0x1ecull), 4);
    x5_ = XLD((R(3)+0x1f0ull), 4);
    x6_ = XLD((R(3)+0x1f4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baf63e; }
    goto L_1baf5ad;
L_1baf5ad:
    x7_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(14)+0x4ull);
    x0_ = XLD(0x20b6ca0ull, 4);
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_1baf5c4;
L_1baf5c4:
    x_ADDSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x0_, XLD((R(3)+0x268ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x2_ = XLD((R(3)+0x268ull), 4);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x4_);
    x1_ = x5_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_MULSS(&x1_, x2_);
    x_XORPS(&x0_, x7_);
    XST(0x20b6ca0ull, x0_, 4);
    XST((R(0)+R(5)+0xfffffffffffffffcull), x4_, 4);
    x_ADDSS(&x6_, x1_);
    XST((R(0)+R(5)), x6_, 4);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baf63cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baf5c4; }
    goto L_1baf63e;
L_1baf63e:
    XST((R(3)+0x1e8ull), x3_, 4);
    XST((R(3)+0x1ecull), x4_, 4);
    XST((R(3)+0x1f0ull), x5_, 4);
    XST((R(3)+0x1f4ull), x6_, 4);
    goto L_1bafd4b;
L_1baf663:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baf8ce; }
    goto L_1baf66d;
L_1baf66d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bafc45; }
    goto L_1baf679;
L_1baf679:
    x3_ = XLD((R(3)+0x1e8ull), 4);
    x4_ = XLD((R(3)+0x1ecull), 4);
    x5_ = XLD((R(3)+0x1f0ull), 4);
    x6_ = XLD((R(3)+0x1f4ull), 4);
    x7_ = XLD((R(3)+0x1f8ull), 4);
    x8_ = XLD((R(3)+0x1fcull), 4);
    x9_ = XLD((R(3)+0x200ull), 4);
    x10_ = XLD((R(3)+0x204ull), 4);
    x11_ = XLD((R(3)+0x208ull), 4);
    x12_ = XLD((R(3)+0x20cull), 4);
    x13_ = XLD((R(3)+0x210ull), 4);
    x14_ = XLD((R(3)+0x214ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1baf862; }
    goto L_1baf6e8;
L_1baf6e8:
    x15_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(5)+0x8ull);
    x0_ = XLD(0x20b6ca0ull, 4);
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_1baf700;
L_1baf700:
    x_ADDSS(&x0_, XLD((R(14)+R(0)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x0_, XLD((R(3)+0x268ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x0_, XLD((R(14)+R(0)+0xfffffffffffffffcull), 4));
    x1_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x1_, XLD((R(14)+R(0)), 4));
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x0_, XLD((R(3)+0x268ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x268ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x0_, XLD((R(14)+R(0)+0x4ull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x1_, XLD((R(14)+R(0)+0x8ull), 4));
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x1_, x11_);
    x_MULSS(&x0_, XLD((R(3)+0x268ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x268ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x0_, XLD((R(14)+R(0)+0xcull), 4));
    x2_ = XLD((R(3)+0x268ull), 4);
    x_ADDSS(&x11_, x1_);
    x1_ = x5_;
    x_SUBSS(&x1_, x6_);
    x_SUBSS(&x0_, x13_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x6_, x1_);
    x1_ = x9_;
    x_SUBSS(&x1_, x10_);
    x_ADDSS(&x13_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x10_, x1_);
    x1_ = x13_;
    x_SUBSS(&x1_, x14_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    XST((R(0)+0xfffffffffffffff8ull), x4_, 4);
    x_ADDSS(&x14_, x1_);
    XST((R(0)+0xfffffffffffffffcull), x6_, 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x11_;
    x_SUBSS(&x0_, x12_);
    XST((R(0)), x8_, 4);
    x_MULSS(&x0_, x2_);
    XST((R(0)+0x4ull), x10_, 4);
    x_ADDSS(&x12_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_XORPS(&x0_, x15_);
    XST(0x20b6ca0ull, x0_, 4);
    XST((R(0)+0x8ull), x12_, 4);
    XST((R(0)+0xcull), x14_, 4);
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1baf85cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baf700; }
    goto L_1baf862;
L_1baf862:
    XST((R(3)+0x1e8ull), x3_, 4);
    XST((R(3)+0x1ecull), x4_, 4);
    XST((R(3)+0x1f0ull), x5_, 4);
    XST((R(3)+0x1f4ull), x6_, 4);
    XST((R(3)+0x1f8ull), x7_, 4);
    XST((R(3)+0x1fcull), x8_, 4);
    XST((R(3)+0x200ull), x9_, 4);
    XST((R(3)+0x204ull), x10_, 4);
    XST((R(3)+0x208ull), x11_, 4);
    XST((R(3)+0x20cull), x12_, 4);
    XST((R(3)+0x210ull), x13_, 4);
    XST((R(3)+0x214ull), x14_, 4);
    goto L_1bafd4b;
L_1baf8ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bafc45; }
    goto L_1baf8d8;
L_1baf8d8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bafc45; }
    goto L_1baf8e1;
L_1baf8e1:
    x0_ = XLD((R(3)+0x21cull), 4);
    x1_ = XLD((R(3)+0x220ull), 4);
    x2_ = XLD((R(3)+0x224ull), 4);
    x3_ = XLD((R(3)+0x1e8ull), 4);
    x4_ = XLD((R(3)+0x1ecull), 4);
    x5_ = XLD((R(3)+0x1f0ull), 4);
    x6_ = XLD((R(3)+0x1f4ull), 4);
    x7_ = XLD((R(3)+0x1f8ull), 4);
    x8_ = XLD((R(3)+0x1fcull), 4);
    x9_ = XLD((R(3)+0x200ull), 4);
    x10_ = XLD((R(3)+0x204ull), 4);
    x11_ = XLD((R(3)+0x208ull), 4);
    x12_ = XLD((R(3)+0x20cull), 4);
    x13_ = XLD((R(3)+0x210ull), 4);
    x14_ = XLD((R(3)+0x214ull), 4);
    x15_ = XLD((R(3)+0x218ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x118ull), x1_, 4);
    XSTS((R(4)+0x120ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bafbb8; }
    goto L_1baf989;
L_1baf989:
    x1_ = XLD(0x20b6ca0ull, 4);
    R(0) = (R(5)+0x8ull);
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_1baf9a0;
L_1baf9a0:
    x_ADDSS(&x1_, XLD((R(0)+R(14)+0xfffffffffffffff8ull), 4));
    x0_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(14)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x1_, XLD((R(3)+0x268ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x268ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x1_, XLD((R(0)+R(14)), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(14)+0x4ull), 4));
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x0_, x9_);
    x_MULSS(&x1_, XLD((R(3)+0x268ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x268ull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x1_, XLD((R(0)+R(14)+0x8ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(14)+0xcull), 4));
    x_SUBSS(&x1_, x11_);
    x_SUBSS(&x0_, x13_);
    x_MULSS(&x1_, XLD((R(3)+0x268ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x268ull), 4));
    x_ADDSS(&x11_, x1_);
    x1_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x1_, XLD((R(0)+R(14)+0x10ull), 4));
    x_ADDSS(&x13_, x0_);
    x0_ = XLD(0x20b6ca0ull, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(14)+0x14ull), 4));
    x2_ = XLD((R(3)+0x268ull), 4);
    x_SUBSS(&x1_, x15_);
    x_MULSS(&x1_, XLD((R(3)+0x268ull), 4));
    x_ADDSS(&x15_, x1_);
    x1_ = XLDS((R(4)+0x118ull), 4);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x118ull), x1_, 4);
    x1_ = x5_;
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x0_, x8_);
    x_ADDSS(&x6_, x1_);
    XST((R(0)+0xfffffffffffffff8ull), x4_, 4);
    x_MULSS(&x0_, x2_);
    x1_ = x9_;
    x_SUBSS(&x1_, x10_);
    x_ADDSS(&x8_, x0_);
    XST((R(0)+0xfffffffffffffffcull), x6_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x1_, x2_);
    XST((R(0)), x8_, 4);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x0_, x2_);
    x1_ = x13_;
    x_SUBSS(&x1_, x14_);
    x_ADDSS(&x12_, x0_);
    x0_ = x15_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x14_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = XLDS((R(4)+0x118ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x120ull), 4));
    x_MULSS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x120ull), 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x120ull), x2_, 4);
    x1_ = XLD(0x20b6ca0ull, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    XST((R(0)+0x4ull), x10_, 4);
    XST((R(0)+0x8ull), x12_, 4);
    XST((R(0)+0xcull), x14_, 4);
    XST((R(0)+0x10ull), x0_, 4);
    XST((R(0)+0x14ull), x2_, 4);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST(0x20b6ca0ull, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bafba9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baf9a0; }
    goto L_1bafbaf;
L_1bafbaf:
    x1_ = XLDS((R(4)+0x118ull), 4);
    goto L_1bafbb8;
L_1bafbb8:
    XST((R(3)+0x1e8ull), x3_, 4);
    XST((R(3)+0x1ecull), x4_, 4);
    XST((R(3)+0x1f0ull), x5_, 4);
    XST((R(3)+0x1f4ull), x6_, 4);
    XST((R(3)+0x1f8ull), x7_, 4);
    XST((R(3)+0x1fcull), x8_, 4);
    XST((R(3)+0x200ull), x9_, 4);
    XST((R(3)+0x204ull), x10_, 4);
    XST((R(3)+0x208ull), x11_, 4);
    XST((R(3)+0x20cull), x12_, 4);
    XST((R(3)+0x210ull), x13_, 4);
    XST((R(3)+0x214ull), x14_, 4);
    XST((R(3)+0x218ull), x15_, 4);
    XST((R(3)+0x21cull), x0_, 4);
    XST((R(3)+0x220ull), x1_, 4);
    XST((R(3)+0x224ull), x2_, 4);
    goto L_1bafd4b;
L_1bafc45:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bafd4b; }
    goto L_1bafc4e;
L_1bafc4e:
    x5_ = XLDS(0x1f70010ull, 4);
    x2_ = XLD(0x20b6ca0ull, 4);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0xd0ull), R(15));
    R(15) = (R(3)+0x1ecull);
    STS64((R(4)+0x118ull), R(8));
    goto L_1bafc80;
L_1bafc80:
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(1) = (R(14)+R(5));
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bafd9b; }
    goto L_1bafc94;
L_1bafc94:
    R(11) = (R(13)*2);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(11), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(10) = (R(13)*2);
    R(0) = (uint32_t)((R(13)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bafcf8; }
    goto L_1bafcbb;
L_1bafcbb:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_1bafcd0;
L_1bafcd0:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(13)*4)));
    ST32((R(2)+R(13)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*4)));
    ST32((R(2)+R(10)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*4)));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+R(11)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bafcf6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bafcd0; }
    goto L_1bafcf8;
L_1bafcf8:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bafd1e; }
    goto L_1bafd01;
L_1bafd01:
    R(9) = (R(13)*4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1bafd10;
L_1bafd10:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(1)+R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bafd1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bafd10; }
    goto L_1bafd1e;
L_1bafd1e:
    R(8) = LDS64((R(4)+0x118ull));
    goto L_1bafd26;
L_1bafd26:
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x118ull), R(8));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bafd3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bafc80; }
    goto L_1bafd43;
L_1bafd43:
    R(15) = LDS64((R(4)+0xd0ull));
    goto L_1bafd4b;
L_1bafd4b:
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bafd96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baf45e;
L_1bafd9b:
    x3_ = XLD((R(15)+0xfffffffffffffffcull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x4_ = XLD((R(15)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bafe0a; }
    goto L_1bafdac;
L_1bafdac:
    R(8) = (R(13)*4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1bafdc0;
L_1bafdc0:
    x1_ = XLD((R(3)+0x268ull), 4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(1)), 4));
    x_XORPS(&x2_, x5_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x4_, x0_);
    XST((R(2)+R(1)), x4_, 4);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bafdf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bafdc0; }
    goto L_1bafdfa;
L_1bafdfa:
    R(8) = LDS64((R(4)+0x118ull));
    XST(0x20b6ca0ull, x2_, 4);
    goto L_1bafe0a;
L_1bafe0a:
    XST((R(15)+0xfffffffffffffffcull), x3_, 4);
    XST((R(15)), x4_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bafe15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bafd26;
L_1bafe1a:
    R(8) = R(6);
    R(2) = R(14);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(5);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bafe30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bafe32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1baf466;
}

void F_1bafe40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1bafe40:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x10ull);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    { uint64_t a_ = R(0), b_ = 0x1e8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1bafe60;
L_1bafe60:
    ST64((R(0)), R(2));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_loop_tick(c, 0x1bafe6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  } goto L_1bafe60; }
    goto L_1bafe6d;
L_1bafe6d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1bafe70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1bafe70:
    R(0) = LD64((R(1)+0x28ull));
    x2_ = XLDS(0x1f6db88ull, 4);
    x4_ = XLDS(0x1f6e054ull, 4);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    x3_ = XLD((R(0)+0x7c8ull), 4);
    x_CVTDQ2PS(&x3_, x3_);
    x_DIVSS(&x2_, x3_);
    x_MULSS(&x3_, XLDS(0x1f6da34ull, 4));
    if (CC_B(&F)) { goto L_1bafead; }
    goto L_1bafea0;
L_1bafea0:
    ST32((R(1)+0x268ull), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1bafead:
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1bafed5; }
    goto L_1bafeb2;
L_1bafeb2:
    x0_ = XLDS(0x1f6d9f4ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_DIVSS(&x0_, XLD((R(1)+0x1e0ull), 4));
    x_ADDSS(&x0_, x2_);
    x_DIVSS(&x2_, x0_);
    XST((R(1)+0x268ull), x2_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1bafed5:
    x0_ = XLDS(0x1f6da40ull, 4);
    x_SUBSS(&x4_, x3_);
    x_SUBSS(&x1_, x3_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLDS(0x1f6dae0ull, 4));
    XST((R(1)+0x268ull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1baff00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1baff00:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1baff20(c); return;
}

void F_1baff20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x2_ = c->x[2];
L_1baff20:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(3) = R(1);
    ST64(0x20b4960ull, R(0));
    ST32((R(1)+0x1f4ull), 0x3f800000ull);
    ST32((R(1)+0x1f0ull), 0x3f800000ull);
    { uint64_t a_ = R(1), b_ = 0x1f8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1baff61; }
    goto L_1baff55;
L_1baff55:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)(LD32((R(0)+0x7c8ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    goto L_1baff61;
L_1baff61:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(6));
    { uint64_t a_ = LD32((R(3)+0x108ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1baffab; }
    goto L_1baff70;
L_1baff70:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1baff80;
L_1baff80:
    R(0) = LD64((R(3)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(3)));
    R(1) = R(3);
    x2_ = XLD((R(0)+R(6)+0x8ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1baff99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1baffad; }
    goto L_1baff9d;
L_1baff9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[2] = x2_; rt_loop_tick(c, 0x1baffa9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x2_ = c->x[2];  } goto L_1baff80; }
    goto L_1baffab;
L_1baffab:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1baffad;
L_1baffad:
    R(6) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[2] = x2_; return;
}

void F_1baffc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1baffc0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b6d60ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1baffd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3efc0ull;
    R(1) = 0x20b6d60ull;
    R(4) -= 8; STS64(R(4), 0x1baffebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x1bb0120ull;
    ST32(0x20b6d80ull, 0x10100ull);
    ST64(0x20b6da0ull, R(1));
    R(0) = 0x1baff00ull;
    ST64(0x20b6d88ull, R(0));
    R(1) = 0x20b6cb0ull;
    ST64(0x20b6db8ull, R(1));
    R(0) = 0x501fa0ull;
    R(1) = 0x1bb04c0ull;
    ST64(0x20b6d90ull, R(0));
    ST64(0x20b6dc0ull, R(1));
    R(0) = 0x1bb0490ull;
    R(1) = 0x1bb0090ull;
    ST64(0x20b6d98ull, R(0));
    ST64(0x20b6dc8ull, R(1));
    R(0) = 0x20b6d60ull;
    R(1) = 0x501fa0ull;
    ST32(0x20b6db0ull, 0x3ull);
    ST64(0x20b6e20ull, R(1));
    ST32(0x20b6e04ull, 0x9ull);
    ST64(0x20b6e08ull, 0x200ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}
