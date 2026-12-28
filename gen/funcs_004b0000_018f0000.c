#define LIFTED 1
#include "rt.h"
void F_18ecdb0(CPU* __restrict);
void F_18ed0f0(CPU* __restrict);
void F_18ed4d0(CPU* __restrict);
void F_18ed730(CPU* __restrict);
void F_18edd80(CPU* __restrict);
void F_18ee200(CPU* __restrict);
void F_18efbb0(CPU* __restrict);
void F_18effe0(CPU* __restrict);
void F_18f03f0(CPU* __restrict);
void F_18f0430(CPU* __restrict);
void F_18f0540(CPU* __restrict);
void F_18f0590(CPU* __restrict);
void F_18f05a0(CPU* __restrict);
void F_18f05b0(CPU* __restrict);
void F_18f05c0(CPU* __restrict);
void F_18f05d0(CPU* __restrict);
void F_18f05e0(CPU* __restrict);
void F_18f05f0(CPU* __restrict);
void F_18f0600(CPU* __restrict);
void F_18f0650(CPU* __restrict);
void F_18f08d0(CPU* __restrict);
void F_18f0ef0(CPU* __restrict);
void F_18f1450(CPU* __restrict);
void F_18f1470(CPU* __restrict);
void F_18f1490(CPU* __restrict);
void F_18f14a0(CPU* __restrict);
void F_18f14e0(CPU* __restrict);
void F_18f14f0(CPU* __restrict);
void F_18f1680(CPU* __restrict);
void F_18f1690(CPU* __restrict);
void F_18f1820(CPU* __restrict);
void F_18f18f0(CPU* __restrict);
void F_18f1930(CPU* __restrict);
void F_18f1970(CPU* __restrict);
void F_18f1b60(CPU* __restrict);
void F_18f1c30(CPU* __restrict);
void F_18f1cb0(CPU* __restrict);
void F_18f1d30(CPU* __restrict);
void F_18f2350(CPU* __restrict);
void F_18f2600(CPU* __restrict);
void F_18f2820(CPU* __restrict);
void F_18f2870(CPU* __restrict);
void F_18f2980(CPU* __restrict);
void F_18f2af0(CPU* __restrict);
void F_18f32f0(CPU* __restrict);
void F_18f3480(CPU* __restrict);
void F_18f3530(CPU* __restrict);
void F_18f3540(CPU* __restrict);
void F_18f35b0(CPU* __restrict);
void F_18f3620(CPU* __restrict);
void F_18f3a50(CPU* __restrict);
void F_18f4330(CPU* __restrict);
void F_18f46c0(CPU* __restrict);
void F_18f46d0(CPU* __restrict);
void F_18f46e0(CPU* __restrict);
void F_18f4700(CPU* __restrict);
void F_18f4730(CPU* __restrict);
void F_18f4770(CPU* __restrict);
void F_18f4790(CPU* __restrict);
void F_18f47b0(CPU* __restrict);
void F_18f4880(CPU* __restrict);
void F_18f48f0(CPU* __restrict);
void F_18f4920(CPU* __restrict);
void F_18f4940(CPU* __restrict);
void F_18f4960(CPU* __restrict);
void F_18f4980(CPU* __restrict);
void F_18f49a0(CPU* __restrict);
void F_18f49d0(CPU* __restrict);
void F_18f4a70(CPU* __restrict);
void F_18f4d40(CPU* __restrict);
void F_18f4fd0(CPU* __restrict);
void F_18f5000(CPU* __restrict);
void F_18f5020(CPU* __restrict);
void F_18f5030(CPU* __restrict);
void F_18f5050(CPU* __restrict);
void F_18f5070(CPU* __restrict);
void F_18f5090(CPU* __restrict);
void F_18f50b0(CPU* __restrict);
void F_18f50f0(CPU* __restrict);
void F_18f5120(CPU* __restrict);
void F_18f5130(CPU* __restrict);
void F_18f5170(CPU* __restrict);
void F_18f51b0(CPU* __restrict);
void F_18f5400(CPU* __restrict);
void F_18f56c0(CPU* __restrict);
void F_18f5ae0(CPU* __restrict);
void F_18f5c60(CPU* __restrict);
void F_18f6080(CPU* __restrict);
void F_18f6660(CPU* __restrict);
void F_18f67f0(CPU* __restrict);
void F_18f6960(CPU* __restrict);
void F_18f6b70(CPU* __restrict);
void F_18f6ba0(CPU* __restrict);
void F_18f6c30(CPU* __restrict);
void F_18f7230(CPU* __restrict);
void F_18f72d0(CPU* __restrict);
void F_18f7410(CPU* __restrict);
void F_18f7720(CPU* __restrict);
void F_18f7830(CPU* __restrict);
void F_18f7840(CPU* __restrict);
void F_18f7850(CPU* __restrict);
void F_18fc320(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fc5f0(CPU* __restrict);
void F_1cd91d4(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce0270(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_b67010(CPU* __restrict);
void F_b67150(CPU* __restrict);
void F_b7d1e0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_18f03f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18f03f0:
    R(8) = LD64((R(1)+0x68ull));
    R(0) = (uint32_t)(LD32((R(8)+0x5cull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x60ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x64ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x68ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x6cull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x70ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x74ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18f0430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_18f0430:
    R(9) = LD64((R(1)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f0482; }
    goto L_18f0439;
L_18f0439:
    R(0) = (uint32_t)(LD32((R(9)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x84ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x88ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x90ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x94ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x98ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; return;
L_18f0482:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f04d1; }
    goto L_18f0488;
L_18f0488:
    R(0) = (uint32_t)(LD32((R(9)+0x9cull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xa0ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xa4ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xa8ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xacull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xb0ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xb4ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; return;
L_18f04d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f0520; }
    goto L_18f04d7;
L_18f04d7:
    R(0) = (uint32_t)(LD32((R(9)+0xb8ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xbcull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xc0ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xc4ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xc8ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xccull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xd0ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; return;
L_18f0520:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(2)+0x4ull), 0x40000000ull);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)+0x14ull), R(0));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_18f0540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18f0540:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x28ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x2cull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x30ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x34ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x38ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x3cull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x40ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18f0590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18f0590:
    R(0) = LD64((R(1)+0x68ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x50ull)));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_18f05a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_18f05a0:
    R(0) = LD64(0x20b3598ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18f05b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_18f05b0:
    R(0) = LD64(0x20b3578ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18f05c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18f05c0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x1d8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18f05d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18f05d0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x7cull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18f05e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18f05e0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x1d4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18f05f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18f05f0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x78ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18f0600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18f0600:
    R(8) = LD64((R(1)+0x68ull));
    { uint64_t a_ = R(8), b_ = 0x10cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18f0650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18f0650:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = (R(11)+0x10ull);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x60ull));
    R(6) = R(2);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    R(2) = (R(11)+0x8ull);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    R(0) = LD64((R(1)));
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f069eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = LDS64((R(4)+0xd0ull));
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18f06b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0xd0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x10_, x10_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f0709; }
    goto L_18f06c6;
L_18f06c6:
    { uint64_t a_ = LD16((R(3)+0x8ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_E(&F)) {
    R(0) = R(3);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f0709; }
    goto L_18f06d6;
L_18f06d6:
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18f06e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x18f06f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x6_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    goto L_18f0715;
L_18f0709:
    x6_ = x10_;
    x7_ = x10_;
    x8_ = x10_;
    goto L_18f0715;
L_18f0715:
    R(3) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f0765; }
    goto L_18f0722;
L_18f0722:
    { uint64_t a_ = LD16((R(3)+0x8ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(7) = R(3);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f0765; }
    goto L_18f0730;
L_18f0730:
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18f0741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x18f0752ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x10_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    goto L_18f076d;
L_18f0765:
    x11_ = x10_;
    x12_ = x10_;
    goto L_18f076d;
L_18f076d:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x10_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x11_, x7_);
    x4_ = XLDS((R(4)+0x34ull), 4);
    R(11) = (R(4)+0xc0ull);
    x5_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x12_, x8_);
    x8_ = XLDS((R(4)+0x3cull), 4);
    x7_ = x4_;
    x_SUBSS(&x10_, XLDS((R(4)+0x40ull), 4));
    x_SUBSS(&x11_, XLDS((R(4)+0x44ull), 4));
    R(3) = LD64((R(11)+0x20ull));
    x9_ = x8_;
    x_SUBSS(&x12_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x9_, x8_);
    x1_ = x5_;
    R(0) = R(6);
    x_MULSS(&x10_, x0_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x2_ = x9_;
    x_MULSS(&x7_, x11_);
    x3_ = x9_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, x10_);
    x0_ = x5_;
    x_MULSS(&x9_, x12_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x3_, x11_);
    x1_ = x4_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_MULSS(&x6_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    XST((R(6)), x2_, 4);
    x_MULSS(&x4_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x0_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x6_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x9_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(6)+0x4ull), x3_, 4);
    x_ADDSS(&x9_, x5_);
    XST((R(6)+0x8ull), x9_, 4);
    R(6) = LD64((R(11)+0x28ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_18f08d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f08d0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(8) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(6) = R(1);
    R(1) = LD64((R(1)+0x60ull));
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(2) = (R(4)+0x48ull);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f0937ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = LDS64((R(4)+0x48ull));
    R(2) = (R(4)+0x50ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18f0949ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x20ull));
    R(2) = (R(4)+0x80ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18f095eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x48ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x2cull), x0_, 4);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f09f7; }
    goto L_18f0977;
L_18f0977:
    { uint64_t a_ = LD16((R(3)+0x8ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_E(&F)) {
    R(0) = R(3);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f09f7; }
    goto L_18f0987;
L_18f0987:
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x70ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18f0998ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (R(4)+0x70ull);
    R(1) = R(3);
    x6_ = XLD((R(0)), 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    x6_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x3cull), x6_, 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(3)));
    XSTS((R(4)+0x40ull), x6_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x18f09c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(0)), 4);
    XSTS((R(4)+0x180ull), x1_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x170ull), x1_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x178ull), x1_, 4);
    goto L_18f0a24;
L_18f09f7:
    XSTS((R(4)+0x180ull), x0_, 4);
    XSTS((R(4)+0x170ull), x0_, 4);
    XSTS((R(4)+0x178ull), x0_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    goto L_18f0a24;
L_18f0a24:
    R(3) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f0a9d; }
    goto L_18f0a2e;
L_18f0a2e:
    { uint64_t a_ = LD16((R(3)+0x8ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(7) = R(3);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f0a9d; }
    goto L_18f0a3c;
L_18f0a3c:
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x70ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18f0a4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (R(4)+0x70ull);
    R(1) = R(3);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(3)));
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x18f0a7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)), 4);
    XSTS((R(4)+0x188ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    goto L_18f0ab8;
L_18f0a9d:
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x188ull), x0_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    goto L_18f0ab8;
L_18f0ab8:
    x8_ = XLDS((R(4)+0x5cull), 4);
    x6_ = XLDS((R(4)+0x54ull), 4);
    x9_ = x8_;
    x7_ = XLDS((R(4)+0x58ull), 4);
    x2_ = x6_;
    x13_ = XLDS((R(4)+0x50ull), 4);
    x1_ = x7_;
    x5_ = XLD((R(6)+0x38ull), 4);
    x15_ = x7_;
    x3_ = XLD((R(6)+0x3cull), 4);
    x_ADDSS(&x5_, x5_);
    x4_ = XLD((R(6)+0x40ull), 4);
    x_ADDSS(&x3_, x3_);
    x12_ = XLDS((R(4)+0x80ull), 4);
    x_ADDSS(&x4_, x4_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x14_ = x6_;
    x_MULSS(&x9_, x8_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x4_);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x15_, x5_);
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x48ull), x9_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x14_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_MULSS(&x14_, x8_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x14_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x13_, x3_);
    x_SUBSS(&x15_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x14_, x1_);
    x3_ = XLDS((R(4)+0x88ull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x15_, x8_);
    x_ADDSS(&x15_, x0_);
    x0_ = x6_;
    x6_ = XLD((R(6)+0x58ull), 4);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x6_, x6_);
    x5_ = XLDS((R(4)+0x8cull), 4);
    x_ADDSS(&x15_, x1_);
    x1_ = x7_;
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x84ull), 4);
    x0_ = x9_;
    x9_ = XLD((R(6)+0x54ull), 4);
    x7_ = x5_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x13_, x8_);
    x4_ = x2_;
    x8_ = XLD((R(6)+0x5cull), 4);
    x11_ = x2_;
    x_ADDSS(&x8_, x8_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x7_, x5_);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x11_, x8_);
    x1_ = x3_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x0_ = x3_;
    x_MULSS(&x0_, x6_);
    x10_ = x3_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x10_, x9_);
    x0_ = x7_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x11_, x5_);
    x_ADDSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x12_, x6_);
    x_SUBSS(&x10_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x58ull), 4);
    x6_ = x13_;
    x_MULSS(&x6_, XLDS((R(4)+0x170ull), 4));
    x_MULSS(&x13_, XLDS((R(4)+0x180ull), 4));
    x_MULSS(&x10_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x15_;
    x_MULSS(&x0_, XLDS((R(4)+0x178ull), 4));
    x_MULSS(&x15_, XLDS((R(4)+0x180ull), 4));
    x_SUBSS(&x12_, x2_);
    x_ADDSS(&x10_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLDS((R(4)+0x20ull), 4));
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x11_, XLDS((R(4)+0x188ull), 4));
    x_MULSS(&x12_, x5_);
    x0_ = x10_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x5_ = x14_;
    x_MULSS(&x5_, XLDS((R(4)+0x178ull), 4));
    x_ADDSS(&x12_, x7_);
    x_MULSS(&x10_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x14_, XLDS((R(4)+0x170ull), 4));
    x_SUBSS(&x5_, x13_);
    x7_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x12_, x3_);
    x_SUBSS(&x10_, x11_);
    x4_ = x7_;
    x_SUBSS(&x15_, x14_);
    x2_ = x12_;
    x_MULSS(&x12_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x188ull), 4));
    x_SUBSS(&x1_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_SUBSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x3cull), 4));
    x_SUBSS(&x1_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x15_, x1_);
    x_SUBSS(&x6_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x64ull), 4));
    x_SUBSS(&x15_, XLDS((R(4)+0x68ull), 4));
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x4_, x0_);
    x11_ = XLDS((R(4)+0x48ull), 4);
    R(11) = (R(4)+0x148ull);
    x10_ = XLDS((R(4)+0x5cull), 4);
    x2_ = x11_;
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x1_ = x8_;
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x0_ = x8_;
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x3_ = x11_;
    x_MULSS(&x1_, x15_);
    R(0) = R(5);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x2_, x6_);
    x1_ = x7_;
    x_MULSS(&x11_, x15_);
    x_MULSS(&x1_, x15_);
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x8_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x15_);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x_MULSS(&x9_, x5_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)), x2_, 4);
    x0_ = x7_;
    x_MULSS(&x7_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x9_, x7_);
    x_MULSS(&x1_, x10_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x9_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_SUBSS(&x11_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x11_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(5)+0x4ull), x3_, 4);
    XST((R(5)+0x8ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f0ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f0ef0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(8) = (R(4)+0x68ull);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x60ull));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(2) = (R(4)+0x60ull);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f0f57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LDS64((R(4)+0x60ull));
    x_XORPS(&x13_, x13_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f0f93; }
    goto L_18f0f65;
L_18f0f65:
    x0_ = XLDS(0x1f6f840ull, 16);
    x14_ = x13_;
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x13_;
    XSTS((R(4)+0x30ull), x13_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x15_ = x13_;
    XSTS((R(4)+0x34ull), x13_, 4);
    goto L_18f0fb5;
L_18f0f93:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18f0fa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(4)+0x38ull), 4);
    x15_ = XLDS((R(4)+0x34ull), 4);
    x14_ = XLDS((R(4)+0x30ull), 4);
    goto L_18f0fb5;
L_18f0fb5:
    x4_ = XLDS((R(4)+0x24ull), 4);
    R(8) = (R(3)+0x28ull);
    x7_ = XLDS((R(4)+0x2cull), 4);
    R(2) = (R(4)+0x50ull);
    x5_ = XLDS((R(4)+0x28ull), 4);
    R(1) = (R(4)+0x20ull);
    x11_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x5_;
    x12_ = XLD((R(8)+0x10ull), 4);
    x6_ = x4_;
    x8_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x12_, x12_);
    x10_ = XLD((R(8)+0x18ull), 4);
    x_ADDSS(&x8_, x8_);
    XST((R(5)+0x50ull), x0_, 4);
    x_ADDSS(&x10_, x10_);
    x0_ = x11_;
    x9_ = x7_;
    x_MULSS(&x9_, x7_);
    x3_ = x4_;
    x_MULSS(&x0_, x12_);
    x2_ = x5_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x10_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x6_, x1_);
    x1_ = x11_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, x6_);
    x0_ = x11_;
    x_MULSS(&x11_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x11_, x4_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x50ull), 4);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x0_, x11_);
    XST((R(5)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18f10dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x68ull));
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x48ull), x3_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f1139; }
    goto L_18f1110;
L_18f1110:
    x0_ = XLDS(0x1f6f840ull, 16);
    x1_ = x13_;
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x13_;
    XSTS((R(4)+0x30ull), x13_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    goto L_18f115a;
L_18f1139:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18f1147ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = XLDS((R(4)+0x38ull), 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x13_ = XLDS((R(4)+0x30ull), 4);
    goto L_18f115a;
L_18f115a:
    x4_ = XLDS((R(4)+0x24ull), 4);
    R(8) = (R(3)+0x44ull);
    x7_ = XLDS((R(4)+0x2cull), 4);
    R(2) = (R(4)+0x50ull);
    x5_ = XLDS((R(4)+0x28ull), 4);
    R(1) = (R(4)+0x20ull);
    x12_ = XLDS((R(4)+0x20ull), 4);
    x9_ = x7_;
    x8_ = XLD((R(8)+0x14ull), 4);
    x6_ = x4_;
    x11_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x8_, x8_);
    x10_ = XLD((R(8)+0x18ull), 4);
    x_ADDSS(&x11_, x11_);
    XST((R(5)+0x58ull), x0_, 4);
    x_ADDSS(&x10_, x10_);
    x0_ = x12_;
    XST((R(5)+0x60ull), x1_, 4);
    x_MULSS(&x9_, x7_);
    x1_ = x5_;
    x_MULSS(&x6_, x8_);
    x3_ = x4_;
    x_MULSS(&x0_, x11_);
    x2_ = x5_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x2_, x11_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x1_);
    x1_ = x12_;
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x9_;
    x_SUBSS(&x12_, x4_);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x13_, x3_);
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(5)+0x58ull), 4);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x9_);
    x9_ = XLD((R(5)+0x60ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x9_, x12_);
    R(4) -= 8; STS64(R(4), 0x18f1288ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0x68ull), 4);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x5_ = XLDS((R(4)+0x44ull), 4);
    x0_ = XLD((R(0)), 16);
    x11_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x10_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x13_, 4);
    x_XORPS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x10_, 4);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)+0x54ull), x4_, 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    XST((R(5)+0xffffffffffffff84ull), x8_, 4);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    XSTS((R(4)+0x5cull), x11_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x13_, x14_);
    x_SUBSS(&x9_, XLD((R(5)+0x50ull), 4));
    x3_ = x11_;
    x_SUBSS(&x8_, x15_);
    x_MULSS(&x3_, x11_);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x13_, x0_);
    x1_ = x5_;
    R(1) = (R(4)+0x50ull);
    x_MULSS(&x9_, x0_);
    x2_ = x4_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, x0_);
    x7_ = x4_;
    x0_ = x10_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x13_);
    x6_ = x5_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x6_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x13_);
    x1_ = x10_;
    x_MULSS(&x7_, x11_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x5_, x2_);
    x0_ = x10_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x7_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x13_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x10_, x4_);
    x0_ = x3_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x10_, x11_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x10_, x5_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x18f13ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x130ull);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(1) = (uint32_t)(LD32((R(0))));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    XST((R(7)+0x10ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(7)+0x14ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(7)+0x18ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f1450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18f1450:
    R(0) = LD64((R(1)+0x68ull));
    R(1) = (uint32_t)(LD16((R(0)+0x80ull)));
    R(0) = R(2);
    ST16((R(2)), (uint64_t)(uint16_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_18f1470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_18f1470:
    R(1) = LD64((R(1)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f1480; }
    goto L_18f1479;
L_18f1479:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_18f1480:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_18f1490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_18f1490:
    R(0) = (R(1)+0xffffffffffffffe8ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18f14a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18f14a0:
    R(8) = LD64((R(1)+0x68ull));
    { uint64_t a_ = R(8), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18f14e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_18f14e0:
    TAIL F_18f14f0(c); return;
}

void F_18f14f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x12_ = c->x[12], x13_ = c->x[13];
L_18f14f0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x12_, 16);
    XST((R(0)+0xffffffffffffff88ull), x13_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18f1526ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x_XORPS(&x9_, x9_);
    x7_ = XLD((R(0)), 4);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    x12_ = XLD((R(0)+0x4ull), 4);
    x13_ = XLD((R(0)+0x8ull), 4);
    x8_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(4)+0x20ull);
    if (CC_E(&F)) { goto L_18f15a3; }
    goto L_18f154b;
L_18f154b:
    x2_ = XLDS(0x1f6db88ull, 4);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    goto L_18f15af;
L_18f15a3:
    x0_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_18f15af;
L_18f15af:
    x10_ = XLDS(0x1f70010ull, 4);
    x2_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x2_, x10_);
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = x5_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x5_, x8_);
    x_XORPS(&x3_, x10_);
    x_MULSS(&x0_, x12_);
    x6_ = x3_;
    x_MULSS(&x6_, x8_);
    x_XORPS(&x4_, x10_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x3_, x12_);
    x0_ = x4_;
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_18f162f; }
    goto L_18f1627;
L_18f1627:
    x_XORPS(&x6_, x10_);
    x_XORPS(&x5_, x10_);
    goto L_18f162f;
L_18f162f:
    x_ADDSS(&x5_, XLDS(0x1f6db88ull, 4));
    x0_ = x6_;
    x1_ = x5_;
    R(4) -= 8; STS64(R(4), 0x18f1642ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_18f1680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_18f1680:
    TAIL F_18f1690(c); return;
}

void F_18f1690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x12_ = c->x[12], x13_ = c->x[13];
L_18f1690:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x12_, 16);
    XST((R(0)+0xffffffffffffff88ull), x13_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18f16c6ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x_XORPS(&x9_, x9_);
    x7_ = XLD((R(0)), 4);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    x12_ = XLD((R(0)+0x4ull), 4);
    x13_ = XLD((R(0)+0x8ull), 4);
    x8_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(4)+0x20ull);
    if (CC_E(&F)) { goto L_18f1743; }
    goto L_18f16eb;
L_18f16eb:
    x2_ = XLDS(0x1f6db88ull, 4);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    goto L_18f174f;
L_18f1743:
    x0_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_18f174f;
L_18f174f:
    x10_ = XLDS(0x1f70010ull, 4);
    x4_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x4_, x10_);
    x2_ = XLD((R(0)), 4);
    x0_ = x5_;
    x3_ = XLD((R(0)+0x4ull), 4);
    x6_ = x4_;
    x_MULSS(&x6_, x8_);
    x_XORPS(&x2_, x10_);
    x_MULSS(&x0_, x13_);
    x_XORPS(&x3_, x10_);
    x_MULSS(&x5_, x8_);
    x1_ = x3_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x3_, x12_);
    x0_ = x2_;
    x_MULSS(&x4_, x13_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x6_, x1_);
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_18f17cf; }
    goto L_18f17c7;
L_18f17c7:
    x_XORPS(&x6_, x10_);
    x_XORPS(&x5_, x10_);
    goto L_18f17cf;
L_18f17cf:
    x_ADDSS(&x5_, XLDS(0x1f6db88ull, 4));
    x0_ = x6_;
    x1_ = x5_;
    R(4) -= 8; STS64(R(4), 0x18f17e2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_18f1820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_18f1820:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18f1839ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x4_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x7_, x7_);
    x3_ = XLD((R(0)), 4);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    x5_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(4)+0x20ull);
    if (CC_E(&F)) { goto L_18f18a3; }
    goto L_18f1857;
L_18f1857:
    x1_ = x5_;
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x2cull), x2_, 4);
    goto L_18f18af;
L_18f18a3:
    x0_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_18f18af;
L_18f18af:
    x0_ = XLD((R(0)+0xcull), 4);
    x_MAXSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    x6_ = XLD((R(0)), 4);
    x_MINSS(&x0_, x4_);
    R(4) -= 8; STS64(R(4), 0x18f18c9ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    x_MULSS(&x0_, XLDS(0x1f6dca8ull, 4));
    if (CC_AE(&F)) { goto L_18f18dd; }
    goto L_18f18d6;
L_18f18d6:
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    goto L_18f18dd;
L_18f18dd:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_18f18f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18f18f0:
    R(8) = LD64((R(1)+0x68ull));
    { uint64_t a_ = R(8), b_ = 0xd4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18f1930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18f1930:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x58ull)); R(4) -= 8; STS64(R(4), 0x18f193full); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18f1970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18f1970:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(1) = R(7);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((R(2)));
    R(2) = (R(4)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18f19beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x18f19cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x7_ = XLDS((R(4)+0x5cull), 4);
    x4_ = XLDS((R(4)+0x54ull), 4);
    x9_ = x7_;
    x12_ = XLDS((R(4)+0x50ull), 4);
    x2_ = x4_;
    x5_ = XLDS((R(4)+0x58ull), 4);
    x0_ = x12_;
    x11_ = XLD((R(0)+0x10ull), 4);
    x1_ = x5_;
    x8_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x11_, x11_);
    x10_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x10_, x10_);
    x_MULSS(&x9_, x7_);
    x3_ = x5_;
    x6_ = x4_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x11_);
    x1_ = x12_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x6_);
    x0_ = x12_;
    x_MULSS(&x12_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x4_, x11_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x12_, x4_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(3)), 4);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x3_, x12_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x0_, x3_);
    R(2) = R(7);
    R(8) = (R(4)+0x20ull);
    R(1) = R(6);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18f1b20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18f1b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xe0ull);
    R(0) = R(6);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_18f1b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8];
L_18f1b60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(3) = R(2);
    R(6) = R(1);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(2) = R(1);
    XSTS((R(4)+0x30ull), x8_, 16);
    R(1) = R(3);
    R(7) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18f1b92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x18f1ba3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(7)+0x8ull), 4);
    x4_ = XLD((R(7)+0x4ull), 4);
    x7_ = x3_;
    x2_ = XLD((R(7)), 4);
    x0_ = x4_;
    x_MULSS(&x7_, XLD((R(0)+0x4ull), 4));
    x5_ = x2_;
    R(3) = LDS64((R(4)+0x60ull));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x8_ = XLD((R(0)), 4);
    x_MULSS(&x5_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x7_, x0_);
    R(0) = R(6);
    x0_ = x8_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x7_, XLD((R(6)), 4));
    x_SUBSS(&x8_, x2_);
    x_SUBSS(&x5_, x0_);
    XST((R(6)), x7_, 4);
    x_ADDSS(&x8_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x5_, XLD((R(6)+0x4ull), 4));
    x7_ = XLDS((R(4)+0x40ull), 16);
    XST((R(6)+0x8ull), x8_, 4);
    x8_ = XLDS((R(4)+0x30ull), 16);
    XST((R(6)+0x4ull), x5_, 4);
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_18f1c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_18f1c30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x1d2b348ull;
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x18f1c45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1ce0270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f1c65; }
    goto L_18f1c49;
L_18f1c49:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d2b340ull;
    goto L_18f1c52;
L_18f1c52:
    R(0) = (uint32_t)(LD8((R(2)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(3)+R(1)+0xffffffffffffffffull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f1c6d; }
    goto L_18f1c5f;
L_18f1c5f:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x18f1c63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_18f1c52; }
    goto L_18f1c65;
L_18f1c65:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_18f1c6d:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d26c50ull;
    goto L_18f1c80;
L_18f1c80:
    R(0) = (uint32_t)(LD8((R(3)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(2)+R(1)+0xffffffffffffffffull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f1c9b; }
    goto L_18f1c8d;
L_18f1c8d:
    { uint64_t a_ = R(1), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x18f1c91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_18f1c80; }
    goto L_18f1c93;
L_18f1c93:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_18f1c9b:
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

void F_18f1cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_18f1cb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x1d2b378ull;
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x18f1cc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1ce0270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f1ce5; }
    goto L_18f1cc9;
L_18f1cc9:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d2b340ull;
    goto L_18f1cd2;
L_18f1cd2:
    R(0) = (uint32_t)(LD8((R(2)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(3)+R(1)+0xffffffffffffffffull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f1ced; }
    goto L_18f1cdf;
L_18f1cdf:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x18f1ce3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_18f1cd2; }
    goto L_18f1ce5;
L_18f1ce5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_18f1ced:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d26c50ull;
    goto L_18f1d00;
L_18f1d00:
    R(0) = (uint32_t)(LD8((R(3)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(2)+R(1)+0xffffffffffffffffull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f1d1b; }
    goto L_18f1d0d;
L_18f1d0d:
    { uint64_t a_ = R(1), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x18f1d11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_18f1d00; }
    goto L_18f1d13;
L_18f1d13:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_18f1d1b:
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

void F_18f1d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_18f1d30:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x1d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(5)+0x148ull)));
    R(14) = R(1);
    R(6) = LD64((R(5)+0x140ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = x3_;
    R(0) = LD64((R(5)+0x160ull));
    ST8((R(0)), 0x0ull);
    R(0) = LD64((R(5)+0x158ull));
    ST32((R(0)), 0xffffffffull);
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f1d95; }
    goto L_18f1d8e;
L_18f1d8e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = R(6);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; 
    goto L_18f1d95;
L_18f1d95:
    R(0) = LD64((R(14)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x18f1da6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2330; }
    goto L_18f1db5;
L_18f1db5:
    STS64((R(4)+0x1c8ull), R(15));
    R(15) = LD64((R(5)+0x138ull));
    XSTS((R(4)+0x1a0ull), x7_, 16);
    x7_ = XLD((R(5)+0x180ull), 4);
    goto L_18f1de0;
L_18f1de0:
    R(0) = LD64((R(14)));
    R(2) = (R(4)+0x60ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x60ull), R(7));
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18f1dffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(2) = LDS64((R(4)+0x60ull));
    R(1) = (R(5)+0x40ull);
    R(8) = R(14);
    R(4) -= 8; STS64(R(4), 0x18f1e10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_b67150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = LD64((R(5)+0x168ull));
    STS64((R(4)+0x78ull), 0x0ull);
    STS64((R(4)+0x70ull), 0x0ull);
    R(0) = (uint32_t)(LD16((R(8)+0x10ull)));
    R(1) = (uint32_t)(LD32((R(8)+0xcull)));
    R(2) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(7) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(8) = (uint32_t)(LD32((R(8))));
    ST16((R(5)+0xffffffffffffff80ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18f1e5f; }
    goto L_18f1e4c;
L_18f1e4c:
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    goto L_18f1e74;
L_18f1e5f:
    R(1) = LDS64((R(4)+0x60ull));
    R(2) = (R(5)+0x60ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18f1e71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = R(0);
    goto L_18f1e74;
L_18f1e74:
    R(0) = (uint32_t)(LD32((R(1))));
    R(2) = (R(5)+0x70ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(1) = LDS64((R(4)+0x60ull));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18f1e9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x34ull), 0x7f7fffffull);
    x_XORPS(&x0_, x0_);
    ST16((R(5)+0x18ull), (uint64_t)(uint16_t)R(2));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XST((R(5)), x0_, 16);
    ST32((R(5)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(0xffffffffull);
    ST32((R(5)+0x10ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0x20ull), x0_, 16);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18f1ed7; }
    goto L_18f1ece;
L_18f1ece:
    R(1) = (uint32_t)((R(2)+0x1ull));
    R(0) = (R(5));
    goto L_18f1ee3;
L_18f1ed7:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_18f1ee3;
L_18f1ee3:
    x0_ = XLDS(0x1f6ff70ull, 16);
    R(9) = LD64((R(5)+0x120ull));
    ST64((R(5)+0xffffffffffffff98ull), R(2));
    ST64((R(5)+0xffffffffffffffa0ull), R(2));
    ST16((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint16_t)R(2));
    ST64((R(5)+0xffffffffffffffb4ull), R(2));
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(2));
    ST8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(2));
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(5)+0x178ull));
    XSTS((R(4)+0x50ull), x7_, 4);
    STS64((R(4)+0x48ull), R(2));
    R(2) = LD64((R(5)+0x170ull));
    STS64((R(4)+0x40ull), R(2));
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x38ull), R(2));
    R(2) = (R(5)+0x128ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0x1e5a578ull;
    STS64((R(4)+0x30ull), R(2));
    R(2) = (R(5)+0xffffffffffffff90ull);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LD64((R(5)+0x130ull));
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(5)+0x70ull);
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0x118ull));
    R(0) = (uint32_t)(LD16((R(0))));
    ST16((R(5)+0x128ull), (uint64_t)(uint16_t)R(0));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0x40ull);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x20ull), x6_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2b8ull)); R(4) -= 8; STS64(R(4), 0x18f1f90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(9) = (uint32_t)(LD32((R(5)+0xffffffffffffffecull)));
    R(1) = LD64((R(5)+0x160ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(1)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f1fac; }
    goto L_18f1fa7;
L_18f1fa7:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18f1fc9;
L_18f1fac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f1fc9; }
    goto L_18f1fb1;
L_18f1fb1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = R(9);
    goto L_18f1fb7;
L_18f1fb7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18f1fc1; }
    goto L_18f1fbb;
L_18f1fbb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(12));
    goto L_18f1fc1;
L_18f1fc1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18f1fc7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18f1fb7; }
    goto L_18f1fc9;
L_18f1fc9:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f230a; }
    goto L_18f1fd3;
L_18f1fd3:
    R(0) = LD64((R(5)+0x158ull));
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    R(1) = LD64((R(5)+0x150ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f1ff1; }
    goto L_18f1feb;
L_18f1feb:
    rt_ucomi(&F, x2_.f[0], (XLD((R(1)+0x34ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f2034; }
    goto L_18f1ff1;
L_18f1ff1:
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 16);
    ST32((R(0)), (uint64_t)(uint32_t)R(12));
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 8);
    R(0) = (uint32_t)(LD16((R(5)+0xffffffffffffffb0ull)));
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb4ull), 16);
    XST((R(1)+0x10ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    XST((R(1)+0x1cull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(1)+0x2cull), x0_, 4);
    XST((R(1)+0x30ull), x1_, 4);
    XST((R(1)+0x34ull), x2_, 4);
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_18f2034;
L_18f2034:
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18f230a; }
    goto L_18f2043;
L_18f2043:
    R(3) = (R(8)+0x1ull);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18f226d; }
    goto L_18f2051;
L_18f2051:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = (R(15)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(10) = (R(6)+0xfffffffffffffff8ull);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (R(3)*4);
    R(10) = (R(10)+R(8)*4);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_18f2080;
L_18f2080:
    rt_ucomi(&F, x2_.f[0], (XLD((R(7)+0x50ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f20f1; }
    goto L_18f2086;
L_18f2086:
    R(2) = (R(14)+R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(11) = r_;
    }
    x0_ = XLD((R(1)), 16);
    XST((R(7)+0x1cull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(7)+0x2cull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(1)+0x18ull)));
    ST16((R(7)+0x34ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(7)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4+0xfffffffffffffffcull)));
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_18f20f1;
L_18f20f1:
    rt_ucomi(&F, x2_.f[0], (XLD((R(7)+0x10ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f2161; }
    goto L_18f20f7;
L_18f20f7:
    R(2) = (R(14)+R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(11) = r_;
    }
    x0_ = XLD((R(1)), 16);
    XST((R(7)+0xffffffffffffffdcull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(7)+0xffffffffffffffecull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(1)+0x18ull)));
    ST16((R(7)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4+0xfffffffffffffffcull)));
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_18f2161;
L_18f2161:
    rt_ucomi(&F, x2_.f[0], (XLD((R(7)+0xffffffffffffffd0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f21d1; }
    goto L_18f2167;
L_18f2167:
    R(2) = (R(14)+R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(11) = r_;
    }
    x0_ = XLD((R(1)), 16);
    XST((R(7)+0xffffffffffffff9cull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(7)+0xffffffffffffffacull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(1)+0x18ull)));
    ST16((R(7)+0xffffffffffffffb4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(7)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(7)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4+0xfffffffffffffffcull)));
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    goto L_18f21d1;
L_18f21d1:
    rt_ucomi(&F, x2_.f[0], (XLD((R(7)+0xffffffffffffff90ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f2251; }
    goto L_18f21d7;
L_18f21d7:
    R(2) = (R(14)+R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(11) = r_;
    }
    x0_ = XLD((R(1)), 16);
    XST((R(7)+0xffffffffffffff5cull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(7)+0xffffffffffffff6cull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(1)+0x18ull)));
    ST16((R(7)+0xffffffffffffff74ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0xffffffffffffff78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0xffffffffffffff7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(7)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(7)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4+0xfffffffffffffffcull)));
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_18f2251;
L_18f2251:
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18f2260ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18f2080; }
    goto L_18f2266;
L_18f2266:
    R(14) = LD64((R(5)+0x110ull));
    goto L_18f226d;
L_18f226d:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18f2304; }
    goto L_18f2276;
L_18f2276:
    R(0) = R(8);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = (R(15)+0x24ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    goto L_18f228a;
L_18f228a:
    rt_ucomi(&F, x2_.f[0], (XLD((R(7)+0x10ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f22fa; }
    goto L_18f2290;
L_18f2290:
    R(2) = (R(11)+R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x0_ = XLD((R(1)), 16);
    XST((R(7)+0xffffffffffffffdcull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(7)+0xffffffffffffffecull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(1)+0x18ull)));
    ST16((R(7)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(7)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(7)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4+0xfffffffffffffffcull)));
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    ST32((R(6)+R(8)*4), (uint64_t)(uint32_t)R(0));
    goto L_18f22fa;
L_18f22fa:
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18f2302ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18f228a; }
    goto L_18f2304;
L_18f2304:
    R(3) = (uint32_t)(LD32((R(5)+0x148ull)));
    goto L_18f230a;
L_18f230a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18f231aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18f1de0; }
    goto L_18f2320;
L_18f2320:
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x1c8ull));
    goto L_18f2330;
L_18f2330:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x6_ = XLDS((R(4)+0x1b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1d0ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_18f2350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_18f2350:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LD64((R(5)+0xf0ull));
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x6_ = x3_;
    x7_ = x3_;
    ST32((R(12)), 0xffffffffull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x18f239bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f25c8; }
    goto L_18f23a8;
L_18f23a8:
    STS64((R(4)+0x1c0ull), R(3));
    R(3) = LD64((R(5)+0xe8ull));
    STS64((R(4)+0x180ull), R(6));
    R(6) = LD64((R(5)+0xf8ull));
    XSTS((R(4)+0x150ull), x8_, 16);
    x8_ = XLD((R(5)+0x110ull), 4);
    goto L_18f23e0;
L_18f23e0:
    R(0) = LD64((R(14)));
    R(2) = (R(5)+0xf0ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xf0ull), 0x0ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18f2407ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(2) = LD64((R(5)+0xf0ull));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(8) = R(14);
    R(4) -= 8; STS64(R(4), 0x18f241aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_b67150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (uint32_t)(LD32((R(6))));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(2) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(6)+0xcull)));
    STS64((R(4)+0x68ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (uint32_t)(LD16((R(6)+0x10ull)));
    STS16((R(4)+0x70ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18f245f; }
    goto L_18f2448;
L_18f2448:
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(9));
    R(0) = (R(4)+0x78ull);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(1));
    goto L_18f2473;
L_18f245f:
    R(1) = LD64((R(5)+0xf0ull));
    R(2) = (R(5)+0x10ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18f2473ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_18f2473;
L_18f2473:
    R(1) = (uint32_t)(LD32((R(0))));
    R(2) = (R(5)+0x20ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    R(1) = LD64((R(5)+0xf0ull));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18f249full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(5)+0x108ull));
    R(8) = (R(5)+0xfffffffffffffff0ull);
    x0_ = XLDS(0x1f6ff70ull, 16);
    R(2) = (R(5)+0x20ull);
    R(9) = LD64((R(5)+0xd0ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x8_, 4);
    STS64((R(4)+0x48ull), R(1));
    R(1) = LD64((R(5)+0x100ull));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(5)+0xd8ull);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    ST16((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint16_t)R(0));
    ST64((R(5)+0xffffffffffffffb4ull), R(0));
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    ST8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(0));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = 0x1e5a578ull;
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0xffffffffffffff90ull);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LD64((R(5)+0xe0ull));
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(13);
    XSTS((R(4)+0x20ull), x7_, 4);
    ST32((R(5)+0xffffffffffffffa8ull), 0xffffffffull);
    R(0) = (uint32_t)(LD16((R(0))));
    ST16((R(5)+0xd8ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(13)));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2b8ull)); R(4) -= 8; STS64(R(4), 0x18f254dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f25a4; }
    goto L_18f2553;
L_18f2553:
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_18f25a4; }
    goto L_18f255d;
L_18f255d:
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 16);
    R(0) = (uint32_t)(LD16((R(5)+0xffffffffffffffb0ull)));
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 8);
    x6_ = x2_;
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb4ull), 16);
    XST((R(3)+0x10ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    XST((R(3)+0x1cull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(3)+0x2cull), x0_, 4);
    XST((R(3)+0x30ull), x1_, 4);
    XST((R(3)+0x34ull), x2_, 4);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(12)), (uint64_t)(uint32_t)R(7));
    goto L_18f25a4;
L_18f25a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x18f25a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_18f23e0; }
    goto L_18f25af;
L_18f25af:
    x8_ = XLDS((R(4)+0x150ull), 16);
    R(6) = LDS64((R(4)+0x180ull));
    R(3) = LDS64((R(4)+0x1c0ull));
    goto L_18f25c8;
L_18f25c8:
    { uint64_t a_ = LD32((R(12))), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0x170ull), 16);
    x7_ = XLDS((R(4)+0x160ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_18f2600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18f2600:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = (R(4)+0x38ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(1);
    R(1) = LD64((R(1)+0x48ull));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((R(1)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f264dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = LD64((R(4)+R(3)*8+0x30ull));
    R(2) = (R(4)+0x50ull);
    R(1) = (R(7)+0xffffffffffffffe8ull);
    R(4) -= 8; STS64(R(4), 0x18f2660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x5cull), 4);
    R(8) = (R(7)+0x10ull);
    x12_ = XLDS((R(4)+0x50ull), 4);
    x3_ = x9_;
    x0_ = XLDS(0x1f70010ull, 4);
    x10_ = XLDS((R(4)+0x54ull), 4);
    x_XORPS(&x12_, x0_);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x11_, x0_);
    x_MULSS(&x3_, x9_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x2_ = x10_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x7_ = x10_;
    XSTS((R(4)+0x20ull), x12_, 4);
    x1_ = x11_;
    XSTS((R(4)+0x24ull), x10_, 4);
    x6_ = x11_;
    XSTS((R(4)+0x28ull), x11_, 4);
    XSTS((R(4)+0x2cull), x9_, 4);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x5_ = XLD((R(8)+0x10ull), 4);
    x4_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x64ull), 4));
    x8_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x8_, XLDS((R(4)+0x68ull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x12_, x9_);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(4)+0x20ull);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x11_);
    R(4) -= 8; STS64(R(4), 0x18f27bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x48ull));
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(7)+0x50ull));
    XST((R(0)+R(3)+0x10ull), x0_, 16);
    XST((R(0)+R(3)+0x20ull), x7_, 4);
    XST((R(0)+R(3)+0x24ull), x6_, 4);
    XST((R(0)+R(3)+0x28ull), x12_, 4);
    R(0) = LD64((R(1)));
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f2820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18f2820:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x50ull));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2848; }
    goto L_18f2836;
L_18f2836:
    R(4) -= 8; STS64(R(4), 0x18f283bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18f2848ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18f2848;
L_18f2848:
    R(1) = (R(3)+0xffffffffffffffe8ull);
    ST64((R(3)+0x50ull), 0x0ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2864; }
    goto L_18f2859;
L_18f2859:
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18f2864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18f2864;
L_18f2864:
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

void F_18f2870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18f2870:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(8) = (R(4)+0x28ull);
    R(1) = LD64((R(1)+0x48ull));
    R(7) = R(2);
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f2894ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(4)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f28fa; }
    goto L_18f289c;
L_18f289c:
    x0_ = XLD((R(3)+0x20ull), 4);
    x_SUBSS(&x0_, XLD((R(7)), 4));
    XST((R(3)+0x20ull), x0_, 4);
    x0_ = XLD((R(3)+0x24ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x4ull), 4));
    XST((R(3)+0x24ull), x0_, 4);
    x0_ = XLD((R(3)+0x28ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    XST((R(3)+0x28ull), x0_, 4);
    R(0) = LD64((R(3)+0x50ull));
    x0_ = XLD((R(0)+0x20ull), 4);
    x_SUBSS(&x0_, XLD((R(7)), 4));
    x1_ = XLD((R(0)+0x24ull), 4);
    XST((R(0)+0x20ull), x0_, 4);
    x_SUBSS(&x1_, XLD((R(7)+0x4ull), 4));
    x0_ = XLD((R(0)+0x28ull), 4);
    XST((R(0)+0x24ull), x1_, 4);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    XST((R(0)+0x28ull), x0_, 4);
    goto L_18f295e;
L_18f28fa:
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f2968; }
    goto L_18f2902;
L_18f2902:
    x0_ = XLD((R(3)+0x3cull), 4);
    x_SUBSS(&x0_, XLD((R(7)), 4));
    XST((R(3)+0x3cull), x0_, 4);
    x0_ = XLD((R(3)+0x40ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x4ull), 4));
    XST((R(3)+0x40ull), x0_, 4);
    x0_ = XLD((R(3)+0x44ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    XST((R(3)+0x44ull), x0_, 4);
    R(0) = LD64((R(3)+0x50ull));
    x0_ = XLD((R(0)+0x3cull), 4);
    x_SUBSS(&x0_, XLD((R(7)), 4));
    x1_ = XLD((R(0)+0x40ull), 4);
    XST((R(0)+0x3cull), x0_, 4);
    x_SUBSS(&x1_, XLD((R(7)+0x4ull), 4));
    x0_ = XLD((R(0)+0x44ull), 4);
    XST((R(0)+0x40ull), x1_, 4);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    XST((R(0)+0x44ull), x0_, 4);
    goto L_18f295e;
L_18f295e:
    R(1) = LD64((R(3)+0x48ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x18f2968ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18f2968;
L_18f2968:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18f2980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_18f2980:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0x50ull));
    if (CC_E(&F)) { goto L_18f2ad9; }
    goto L_18f2992;
L_18f2992:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(1)+0x58ull), 0x0ull);
    ST64((R(2)+0x1c8ull), R(0));
    R(9) = (R(2)+0x50ull);
    ST32((R(2)+0x1c4ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)), R(3));
    R(3) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((R(3)+0x5ull));
    goto L_18f29c0;
L_18f29c0:
    R(8) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f29d0; }
    goto L_18f29c8;
L_18f29c8:
    { uint64_t a_ = LD32((R(2)+0x1c8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x1c8ull), r_);
    }
    goto L_18f29db;
L_18f29d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f29db; }
    goto L_18f29d5;
L_18f29d5:
    { uint64_t a_ = LD32((R(2)+0x1c4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x1c4ull), r_);
    }
    goto L_18f29db;
L_18f29db:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x18f29e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_18f29c0; }
    goto L_18f29e6;
L_18f29e6:
    R(0) = LD64((R(1)+0x50ull));
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x130ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18f29ff; }
    goto L_18f29f6;
L_18f29f6:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x134ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18f2a12; }
    goto L_18f29ff;
L_18f29ff:
    { uint64_t a_ = LD32((R(2)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x1ccull)));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(2)+0x1ccull), (uint64_t)(uint32_t)R(0));
    goto L_18f2a12;
L_18f2a12:
    R(0) = LD64((R(1)+0x50ull));
    R(3) = LDS64((R(4)));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x140ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18f2a2c; }
    goto L_18f2a23;
L_18f2a23:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x144ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18f2a39; }
    goto L_18f2a2c;
L_18f2a2c:
    { uint64_t a_ = LD32((R(2)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2a39; }
    goto L_18f2a32;
L_18f2a32:
    { uint64_t a_ = LD32((R(2)+0x1ccull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x1ccull), r_);
    }
    goto L_18f2a39;
L_18f2a39:
    R(0) = LD64((R(1)+0x50ull));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x150ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18f2a4f; }
    goto L_18f2a46;
L_18f2a46:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x154ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18f2a5c; }
    goto L_18f2a4f;
L_18f2a4f:
    { uint64_t a_ = LD32((R(2)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2a5c; }
    goto L_18f2a55;
L_18f2a55:
    { uint64_t a_ = LD32((R(2)+0x1ccull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x1ccull), r_);
    }
    goto L_18f2a5c;
L_18f2a5c:
    R(0) = LD64((R(1)+0x50ull));
    R(9) = (uint32_t)(LD32((R(2)+0x60ull)));
    R(8) = (uint32_t)(LD32((R(2)+0x64ull)));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x180ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18f2ac9; }
    goto L_18f2a71;
L_18f2a71:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x184ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18f2ac9; }
    goto L_18f2a7a;
L_18f2a7a:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x170ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18f2a8c; }
    goto L_18f2a83;
L_18f2a83:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x174ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18f2a99; }
    goto L_18f2a8c;
L_18f2a8c:
    { uint64_t a_ = LD32((R(2)+0x5cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2a99; }
    goto L_18f2a92;
L_18f2a92:
    { uint64_t a_ = LD32((R(2)+0x1ccull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x1ccull), r_);
    }
    goto L_18f2a99;
L_18f2a99:
    R(0) = LD64((R(1)+0x50ull));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x160ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18f2aaf; }
    goto L_18f2aa6;
L_18f2aa6:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x164ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18f2adc; }
    goto L_18f2aaf;
L_18f2aaf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f2ab9; }
    goto L_18f2ab4;
L_18f2ab4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2adc; }
    goto L_18f2ab9;
L_18f2ab9:
    { uint64_t a_ = LD32((R(2)+0x1ccull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x1ccull), r_);
    }
    R(0) = LD64((R(1)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_18f2ac9:
    { uint64_t a_ = LD32((R(2)+0x1ccull)), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x1ccull), r_);
    }
    R(0) = LD64((R(1)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_18f2ad9:
    R(0) = R(2);
    goto L_18f2adc;
L_18f2adc:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_18f2af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f2af0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x24ull), 4);
    R(7) = R(1);
    R(0) = (uint32_t)(LDS32((R(4)+0x170ull)));
    R(3) = LD64((R(1)+0x8ull));
    ST64((R(11)+0x10ull), R(5));
    R(5) = R(2);
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(14));
    R(14) = R(8);
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = (uint32_t)(0x800ull);
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(1)+0x18ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(1)+0x1cull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(1)+0x20ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f70010ull, 4);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    x11_ = x9_;
    XST((R(11)+0xffffffffffffff78ull), x12_, 16);
    x12_ = x9_;
    XST((R(11)+0xffffffffffffff68ull), x13_, 16);
    XST((R(11)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLD((R(1)+0x10ull), 4);
    XST((R(11)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLD((R(1)+0x14ull), 4);
    XSTS((R(4)+0x3cull), x6_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    XSTS((R(4)+0x20ull), x8_, 4);
    XSTS((R(4)+0x150ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f307d; }
    goto L_18f2bbe;
L_18f2bbe:
    x1_ = XLD((R(2)+0x8ull), 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x3_ = x1_;
    x7_ = XLD((R(2)), 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLD((R(2)+0xcull), 4);
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    x13_ = x0_;
    x_ADDSS(&x13_, x0_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x5_ = x6_;
    XSTS((R(4)+0x24ull), x13_, 4);
    x8_ = x13_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    XST((R(11)+0x28ull), x5_, 4);
    x5_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x1_);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x1_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x7_, x6_);
    x10_ = x2_;
    x_SUBSS(&x10_, x8_);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x10_, x4_);
    x7_ = x2_;
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x7_, x4_);
    x4_ = x13_;
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x34ull), x10_, 4);
    x10_ = x3_;
    x_SUBSS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x10_, XLD((R(11)+0x28ull), 4));
    XSTS((R(4)+0x38ull), x10_, 4);
    x10_ = x5_;
    x_SUBSS(&x10_, x1_);
    x_ADDSS(&x1_, x5_);
    XSTS((R(4)+0x2cull), x10_, 4);
    x10_ = XLD((R(11)+0x28ull), 4);
    x_SUBSS(&x10_, x3_);
    XST((R(11)+0x28ull), x10_, 4);
    x10_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18f2cf8; }
    goto L_18f2cc3;
L_18f2cc3:
    x0_ = XLD((R(9)), 4);
    x9_ = XLDS((R(4)+0x34ull), 4);
    x11_ = XLDS((R(4)+0x38ull), 4);
    x12_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_XORPS(&x9_, x10_);
    x_XORPS(&x11_, x10_);
    x_XORPS(&x12_, x10_);
    goto L_18f2cf8;
L_18f2cf8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18f2d2f; }
    goto L_18f2cff;
L_18f2cff:
    x2_ = XLD((R(9)+0x4ull), 4);
    x1_ = x7_;
    x3_ = XLDS((R(4)+0x170ull), 4);
    x0_ = x4_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x9_, x3_);
    x_SUBSS(&x11_, x1_);
    x_SUBSS(&x12_, x0_);
    goto L_18f2d2f;
L_18f2d2f:
    x5_ = XLDS((R(4)+0x24ull), 4);
    x8_ = XLDS((R(4)+0x30ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18f2d6d; }
    goto L_18f2d41;
L_18f2d41:
    x2_ = XLD((R(9)+0x8ull), 4);
    x3_ = x5_;
    x1_ = x13_;
    x_MULSS(&x3_, x2_);
    x0_ = x8_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x9_, x3_);
    x_SUBSS(&x11_, x1_);
    x_SUBSS(&x12_, x0_);
    goto L_18f2d6d;
L_18f2d6d:
    x6_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x14_, x9_);
    x_ADDSS(&x6_, x12_);
    x_ADDSS(&x15_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2e89; }
    goto L_18f2d8a;
L_18f2d8a:
    x4_ = XLD((R(9)), 4);
    x9_ = XLDS((R(4)+0x38ull), 4);
    x_XORPS(&x4_, x10_);
    x12_ = XLDS((R(4)+0x2cull), 4);
    x0_ = x9_;
    x11_ = XLDS((R(4)+0x34ull), 4);
    x1_ = x9_;
    ST16((R(3)+0x4eull), (uint64_t)(uint16_t)R(15));
    x2_ = x11_;
    XST((R(3)+0x4ull), x9_, 4);
    x3_ = x12_;
    XST((R(3)), x11_, 4);
    XST((R(3)+0x8ull), x12_, 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x0_);
    XST((R(3)+0x10ull), x3_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x15_);
    XST((R(3)+0x14ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLDS((R(4)+0x150ull), 4));
    XST((R(3)+0x18ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLDS((R(4)+0x150ull), 4));
    XST((R(3)+0x24ull), x9_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    XST((R(3)+0x28ull), x12_, 4);
    x12_ = XLDS((R(4)+0x28ull), 4);
    XST((R(3)+0x20ull), x11_, 4);
    x_MULSS(&x11_, XLDS((R(4)+0x20ull), 4));
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x9_, x12_);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x9_, x11_);
    XST((R(3)+0x34ull), x1_, 4);
    XST((R(3)+0x38ull), x9_, 4);
    XST((R(3)+0xcull), x4_, 4);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_18f2e90;
L_18f2e89:
    x12_ = XLDS((R(4)+0x28ull), 4);
    goto L_18f2e90;
L_18f2e90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f2f80; }
    goto L_18f2e98;
L_18f2e98:
    x4_ = XLD((R(9)+0x4ull), 4);
    x0_ = x7_;
    x11_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x7_;
    x9_ = XLDS((R(4)+0x170ull), 4);
    x3_ = x11_;
    ST16((R(3)+0x4eull), (uint64_t)(uint16_t)R(15));
    x2_ = x9_;
    XST((R(3)+0x4ull), x7_, 4);
    x_XORPS(&x4_, x10_);
    XST((R(3)), x9_, 4);
    XST((R(3)+0x8ull), x11_, 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x0_);
    XST((R(3)+0x10ull), x3_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x15_);
    XST((R(3)+0x14ull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x150ull), 4));
    XST((R(3)+0x18ull), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLDS((R(4)+0x150ull), 4));
    XST((R(3)+0x24ull), x7_, 4);
    x_SUBSS(&x2_, x0_);
    XST((R(3)+0x20ull), x9_, 4);
    x_MULSS(&x9_, XLDS((R(4)+0x20ull), 4));
    XST((R(3)+0x28ull), x11_, 4);
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x11_, x12_);
    x_MULSS(&x7_, x12_);
    x_SUBSS(&x1_, x11_);
    x_SUBSS(&x7_, x9_);
    XST((R(3)+0x34ull), x1_, 4);
    XST((R(3)+0x38ull), x7_, 4);
    XST((R(3)+0xcull), x4_, 4);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_18f2f80;
L_18f2f80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f3070; }
    goto L_18f2f88;
L_18f2f88:
    x4_ = XLD((R(9)+0x8ull), 4);
    x0_ = x13_;
    x9_ = XLDS((R(4)+0x150ull), 4);
    x1_ = x13_;
    x7_ = XLDS((R(4)+0x28ull), 4);
    x3_ = x8_;
    ST16((R(3)+0x4eull), (uint64_t)(uint16_t)R(15));
    x2_ = x5_;
    XST((R(3)+0x4ull), x13_, 4);
    x_XORPS(&x4_, x10_);
    XST((R(3)+0x8ull), x8_, 4);
    XST((R(3)), x5_, 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x2_, x0_);
    XST((R(3)+0x10ull), x3_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x15_);
    XST((R(3)+0x14ull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    XST((R(3)+0x18ull), x1_, 4);
    x1_ = x5_;
    XST((R(3)+0x24ull), x13_, 4);
    XST((R(3)+0x28ull), x8_, 4);
    x_SUBSS(&x2_, x0_);
    XST((R(3)+0x20ull), x5_, 4);
    x_MULSS(&x5_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x8_, x12_);
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x13_, x12_);
    x_SUBSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x20ull), 4);
    x_SUBSS(&x13_, x5_);
    XST((R(3)+0x34ull), x1_, 4);
    XST((R(3)+0x38ull), x13_, 4);
    XST((R(3)+0xcull), x4_, 4);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_18f3087;
L_18f3070:
    x7_ = XLDS((R(4)+0x28ull), 4);
    x8_ = XLDS((R(4)+0x20ull), 4);
    goto L_18f307d;
L_18f307d:
    x9_ = XLDS((R(4)+0x150ull), 4);
    goto L_18f3087;
L_18f3087:
    R(6) = (uint32_t)(LDS32((R(4)+0x178ull)));
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f3233; }
    goto L_18f30b1;
L_18f30b1:
    x0_ = XLD((R(5)), 4);
    R(2) = (R(4)+0x58ull);
    x1_ = XLD((R(5)+0x4ull), 4);
    R(1) = (R(4)+0x44ull);
    x_XORPS(&x0_, x10_);
    x_XORPS(&x1_, x10_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_XORPS(&x0_, x10_);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(5)+0xcull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18f30f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(14);
    R(1) = (R(4)+0x68ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x18f3108ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f316a; }
    goto L_18f3110;
L_18f3110:
    x0_ = XLDS((R(4)+0x70ull), 4);
    x2_ = XLDS((R(4)+0x68ull), 4);
    x1_ = XLDS((R(4)+0x6cull), 4);
    ST16((R(3)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(3)), R(0));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x18ull), x0_, 4);
    XST((R(3)+0x10ull), x2_, 4);
    XST((R(3)+0x14ull), x1_, 4);
    ST64((R(3)+0x20ull), R(0));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(3)+0x30ull), x2_, 4);
    x_XORPS(&x0_, x10_);
    XST((R(3)+0x34ull), x1_, 4);
    { uint64_t a_ = LD16((R(3)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x4cull), r_);
    }
    XST((R(3)+0xcull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_18f316a;
L_18f316a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f31ca; }
    goto L_18f3170;
L_18f3170:
    x0_ = XLDS((R(4)+0x7cull), 4);
    x2_ = XLDS((R(4)+0x74ull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    ST16((R(3)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(3)), R(0));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x18ull), x0_, 4);
    XST((R(3)+0x10ull), x2_, 4);
    XST((R(3)+0x14ull), x1_, 4);
    ST64((R(3)+0x20ull), R(0));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x5cull), 4);
    XST((R(3)+0x30ull), x2_, 4);
    x_XORPS(&x0_, x10_);
    XST((R(3)+0x34ull), x1_, 4);
    { uint64_t a_ = LD16((R(3)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x4cull), r_);
    }
    XST((R(3)+0xcull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_18f31ca;
L_18f31ca:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f3233; }
    goto L_18f31d0;
L_18f31d0:
    x0_ = XLDS((R(4)+0x88ull), 4);
    x2_ = XLDS((R(4)+0x80ull), 4);
    x1_ = XLDS((R(4)+0x84ull), 4);
    ST16((R(3)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(3)), R(0));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x18ull), x0_, 4);
    XST((R(3)+0x10ull), x2_, 4);
    XST((R(3)+0x14ull), x1_, 4);
    ST64((R(3)+0x20ull), R(0));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    XST((R(3)+0x30ull), x2_, 4);
    x_XORPS(&x0_, x10_);
    XST((R(3)+0x34ull), x1_, 4);
    { uint64_t a_ = LD16((R(3)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x4cull), r_);
    }
    XST((R(3)+0xcull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_18f3233;
L_18f3233:
    R(0) = LDS64((R(4)+0x180ull));
    x10_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0x130ull));
    R(14) = LDS64((R(4)+0x168ull));
    R(6) = LDS64((R(4)+0x160ull));
    R(5) = LDS64((R(4)+0x158ull));
    XST((R(0)), x14_, 4);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(0)+0x4ull), x15_, 4);
    x15_ = XLDS((R(4)+0x90ull), 16);
    XST((R(0)+0x8ull), x6_, 4);
    R(0) = LDS64((R(4)+0x188ull));
    x6_ = XLDS((R(4)+0x120ull), 16);
    XST((R(0)), x7_, 4);
    x7_ = XLDS((R(4)+0x110ull), 16);
    XST((R(0)+0x4ull), x8_, 4);
    x8_ = XLDS((R(4)+0x100ull), 16);
    XST((R(0)+0x8ull), x9_, 4);
    R(0) = LD64((R(7)+0x8ull));
    x9_ = XLDS((R(4)+0xf0ull), 16);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18f32de; }
    goto L_18f32c9;
L_18f32c9:
    goto L_18f32d0;
L_18f32d0:
    { uint64_t a_ = LD16((R(0)+0x4cull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4cull), r_);
    }
    { uint64_t a_ = R(0), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18f32dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18f32d0; }
    goto L_18f32de;
L_18f32de:
    ST64((R(7)+0x8ull), R(3));
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f32f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_18f32f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)+0x4ull), 4);
    R(0) = (R(4)+0x20ull);
    x4_ = XLD((R(8)), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x2_ = x4_;
    R(9) = R(2);
    R(3) = R(1);
    x_MULSS(&x2_, XLD((R(2)), 4));
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x7_, 16);
    x1_ = x6_;
    x7_ = x3_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x1_);
    x0_ = x2_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_18f33c7; }
    goto L_18f3351;
L_18f3351:
    x3_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x5_, x2_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x3_, x1_);
    XSTS((R(4)+0x20ull), x4_, 4);
    XSTS((R(4)+0x24ull), x5_, 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    XSTS((R(4)+0x2cull), x3_, 4);
    goto L_18f33d3;
L_18f33c7:
    x0_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_18f33d3;
L_18f33d3:
    x1_ = XLD((R(0)), 4);
    R(8) = (R(4)+0x20ull);
    x2_ = XLD((R(0)+0x4ull), 4);
    R(2) = (R(4)+0x40ull);
    x4_ = XLD((R(0)+0x8ull), 4);
    R(1) = R(9);
    x3_ = XLD((R(0)+0xcull), 4);
    x0_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x34ull), x2_, 4);
    x_XORPS(&x2_, x0_);
    XSTS((R(4)+0x38ull), x4_, 4);
    x_XORPS(&x4_, x0_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x2_, 4);
    XSTS((R(4)+0x28ull), x4_, 4);
    XSTS((R(4)+0x3cull), x3_, 4);
    XSTS((R(4)+0x2cull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x18f3439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(4)+0xa0ull));
    R(2) = (R(4)+0x40ull);
    x2_ = x7_;
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18f3453ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18f6660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = (R(4)+0x30ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x18f3463ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(0) = R(3);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_18f3480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18f3480:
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
    R(4) -= 8; STS64(R(4), 0x18f349eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18ed0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)(LD32((R(3)+0x90ull)));
    R(7) = R(0);
    R(9) = LD64((R(3)+0x88ull));
    R(0) = (R(0)+R(8)*8);
    R(8) = R(7);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18f34d8; }
    goto L_18f34bb;
L_18f34bb:
    goto L_18f34c0;
L_18f34c0:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f34cb; }
    goto L_18f34c5;
L_18f34c5:
    R(1) = LD64((R(9)));
    ST64((R(8)), R(1));
    goto L_18f34cb;
L_18f34cb:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18f34d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18f34c0; }
    goto L_18f34d8;
L_18f34d8:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)+0x88ull));
    if (CC_L(&F)) { goto L_18f350d; }
    goto L_18f34e8;
L_18f34e8:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f34f6; }
    goto L_18f34ed;
L_18f34ed:
    ST8((R(3)+0x80ull), 0x0ull);
    goto L_18f350d;
L_18f34f6:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f350d; }
    goto L_18f34fb;
L_18f34fb:
    R(4) -= 8; STS64(R(4), 0x18f3500ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18f350dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18f350d;
L_18f350d:
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    ST64((R(3)+0x88ull), R(7));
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

void F_18f3530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_18f3530:
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f3540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18f3540:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(7) = R(2);
    R(2) = LD64((R(1)+0x60ull));
    R(3) = R(1);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18f355dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64((R(3)+0x60ull));
    R(8) = (R(4)+0x38ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f357dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(2) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f3590; }
    goto L_18f3587;
L_18f3587:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18f3590ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18f3590;
L_18f3590:
    R(2) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f35a3; }
    goto L_18f359a;
L_18f359a:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18f35a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18f35a3;
L_18f35a3:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18f35b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18f35b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x94ull)));
    R(6) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18f35dc; }
    goto L_18f35d5;
L_18f35d5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x18f35dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; F_18f3480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18f35dc;
L_18f35dc:
    R(9) = LD64((R(3)+0x88ull));
    R(0) = (uint32_t)(LD32((R(3)+0x90ull)));
    R(2) = (R(9)+R(7)*8);
    R(0) = (R(9)+R(0)*8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18f360a; }
    goto L_18f35f6;
L_18f35f6:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f3601; }
    goto L_18f35fb;
L_18f35fb:
    R(1) = LD64((R(6)));
    ST64((R(0)), R(1));
    goto L_18f3601;
L_18f3601:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; rt_loop_tick(c, 0x18f3608ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18f35f6; }
    goto L_18f360a;
L_18f360a:
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; return;
}

void F_18f3620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f3620:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x1cull), 4);
    x4_ = XLD((R(1)+0x18ull), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(2)+0xcull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x4ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x20ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_ADDSS(&x1_, x3_);
    x7_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    x11_ = XLD((R(1)+0x20ull), 4);
    x15_ = XLD((R(2)+0x1cull), 4);
    x9_ = x11_;
    x_MULSS(&x9_, XLD((R(2)+0x18ull), 4));
    x10_ = x11_;
    x14_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x4_, x8_);
    x13_ = x14_;
    x_MULSS(&x13_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x5_, x7_);
    x12_ = x14_;
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x10_, x15_);
    x5_ = XLD((R(1)+0x10ull), 4);
    x2_ = x5_;
    XSTS((R(4)+0xc0ull), x9_, 4);
    x_MULSS(&x2_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x11_, x4_);
    x_MULSS(&x12_, x15_);
    x4_ = XLD((R(1)+0xcull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0xd0ull), x11_, 4);
    x_ADDSS(&x1_, x3_);
    x11_ = XLD((R(1)+0x14ull), 4);
    XSTS((R(4)+0xc8ull), x10_, 4);
    x9_ = x11_;
    x_MULSS(&x9_, XLD((R(2)+0x18ull), 4));
    x10_ = x11_;
    x_MULSS(&x4_, x8_);
    x_MULSS(&x10_, x15_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x11_, x6_);
    x5_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x10_, x1_);
    x2_ = x5_;
    XSTS((R(4)+0x4ull), x9_, 4);
    x_MULSS(&x2_, XLD((R(2)+0xcull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x11_, x4_);
    x4_ = XLD((R(1)), 4);
    XSTS((R(4)+0xd8ull), x10_, 4);
    x_MULSS(&x14_, x6_);
    XSTS((R(4)), x11_, 4);
    x_MULSS(&x5_, x7_);
    x0_ = x4_;
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x1_, x3_);
    x2_ = x11_;
    x3_ = XLDS((R(4)+0xc0ull), 4);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x3_, x6_);
    x5_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x14_, x4_);
    x_MULSS(&x2_, x7_);
    x4_ = XLDS((R(4)+0xc8ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x1_ = x10_;
    x_MULSS(&x4_, x6_);
    x11_ = x13_;
    x6_ = XLD((R(2)+0x10ull), 4);
    x10_ = x12_;
    x_MULSS(&x1_, x7_);
    x9_ = x14_;
    x_MULSS(&x11_, x8_);
    x7_ = x12_;
    x_MULSS(&x7_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x10_, x8_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x8_);
    x8_ = x13_;
    x_MULSS(&x8_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x10_, x1_);
    x1_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x11_, x3_);
    x3_ = XLDS((R(4)+0xc0ull), 4);
    x_ADDSS(&x9_, x2_);
    x2_ = XLDS((R(4)), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS((R(4)+0xc8ull), 4);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x9_, x5_);
    x5_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)), 4);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x4_, x15_);
    x_MULSS(&x5_, x15_);
    x15_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x7_, x4_);
    x4_ = XLDS((R(4)+0xc8ull), 4);
    x0_ = x15_;
    x_MULSS(&x0_, x6_);
    x6_ = x14_;
    x_MULSS(&x6_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x15_, x2_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x1_, x2_);
    x3_ = XLDS((R(4)+0xc0ull), 4);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0xd0ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(2)), 4);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x14_, x2_);
    x_ADDSS(&x13_, x15_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x14_, x1_);
    x15_ = XLDS((R(4)+0x10ull), 16);
    R(11) = (R(0));
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x14_, x5_);
    XST((R(1)), x13_, 4);
    x13_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)+0x4ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x8ull), x14_, 4);
    x14_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x10ull), x7_, 4);
    XST((R(1)+0x14ull), x6_, 4);
    XST((R(1)+0xcull), x8_, 4);
    XST((R(1)+0x18ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x1cull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x20ull), x9_, 4);
    x8_ = XLD((R(1)+0x2cull), 4);
    x5_ = XLD((R(1)+0x28ull), 4);
    x7_ = x8_;
    x4_ = XLD((R(1)+0x24ull), 4);
    x6_ = x8_;
    x_MULSS(&x7_, XLD((R(2)+0x18ull), 4));
    x0_ = x4_;
    x_MULSS(&x6_, XLD((R(2)+0x1cull), 4));
    x1_ = x4_;
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(2)+0xcull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x1_, x3_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    XST((R(1)+0x24ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x8_, x4_);
    XST((R(1)+0x28ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x2cull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f3a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f3a50:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x0_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x0_, x7_);
    x9_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x4_ = x9_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_ADDSS(&x4_, x9_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x11_ = x2_;
    x1_ = x0_;
    XSTS((R(4)+0x50ull), x13_, 16);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x1_, x7_);
    x3_ = x4_;
    XSTS((R(4)+0x40ull), x14_, 16);
    x10_ = x4_;
    XSTS((R(4)+0x30ull), x15_, 16);
    x5_ = x11_;
    x15_ = x0_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x2_);
    x8_ = x11_;
    x_MULSS(&x10_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x15_, x10_);
    x6_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x8_, x7_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x7_ = x6_;
    x4_ = x6_;
    x_SUBSS(&x7_, x5_);
    x13_ = x2_;
    x9_ = x8_;
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x8_, x3_);
    x_ADDSS(&x9_, x3_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x13_, x11_);
    x14_ = x4_;
    x_ADDSS(&x11_, x2_);
    x_SUBSS(&x4_, x5_);
    x_SUBSS(&x14_, x1_);
    XSTS((R(4)), x7_, 4);
    XST((R(0)+0x18ull), x10_, 4);
    XST((R(0)+0x20ull), x11_, 4);
    x1_ = x4_;
    XSTS((R(4)+0x8ull), x8_, 4);
    XST((R(0)+0x10ull), x4_, 4);
    x3_ = x14_;
    x0_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x1_, x0_);
    x6_ = x0_;
    x12_ = x0_;
    x_MULSS(&x6_, x11_);
    XST((R(0)+0x8ull), x1_, 4);
    x5_ = XLD((R(2)+0x1cull), 4);
    x4_ = XLD((R(2)+0x18ull), 4);
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, x5_);
    x1_ = x4_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x12_, x1_);
    x3_ = x14_;
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x4_, x5_);
    XSTS((R(4)+0x10ull), x12_, 4);
    XSTS((R(4)+0x4ull), x6_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x1_, x4_);
    XST((R(0)+0x8ull), x1_, 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    x5_ = XLD((R(2)+0x10ull), 4);
    x10_ = x0_;
    x4_ = XLD((R(2)+0xcull), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x1_ = x4_;
    x12_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x1_, x15_);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x10_, x11_);
    x11_ = x0_;
    x3_ = x14_;
    x0_ = x4_;
    x_MULSS(&x11_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x4_, x5_);
    x5_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x3_, x5_);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x12_, x4_);
    x4_ = XLD((R(2)), 4);
    x7_ = x0_;
    x6_ = x0_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x6_, XLD((R(0)+0x20ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x7_, x8_);
    x8_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x8_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x4_, x5_);
    x5_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x5_, x4_);
    x9_ = x4_;
    x_MULSS(&x9_, XLDS((R(4)+0x8ull), 4));
    x1_ = x8_;
    x2_ = x8_;
    x_MULSS(&x1_, x13_);
    x13_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x2_, x15_);
    x3_ = x13_;
    x_MULSS(&x3_, XLDS((R(4)+0x8ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x14_, x12_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(0)+0x20ull), 4);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x13_, x1_);
    x1_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x12_, x1_);
    x1_ = XLDS((R(4)), 4);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x8_, x12_);
    x_MULSS(&x6_, x1_);
    x_ADDSS(&x7_, x11_);
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x4_, x8_);
    x8_ = x3_;
    x_ADDSS(&x13_, x7_);
    x_ADDSS(&x0_, x6_);
    XST((R(0)+0x8ull), x4_, 4);
    x11_ = XLD((R(9)+0x4ull), 4);
    x6_ = XLD((R(9)), 4);
    x2_ = x11_;
    x15_ = XLD((R(8)+0x4ull), 4);
    x4_ = x6_;
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x2_, x9_);
    x9_ = XLD((R(8)), 4);
    x_MULSS(&x4_, x13_);
    x13_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x8_, XLDS(0x1f6da9cull, 4));
    x7_ = x8_;
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_SUBSS(&x0_, x3_);
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x8_, x5_);
    x5_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x11_, x6_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x2_, x5_);
    x12_ = x11_;
    x_MULSS(&x3_, x5_);
    x14_ = x11_;
    x_MULSS(&x7_, x6_);
    x10_ = x11_;
    x_MULSS(&x12_, x3_);
    x1_ = x7_;
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x9_, x0_);
    x_XORPS(&x15_, x0_);
    XSTS((R(4)+0xf0ull), x9_, 4);
    x_XORPS(&x13_, x0_);
    x0_ = x11_;
    x_MULSS(&x14_, x1_);
    x9_ = x11_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x11_, x8_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x15_;
    XSTS((R(4)+0xe8ull), x14_, 4);
    XSTS((R(4)+0xcull), x11_, 4);
    x11_ = XLDS((R(4)+0xf0ull), 4);
    x5_ = x11_;
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x5_, x11_);
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x11_, x5_);
    x6_ = x15_;
    x3_ = x13_;
    x_MULSS(&x15_, x5_);
    x1_ = x13_;
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x6_, x0_);
    x2_ = x13_;
    XST((R(0)+0x18ull), x15_, 4);
    x8_ = x3_;
    x7_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x13_, x0_);
    x4_ = x7_;
    x_MULSS(&x2_, x1_);
    x15_ = x7_;
    XST((R(0)+0x20ull), x13_, 4);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x7_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x8_, x15_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x15_, x3_);
    x0_ = x1_;
    x13_ = x7_;
    x_SUBSS(&x0_, x6_);
    x5_ = x12_;
    x_SUBSS(&x1_, x11_);
    x_MULSS(&x5_, x8_);
    x3_ = x12_;
    x_SUBSS(&x0_, x2_);
    x11_ = x1_;
    x_SUBSS(&x1_, x6_);
    x6_ = x14_;
    x_SUBSS(&x11_, x2_);
    x_MULSS(&x6_, x15_);
    XSTS((R(4)), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x13_, x0_);
    x_SUBSS(&x0_, x7_);
    XSTS((R(4)+0x4ull), x13_, 4);
    XST((R(0)+0x18ull), x0_, 4);
    XSTS((R(4)+0x1cull), x11_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    x7_ = x0_;
    XSTS((R(4)+0x10ull), x15_, 4);
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x7_, x4_);
    x4_ = x12_;
    x_MULSS(&x4_, x13_);
    XST((R(0)+0x20ull), x0_, 4);
    x2_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x3_, XLDS((R(4)), 4));
    x_MULSS(&x14_, x0_);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x14ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x1_, x11_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x14_, x4_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x0_, x5_);
    XSTS((R(4)+0x8ull), x14_, 4);
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x14_ = x0_;
    x_MULSS(&x14_, x15_);
    x15_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x14ull), 4));
    x_MULSS(&x15_, XLD((R(0)+0x20ull), 4));
    XSTS((R(4)+0xe0ull), x0_, 4);
    x5_ = XLDS((R(4)+0xe8ull), 4);
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x4_ = x9_;
    x_MULSS(&x4_, x11_);
    x3_ = x10_;
    x_MULSS(&x3_, XLDS((R(4)), 4));
    x1_ = x10_;
    x_MULSS(&x9_, x7_);
    x0_ = x10_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x1_, x8_);
    x2_ = x12_;
    x_MULSS(&x2_, XLDS((R(4)+0x10ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x9_, x1_);
    x3_ = x12_;
    x_MULSS(&x12_, XLDS((R(4)+0x14ull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x15_, x4_);
    x4_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0xcull), 4);
    x13_ = x9_;
    XSTS((R(4)+0x18ull), x12_, 4);
    x_MULSS(&x13_, XLDS((R(4)), 4));
    x12_ = x9_;
    x_MULSS(&x12_, XLDS((R(4)+0x4ull), 4));
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x10_, x7_);
    x0_ = XLDS((R(4)+0x14ull), 4);
    x1_ = x15_;
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x12_, x3_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x13_, x2_);
    x2_ = XLDS((R(4)+0xe0ull), 4);
    x3_ = x6_;
    x_MULSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x9_, x8_);
    x11_ = x13_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x9_, x10_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x7_);
    x10_ = x12_;
    x_MULSS(&x10_, x8_);
    x_ADDSS(&x9_, XLDS((R(4)+0x18ull), 4));
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x10_, x1_);
    x1_ = x15_;
    x_ADDSS(&x11_, x0_);
    XSTS((R(4)+0xcull), x9_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x9_, x2_);
    x3_ = x6_;
    x6_ = XLDS((R(4)+0x1cull), 4);
    x2_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x1_, x6_);
    x5_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x5_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x6_ = XLDS((R(4)+0xcull), 4);
    R(11) = (R(4)+0xd8ull);
    x_MULSS(&x6_, XLDS((R(4)+0x4ull), 4));
    x7_ = x12_;
    x_MULSS(&x7_, XLDS((R(4)+0x4ull), 4));
    x8_ = x13_;
    x_MULSS(&x8_, XLDS((R(4)+0x4ull), 4));
    x_ADDSS(&x6_, x2_);
    x2_ = XLDS((R(4)+0x10ull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0xcull), 4);
    x_ADDSS(&x7_, x4_);
    x4_ = XLDS((R(4)+0xe8ull), 4);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x4_, x2_);
    x3_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(0)+0x18ull), 4);
    R(0) = R(1);
    x_MULSS(&x14_, x2_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x3_, x2_);
    x2_ = XLDS((R(4)), 4);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x12_, x2_);
    x_ADDSS(&x13_, x14_);
    x_MULSS(&x5_, x2_);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x12_, x15_);
    x15_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x5_, x4_);
    XST((R(1)), x13_, 4);
    x13_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x4ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x8ull), x5_, 4);
    XST((R(1)+0xcull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)+0x10ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x14ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x18ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x1cull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x20ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f4330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14], x15_ = c->x[15];
L_18f4330:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = R(1);
    R(1) = LD64((R(1)+0x60ull));
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x18f4387ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = R(3);
    R(2) = (R(4)+0x40ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x18f4397ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x1f6dca8ull, 4);
    x15_ = XLDS(0x1f70010ull, 4);
    x5_ = XLD((R(5)+0x38ull), 4);
    x9_ = XLD((R(0)+0xcull), 4);
    x12_ = XLD((R(0)), 4);
    x3_ = x9_;
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x15_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x10_, x15_);
    x4_ = XLD((R(5)+0x3cull), 4);
    x0_ = x12_;
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x8_ = XLD((R(5)+0x40ull), 4);
    x_XORPS(&x11_, x15_);
    x_SUBSS(&x8_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, x9_);
    x2_ = x10_;
    x_MULSS(&x5_, x14_);
    x7_ = x10_;
    x_MULSS(&x4_, x14_);
    x1_ = x11_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x5_);
    x6_ = x11_;
    x_MULSS(&x8_, x14_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x4_);
    XSTS((R(4)+0x20ull), x12_, 4);
    XSTS((R(4)+0x24ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x28ull), x11_, 4);
    x0_ = x11_;
    XSTS((R(4)+0x2cull), x9_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x10_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x12_, x3_);
    x_MULSS(&x11_, x2_);
    R(8) = (R(5)+0x28ull);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x20ull);
    x_ADDSS(&x12_, x11_);
    R(4) -= 8; STS64(R(4), 0x18f44e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(6);
    R(2) = (R(4)+0x40ull);
    R(1) = R(5);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x68ull));
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x7_, 4);
    XST((R(0)+0x24ull), x6_, 4);
    XST((R(0)+0x28ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x18f4511ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0x54ull), 4);
    R(8) = (R(5)+0x44ull);
    x4_ = XLD((R(5)+0x58ull), 4);
    x8_ = XLD((R(5)+0x5cull), 4);
    x9_ = XLD((R(0)+0xcull), 4);
    x12_ = XLD((R(0)), 4);
    x3_ = x9_;
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x15_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x0_ = x12_;
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x8_, XLD((R(0)+0x18ull), 4));
    x_XORPS(&x10_, x15_);
    XSTS((R(4)+0x20ull), x12_, 4);
    x_XORPS(&x11_, x15_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x5_, x14_);
    x1_ = x11_;
    x_MULSS(&x4_, x14_);
    x2_ = x10_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x5_);
    x7_ = x10_;
    x_MULSS(&x8_, x14_);
    x6_ = x11_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x4_);
    XSTS((R(4)+0x24ull), x10_, 4);
    XSTS((R(4)+0x28ull), x11_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x2cull), x9_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x6_, x1_);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18f464eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x60ull));
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x68ull));
    XST((R(0)+0x2cull), x0_, 16);
    XST((R(0)+0x3cull), x7_, 4);
    XST((R(0)+0x40ull), x6_, 4);
    XST((R(0)+0x44ull), x12_, 4);
    R(0) = LD64((R(1)));
    x15_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f46c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_18f46c0:
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x70ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f46d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_18f46d0:
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x58ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f46e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18f46e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2))));
    R(2) = (R(4)+0x30ull);
    R(1) = LD64((R(1)+0x60ull));
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18f46fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_18f4700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18f4700:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(2)), 16);
    XST((R(0)+0x68ull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(0)+0x78ull), x1_, 8);
    R(0) = LD64((R(1)+0x68ull));
    ST8((R(0)+0x1dcull), 0x1ull);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_18f4730:
    x0_ = XLD((R(8)), 8);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x13ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    ST8((R(1)+0x70ull), 0x1ull);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[9] = r9_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f4770:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0x54ull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f4790:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0x58ull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f47b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_18f47b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 4);
    R(3) = R(1);
    x4_ = XLD((R(2)+0x8ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(2)+0xcull), 4);
    x1_ = x4_;
    R(0) = LD64((R(1)+0x68ull));
    x_MULSS(&x2_, x3_);
    { uint64_t a_ = R(0), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLD((R(2)+0x18ull), 4);
    x_DIVSS(&x1_, x0_);
    x0_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    x1_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x6_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    XST((R(0)+0xcull), x5_, 4);
    XST((R(0)+0x10ull), x0_, 4);
    XST((R(0)+0x14ull), x1_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f4861; }
    goto L_18f485c;
L_18f485c:
    R(4) -= 8; STS64(R(4), 0x18f4861ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18f7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18f4861;
L_18f4861:
    R(1) = LD64((R(3)+0x60ull));
    R(0) = LD64((R(1)));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18f4880:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(3) = R(1);
    R(10) = LD64((R(1)+0x68ull));
    ST32((R(10)+0x1acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(10)+0x1b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(10)+0x1b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(10)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(10)+0x1bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(10)+0x1c0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f48d4; }
    goto L_18f48cf;
L_18f48cf:
    R(4) -= 8; STS64(R(4), 0x18f48d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; F_18f7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18f48d4;
L_18f48d4:
    R(1) = LD64((R(3)+0x60ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f48f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x1_ = c->x[1];
L_18f48f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x68ull));
    R(3) = R(1);
    XST((R(0)+0x50ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f490c; }
    goto L_18f4907;
L_18f4907:
    R(4) -= 8; STS64(R(4), 0x18f490cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_18f7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; 
    goto L_18f490c;
L_18f490c:
    R(1) = LD64((R(3)+0x60ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f4920:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0x4ull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f4940:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0xcull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f4960:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f4980:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0x8ull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f49a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18f49a0:
    R(8) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(2)), 16);
    XST((R(8)+0x5cull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(8)+0x6cull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(8)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f49d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18f49d0:
    R(9) = LD64((R(1)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f4a00; }
    goto L_18f49d8;
L_18f49d8:
    x0_ = XLD((R(8)), 16);
    XST((R(9)+0x80ull), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    XST((R(9)+0x90ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(9)+0x98ull), (uint64_t)(uint32_t)R(0));
    goto L_18f4a58;
L_18f4a00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f4a2d; }
    goto L_18f4a05;
L_18f4a05:
    x0_ = XLD((R(8)), 16);
    XST((R(9)+0x9cull), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    XST((R(9)+0xacull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(9)+0xb4ull), (uint64_t)(uint32_t)R(0));
    goto L_18f4a58;
L_18f4a2d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f4a6b; }
    goto L_18f4a32;
L_18f4a32:
    x0_ = XLD((R(8)), 16);
    XST((R(9)+0xb8ull), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    XST((R(9)+0xc8ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(9)+0xd0ull), (uint64_t)(uint32_t)R(0));
    goto L_18f4a58;
L_18f4a58:
    ST8((R(9)+0x1ddull), 0x1ull);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_18f4a6b:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18f4a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18f4a70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)), 4);
    R(6) = R(1);
    x4_ = XLD((R(8)+0x8ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(8)+0xcull), 4);
    x1_ = x4_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x2_, x3_);
    x0_ = x6_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x10_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x2_, x0_);
    x11_ = XLD((R(8)+0x18ull), 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(5)+0xffffffffffffff8full);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    XST((R(5)+0xffffffffffffffd7ull), x10_, 4);
    x_SQRTSS(&x0_, x2_);
    R(2) = (R(5)+0xffffffffffffff87ull);
    XST((R(5)+0xffffffffffffffdbull), x9_, 4);
    x_DIVSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffdfull), x11_, 4);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x6_, x1_);
    XST((R(7)+R(1)+0x28ull), x3_, 4);
    x_MULSS(&x4_, x1_);
    XST((R(7)+R(1)+0x2cull), x6_, 4);
    x_MULSS(&x5_, x1_);
    XST((R(7)+R(1)+0x30ull), x4_, 4);
    XST((R(5)+0xffffffffffffffc7ull), x3_, 4);
    XST((R(7)+R(1)+0x34ull), x5_, 4);
    XST((R(7)+R(1)+0x38ull), x10_, 4);
    XST((R(7)+R(1)+0x3cull), x9_, 4);
    XST((R(7)+R(1)+0x40ull), x11_, 4);
    R(1) = LD64((R(1)+0x60ull));
    XST((R(5)+0xffffffffffffffcbull), x6_, 4);
    XST((R(5)+0xffffffffffffffcfull), x4_, 4);
    XST((R(5)+0xffffffffffffffd3ull), x5_, 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f4b91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = LD64((R(5)+R(3)*8+0xffffffffffffff87ull));
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18f4ba2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 4);
    x4_ = XLD((R(5)+0xffffffffffffffb3ull), 4);
    x_SUBSS(&x10_, XLD((R(5)+0xffffffffffffffb7ull), 4));
    x_SUBSS(&x9_, XLD((R(5)+0xffffffffffffffbbull), 4));
    x_SUBSS(&x11_, XLD((R(5)+0xffffffffffffffbfull), 4));
    x5_ = XLD((R(5)+0xffffffffffffffabull), 4);
    x3_ = x4_;
    x12_ = XLD((R(5)+0xffffffffffffffa7ull), 4);
    x_XORPS(&x5_, x0_);
    x8_ = XLD((R(5)+0xffffffffffffffafull), 4);
    x_XORPS(&x12_, x0_);
    x_XORPS(&x8_, x0_);
    XSTS((R(4)+0x20ull), x12_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x11_, x0_);
    XSTS((R(4)+0x24ull), x5_, 4);
    XSTS((R(4)+0x28ull), x8_, 4);
    XST((R(5)+0xffffffffffffff83ull), x4_, 4);
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x0_ = x12_;
    R(8) = (R(5)+0xffffffffffffffc7ull);
    x_MULSS(&x0_, x10_);
    R(2) = (R(5)+0xffffffffffffff97ull);
    R(1) = (R(4)+0x20ull);
    x1_ = x8_;
    x2_ = x5_;
    x_MULSS(&x1_, x11_);
    x7_ = x5_;
    x_MULSS(&x7_, x11_);
    x6_ = x8_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x6_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x10_);
    x1_ = x12_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x8_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, x10_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x5_);
    x0_ = x3_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x18f4cdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(6)+0x60ull));
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x68ull));
    XST((R(0)+R(7)+0x10ull), x0_, 16);
    XST((R(0)+R(7)+0x20ull), x7_, 4);
    XST((R(0)+R(7)+0x24ull), x6_, 4);
    XST((R(0)+R(7)+0x28ull), x12_, 4);
    R(0) = LD64((R(1)));
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f4d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_18f4d40:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(14) = R(8);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    R(0) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    XST((R(5)+0x38ull), x6_, 4);
    STS32((R(4)+0x50ull), 0x3f800000ull);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS32((R(4)+0x54ull), 0x3f800000ull);
    STS32((R(4)+0x58ull), 0x3f800000ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f4de6; }
    goto L_18f4dc4;
L_18f4dc4:
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    goto L_18f4df7;
L_18f4de6:
    STS64((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x68ull), 0x0ull);
    goto L_18f4df7;
L_18f4df7:
    R(0) = (R(4)+0x60ull);
    x7_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x9_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    XSTS((R(4)+0x48ull), x9_, 4);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f4f04; }
    goto L_18f4e29;
L_18f4e29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f4f04; }
    goto L_18f4e31;
L_18f4e31:
    R(0) = (R(5)+0xffffffffffffff80ull);
    ST32((R(5)+0xffffffffffffffb0ull), 0x0ull);
    STS64((R(4)+0x30ull), R(0));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LD8((R(5)+0x58ull)));
    x_XORPS(&x1_, x1_);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(9) = R(14);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18f4e6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18ee200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f4ee1; }
    goto L_18f4e6e;
L_18f4e6e:
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_18f4ed5; }
    goto L_18f4e7b;
L_18f4e7b:
    R(0) = 0x1d2bf38ull;
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x38ull);
    STS64((R(4)+0x30ull), R(7));
    R(0) = (R(4)+0x40ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(15));
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x18f4eb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18edd80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLD((R(5)+0x38ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x9_ = XLDS((R(4)+0x48ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x8_ = XLDS((R(4)+0x44ull), 4);
    x7_ = XLDS((R(4)+0x40ull), 4);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    goto L_18f4ed5;
L_18f4ed5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f4f3d; }
    goto L_18f4eda;
L_18f4eda:
    x6_ = XLD((R(14)), 4);
    goto L_18f4f3d;
L_18f4ee1:
    R(4) -= 8; STS64(R(4), 0x18f4ee6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x156ull);
    R(0) = 0x1d2bf38ull;
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x1d2be90ull;
    goto L_18f4f25;
L_18f4f04:
    R(4) -= 8; STS64(R(4), 0x18f4f09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x15eull);
    R(0) = 0x1d2bf38ull;
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x1d2bf60ull;
    goto L_18f4f25;
L_18f4f25:
    R(8) = 0x1d2bd10ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x18f4f3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f4f3d;
L_18f4f3d:
    R(0) = LD64((R(7)));
    x1_ = x6_;
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x18f4f4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(7)));
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x18f4f5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(8) = LD64((R(7)));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = R(7);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0xffffffffffffff94ull), x8_, 4);
    XST((R(5)+0xffffffffffffff98ull), x9_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0xd0ull)); R(4) -= 8; STS64(R(4), 0x18f4f88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(11) = (R(4)+0x110ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_18f4fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1];
L_18f4fd0:
    XSTS((R(4)+0x10ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(9));
    R(2) = R(1);
    STS64((R(4)+0x20ull), R(8));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (R(4)+0x48ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x18f4ff9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18f4d40(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18f5000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_18f5000:
    R(0) = LD64((R(1)+0x68ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(0)+R(2)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    ST8((R(1)+0x70ull), 0x1ull);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f5020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18f5020:
    ST64((R(1)+0x20ull), R(2));
    R(4) += 8; c->r[4] = r4_; return;
}

void F_18f5030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f5030:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0x1d8ull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f5050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f5050:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0x7cull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f5070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f5070:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0x1d4ull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f5090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1]; XMM x1_ = c->x[1];
L_18f5090:
    R(0) = LD64((R(1)+0x68ull));
    XST((R(0)+0x78ull), x1_, 4);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f50b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18f50b0:
    R(8) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(2)), 16);
    XST((R(8)+0x10cull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(8)+0x11cull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(8)+0x12cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x68ull));
    ST8((R(0)+0x1dfull), 0x1ull);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f50f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_18f50f0:
    R(0) = LD64((R(1)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f510b; }
    goto L_18f50f9;
L_18f50f9:
    { uint64_t a_ = LD16((R(0)+0x80ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x80ull), r_);
    }
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_18f510b:
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)((~(uint64_t)(uint16_t)R(2)) & 0xFFFFull);
    { uint64_t a_ = LD16((R(0)+0x80ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x80ull), r_);
    }
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f5120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18f5120:
    R(8) = LD64((R(1)+0x68ull));
    R(0) = (uint32_t)(LD16((R(2))));
    ST16((R(8)+0x80ull), (uint64_t)(uint16_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18f5130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18f5130:
    R(8) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(2)), 16);
    XST((R(8)+0xf0ull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(8)+0x100ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(8)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x68ull));
    ST8((R(0)+0x1deull), 0x1ull);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f5170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18f5170:
    R(8) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(2)), 16);
    XST((R(8)+0xd4ull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(8)+0xe4ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(8)+0xecull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f51b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18f51b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(2)+0xf0ull);
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    R(7) = R(9);
    R(0) = R(8);
    R(6) = R(1);
    if (CC_B(&F)) { goto L_18f51e9; }
    goto L_18f51db;
L_18f51db:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f51e9; }
    goto L_18f51e1;
L_18f51e1:
    x2_ = XLD((R(2)+0x100ull), 4);
    goto L_18f51e9;
L_18f51e9:
    x0_ = XLD((R(2)+0x104ull), 4);
    R(9) = (R(4)+0xc8ull);
    x1_ = XLD((R(2)+0x108ull), 4);
    R(8) = (R(4)+0x30ull);
    R(2) = R(0);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18f5225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18effe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f53ea; }
    goto L_18f522d;
L_18f522d:
    x2_ = XLD((R(7)+0x4ull), 4);
    R(8) = R(3);
    R(2) = LD64((R(6)+0x8ull));
    R(1) = R(6);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x5_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x5_, x0_);
    R(0) = (R(2)+0x50ull);
    XSTS((R(4)+0xa0ull), x6_, 16);
    x6_ = XLD((R(7)+0xcull), 4);
    XSTS((R(4)+0x90ull), x7_, 16);
    x7_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)+0x80ull), x8_, 16);
    x1_ = x7_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x8_ = x6_;
    x9_ = XLDS((R(4)+0x38ull), 4);
    x3_ = x7_;
    x_MULSS(&x9_, x0_);
    ST64((R(6)+0x8ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x10_, 16);
    x10_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x10_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x50ull), x11_, 16);
    x11_ = x2_;
    XSTS((R(4)+0x40ull), x12_, 16);
    x12_ = XLD((R(7)), 4);
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(0));
    x4_ = x12_;
    ST64((R(2)), R(0));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x9_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x11_, x9_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x10_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_MULSS(&x11_, x6_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x7_, x4_);
    x0_ = x12_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x4_);
    XST((R(2)+0x10ull), x11_, 4);
    x0_ = x8_;
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x8_, x9_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xc8ull), 4);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x12_, x7_);
    XST((R(2)+0x14ull), x3_, 4);
    XST((R(2)+0x18ull), x12_, 4);
    ST64((R(2)+0x20ull), R(0));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x30ull), x11_, 4);
    XST((R(2)+0x34ull), x3_, 4);
    XST((R(2)+0x38ull), x12_, 4);
    { uint64_t a_ = LD16((R(2)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4cull), r_);
    }
    XST((R(2)+0xcull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18f53b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    goto L_18f53ea;
L_18f53ea:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_18f5400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_18f5400:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x8_, x8_);
    rt_ucomi(&F, x8_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x9_ = x2_;
    x10_ = XLD((R(2)+0x14ull), 4);
    if (CC_B(&F)) { goto L_18f5457; }
    goto L_18f5449;
L_18f5449:
    rt_ucomi(&F, x8_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f5457; }
    goto L_18f5450;
L_18f5450:
    x0_ = XLD((R(2)+0x10ull), 4);
    goto L_18f545b;
L_18f5457:
    x0_ = x8_;
    goto L_18f545b;
L_18f545b:
    x_ADDSS(&x0_, x9_);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_18f5560; }
    goto L_18f546c;
L_18f546c:
    R(2) = LD64((R(1)+0x8ull));
    x_SUBSS(&x10_, x9_);
    R(8) = R(3);
    R(0) = (R(2)+0x50ull);
    ST64((R(1)+0x8ull), R(0));
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(5));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(1)+0x14ull), 4);
    x7_ = XLD((R(1)+0x18ull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(9)+0x8ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(9)), 4));
    x4_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x6_, XLD((R(9)), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x4ull), 4));
    XST((R(2)+0x10ull), x5_, 4);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x4_, x6_);
    XST((R(2)+0x14ull), x7_, 4);
    XST((R(2)+0x18ull), x4_, 4);
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(1)+0x20ull), 4);
    x7_ = XLD((R(1)+0x24ull), 4);
    x5_ = x6_;
    x4_ = XLD((R(1)+0x1cull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x7_, XLD((R(9)), 4));
    x_MULSS(&x6_, XLD((R(9)), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_SUBSS(&x4_, x6_);
    XST((R(2)+0x30ull), x5_, 4);
    x_SUBSS(&x7_, x0_);
    XST((R(2)+0x38ull), x4_, 4);
    XST((R(2)+0x34ull), x7_, 4);
    XST((R(2)+0xcull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x18f5560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18f5560;
L_18f5560:
    rt_ucomi(&F, x8_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    x0_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(7)), 4);
    x_XORPS(&x9_, x0_);
    x7_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x6_, x0_);
    x10_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x7_, x0_);
    x5_ = XLD((R(3)+0x18ull), 4);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x5_, x0_);
    if (CC_B(&F)) { goto L_18f55a1; }
    goto L_18f5594;
L_18f5594:
    rt_ucomi(&F, x8_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f55a1; }
    goto L_18f559b;
L_18f559b:
    x8_ = XLD((R(3)+0x10ull), 4);
    goto L_18f55a1;
L_18f55a1:
    x_ADDSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_18f568e; }
    goto L_18f55b0;
L_18f55b0:
    R(2) = LD64((R(6)+0x8ull));
    x_SUBSS(&x5_, x9_);
    R(8) = R(3);
    R(1) = R(6);
    R(0) = (R(2)+0x50ull);
    ST64((R(6)+0x8ull), R(0));
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(5));
    XST((R(2)), x6_, 4);
    XST((R(2)+0x4ull), x7_, 4);
    XST((R(2)+0x8ull), x10_, 4);
    x2_ = XLD((R(6)+0x14ull), 4);
    x4_ = XLD((R(6)+0x18ull), 4);
    x3_ = x2_;
    x1_ = XLD((R(6)+0x10ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x6_);
    x0_ = x1_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x10_);
    XST((R(2)+0x10ull), x3_, 4);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x4_, x0_);
    XST((R(2)+0x18ull), x1_, 4);
    XST((R(2)+0x14ull), x4_, 4);
    XST((R(2)+0x20ull), x6_, 4);
    XST((R(2)+0x24ull), x7_, 4);
    XST((R(2)+0x28ull), x10_, 4);
    x2_ = XLD((R(6)+0x20ull), 4);
    x4_ = XLD((R(6)+0x24ull), 4);
    x3_ = x2_;
    x1_ = XLD((R(6)+0x1cull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x6_);
    x0_ = x1_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, x2_);
    XST((R(2)+0x30ull), x3_, 4);
    x_SUBSS(&x4_, x0_);
    XST((R(2)+0x38ull), x1_, 4);
    XST((R(2)+0x34ull), x4_, 4);
    XST((R(2)+0xcull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x18f568eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18f568e;
L_18f568e:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_18f56c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f56c0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(1) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x18f5714ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x2cull), 4);
    { uint64_t a_ = R(3), b_ = 0x10cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x10_ = XLDS((R(4)+0x28ull), 4);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x6_, x6_);
    x11_ = XLDS((R(4)+0x24ull), 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x13_ = XLDS(0x1f70010ull, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x5_ = XLDS(0x1f6db88ull, 4);
    x8_ = XLDS(0x1f6de40ull, 4);
    { uint64_t a_ = LDS8((R(4)+0x100ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f591e; }
    goto L_18f576a;
L_18f576a:
    XSTS((R(4)+0x40ull), x14_, 16);
    x1_ = x3_;
    x_MULSS(&x1_, x0_);
    x2_ = x11_;
    x_MULSS(&x2_, x0_);
    x14_ = x4_;
    XSTS((R(4)+0x30ull), x15_, 16);
    x0_ = x10_;
    x_MULSS(&x0_, x1_);
    x12_ = x11_;
    x_MULSS(&x12_, x2_);
    x15_ = x10_;
    x_MULSS(&x14_, x2_);
    x_MULSS(&x15_, x2_);
    x_SUBSS(&x14_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x12_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(6)+0xcull), 4);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x15_, x0_);
    x0_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x12_, x5_);
    R(4) -= 8; STS64(R(4), 0x18f57ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    x9_ = XLD((R(3)+0x18ull), 4);
    x7_ = x0_;
    x3_ = XLD((R(3)+0x14ull), 4);
    x_MULSS(&x7_, x8_);
    x8_ = XLD((R(3)+0x10ull), 4);
    if (CC_B(&F)) { goto L_18f5802; }
    goto L_18f57fc;
L_18f57fc:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f5806; }
    goto L_18f5802;
L_18f5802:
    x8_ = x6_;
    goto L_18f5806;
L_18f5806:
    x0_ = x3_;
    x_ADDSS(&x0_, x8_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18f5883; }
    goto L_18f5813;
L_18f5813:
    R(2) = LD64((R(7)+0x8ull));
    x_SUBSS(&x3_, x7_);
    x2_ = x14_;
    x1_ = x12_;
    x_XORPS(&x2_, x13_);
    x_XORPS(&x1_, x13_);
    x0_ = x15_;
    R(8) = R(3);
    x_XORPS(&x0_, x13_);
    R(0) = (R(2)+0x50ull);
    ST64((R(7)+0x8ull), R(0));
    x_XORPS(&x3_, x13_);
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(5));
    R(1) = R(7);
    ST64((R(2)), R(5));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(5));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    XST((R(2)+0x18ull), x0_, 4);
    ST64((R(2)+0x20ull), R(5));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(5));
    XST((R(2)+0x30ull), x2_, 4);
    XST((R(2)+0x34ull), x1_, 4);
    XST((R(2)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(2)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4cull), r_);
    }
    XST((R(2)+0xcull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x18f5883ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18f5883;
L_18f5883:
    x0_ = x9_;
    x_SUBSS(&x0_, x8_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18f58ed; }
    goto L_18f5891;
L_18f5891:
    R(2) = LD64((R(7)+0x8ull));
    x_SUBSS(&x9_, x7_);
    R(8) = R(3);
    R(1) = R(7);
    R(0) = (R(2)+0x50ull);
    ST64((R(7)+0x8ull), R(0));
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(5));
    ST64((R(2)), R(5));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(5));
    XST((R(2)+0x10ull), x14_, 4);
    XST((R(2)+0x14ull), x12_, 4);
    XST((R(2)+0x18ull), x15_, 4);
    ST64((R(2)+0x20ull), R(5));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(5));
    XST((R(2)+0x30ull), x14_, 4);
    XST((R(2)+0x34ull), x12_, 4);
    XST((R(2)+0x38ull), x15_, 4);
    { uint64_t a_ = LD16((R(2)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4cull), r_);
    }
    XST((R(2)+0xcull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x18f58edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18f58ed;
L_18f58ed:
    x8_ = XLDS(0x1f6de40ull, 4);
    x5_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x3_ = XLDS((R(4)+0x2cull), 4);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    goto L_18f591e;
L_18f591e:
    { uint64_t a_ = LDS8((R(4)+0x108ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f5a95; }
    goto L_18f592c;
L_18f592c:
    x2_ = x10_;
    x1_ = x3_;
    x_MULSS(&x1_, x0_);
    x12_ = x4_;
    x_MULSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = XLD((R(6)+0xcull), 4);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x1_, x5_);
    x_MULSS(&x12_, x2_);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x12_, x0_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_SUBSS(&x11_, x4_);
    x_SUBSS(&x10_, x5_);
    R(4) -= 8; STS64(R(4), 0x18f5985ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    x9_ = XLD((R(3)+0x10ull), 4);
    x7_ = x0_;
    x3_ = XLD((R(3)+0x1cull), 4);
    x_MULSS(&x7_, x8_);
    x8_ = XLD((R(3)+0x20ull), 4);
    if (CC_B(&F)) { goto L_18f59aa; }
    goto L_18f59a4;
L_18f59a4:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f59ae; }
    goto L_18f59aa;
L_18f59aa:
    x9_ = x6_;
    goto L_18f59ae;
L_18f59ae:
    x0_ = x3_;
    x_ADDSS(&x0_, x9_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18f5a2b; }
    goto L_18f59bb;
L_18f59bb:
    R(2) = LD64((R(7)+0x8ull));
    x_SUBSS(&x3_, x7_);
    x2_ = x12_;
    x1_ = x11_;
    x_XORPS(&x2_, x13_);
    x_XORPS(&x1_, x13_);
    x0_ = x10_;
    R(8) = R(3);
    x_XORPS(&x0_, x13_);
    R(0) = (R(2)+0x50ull);
    ST64((R(7)+0x8ull), R(0));
    x_XORPS(&x3_, x13_);
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(5));
    R(1) = R(7);
    ST64((R(2)), R(5));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(5));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    XST((R(2)+0x18ull), x0_, 4);
    ST64((R(2)+0x20ull), R(5));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(5));
    XST((R(2)+0x30ull), x2_, 4);
    XST((R(2)+0x34ull), x1_, 4);
    XST((R(2)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(2)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4cull), r_);
    }
    XST((R(2)+0xcull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x18f5a2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18f5a2b;
L_18f5a2b:
    x0_ = x8_;
    x_SUBSS(&x0_, x9_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18f5a95; }
    goto L_18f5a39;
L_18f5a39:
    R(2) = LD64((R(7)+0x8ull));
    x_SUBSS(&x8_, x7_);
    R(8) = R(3);
    R(1) = R(7);
    R(0) = (R(2)+0x50ull);
    ST64((R(7)+0x8ull), R(0));
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(5));
    ST64((R(2)), R(5));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(5));
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x11_, 4);
    XST((R(2)+0x18ull), x10_, 4);
    ST64((R(2)+0x20ull), R(5));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(5));
    XST((R(2)+0x30ull), x12_, 4);
    XST((R(2)+0x34ull), x11_, 4);
    XST((R(2)+0x38ull), x10_, 4);
    { uint64_t a_ = LD16((R(2)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4cull), r_);
    }
    XST((R(2)+0xcull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x18f5a95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18f5a95;
L_18f5a95:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f5ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_18f5ae0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x8ull), 4);
    R(3) = R(2);
    x0_ = XLD((R(2)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x4_ = XLDS(0x1f6db88ull, 4);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x5_ = x3_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x5_, x1_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)), 4);
    R(2) = (R(4)+0x20ull);
    x10_ = x11_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x10_, x11_);
    XSTS((R(4)+0x50ull), x13_, 16);
    x13_ = x0_;
    x_ADDSS(&x13_, x0_);
    x7_ = x10_;
    x_MULSS(&x11_, x10_);
    x_MULSS(&x7_, x1_);
    x6_ = x10_;
    x_MULSS(&x6_, x0_);
    x9_ = x13_;
    x_MULSS(&x9_, x1_);
    x12_ = x13_;
    x_MULSS(&x12_, x0_);
    x1_ = x3_;
    x_MULSS(&x13_, x2_);
    x_ADDSS(&x1_, x6_);
    x0_ = x7_;
    x_SUBSS(&x6_, x3_);
    x8_ = x10_;
    x_MULSS(&x8_, x2_);
    x_SUBSS(&x0_, x13_);
    x2_ = x4_;
    XSTS((R(4)+0x24ull), x1_, 4);
    x_SUBSS(&x4_, x11_);
    XSTS((R(4)+0x2cull), x6_, 4);
    x_SUBSS(&x2_, x12_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_ADDSS(&x13_, x7_);
    x0_ = x9_;
    x_SUBSS(&x9_, x8_);
    x_ADDSS(&x0_, x8_);
    x1_ = x4_;
    x_SUBSS(&x4_, x12_);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x38ull), x13_, 4);
    XSTS((R(4)+0x3cull), x9_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18f5c16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18f3620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(3)+0x10ull);
    R(1) = R(7);
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; TAIL F_18f6080(c); return;
}

void F_18f5c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f5c60:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0xcull), 4);
    x1_ = XLD((R(8)+0x10ull), 4);
    x2_ = XLD((R(8)+0x14ull), 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6da9cull, 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0xcull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x4ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)+0x4ull), 4);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x_SUBSS(&x1_, x10_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x40ull), x13_, 16);
    x_SUBSS(&x2_, x12_);
    x13_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, x13_);
    x_MULSS(&x1_, x6_);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = x8_;
    XSTS((R(4)+0x20ull), x15_, 16);
    x_ADDSS(&x14_, x8_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x6_);
    x11_ = x14_;
    XSTS((R(4)+0x8ull), x1_, 4);
    x5_ = x14_;
    x_MULSS(&x11_, x9_);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = XLD((R(2)), 4);
    x4_ = x0_;
    XSTS((R(4)+0xd8ull), x0_, 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0xe8ull), x11_, 4);
    x11_ = XLDS(0x1f6db88ull, 4);
    x0_ = x9_;
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x14_, x7_);
    XSTS((R(4)+0x14ull), x2_, 4);
    x15_ = x4_;
    x_MULSS(&x5_, x8_);
    XSTS((R(4)+0xd0ull), x14_, 4);
    x2_ = x4_;
    x1_ = x0_;
    x_MULSS(&x15_, x8_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x11_, x5_);
    x3_ = x4_;
    x_MULSS(&x1_, x9_);
    x14_ = x0_;
    XSTS((R(4)+0xe0ull), x15_, 4);
    x6_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x14_, x15_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x3_, x7_);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x_SUBSS(&x11_, x1_);
    x_MULSS(&x0_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0xe0ull), x6_, 4);
    x15_ = x2_;
    x_SUBSS(&x15_, XLDS((R(4)+0xd0ull), 4));
    XSTS((R(4)), x4_, 4);
    x_SUBSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0xe8ull), 4);
    x0_ = x1_;
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0xcull), x4_, 4);
    XSTS((R(4)+0xe8ull), x1_, 4);
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0xd0ull), x0_, 4);
    x0_ = XLDS((R(4)), 4);
    x6_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x0_, x5_);
    x_ADDSS(&x13_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x10_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x12_, XLD((R(8)+0x14ull), 4));
    x3_ = x7_;
    x2_ = x8_;
    XSTS((R(4)), x0_, 4);
    x5_ = x8_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = x9_;
    x_MULSS(&x13_, x6_);
    x4_ = x9_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x12_, x6_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x12_, x0_);
    x_SUBSS(&x3_, x6_);
    x_MULSS(&x2_, x10_);
    x6_ = XLDS((R(4)+0xd8ull), 4);
    x0_ = x6_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x13_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x10_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x5_, x1_);
    x1_ = x8_;
    x_MULSS(&x8_, x13_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x1_, x2_);
    x2_ = XLDS((R(4)), 4);
    x_SUBSS(&x6_, x8_);
    x8_ = XLDS((R(4)+0xe0ull), 4);
    x0_ = x3_;
    x_ADDSS(&x5_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x4_, x7_);
    x_MULSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0xd0ull), 4);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_MULSS(&x11_, x0_);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x14_, x0_);
    x3_ = XLDS((R(4)+0xcull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x4_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x8_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x6_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0xd8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x14ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x8_, x0_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(11) = (R(11));
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ANDPS(&x7_, x0_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ANDPS(&x6_, x0_);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x11_, x0_);
    x_ANDPS(&x3_, x0_);
    x_ADDSS(&x8_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_ANDPS(&x14_, x0_);
    x_ANDPS(&x15_, x0_);
    x_ADDSS(&x3_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x6_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(0) = R(1);
    x_ADDSS(&x8_, x7_);
    x7_ = XLDS((R(4)+0xd8ull), 4);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_ADDSS(&x6_, x2_);
    x2_ = x5_;
    x_SUBSS(&x5_, x8_);
    x_ADDSS(&x2_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SUBSS(&x4_, x3_);
    x_SUBSS(&x7_, x6_);
    x_ADDSS(&x0_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)), x5_, 4);
    x_ADDSS(&x1_, x3_);
    XST((R(1)+0x4ull), x4_, 4);
    XST((R(1)+0x8ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0xcull), x2_, 4);
    XST((R(1)+0x10ull), x1_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f6080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f6080:
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x90ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    XSTS((R(4)+0x50ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { goto L_18f60b5; }
    goto L_18f60a3;
L_18f60a3:
    rt_ucomi(&F, x11_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18f60b5; }
    goto L_18f60aa;
L_18f60aa:
    rt_ucomi(&F, x11_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18f663d; }
    goto L_18f60b5;
L_18f60b5:
    x1_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xa0ull), x6_, 16);
    XSTS((R(4)+0x80ull), x8_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    XSTS((R(4)+0x60ull), x10_, 16);
    x10_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(4)+0x40ull), x12_, 16);
    x_ADDSS(&x7_, x10_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x12_ = x10_;
    x13_ = XLD((R(1)+0x28ull), 4);
    x_XORPS(&x12_, x1_);
    XSTS((R(4)+0x20ull), x14_, 16);
    x8_ = x13_;
    x_ADDSS(&x8_, XLD((R(2)+0x4ull), 4));
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    XSTS((R(4)+0x10ull), x15_, 16);
    x14_ = x13_;
    x15_ = XLD((R(1)+0x2cull), 4);
    x_XORPS(&x14_, x1_);
    x0_ = x15_;
    XSTS((R(4)+0xd8ull), x13_, 4);
    x_ADDSS(&x0_, XLD((R(2)+0x8ull), 4));
    x9_ = x15_;
    XSTS((R(4)+0xc8ull), x14_, 4);
    x_XORPS(&x9_, x1_);
    XSTS((R(4)), x10_, 4);
    XSTS((R(4)+0x8ull), x9_, 4);
    XSTS((R(4)+0xd0ull), x12_, 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    XSTS((R(4)+0xcull), x7_, 4);
    if (CC_NE(&F)) { goto L_18f62db; }
    goto L_18f6175;
L_18f6175:
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { goto L_18f62db; }
    goto L_18f617f;
L_18f617f:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { goto L_18f62db; }
    goto L_18f6189;
L_18f6189:
    x4_ = x9_;
    x0_ = x12_;
    x_MULSS(&x0_, x11_);
    x1_ = x13_;
    x3_ = x13_;
    x_MULSS(&x1_, x11_);
    x7_ = x13_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x13_, x10_);
    x8_ = x12_;
    x_MULSS(&x8_, x9_);
    x2_ = x12_;
    x_MULSS(&x2_, x10_);
    x5_ = x4_;
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x7_, x15_);
    x_MULSS(&x12_, x14_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x8_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x15_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x7_, x0_);
    x6_ = x3_;
    x0_ = x9_;
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x0_, x0_);
    x_MULSS(&x14_, x11_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x10_, x14_);
    x_ADDSS(&x13_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x10_, x14_);
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x12_, x0_);
    x0_ = XLD((R(1)+0x30ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x4_, XLD((R(1)), 4));
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x10_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x12_, XLD((R(1)+0x4ull), 4));
    XST((R(1)), x4_, 4);
    XST((R(1)+0x8ull), x10_, 4);
    x_MULSS(&x5_, x0_);
    XST((R(1)+0x4ull), x12_, 4);
    x_ADDSS(&x13_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x9_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0xcull), x13_, 4);
    XST((R(1)+0x10ull), x5_, 4);
    x_MULSS(&x7_, x0_);
    XST((R(1)+0x14ull), x9_, 4);
    x_ADDSS(&x8_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x7_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x6_, x0_);
    XST((R(1)+0x18ull), x8_, 4);
    x_ADDSS(&x6_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x1cull), x7_, 4);
    XST((R(1)+0x20ull), x6_, 4);
    goto L_18f65dc;
L_18f62db:
    x14_ = XLDS((R(4)+0x4ull), 4);
    x4_ = x0_;
    x_XORPS(&x4_, x1_);
    x_MULSS(&x14_, x8_);
    x5_ = x7_;
    x6_ = x8_;
    x_XORPS(&x6_, x1_);
    x_XORPS(&x5_, x1_);
    x1_ = x5_;
    x2_ = x8_;
    x_MULSS(&x1_, x11_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x15_ = x6_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x14_, x1_);
    x3_ = x5_;
    x_MULSS(&x15_, x8_);
    x_MULSS(&x3_, x7_);
    x10_ = x4_;
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x10_, x11_);
    x12_ = x2_;
    x_ADDSS(&x12_, x0_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x10_);
    x8_ = x1_;
    x_ADDSS(&x12_, x2_);
    x2_ = x4_;
    x13_ = x15_;
    x_MULSS(&x2_, XLDS((R(4)+0x4ull), 4));
    x_ADDSS(&x13_, x3_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x15_, x2_);
    x_MULSS(&x6_, x11_);
    x7_ = x2_;
    x2_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0xcull), 4);
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x8_, x1_);
    x1_ = x0_;
    x_MULSS(&x1_, x11_);
    x0_ = x6_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x1_, x1_);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x4ull), x6_, 4);
    x6_ = XLDS((R(4)+0xd8ull), 4);
    x1_ = x6_;
    x3_ = x6_;
    x_MULSS(&x3_, XLDS((R(4)+0xc8ull), 4));
    x_MULSS(&x1_, x11_);
    x11_ = x2_;
    x_MULSS(&x11_, x9_);
    x9_ = x6_;
    x_MULSS(&x9_, XLD((R(1)+0x2cull), 4));
    x4_ = x3_;
    x_ADDSS(&x11_, x1_);
    XSTS((R(4)+0xcull), x5_, 4);
    x5_ = XLDS((R(4)), 4);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x11_, x1_);
    x1_ = x5_;
    x_XORPS(&x5_, x5_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0xd8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x8ull), 4);
    x_SUBSS(&x11_, x12_);
    x0_ = x6_;
    x_SUBSS(&x9_, x14_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x4_, x13_);
    x5_ = x6_;
    x_MULSS(&x6_, XLDS((R(4)+0xc8ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0xc8ull), 4));
    XSTS((R(4)+0xd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xc8ull), 4);
    XSTS((R(4)+0xd8ull), x6_, 4);
    x6_ = x5_;
    x12_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x6_, x2_);
    x2_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x12_, x10_);
    x_SUBSS(&x6_, x7_);
    x_SUBSS(&x5_, x15_);
    XSTS((R(4)+0xc8ull), x0_, 4);
    x_SUBSS(&x2_, x8_);
    x0_ = XLD((R(1)+0x2cull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)), 4);
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x1_, XLDS((R(4)+0xc8ull), 4));
    XSTS((R(4)), x1_, 4);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x3_ = XLDS((R(4)), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(1)+0x30ull), 4);
    x_ADDSS(&x3_, XLDS((R(4)+0xc8ull), 4));
    x_MULSS(&x5_, x0_);
    x7_ = x1_;
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x5_, XLD((R(1)), 4));
    x_SUBSS(&x7_, XLDS((R(4)+0xcull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x4ull), 4));
    x_MULSS(&x6_, x0_);
    x1_ = x0_;
    XST((R(1)), x5_, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x7_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x11_, x0_);
    XST((R(1)+0x4ull), x7_, 4);
    x_MULSS(&x9_, x0_);
    XST((R(1)+0x8ull), x3_, 4);
    x_ADDSS(&x12_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x1_, x4_);
    XST((R(1)+0xcull), x12_, 4);
    XST((R(1)+0x10ull), x6_, 4);
    XST((R(1)+0x14ull), x2_, 4);
    x_ADDSS(&x11_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x9_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x18ull), x11_, 4);
    XST((R(1)+0x1cull), x9_, 4);
    XST((R(1)+0x20ull), x1_, 4);
    goto L_18f65dc;
L_18f65dc:
    x0_ = XLD((R(1)+0x24ull), 4);
    x_ADDSS(&x0_, XLD((R(2)), 4));
    x15_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(1)+0x24ull), x0_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x28ull), 4));
    XST((R(1)+0x28ull), x1_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x2cull), 4));
    XST((R(1)+0x2cull), x0_, 4);
    goto L_18f663d;
L_18f663d:
    x7_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f6660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_18f6660:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0xcull), 4);
    R(0) = (R(4));
    x0_ = XLD((R(2)), 4);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = x2_;
    XSTS((R(4)+0x10ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_18f66ad; }
    goto L_18f6690;
L_18f6690:
    x1_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    XSTS((R(4)+0x4ull), x1_, 4);
    goto L_18f66dc;
L_18f66ad:
    x2_ = XLDS(0x1f70010ull, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)), x0_, 4);
    x_XORPS(&x1_, x2_);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x3_, x2_);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x8ull), x1_, 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    goto L_18f66dc;
L_18f66dc:
    XSTS((R(4)+0xcull), x3_, 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x4_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f671b; }
    goto L_18f6703;
L_18f6703:
    XST((R(1)), x4_, 4);
    XST((R(1)+0x4ull), x5_, 4);
    XST((R(1)+0x8ull), x6_, 4);
    XST((R(1)+0xcull), x0_, 4);
    goto L_18f67d3;
L_18f671b:
    x1_ = x8_;
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4));
    x_MULSS(&x1_, x8_);
    x0_ = x7_;
    x_XORPS(&x2_, x2_);
    x3_ = x5_;
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x0_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_SQRTSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_18f6796; }
    goto L_18f6766;
L_18f6766:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x7_, x0_);
    x1_ = x7_;
    x0_ = x7_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x6_);
    XSTS((R(4)), x1_, 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    XSTS((R(4)+0x8ull), x7_, 4);
    goto L_18f67a6;
L_18f6796:
    STS64((R(4)), 0x0ull);
    STS32((R(4)+0x8ull), 0x0ull);
    goto L_18f67a6;
L_18f67a6:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(0)), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    XST((R(1)), x1_, 4);
    XST((R(1)+0x4ull), x0_, 4);
    XST((R(1)+0x8ull), x2_, 4);
    XST((R(1)+0xcull), x8_, 4);
    goto L_18f67d3;
L_18f67d3:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(0) = R(1);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_18f67f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_18f67f0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LDS64((R(4)+0x60ull));
    x4_ = x2_;
    rt_ucomi(&F, x4_.f[0], (XLDS(0x1f6db70ull, 4)).f[0]);
    ST8((R(8)), 0x0ull);
    XSTS((R(4)+0x10ull), x7_, 16);
    x7_ = x3_;
    if (CC_BE(&F)) { goto L_18f6834; }
    goto L_18f6811;
L_18f6811:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    x7_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_18f6834:
    x3_ = XLD((R(2)+0xcull), 4);
    R(0) = (R(4));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x6_, 16);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    x0_ = XLD((R(2)), 4);
    if (CC_B(&F)) { goto L_18f686b; }
    goto L_18f684e;
L_18f684e:
    x1_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    XSTS((R(4)+0x4ull), x1_, 4);
    goto L_18f689a;
L_18f686b:
    x2_ = XLDS(0x1f70010ull, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)), x0_, 4);
    x_XORPS(&x1_, x2_);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x3_, x2_);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x8ull), x1_, 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    goto L_18f689a;
L_18f689a:
    XSTS((R(4)+0xcull), x3_, 4);
    x5_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x4ull), 4);
    x0_ = x5_;
    x3_ = XLD((R(0)+0x8ull), 4);
    x2_ = x6_;
    x_MULSS(&x0_, x5_);
    x1_ = x3_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    ST8((R(8)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f6907; }
    goto L_18f68df;
L_18f68df:
    R(0) = (uint32_t)(LD32((R(2))));
    x6_ = XLDS((R(4)+0x20ull), 16);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    x7_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_18f6907:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    R(0) = R(1);
    x_MULSS(&x6_, x4_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x3_, x1_);
    XST((R(1)+0x4ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0xcull), x7_, 4);
    x7_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)), x5_, 4);
    XST((R(1)+0x8ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_18f6960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_18f6960:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    R(0) = LD64((R(5)+0x77ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST32((R(5)+0x5full), 0x3f800000ull);
    ST32((R(5)+0xffffffffffffffc7ull), 0x3f800000ull);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(5)+0xffffffffffffffcbull), 0x3f800000ull);
    ST32((R(5)+0xffffffffffffffcfull), 0x3f800000ull);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f69d6; }
    goto L_18f69b7;
L_18f69b7:
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffdfull), x0_, 4);
    XST((R(5)+0xffffffffffffffdbull), x1_, 4);
    goto L_18f69e5;
L_18f69d6:
    ST64((R(5)+0xffffffffffffffd7ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffdfull), 0x0ull);
    goto L_18f69e5;
L_18f69e5:
    R(0) = (R(5)+0xffffffffffffffd7ull);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffbfull), x0_, 4);
    XST((R(5)+0xffffffffffffffbbull), x1_, 4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f6abf; }
    goto L_18f6a0f;
L_18f6a0f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f6abf; }
    goto L_18f6a18;
L_18f6a18:
    R(0) = (R(5)+0xfffffffffffffff7ull);
    ST32((R(5)+0x27ull), 0x0ull);
    STS64((R(4)+0x30ull), R(0));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LD8((R(5)+0x7full)));
    x_XORPS(&x1_, x1_);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    XST((R(5)+0x7ull), x1_, 16);
    XST((R(5)+0x17ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18f6a4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_18ee200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f6a9c; }
    goto L_18f6a53;
L_18f6a53:
    x0_ = XLD((R(5)+0x27ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_18f6af6; }
    goto L_18f6a61;
L_18f6a61:
    R(0) = 0x1d2be68ull;
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x5full);
    STS64((R(4)+0x30ull), R(7));
    R(0) = (R(5)+0xffffffffffffffb7ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(3));
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(2) = (R(5)+0xffffffffffffffc7ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0xfffffffffffffff7ull);
    R(4) -= 8; STS64(R(4), 0x18f6a94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_18edd80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f6af6; }
    goto L_18f6a98;
L_18f6a98:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18f6af8;
L_18f6a9c:
    R(4) -= 8; STS64(R(4), 0x18f6aa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x118ull);
    R(0) = 0x1d2be68ull;
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x1d2be90ull;
    goto L_18f6ae0;
L_18f6abf:
    R(4) -= 8; STS64(R(4), 0x18f6ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x120ull);
    R(0) = 0x1d2be68ull;
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x1d2bef0ull;
    goto L_18f6ae0;
L_18f6ae0:
    R(8) = 0x1d2bd10ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x18f6af6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_18f6af6;
L_18f6af6:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f6af8;
L_18f6af8:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    x1_ = XLD((R(5)+0x5full), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x18f6b09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x18f6b19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(8) = LD64((R(7)));
    x1_ = XLD((R(5)+0xffffffffffffffbbull), 4);
    R(1) = R(7);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(5)+0x7ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffbfull), 4);
    XST((R(5)+0xfull), x0_, 4);
    XST((R(5)+0xbull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0xd0ull)); R(4) -= 8; STS64(R(4), 0x18f6b50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(11) = (R(4)+0xd0ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_18f6b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1];
L_18f6b70:
    XSTS((R(4)+0x10ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(9));
    R(2) = R(1);
    STS64((R(4)+0x20ull), R(8));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (R(4)+0x48ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x18f6b99ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18f6960(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18f6ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_18f6ba0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS((R(4)+0x60ull), 4);
    x0_ = x3_;
    x_ADDSS(&x1_, XLDS(0x1f6db88ull, 4));
    R(7) = LD64((R(1)));
    R(5) = R(8);
    R(3) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x18f6bd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(4)+0x68ull), 4);
    R(2) = R(5);
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x1_ = x3_;
    R(1) = R(6);
    x_SUBSS(&x1_, XLD((R(3)+0x100ull), 4));
    x2_ = x3_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(7)+0x18ull));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f6c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f6c30:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (XLD((R(9)+0xcull), 4)).f[0]);
    R(11) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    if (CC_B(&F)) { goto L_18f6ca3; }
    goto L_18f6c94;
L_18f6c94:
    rt_ucomi(&F, x1_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f6ca3; }
    goto L_18f6c9b;
L_18f6c9b:
    x2_ = XLD((R(9)+0x10ull), 4);
    goto L_18f6ca6;
L_18f6ca3:
    x2_ = x1_;
    goto L_18f6ca6;
L_18f6ca6:
    x7_ = XLD((R(9)+0x18ull), 4);
    x3_ = XLD((R(5)+0x80ull), 4);
    x0_ = x7_;
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18f6cd4; }
    goto L_18f6cc0;
L_18f6cc0:
    x0_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18f6cd4; }
    goto L_18f6ccf;
L_18f6ccf:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f6cd7;
L_18f6cd4:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18f6cd7;
L_18f6cd7:
    R(1) = LD64((R(5)+0x90ull));
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f6cf1; }
    goto L_18f6ce4;
L_18f6ce4:
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f6cf1; }
    goto L_18f6cea;
L_18f6cea:
    x2_ = XLD((R(1)+0x10ull), 4);
    goto L_18f6cf4;
L_18f6cf1:
    x2_ = x1_;
    goto L_18f6cf4;
L_18f6cf4:
    x11_ = XLD((R(1)+0x18ull), 4);
    x3_ = XLD((R(5)+0x98ull), 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18f6d22; }
    goto L_18f6d0f;
L_18f6d0f:
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18f6d22; }
    goto L_18f6d1d;
L_18f6d1d:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f6d25;
L_18f6d22:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18f6d25;
L_18f6d25:
    R(2) = LD64((R(5)+0xa8ull));
    rt_ucomi(&F, x1_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f6d3d; }
    goto L_18f6d32;
L_18f6d32:
    rt_ucomi(&F, x1_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f6d3d; }
    goto L_18f6d38;
L_18f6d38:
    x1_ = XLD((R(2)+0x10ull), 4);
    goto L_18f6d3d;
L_18f6d3d:
    x10_ = XLD((R(2)+0x18ull), 4);
    x2_ = XLD((R(5)+0xb0ull), 4);
    x0_ = x10_;
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18f6d6a; }
    goto L_18f6d58;
L_18f6d58:
    x0_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18f6d6a; }
    goto L_18f6d66;
L_18f6d66:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f6d6c;
L_18f6d6a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18f6d6c;
L_18f6d6c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f6d7f; }
    goto L_18f6d71;
L_18f6d71:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f6d7f; }
    goto L_18f6d76;
L_18f6d76:
    R(3) = (uint32_t)(0xffffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f6d84; }
    goto L_18f6d7f;
L_18f6d7f:
    R(3) = (uint32_t)(0xff0000ull);
    goto L_18f6d84;
L_18f6d84:
    R(0) = LD64((R(5)+0x88ull));
    x0_ = XLD((R(9)+0x14ull), 4);
    x4_ = XLD((R(11)), 4);
    x5_ = XLD((R(11)+0x4ull), 4);
    x1_ = x4_;
    x9_ = XLD((R(0)), 4);
    x2_ = x5_;
    x8_ = XLD((R(0)+0x4ull), 4);
    x15_ = x9_;
    x6_ = XLD((R(11)+0x8ull), 4);
    x14_ = x8_;
    x_MULSS(&x4_, x0_);
    x3_ = x6_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x3_, x7_);
    x7_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(5)+0xa0ull));
    x13_ = x7_;
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(2)+0x14ull), 4);
    x12_ = XLD((R(0)), 4);
    x_MULSS(&x15_, x11_);
    x_MULSS(&x14_, x11_);
    x_MULSS(&x13_, x11_);
    x11_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xb0ull), x9_, 4);
    x9_ = x12_;
    x_MULSS(&x12_, x0_);
    x_MULSS(&x9_, x10_);
    XST((R(5)+0x80ull), x8_, 4);
    x8_ = x11_;
    x_MULSS(&x11_, x0_);
    x_MULSS(&x8_, x10_);
    x10_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xa0ull), x12_, 4);
    x12_ = XLD((R(6)), 4);
    XST((R(5)+0x90ull), x7_, 4);
    x7_ = x10_;
    x_MULSS(&x7_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x10_, x0_);
    x0_ = x12_;
    x_ADDSS(&x0_, x1_);
    XST((R(5)+0x60ull), x11_, 4);
    x11_ = XLD((R(6)+0x4ull), 4);
    x_ADDSS(&x12_, x4_);
    x1_ = x11_;
    XST((R(5)+0x68ull), x10_, 4);
    x10_ = XLD((R(6)+0x8ull), 4);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x11_, x5_);
    XST((R(5)+0x98ull), x0_, 4);
    x0_ = x10_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x10_, x6_);
    XST((R(5)+0x88ull), x1_, 4);
    x_ADDSS(&x1_, x14_);
    XST((R(5)+0xa8ull), x0_, 4);
    x0_ = XLD((R(5)+0x98ull), 4);
    x3_ = XLD((R(5)+0xa8ull), 4);
    x_ADDSS(&x0_, x15_);
    x_ADDSS(&x1_, x8_);
    x2_ = x3_;
    x_ADDSS(&x2_, x13_);
    x_ADDSS(&x0_, x9_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = x11_;
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x1_, x14_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x0_, x15_);
    XSTS((R(4)+0x38ull), x2_, 4);
    x2_ = x10_;
    x_ADDSS(&x2_, x13_);
    x_ADDSS(&x0_, x9_);
    x5_ = XLD((R(5)+0x98ull), 4);
    x_ADDSS(&x1_, x8_);
    x6_ = XLD((R(5)+0x68ull), 4);
    x_ADDSS(&x2_, x7_);
    x4_ = XLD((R(5)+0x88ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(7)));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x0_, XLD((R(5)+0xb0ull), 4));
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = x11_;
    x_ADDSS(&x1_, XLD((R(5)+0x80ull), 4));
    XSTS((R(4)+0x58ull), x2_, 4);
    x2_ = x10_;
    x_ADDSS(&x2_, XLD((R(5)+0x90ull), 4));
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x2_, x7_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x5_;
    x_ADDSS(&x0_, XLD((R(5)+0xb0ull), 4));
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(5)+0x80ull), 4));
    XSTS((R(4)+0x78ull), x2_, 4);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(5)+0x90ull), 4));
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x1_, x8_);
    x8_ = XLD((R(5)+0xa0ull), 4);
    x_ADDSS(&x2_, x7_);
    x7_ = XLD((R(5)+0x60ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x5_;
    x_ADDSS(&x5_, XLD((R(5)+0xb0ull), 4));
    x_ADDSS(&x0_, x15_);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x1_ = x4_;
    x_ADDSS(&x4_, XLD((R(5)+0x80ull), 4));
    x_ADDSS(&x1_, x14_);
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    x2_ = x3_;
    x_ADDSS(&x3_, XLD((R(5)+0x90ull), 4));
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x2_, x13_);
    x_ADDSS(&x1_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x12_, XLD((R(5)+0xb0ull), 4));
    x_ADDSS(&x0_, x15_);
    XSTS((R(4)+0x24ull), x1_, 4);
    x_ADDSS(&x2_, x6_);
    x1_ = x11_;
    x_ADDSS(&x11_, XLD((R(5)+0x80ull), 4));
    x_ADDSS(&x1_, x14_);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x28ull), x2_, 4);
    x2_ = x10_;
    x_ADDSS(&x10_, XLD((R(5)+0x90ull), 4));
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x13_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x8_, x5_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = x7_;
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x1_, x11_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x_ADDSS(&x7_, x4_);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffff80ull), x8_, 4);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x6_, x3_);
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    XST((R(5)+0xffffffffffffff84ull), x7_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XST((R(5)+0xffffffffffffff88ull), x6_, 4);
    R(8) = (R(4)+0x50ull);
    R(1) = R(7);
    R(2) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f70ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x70ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f7101ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x70ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f7116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x30ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f712bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x40ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f7141ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x60ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x40ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f7157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x60ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f716cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x20ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f7181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x20ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f7197ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x40ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f71adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x60ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x70ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f71c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f71d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(11) = (R(4)+0x140ull);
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f7230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_18f7230:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_MAXSS(&x3_, XLDS(0x1f6e1d0ull, 4));
    R(6) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    x_MINSS(&x3_, XLDS(0x1f6db88ull, 4));
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x18f7260ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cd91d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x3_ = XLD((R(3)+0x100ull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (XLD((R(3)+0xfcull), 4)).f[0]);
    x4_ = x0_;
    if (CC_B(&F)) { goto L_18f7280; }
    goto L_18f7277;
L_18f7277:
    rt_ucomi(&F, x1_.f[0], (XLD((R(3)+0xf8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18f7283; }
    goto L_18f7280;
L_18f7280:
    x3_ = x1_;
    goto L_18f7283;
L_18f7283:
    x2_ = XLDS((R(4)+0x50ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x0_ = x3_;
    R(2) = (uint32_t)(0x1ull);
    x_SUBSS(&x0_, x2_);
    R(1) = R(7);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = x2_;
    x_SUBSS(&x0_, x3_);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(7)));
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    R(2) = R(6);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18f72d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_18f72d0:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x70ull), x6_, 16);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (XLD((R(9)+0xcull), 4)).f[0]);
    R(10) = R(1);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    if (CC_B(&F)) { goto L_18f7307; }
    goto L_18f72fa;
L_18f72fa:
    rt_ucomi(&F, x1_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f7307; }
    goto L_18f7301;
L_18f7301:
    x1_ = XLD((R(9)+0x10ull), 4);
    goto L_18f7307;
L_18f7307:
    x4_ = XLD((R(9)+0x18ull), 4);
    x2_ = XLDS((R(4)+0xb0ull), 4);
    x0_ = x4_;
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18f7335; }
    goto L_18f7322;
L_18f7322:
    x0_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18f7335; }
    goto L_18f7331;
L_18f7331:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f7337;
L_18f7335:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18f7337;
L_18f7337:
    x6_ = XLD((R(2)), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x5_ = XLD((R(2)+0x4ull), 4);
    x0_ = x6_;
    x9_ = XLD((R(8)), 4);
    R(1) = R(10);
    x8_ = XLD((R(8)+0x4ull), 4);
    x1_ = x9_;
    x7_ = XLD((R(8)+0x8ull), 4);
    x2_ = x8_;
    R(0) = LD64((R(10)));
    R(8) = (R(4)+0x20ull);
    x_MULSS(&x1_, x4_);
    x3_ = x7_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x3_, x4_);
    x4_ = XLD((R(2)+0x8ull), 4);
    x1_ = x5_;
    x_ADDSS(&x1_, x2_);
    R(2) = (uint32_t)(0xff0000ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x4_;
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    R(9) = (uint32_t)(0xffffffull);
    x_MULSS(&x9_, x1_);
    if (CC_NE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    R(2) = (R(4)+0x30ull);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x5_, x8_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_ADDSS(&x4_, x7_);
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0x24ull), x5_, 4);
    XSTS((R(4)+0x28ull), x4_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f73ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_18f7410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f7410:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (XLD((R(9)+0xcull), 4)).f[0]);
    R(10) = R(2);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    if (CC_B(&F)) { goto L_18f7473; }
    goto L_18f7464;
L_18f7464:
    rt_ucomi(&F, x1_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f7473; }
    goto L_18f746b;
L_18f746b:
    x2_ = XLD((R(9)+0x10ull), 4);
    goto L_18f7476;
L_18f7473:
    x2_ = x1_;
    goto L_18f7476;
L_18f7476:
    x5_ = XLD((R(9)+0x18ull), 4);
    x3_ = XLDS((R(4)+0x130ull), 4);
    x0_ = x5_;
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18f74a4; }
    goto L_18f7491;
L_18f7491:
    x0_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18f74a4; }
    goto L_18f74a0;
L_18f74a0:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f74a6;
L_18f74a4:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18f74a6;
L_18f74a6:
    R(1) = LDS64((R(4)+0x140ull));
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f74bf; }
    goto L_18f74b4;
L_18f74b4:
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18f74bf; }
    goto L_18f74ba;
L_18f74ba:
    x1_ = XLD((R(1)+0x10ull), 4);
    goto L_18f74bf;
L_18f74bf:
    x8_ = XLD((R(1)+0x18ull), 4);
    x2_ = XLDS((R(4)+0x148ull), 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18f74ed; }
    goto L_18f74db;
L_18f74db:
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18f74ed; }
    goto L_18f74e9;
L_18f74e9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f74ef;
L_18f74ed:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18f74ef;
L_18f74ef:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f74fc; }
    goto L_18f74f3;
L_18f74f3:
    R(3) = (uint32_t)(0xffffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f7501; }
    goto L_18f74fc;
L_18f74fc:
    R(3) = (uint32_t)(0xff0000ull);
    goto L_18f7501;
L_18f7501:
    x0_ = XLD((R(9)+0x14ull), 4);
    R(2) = (R(4)+0x40ull);
    x12_ = XLD((R(8)), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x13_ = XLD((R(8)+0x4ull), 4);
    x1_ = x12_;
    x14_ = XLD((R(8)+0x8ull), 4);
    x2_ = x13_;
    R(0) = LDS64((R(4)+0x138ull));
    R(8) = (R(4)+0x20ull);
    x_MULSS(&x1_, x5_);
    x4_ = x14_;
    x_MULSS(&x12_, x0_);
    x3_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x8ull), 4);
    x7_ = x3_;
    x_MULSS(&x13_, x0_);
    x6_ = x15_;
    x_MULSS(&x14_, x0_);
    x0_ = XLD((R(1)+0x14ull), 4);
    R(1) = R(7);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x4_, x5_);
    x5_ = XLD((R(0)), 4);
    R(0) = LD64((R(7)));
    x9_ = x5_;
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x148ull), x3_, 4);
    x3_ = XLD((R(10)+0x4ull), 4);
    XSTS((R(4)+0x130ull), x5_, 4);
    x10_ = x3_;
    x5_ = XLD((R(10)), 4);
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(10)+0x8ull), 4);
    x_ADDSS(&x3_, x13_);
    x11_ = x5_;
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x5_, x12_);
    x8_ = x2_;
    x1_ = x10_;
    x_ADDSS(&x10_, XLDS((R(4)+0x148ull), 4));
    x0_ = x11_;
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x11_, XLDS((R(4)+0x130ull), 4));
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x2_, x14_);
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = x3_;
    x_ADDSS(&x3_, XLDS((R(4)+0x148ull), 4));
    XSTS((R(4)+0x40ull), x0_, 4);
    x_ADDSS(&x1_, x7_);
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x11_, 4);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x8_, x15_);
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x5_;
    x_ADDSS(&x5_, XLDS((R(4)+0x130ull), 4));
    x_ADDSS(&x0_, x9_);
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(4)+0x30ull), x5_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x2_, x15_);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f768full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x30ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f76a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x50ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f76bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x40ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f76d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18f7720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_18f7720:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(1)+0x60ull));
    R(8) = (R(4)+0x28ull);
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f773eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS64((R(4)+0x68ull), R(3));
    R(7) = (R(4)+0x20ull);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(6) = (uint32_t)(0x2ull);
    XSTS((R(4)+0x30ull), x7_, 16);
    goto L_18f7760;
L_18f7760:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f77fe; }
    goto L_18f776c;
L_18f776c:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f7772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f77fe; }
    goto L_18f777b;
L_18f777b:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18f7784ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f77fe; }
    goto L_18f7789;
L_18f7789:
    R(3) = LD64((R(7)));
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1a8ull)); R(4) -= 8; STS64(R(4), 0x18f779dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18f77fe; }
    goto L_18f77a2;
L_18f77a2:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18f77abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x368ull)); R(4) -= 8; STS64(R(4), 0x18f77b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    x7_ = x0_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x268ull)); R(4) -= 8; STS64(R(4), 0x18f77c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    x6_ = x0_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x220ull)); R(4) -= 8; STS64(R(4), 0x18f77d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_18f77df; }
    goto L_18f77da;
L_18f77da:
    x6_ = x7_;
    goto L_18f77e3;
L_18f77df:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f77fe; }
    goto L_18f77e3;
L_18f77e3:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x270ull)); R(4) -= 8; STS64(R(4), 0x18f77efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(3)));
    x1_ = x6_;
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x260ull)); R(4) -= 8; STS64(R(4), 0x18f77feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18f77fe;
L_18f77fe:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18f7806ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18f7760; }
    goto L_18f780c;
L_18f780c:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(3) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_18f7830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_18f7830:
    TAIL F_18fc320(c); return;
}

void F_18f7840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_18f7840:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18f7849ull); c->r[0] = r0_; c->r[4] = r4_; F_18fc5f0(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18f7850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18f7850:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(9));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(9) = (R(5)+0xffffffffffffffb8ull);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(14) = R(8);
    ST64((R(0)+0x10ull), R(6));
    R(15) = R(2);
    R(0) = (R(5)+0xffffffffffffff98ull);
    STS8((R(4)+0x30ull), 0x1ull);
    STS64((R(4)+0x28ull), R(0));
    R(7) = R(1);
    R(0) = (R(4)+0x78ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18f78afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    R(3) = (R(4)+0x68ull);
    x5_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x2_ = x4_;
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x0_ = x5_;
    x3_ = XLD((R(7)+0x50ull), 4);
    x1_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f793d; }
    goto L_18f78f8;
L_18f78f8:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    goto L_18f794f;
L_18f793d:
    XSTS((R(4)+0x68ull), x4_, 4);
    XSTS((R(4)+0x6cull), x5_, 4);
    XSTS((R(4)+0x70ull), x6_, 4);
    goto L_18f794f;
L_18f794f:
    x2_ = XLD((R(3)+0x8ull), 4);
    x7_ = XLD((R(7)+0x54ull), 4);
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x13_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x_MULSS(&x7_, x13_);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x0_ = x7_;
    XSTS((R(4)+0x60ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18f7990ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x18f799bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xc0ull);
    x2_ = x0_;
    x3_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0x18f79baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f67f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x1c8ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x48ull), x0_, 16);
    if (CC_NE(&F)) { goto L_18f79dc; }
    goto L_18f79cf;
L_18f79cf:
    { uint64_t a_ = LD8((R(5)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f81de; }
    goto L_18f79dc;
L_18f79dc:
    XSTS((R(4)+0x160ull), x8_, 16);
    XSTS((R(4)+0x150ull), x9_, 16);
    XSTS((R(4)+0x140ull), x10_, 16);
    XSTS((R(4)+0x130ull), x11_, 16);
    XSTS((R(4)+0x120ull), x12_, 16);
    XSTS((R(4)+0x100ull), x14_, 16);
    XSTS((R(4)+0xf0ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18f7dbf; }
    goto L_18f7a24;
L_18f7a24:
    x0_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(7)+0x30ull), 4);
    x8_ = XLD((R(7)+0x38ull), 4);
    x2_ = x6_;
    x10_ = XLD((R(7)+0x2cull), 4);
    x11_ = x6_;
    x7_ = XLD((R(7)+0x34ull), 4);
    x_XORPS(&x11_, x0_);
    x4_ = XLD((R(7)+0x40ull), 4);
    x12_ = x10_;
    x3_ = XLD((R(7)+0x44ull), 4);
    x_XORPS(&x4_, x0_);
    x5_ = XLD((R(7)+0x3cull), 4);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x12_, x0_);
    XSTS((R(4)+0x7cull), x11_, 4);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)+0x78ull), x12_, 4);
    x1_ = x7_;
    XST((R(5)+0xffffffffffffff84ull), x8_, 4);
    x15_ = x8_;
    x9_ = x7_;
    x_XORPS(&x9_, x0_);
    x_MULSS(&x15_, x8_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x15_, x13_);
    x_MULSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x4_);
    x14_ = x15_;
    x_MULSS(&x0_, x5_);
    x13_ = x15_;
    x_MULSS(&x15_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, x4_);
    x0_ = x7_;
    x_MULSS(&x14_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x9_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x14_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x2_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x14_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x4_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffff88ull), x14_, 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x14_, x14_);
    x_MULSS(&x6_, x5_);
    x2_ = x4_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x10_, x6_);
    x6_ = XLD((R(0)+0xcull), 4);
    x3_ = x6_;
    x_SUBSS(&x13_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x10_, x8_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x13_, x0_);
    x_SUBSS(&x15_, x10_);
    XST((R(5)+0xffffffffffffff8cull), x13_, 4);
    x_ADDSS(&x13_, x13_);
    x_ADDSS(&x15_, x7_);
    x_MULSS(&x2_, x13_);
    XST((R(5)+0xffffffffffffff90ull), x15_, 4);
    x_ADDSS(&x15_, x15_);
    x12_ = XLD((R(0)), 4);
    R(8) = (R(4)+0x78ull);
    x5_ = XLD((R(0)+0x8ull), 4);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    x0_ = x12_;
    R(1) = (R(4)+0x48ull);
    x_MULSS(&x0_, x14_);
    x1_ = x5_;
    x_MULSS(&x1_, x15_);
    x11_ = x4_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x15_);
    x0_ = x5_;
    x10_ = x5_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x10_, x14_);
    x_SUBSS(&x11_, x0_);
    x1_ = x12_;
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x6_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x13_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x11_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x14_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x4_);
    x0_ = x3_;
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x11_, XLD((R(3)), 4));
    x_MULSS(&x10_, x6_);
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x12_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x10_, XLD((R(3)+0x4ull), 4));
    R(4) -= 8; STS64(R(4), 0x18f7c71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x8_ = x7_;
    x9_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x6_ = x4_;
    x0_ = XLD((R(0)), 16);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x3_ = x4_;
    XSTS((R(4)+0x48ull), x0_, 16);
    x0_ = x9_;
    x_MULSS(&x8_, x7_);
    x1_ = x5_;
    XSTS((R(4)+0x58ull), x11_, 4);
    x_ADDSS(&x11_, x11_);
    XSTS((R(4)+0x5cull), x10_, 4);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x10_, x10_);
    XSTS((R(4)+0x60ull), x12_, 4);
    x_ADDSS(&x12_, x12_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x1_);
    x1_ = x9_;
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x12_);
    R(8) = (R(4)+0x48ull);
    R(2) = (R(5)+0xffffffffffffff98ull);
    x_MULSS(&x9_, x10_);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    x2_ = x5_;
    x1_ = x4_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x5_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x0_ = x8_;
    x_MULSS(&x8_, x12_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x9_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x9_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x6_, x9_);
    R(4) -= 8; STS64(R(4), 0x18f7d9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(14);
    x0_ = XLD((R(0)), 16);
    XST((R(14)), x0_, 16);
    XST((R(14)+0x10ull), x8_, 4);
    XST((R(14)+0x14ull), x7_, 4);
    XST((R(14)+0x18ull), x6_, 4);
    goto L_18f819a;
L_18f7dbf:
    x14_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    x8_ = XLD((R(7)+0x1cull), 4);
    x2_ = x6_;
    x10_ = XLD((R(7)+0x10ull), 4);
    x11_ = x6_;
    x7_ = XLD((R(7)+0x18ull), 4);
    x0_ = x10_;
    x13_ = XLDS(0x1f6dca8ull, 4);
    x12_ = x10_;
    x5_ = XLD((R(7)+0x20ull), 4);
    x1_ = x7_;
    x4_ = XLD((R(7)+0x24ull), 4);
    x_XORPS(&x5_, x14_);
    x3_ = XLD((R(7)+0x28ull), 4);
    x_XORPS(&x4_, x14_);
    x_MULSS(&x5_, x13_);
    x15_ = x8_;
    x_MULSS(&x15_, x8_);
    x_XORPS(&x3_, x14_);
    x_MULSS(&x4_, x13_);
    x_XORPS(&x12_, x14_);
    x_MULSS(&x0_, x5_);
    x9_ = x7_;
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x13_);
    x_XORPS(&x11_, x14_);
    x_MULSS(&x2_, x4_);
    x_XORPS(&x9_, x14_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xc0ull), x15_, 4);
    x_MULSS(&x15_, x5_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x48ull), x12_, 4);
    x12_ = XLD((R(0)), 4);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_XORPS(&x12_, x14_);
    XSTS((R(4)+0x4cull), x11_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x54ull), x8_, 4);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffff98ull), x12_, 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x15_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x4_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x15_, 4);
    x15_ = XLD((R(5)+0xc0ull), 4);
    x0_ = x6_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x15_, x4_);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x_SUBSS(&x10_, x6_);
    x6_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x0_, x2_);
    x_XORPS(&x6_, x14_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x10_, x8_);
    x_SUBSS(&x15_, x1_);
    XSTS((R(4)+0x58ull), x4_, 4);
    XST((R(5)+0xffffffffffffff9cull), x6_, 4);
    x_ADDSS(&x15_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_MULSS(&x0_, x3_);
    x5_ = x0_;
    XSTS((R(4)+0x5cull), x15_, 4);
    x_SUBSS(&x5_, x10_);
    x_ADDSS(&x5_, x7_);
    XSTS((R(4)+0x60ull), x5_, 4);
    x8_ = XLD((R(0)+0xcull), 4);
    R(8) = (R(4)+0x48ull);
    x7_ = XLD((R(0)+0x8ull), 4);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    x_SUBSS(&x4_, XLD((R(3)), 4));
    x_SUBSS(&x5_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x15_, XLD((R(3)+0x4ull), 4));
    x0_ = x12_;
    XST((R(5)+0xffffffffffffffa4ull), x8_, 4);
    x_XORPS(&x7_, x14_);
    R(1) = (R(5)+0xffffffffffffff98ull);
    x_MULSS(&x4_, x13_);
    x3_ = x8_;
    x_MULSS(&x5_, x13_);
    x1_ = x7_;
    x_MULSS(&x3_, x8_);
    x2_ = x6_;
    x_MULSS(&x0_, x4_);
    x10_ = x6_;
    x_MULSS(&x1_, x5_);
    x11_ = x7_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x10_, x5_);
    x_MULSS(&x15_, x13_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x2_, x15_);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x12_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x7_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x15_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x10_, x1_);
    x1_ = x6_;
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x6_);
    x0_ = x3_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x11_, x8_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x12_, x7_);
    x_ADDSS(&x11_, x1_);
    R(4) -= 8; STS64(R(4), 0x18f8056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x3_ = XLDS((R(4)+0x78ull), 4);
    x9_ = x6_;
    x2_ = XLDS((R(4)+0x7cull), 4);
    x0_ = XLD((R(0)), 16);
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XSTS((R(4)+0x48ull), x0_, 16);
    XSTS((R(4)+0x58ull), x10_, 4);
    x_ADDSS(&x10_, x10_);
    XSTS((R(4)+0x5cull), x11_, 4);
    x_ADDSS(&x11_, x11_);
    XSTS((R(4)+0x60ull), x12_, 4);
    x_ADDSS(&x12_, x12_);
    x_MULSS(&x9_, x6_);
    x8_ = x10_;
    x_MULSS(&x8_, x3_);
    x0_ = x11_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x2_);
    x1_ = x12_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    x0_ = x11_;
    R(8) = (R(4)+0x48ull);
    x_MULSS(&x0_, x4_);
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = (R(4)+0x78ull);
    x1_ = x8_;
    x5_ = x12_;
    x_MULSS(&x5_, x2_);
    x7_ = x10_;
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x11_, x3_);
    x1_ = x8_;
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x11_, x10_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x9_, x12_);
    x_MULSS(&x11_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x7_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x11_, x8_);
    x_ADDSS(&x11_, XLD((R(5)+0xffffffffffffff90ull), 4));
    R(4) -= 8; STS64(R(4), 0x18f817eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(15);
    x0_ = XLD((R(0)), 16);
    XST((R(15)), x0_, 16);
    XST((R(15)+0x10ull), x6_, 4);
    XST((R(15)+0x14ull), x7_, 4);
    XST((R(15)+0x18ull), x11_, 4);
    goto L_18f819a;
L_18f819a:
    R(4) -= 8; STS64(R(4), 0x18f819full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b7d1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x100ull), 16);
    x12_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x140ull), 16);
    x9_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x160ull), 16);
    x15_ = XLDS((R(4)+0xf0ull), 16);
    goto L_18f81de;
L_18f81de:
    R(11) = (R(4)+0x190ull);
    R(3) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
